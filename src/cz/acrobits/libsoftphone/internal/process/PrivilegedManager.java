package cz.acrobits.libsoftphone.internal.process;

import android.app.Notification;
import android.app.NotificationManager;
import android.content.Context;
import androidx.core.content.ContextCompat;
import com.android.tools.r8.annotations.SynthesizedClass;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.commons.util.ThreadUtil;
import cz.acrobits.libsoftphone.internal.process.NotificationDefaultsProvider;
import cz.acrobits.libsoftphone.internal.util.AssertUtil;
import j$.util.function.Supplier;

public final class PrivilegedManager {
    public static final String DEFAULT_CHANNEL_ID = "SDKForegroundServiceRepository";
    public static final String DEFAULT_CHANNEL_NAME = "App status";
    public static final Integer DEFAULT_NOTIFICATION_ID = 404942406;
    static final Log LOG = new Log(PrivilegedManager.class);
    private static PrivilegedManager sPrivilegedManager = null;
    private final ServiceConnectionOwner mConnectionOwner;
    private final PrivilegedContextHolder mContextHolder;
    private final NotificationOwner mNotificationOwner;

    static String lambda$new$1() {
        return "SDKForegroundServiceRepository";
    }

    public static PrivilegedManager getInstance() {
        ThreadUtil.assertMainThread();
        if (sPrivilegedManager == null) {
            sPrivilegedManager = new PrivilegedManager();
        }
        return sPrivilegedManager;
    }

    private PrivilegedManager() {
        this(AndroidUtil.getApplicationContext());
    }

    public PrivilegedManager(Context context) {
        ThreadUtil.assertMainThread();
        NotificationOwner notificationOwner = new NotificationOwner(context, (NotificationManager) ContextCompat.getSystemService(context, NotificationManager.class), new NotificationDefaultsProvider.Builder().setNotificationId(new Supplier() {
            @Override
            public final Object get() {
                Integer num;
                num = PrivilegedManager.DEFAULT_NOTIFICATION_ID;
                return num;
            }
        }).setChannelId(new Supplier() {
            @Override
            public final Object get() {
                return PrivilegedManager.lambda$new$1();
            }
        }).setChannelName(new Supplier() {
            @Override
            public final Object get() {
                String str;
                str = PrivilegedManager.DEFAULT_CHANNEL_NAME;
                return str;
            }
        }).build());
        this.mNotificationOwner = notificationOwner;
        ServiceConnectionOwner serviceConnectionOwner = new ServiceConnectionOwner(context, notificationOwner);
        this.mConnectionOwner = serviceConnectionOwner;
        this.mContextHolder = new PrivilegedContextHolder(context, context.getPackageManager(), serviceConnectionOwner);
    }

    public void setNotification(Notification notification) {
        ThreadUtil.assertMainThread();
        this.mNotificationOwner.setNotification(notification);
    }

    public <T extends PrivilegedContext> TaskResult<T> start(Supplier<T> supplier) {
        ThreadUtil.assertMainThread();
        try {
            return new TaskResult.Success(this.mContextHolder.start(supplier));
        } catch (Throwable th) {
            if (AssertUtil.isDebug()) {
                throw th;
            }
            LOG.error("start failed, reason: " + th.getMessage());
            return new TaskResult.Failure(th);
        }
    }

    public <T extends PrivilegedContext> TaskResult<T> stop(T t) {
        ThreadUtil.assertMainThread();
        try {
            this.mContextHolder.stop(t);
            return new TaskResult.Success(t);
        } catch (Throwable th) {
            if (AssertUtil.isDebug()) {
                throw th;
            }
            LOG.error("stop failed, reason: " + th.getMessage());
            return new TaskResult.Failure(th);
        }
    }

    public boolean isActive() {
        ThreadUtil.assertMainThread();
        return this.mConnectionOwner.anyBound();
    }

    public void registerServiceBindingListener(ServiceBindingChangedListener serviceBindingChangedListener) {
        ThreadUtil.assertMainThread();
        this.mConnectionOwner.registerListener(serviceBindingChangedListener);
    }

    public void unregisterServiceBindingListener(ServiceBindingChangedListener serviceBindingChangedListener) {
        ThreadUtil.assertMainThread();
        this.mConnectionOwner.unregisterListener(serviceBindingChangedListener);
    }

    public interface TaskResult<T extends PrivilegedContext> {
        T get();

        Throwable getError();

        boolean isSuccess();

        @SynthesizedClass(kind = "$-CC")
        public final class CC<T extends PrivilegedContext> {
            public static boolean $default$isSuccess(TaskResult _this) {
                return _this instanceof Success;
            }

            public static PrivilegedContext $default$get(TaskResult _this) {
                if (_this.isSuccess()) {
                    return ((Success) _this).value;
                }
                return null;
            }

            public static Throwable $default$getError(TaskResult _this) {
                if (_this.isSuccess()) {
                    return null;
                }
                return ((Failure) _this).error;
            }
        }

        public static class Success<T extends PrivilegedContext> implements TaskResult<T> {
            public final T value;

            @Override
            public PrivilegedContext get() {
                return CC.$default$get(this);
            }

            @Override
            public Throwable getError() {
                return CC.$default$getError(this);
            }

            @Override
            public boolean isSuccess() {
                return CC.$default$isSuccess(this);
            }

            public Success(T t) {
                this.value = t;
            }
        }

        public static class Failure<T extends PrivilegedContext> implements TaskResult<T> {
            public final Throwable error;

            @Override
            public PrivilegedContext get() {
                return CC.$default$get(this);
            }

            @Override
            public Throwable getError() {
                return CC.$default$getError(this);
            }

            @Override
            public boolean isSuccess() {
                return CC.$default$isSuccess(this);
            }

            public Failure(Throwable th) {
                this.error = th;
            }
        }
    }
}
