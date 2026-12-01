package cz.acrobits.libsoftphone.support.lifecycle.list;

import android.app.Service;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.support.lifecycle.LifecycleEvent;
import cz.acrobits.libsoftphone.support.lifecycle.list.ComponentList;
import cz.acrobits.libsoftphone.support.lifecycle.listeners.LifecycleListeners;
import cz.acrobits.libsoftphone.support.lifecycle.listeners.ServiceLifecycleListeners;

public class ServiceList extends ComponentList<Service> implements LifecycleListeners.OnServiceCreated, LifecycleListeners.OnServiceStarted, LifecycleListeners.OnServiceBound, LifecycleListeners.OnServiceDestroyed {
    private static final Log LOG = new Log(ServiceList.class);
    private boolean mAttached;

    public ServiceList(ComponentList.Observer observer) {
        super(observer);
        this.mAttached = false;
    }

    public void attach(ServiceLifecycleListeners serviceLifecycleListeners) {
        if (this.mAttached) {
            return;
        }
        serviceLifecycleListeners.register(this);
        this.mAttached = true;
    }

    @Override
    public void onServiceCreated(Service service) {
        update(service, LifecycleEvent.CREATED);
    }

    @Override
    public void onServiceStarted(Service service) {
        update(service, LifecycleEvent.STARTED);
    }

    @Override
    public void onServiceBound(Service service) {
        update(service, LifecycleEvent.STARTED);
    }

    @Override
    public void onServiceDestroyed(Service service) {
        update(service, LifecycleEvent.STOPPED);
        update(service, LifecycleEvent.DESTROYED);
    }
}
