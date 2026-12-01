package cz.acrobits.libsoftphone.internal.process;

import android.content.ComponentName;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.ServiceInfo;
import android.text.TextUtils;
import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleRegistry;
import androidx.lifecycle.Observer;
import cz.acrobits.libsoftphone.internal.process.ServiceBindingChangedListener;
import cz.acrobits.libsoftphone.internal.process.ServiceBundle;
import cz.acrobits.libsoftphone.internal.util.StandbyBucketUtil;
import j$.util.Collection;
import j$.util.DesugarArrays;
import j$.util.function.Function;
import j$.util.function.Supplier;
import j$.util.stream.Collectors;
import java.util.AbstractMap;
import java.util.EnumSet;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

final class PrivilegedContextHolder {
    static final boolean $assertionsDisabled = false;
    private static final Map<Class<? extends ServiceBundle.ServiceBase>, Privilege> POSSIBLE_SERVICES;
    private final Map<Privilege, Class<? extends ServiceBundle.ServiceBase>> mAvailableServices;
    private final Context mContext;
    private final Map<PrivilegedContext, Set<Class<? extends ServiceBundle.ServiceBase>>> mContexts = new HashMap();
    private final PackageManager mPackageManager;
    private final ServiceConnectionOwner mServiceConnectionOwner;

    static {
        Map<Class<? extends ServiceBundle.ServiceBase>, Privilege> m;
        m = PrivilegedContextHolder$$ExternalSyntheticBackport1.m(new Map.Entry[]{new AbstractMap.SimpleEntry(ServiceBundle.PhoneCallService.class, Privilege.PhoneCall), new AbstractMap.SimpleEntry(ServiceBundle.MicrophoneService.class, Privilege.Microphone), new AbstractMap.SimpleEntry(ServiceBundle.LocationService.class, Privilege.Location)});
        POSSIBLE_SERVICES = m;
    }

    public PrivilegedContextHolder(Context context, PackageManager packageManager, ServiceConnectionOwner serviceConnectionOwner) {
        this.mContext = context;
        this.mPackageManager = packageManager;
        this.mServiceConnectionOwner = serviceConnectionOwner;
        serviceConnectionOwner.getConnectedBindings().observeForever(new Observer() {
            @Override
            public final void onChanged(Object obj) {
                PrivilegedContextHolder.this.updateContextStates((Set) obj);
            }
        });
        serviceConnectionOwner.registerListener(new ServiceBindingChangedListener() {
            @Override
            public void onSuccessfulBind(ComponentName componentName) {
                ServiceBindingChangedListener.CC.$default$onSuccessfulBind(this, componentName);
            }

            @Override
            public void onUnbind(ComponentName componentName) {
                ServiceBindingChangedListener.CC.$default$onUnbind(this, componentName);
            }

            @Override
            public void onFailedBind(ComponentName componentName, Throwable th) {
                HashSet hashSet = new HashSet();
                for (Map.Entry entry : PrivilegedContextHolder.this.mContexts.entrySet()) {
                    HashSet hashSet2 = new HashSet();
                    for (Class cls : (Set) entry.getValue()) {
                        if (componentName.getClassName().equals(cls.getName())) {
                            hashSet2.add((Privilege) PrivilegedContextHolder.POSSIBLE_SERVICES.get(cls));
                        }
                    }
                    if (!hashSet2.isEmpty()) {
                        PrivilegedContext privilegedContext = (PrivilegedContext) entry.getKey();
                        hashSet.add(privilegedContext);
                        LifecycleRegistry lifecycleRegistry = privilegedContext.getLifecycleRegistry();
                        PrivilegedManager.LOG.warning("Failed to bind to " + ComponentNameUtil.getSimpleName(componentName) + " for " + privilegedContext.getClass().getSimpleName() + " for privileges " + ((String) Collection.EL.stream(hashSet2).map(new Function() {
                            @Override
                            public Function mo1414andThen(Function function) {
                                return Function.CC.$default$andThen(this, function);
                            }

                            @Override
                            public final Object apply(Object obj) {
                                return ((Privilege) obj).name();
                            }

                            @Override
                            public Function compose(Function function) {
                                return Function.CC.$default$compose(this, function);
                            }
                        }).collect(Collectors.joining(", "))) + ". Current state: " + lifecycleRegistry.getCurrentState());
                        if (lifecycleRegistry.getCurrentState().isAtLeast(Lifecycle.State.CREATED)) {
                            PrivilegedManager.LOG.info("Resetting state to CREATED");
                            lifecycleRegistry.setCurrentState(Lifecycle.State.CREATED);
                        }
                        privilegedContext.onStartFailed(EnumSet.copyOf((java.util.Collection) hashSet2), th);
                    }
                }
                Iterator it = hashSet.iterator();
                while (it.hasNext()) {
                    PrivilegedContextHolder.this.mContexts.remove((PrivilegedContext) it.next());
                }
                PrivilegedContextHolder.this.downgradeContext();
            }
        });
        this.mAvailableServices = getRegisteredServices();
    }

    public <T extends PrivilegedContext> T start(Supplier<T> supplier) {
        T t = supplier.get();
        this.mContexts.put(t, getTargetServices(t.getPrivileges()));
        t.attachContext(this.mContext);
        logTargetPrivileges();
        StandbyBucketUtil.logCurrentStandbyBucket(this.mContext, true);
        if (upgradeContext()) {
            return t;
        }
        this.mContexts.remove(t);
        downgradeContext();
        return null;
    }

    public void stop(PrivilegedContext privilegedContext) {
        if (!this.mContexts.containsKey(privilegedContext)) {
            throw new RuntimeException("Context not found");
        }
        this.mContexts.remove(privilegedContext);
        privilegedContext.getLifecycleRegistry().setCurrentState(Lifecycle.State.DESTROYED);
        logTargetPrivileges();
        StandbyBucketUtil.logCurrentStandbyBucket(this.mContext, true);
        downgradeContext();
    }

    private void logTargetPrivileges() {
        Set set = (Set) Collection.EL.stream(getTargetComponentNames()).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return ComponentNameUtil.getSimpleName((ComponentName) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).collect(Collectors.toSet());
        if (set.isEmpty()) {
            PrivilegedManager.LOG.info("Target privileges: <none>");
            return;
        }
        PrivilegedManager.LOG.info("Target privileges: " + TextUtils.join(", ", set));
    }

    private Set<ComponentName> getTargetComponentNames() {
        return (Set) Collection.EL.stream(getTargetContexts()).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return PrivilegedContextHolder.this.m573x9d598ff3((Class) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).collect(Collectors.toSet());
    }

    public ComponentName m573x9d598ff3(Class cls) {
        return new ComponentName(this.mContext, (Class<?>) cls);
    }

    private Set<Class<? extends ServiceBundle.ServiceBase>> getTargetContexts() {
        return (Set) Collection.EL.stream(this.mContexts.values()).flatMap(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return Collection.EL.stream((Set) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).collect(Collectors.toSet());
    }

    public void downgradeContext() {
        Set<ComponentName> value = this.mServiceConnectionOwner.getConnectedBindings().getValue();
        Set<ComponentName> targetComponentNames = getTargetComponentNames();
        new HashMap();
        Iterator it = new HashSet(value).iterator();
        while (it.hasNext()) {
            ComponentName componentName = (ComponentName) it.next();
            if (!targetComponentNames.contains(componentName)) {
                this.mServiceConnectionOwner.unbind(componentName);
            }
        }
        PrivilegedManager.LOG.debug("Context downgrade finished");
    }

    private boolean upgradeContext() {
        boolean z;
        Set<ComponentName> value = this.mServiceConnectionOwner.getConnectedBindings().getValue();
        HashMap hashMap = new HashMap();
        boolean z2 = true;
        boolean z3 = false;
        for (Class<? extends ServiceBundle.ServiceBase> cls : getTargetContexts()) {
            if (!value.contains(new ComponentName(this.mContext, cls))) {
                PrivilegedManager.LOG.debug("Upgrading context to include " + cls.getSimpleName());
                try {
                    z = this.mServiceConnectionOwner.bind(cls);
                } catch (Throwable th) {
                    hashMap.put(cls.getSimpleName(), th);
                    z = false;
                }
                if (z) {
                    z3 = true;
                } else {
                    z3 = true;
                    z2 = false;
                }
            }
        }
        if (z2) {
            PrivilegedManager.LOG.debug("Context upgrade passed");
            if (!z3) {
                PrivilegedManager.LOG.debug("No services needed, updating context states");
                updateContextStates(this.mServiceConnectionOwner.getConnectedBindings().getValue());
            }
        } else {
            PrivilegedManager.LOG.debug("Context upgrade failed");
        }
        for (Map.Entry entry : hashMap.entrySet()) {
            PrivilegedManager.LOG.warning("Component " + ((String) entry.getKey()) + " failed with exceptions " + ((Throwable) entry.getValue()).toString());
        }
        return z2;
    }

    public void updateContextStates(Set<ComponentName> set) {
        for (Map.Entry<PrivilegedContext, Set<Class<? extends ServiceBundle.ServiceBase>>> entry : this.mContexts.entrySet()) {
            Set set2 = (Set) Collection.EL.stream(entry.getValue()).map(new Function() {
                @Override
                public Function mo1414andThen(Function function) {
                    return Function.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj) {
                    return PrivilegedContextHolder.this.m574xcff297ca((Class) obj);
                }

                @Override
                public Function compose(Function function) {
                    return Function.CC.$default$compose(this, function);
                }
            }).collect(Collectors.toSet());
            LifecycleRegistry lifecycleRegistry = entry.getKey().getLifecycleRegistry();
            if (set.containsAll(set2)) {
                lifecycleRegistry.setCurrentState(Lifecycle.State.STARTED);
            } else {
                lifecycleRegistry.setCurrentState(Lifecycle.State.CREATED);
            }
        }
    }

    public ComponentName m574xcff297ca(Class cls) {
        return new ComponentName(this.mContext, (Class<?>) cls);
    }

    private Set<Class<? extends ServiceBundle.ServiceBase>> getTargetServices(EnumSet<Privilege> enumSet) {
        return (Set) Collection.EL.stream(enumSet).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                Class targetService;
                targetService = PrivilegedContextHolder.this.getTargetService((Privilege) obj);
                return targetService;
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).collect(Collectors.toSet());
    }

    public Class<? extends ServiceBundle.ServiceBase> getTargetService(Privilege privilege) {
        Class<? extends ServiceBundle.ServiceBase> cls = this.mAvailableServices.get(privilege);
        if (cls != null) {
            return cls;
        }
        throw new RuntimeException("Cannot satisfy privilege " + privilege.name());
    }

    private Map<Privilege, Class<? extends ServiceBundle.ServiceBase>> getRegisteredServices() {
        try {
            PackageInfo packageInfo = this.mPackageManager.getPackageInfo(this.mContext.getPackageName(), 4);
            if (packageInfo.services == null) {
                return new HashMap();
            }
            Set set = (Set) DesugarArrays.stream(packageInfo.services).map(new Function() {
                @Override
                public Function mo1414andThen(Function function) {
                    return Function.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj) {
                    String str;
                    str = ((ServiceInfo) obj).name;
                    return str;
                }

                @Override
                public Function compose(Function function) {
                    return Function.CC.$default$compose(this, function);
                }
            }).collect(Collectors.toSet());
            HashMap hashMap = new HashMap();
            for (Map.Entry<Class<? extends ServiceBundle.ServiceBase>, Privilege> entry : POSSIBLE_SERVICES.entrySet()) {
                if (set.contains(entry.getKey().getName())) {
                    hashMap.put(entry.getValue(), entry.getKey());
                }
            }
            return hashMap;
        } catch (PackageManager.NameNotFoundException e) {
            throw new RuntimeException(e);
        }
    }
}
