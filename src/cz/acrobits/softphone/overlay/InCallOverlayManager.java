package cz.acrobits.softphone.overlay;

import android.content.Context;
import android.content.Intent;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.app.Application;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.data.Call;
import cz.acrobits.libsoftphone.data.StreamAvailability;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.internal.ServiceManager;
import cz.acrobits.libsoftphone.support.Listeners;
import cz.acrobits.libsoftphone.support.lifecycle.LifecycleTracker;
import cz.acrobits.libsoftphone.support.lifecycle.listeners.LifecycleListeners;
import cz.acrobits.softphone.call.CallActivity;
import cz.acrobits.softphone.call.GuiCallHandler;
import cz.acrobits.softphone.service.CallActivityButtonService;
import cz.acrobits.softphone.service.InCallOverlayService;
import cz.acrobits.softphone.service.VideoService;
import j$.util.function.Consumer;

public class InCallOverlayManager extends ServiceManager.RuntimeService<Application.Service> implements Application.Service, LifecycleListeners.OnActivityPaused, LifecycleListeners.OnActivityResumed, Listeners.OnCallRepositoryChanged, Listeners.OnCallStateChanged, Listeners.OnMediaStatusChanged {
    private static final Log LOG = new Log(InCallOverlayManager.class);
    private boolean mIsDoNotShowOverlay;
    private Class<? extends InCallOverlayService> mServiceRunning;

    @Override
    public void onServiceCreated() {
    }

    @Override
    public void onServiceStarted() {
        stopService();
        Application.listeners.register(this);
    }

    @Override
    public void onServiceStopped() {
        stopService();
    }

    @Override
    public void onCallRepositoryChanged() {
        if (Instance.Calls.getNonTerminalCount() == 0) {
            stopService();
            unregisterLifecycleCallback();
        }
    }

    @Override
    public void onCallStateChanged(CallEvent callEvent, Call.State state) {
        if (state == Call.State.Established) {
            postShowOverlayMsg();
            registerLifecycleCallback();
        }
    }

    @Override
    public void onMediaStatusChanged(CallEvent callEvent) {
        updateActiveOverlay();
    }

    private void stopService() {
        if (this.mServiceRunning == null) {
            return;
        }
        Context context = AndroidUtil.getContext();
        context.stopService(new Intent(context, (Class<?>) VideoService.class));
        context.stopService(new Intent(context, (Class<?>) CallActivityButtonService.class));
        this.mServiceRunning = null;
    }

    private boolean shouldShowOverlay() {
        if (Instance.Calls.getNonTerminalCount() == 0 || this.mIsDoNotShowOverlay) {
            return false;
        }
        CallActivity callActivity = (CallActivity) Activity.getLast(CallActivity.class);
        if (callActivity == null) {
            return true;
        }
        return !callActivity.isActivityResumed() || callActivity.shouldShowOverlay();
    }

    private Class<? extends InCallOverlayService> getCorrectService() {
        if (!shouldShowOverlay()) {
            return null;
        }
        if (shouldShowVideoOverlay()) {
            return VideoService.class;
        }
        if (shouldShowButtonOverlay()) {
            return CallActivityButtonService.class;
        }
        return null;
    }

    public void updateActiveOverlay() {
        Class<? extends InCallOverlayService> correctService = getCorrectService();
        if (correctService == this.mServiceRunning) {
            return;
        }
        stopService();
        startService(correctService);
    }

    private void startService(Class<? extends InCallOverlayService> cls) {
        if (cls == null) {
            return;
        }
        Application instance = Application.instance();
        instance.startService(new Intent(instance, cls));
        this.mServiceRunning = cls;
    }

    private boolean shouldShowVideoOverlay() {
        CallEvent controlledEvent = getControlledEvent();
        if (controlledEvent == null || !AndroidUtil.checkPermission("android.permission.CAMERA")) {
            return false;
        }
        StreamAvailability isVideoAvailable = Instance.Calls.isVideoAvailable(controlledEvent);
        return isVideoAvailable.incoming || isVideoAvailable.outgoing;
    }

    private boolean shouldShowButtonOverlay() {
        return AndroidUtil.isSystemManagedCallIntegrationEnabled();
    }

    private void registerLifecycleCallback() {
        LifecycleTracker.getEventualInstance().onValue(new Consumer() {
            @Override
            public final void accept(Object obj) {
                InCallOverlayManager.this.m1226x74f83e21((LifecycleTracker) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    public void m1226x74f83e21(LifecycleTracker lifecycleTracker) {
        if (lifecycleTracker.isAlreadyRegistered(this)) {
            return;
        }
        lifecycleTracker.registerLifecycleListener(this);
    }

    private void unregisterLifecycleCallback() {
        LifecycleTracker.getEventualInstance().onValue(new Consumer() {
            @Override
            public final void accept(Object obj) {
                InCallOverlayManager.this.m1227xde45f419((LifecycleTracker) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    public void m1227xde45f419(LifecycleTracker lifecycleTracker) {
        lifecycleTracker.unregisterLifecycleListener(this);
    }

    private void postShowOverlayMsg() {
        if (this.mIsDoNotShowOverlay) {
            return;
        }
        AndroidUtil.handler.postDelayed(new Runnable() {
            @Override
            public final void run() {
                InCallOverlayManager.this.updateActiveOverlay();
            }
        }, 200L);
    }

    @Override
    public void onActivityResumed(android.app.Activity activity) {
        if (activity instanceof CallActivity) {
            stopService();
        }
    }

    @Override
    public void onActivityPaused(android.app.Activity activity) {
        if (activity instanceof CallActivity) {
            postShowOverlayMsg();
        }
    }

    private CallEvent getControlledEvent() {
        return ((GuiCallHandler) getService(GuiCallHandler.class)).getControlledCall();
    }

    public void postShowOverlayMessage() {
        setDoNotShowOverlay(false);
        postShowOverlayMsg();
    }

    public void setServiceRunning(Class<? extends InCallOverlayService> cls) {
        this.mServiceRunning = cls;
    }

    public void setDoNotShowOverlay(boolean z) {
        this.mIsDoNotShowOverlay = z;
    }
}
