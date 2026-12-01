package cz.acrobits.libsoftphone.support.lifecycle.dispatcher;

import android.app.Service;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.libsoftphone.support.lifecycle.listeners.ServiceLifecycleListeners;

public class ServiceLifecycleListenersDispatcher implements ServiceLifecycleDispatcher {
    private ServiceLifecycleListeners mListeners;

    public ServiceLifecycleListenersDispatcher(ServiceLifecycleListeners serviceLifecycleListeners) {
        this.mListeners = serviceLifecycleListeners;
    }

    public void m654x3daaf35c(Service service) {
        this.mListeners.onServiceCreated(service);
    }

    @Override
    public void onServicePreSuperOnCreate(final Service service) {
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                ServiceLifecycleListenersDispatcher.this.m654x3daaf35c(service);
            }
        });
    }

    public void m653xaa536fde(Service service) {
        this.mListeners.onServiceBound(service);
    }

    @Override
    public void onServicePreSuperOnBind(final Service service) {
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                ServiceLifecycleListenersDispatcher.this.m653xaa536fde(service);
            }
        });
    }

    public void m656x7e80ba4(Service service) {
        this.mListeners.onServiceStarted(service);
    }

    @Override
    public void onServicePreSuperOnStart(final Service service) {
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                ServiceLifecycleListenersDispatcher.this.m656x7e80ba4(service);
            }
        });
    }

    public void m655x136acffd(Service service) {
        this.mListeners.onServiceDestroyed(service);
    }

    @Override
    public void onServicePreSuperOnDestroy(final Service service) {
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                ServiceLifecycleListenersDispatcher.this.m655x136acffd(service);
            }
        });
    }
}
