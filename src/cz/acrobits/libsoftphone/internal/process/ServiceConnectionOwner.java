package cz.acrobits.libsoftphone.internal.process;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import androidx.lifecycle.Observer;
import cz.acrobits.libsoftphone.internal.process.NotificationOwner;
import cz.acrobits.libsoftphone.internal.process.ServiceBundle;
import j$.util.function.Consumer;
import java.util.HashMap;
import java.util.HashSet;
import java.util.LinkedHashSet;
import java.util.Map;
import java.util.Set;

final class ServiceConnectionOwner {
    private final Context mContext;
    private final NotificationOwner mNotificationOwner;
    private final MutableLiveData<Set<ComponentName>> mLiveBindings = new MutableLiveData<>(new HashSet());
    private final Set<ComponentName> mConnectedBindings = new HashSet();
    private final Map<ComponentName, BaseServiceConnection> mConnectionMap = new HashMap();
    private final Set<ServiceBindingChangedListener> mServiceBindingChangedListeners = new LinkedHashSet();

    public ServiceConnectionOwner(Context context, NotificationOwner notificationOwner) {
        this.mContext = context;
        this.mNotificationOwner = notificationOwner;
        notificationOwner.getNotification().observeForever(new Observer() {
            @Override
            public final void onChanged(Object obj) {
                ServiceConnectionOwner.this.m581xa8ffc9a7((NotificationOwner.NotificationInfo) obj);
            }
        });
    }

    public void m581xa8ffc9a7(NotificationOwner.NotificationInfo notificationInfo) {
        if (this.mConnectedBindings.isEmpty()) {
            return;
        }
        this.mNotificationOwner.notify(notificationInfo.getNotification());
    }

    public LiveData<Set<ComponentName>> getConnectedBindings() {
        return this.mLiveBindings;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public boolean bind(Class<? extends ServiceBundle.ServiceBase> cls) throws Throwable {
        Throwable th = null;
        Object[] objArr = 0;
        if (this.mNotificationOwner.getNotification().getValue() == null) {
            PrivilegedManager.LOG.warning("Attempted to start service without a valid notification, fixing...");
            this.mNotificationOwner.setNotification(null);
        }
        final ComponentName componentName = new ComponentName(this.mContext, cls);
        BaseServiceConnection baseServiceConnection = this.mConnectionMap.get(componentName);
        if (baseServiceConnection == null) {
            baseServiceConnection = new BaseServiceConnection();
            this.mConnectionMap.put(componentName, baseServiceConnection);
        }
        boolean z = false;
        try {
            z = this.mContext.bindService(new Intent(this.mContext, cls), baseServiceConnection, 1);
        } catch (Throwable th2) {
            th = th2;
        }
        if (!z) {
            PrivilegedManager.LOG.debug("Failed to bind service " + cls.getSimpleName());
            this.mConnectionMap.remove(componentName);
            dispatchListeners(new Consumer() {
                @Override
                public final void accept(Object obj) {
                    ((ServiceBindingChangedListener) obj).onFailedBind(componentName, null);
                }

                @Override
                public Consumer andThen(Consumer consumer) {
                    return Consumer.CC.$default$andThen(this, consumer);
                }
            });
        } else {
            PrivilegedManager.LOG.debug("Bound service " + cls.getSimpleName());
        }
        if (th == null) {
            return z;
        }
        throw th;
    }

    public void unbind(final ComponentName componentName) {
        BaseServiceConnection baseServiceConnection = this.mConnectionMap.get(componentName);
        if (baseServiceConnection == null) {
            return;
        }
        this.mConnectedBindings.remove(componentName);
        this.mContext.unbindService(baseServiceConnection);
        this.mConnectionMap.remove(componentName);
        PrivilegedManager.LOG.debug("Unbound service " + ComponentNameUtil.getSimpleName(componentName));
        dispatchListeners(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ((ServiceBindingChangedListener) obj).onUnbind(componentName);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    public boolean anyBound() {
        return !this.mConnectedBindings.isEmpty();
    }

    public void registerListener(ServiceBindingChangedListener serviceBindingChangedListener) {
        this.mServiceBindingChangedListeners.add(serviceBindingChangedListener);
    }

    public void unregisterListener(ServiceBindingChangedListener serviceBindingChangedListener) {
        this.mServiceBindingChangedListeners.remove(serviceBindingChangedListener);
    }

    class BaseServiceConnection implements ServiceConnection {
        private BaseServiceConnection() {
        }

        @Override
        public void onServiceConnected(final ComponentName componentName, IBinder iBinder) {
            NotificationOwner.NotificationInfo validNotificationInfo = getValidNotificationInfo();
            try {
                ((ServiceBundle.ServiceBinder) iBinder).getInstance().startForeground(validNotificationInfo.getId().intValue(), validNotificationInfo.getNotification());
                ServiceConnectionOwner.this.mConnectedBindings.add(componentName);
                dispatch();
                ServiceConnectionOwner.this.dispatchListeners(new Consumer() {
                    @Override
                    public final void accept(Object obj) {
                        ((ServiceBindingChangedListener) obj).onSuccessfulBind(componentName);
                    }

                    @Override
                    public Consumer andThen(Consumer consumer) {
                        return Consumer.CC.$default$andThen(this, consumer);
                    }
                });
            } catch (Throwable th) {
                PrivilegedManager.LOG.warning("Failed to start foreground service for %s, reason: %s", ComponentNameUtil.getSimpleName(componentName), th);
                BaseServiceConnection baseServiceConnection = (BaseServiceConnection) ServiceConnectionOwner.this.mConnectionMap.get(componentName);
                if (baseServiceConnection != null) {
                    ServiceConnectionOwner.this.mContext.unbindService(baseServiceConnection);
                    ServiceConnectionOwner.this.mConnectionMap.remove(componentName);
                }
                ServiceConnectionOwner.this.dispatchListeners(new Consumer() {
                    @Override
                    public final void accept(Object obj) {
                        ((ServiceBindingChangedListener) obj).onFailedBind(componentName, th);
                    }

                    @Override
                    public Consumer andThen(Consumer consumer) {
                        return Consumer.CC.$default$andThen(this, consumer);
                    }
                });
            }
        }

        @Override
        public void onServiceDisconnected(ComponentName componentName) {
            ServiceConnectionOwner.this.mConnectionMap.remove(componentName);
            dispatch();
        }

        @Override
        public void onBindingDied(ComponentName componentName) {
            PrivilegedManager.LOG.error("Binding died for " + ComponentNameUtil.getSimpleName(componentName));
        }

        @Override
        public void onNullBinding(ComponentName componentName) {
            PrivilegedManager.LOG.bug("Null binding for " + ComponentNameUtil.getSimpleName(componentName));
        }

        private void dispatch() {
            ServiceConnectionOwner.this.mLiveBindings.setValue(ServiceConnectionOwner.this.mConnectedBindings);
        }

        private NotificationOwner.NotificationInfo getValidNotificationInfo() {
            NotificationOwner.NotificationInfo value = ServiceConnectionOwner.this.mNotificationOwner.getNotification().getValue();
            return value == null ? ServiceConnectionOwner.this.mNotificationOwner.setNotification(null) : value;
        }
    }

    public void dispatchListeners(Consumer<ServiceBindingChangedListener> consumer) {
        for (ServiceBindingChangedListener serviceBindingChangedListener : this.mServiceBindingChangedListeners) {
            try {
                consumer.accept(serviceBindingChangedListener);
            } catch (Throwable th) {
                PrivilegedManager.LOG.debug("Listener " + serviceBindingChangedListener.toString() + " failed for onFailedBind " + th);
            }
        }
    }
}
