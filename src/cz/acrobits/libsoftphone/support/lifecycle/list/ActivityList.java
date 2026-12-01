package cz.acrobits.libsoftphone.support.lifecycle.list;

import android.app.Activity;
import android.app.Application;
import android.os.Bundle;
import cz.acrobits.ali.Log;
import cz.acrobits.ali.support.ReverseListIterator;
import cz.acrobits.libsoftphone.support.lifecycle.LifecycleEvent;
import cz.acrobits.libsoftphone.support.lifecycle.list.ComponentList;
import cz.acrobits.libsoftphone.support.lifecycle.listeners.ActivityLifecycleListeners;
import cz.acrobits.libsoftphone.support.lifecycle.listeners.LifecycleListeners;
import java.util.Iterator;

public class ActivityList extends ComponentList<Activity> implements LifecycleListeners.OnActivityCreated, LifecycleListeners.OnActivityStarted, LifecycleListeners.OnActivityResumed, LifecycleListeners.OnActivityPaused, LifecycleListeners.OnActivityStopped, LifecycleListeners.OnActivityDestroyed, Application.ActivityLifecycleCallbacks {
    private static final Log LOG = new Log(ActivityList.class);
    private boolean mAttached;

    @FunctionalInterface
    public interface Action {
        void run(Activity activity);
    }

    @Override
    public void onActivitySaveInstanceState(Activity activity, Bundle bundle) {
    }

    public ActivityList(ComponentList.Observer observer) {
        super(observer);
        this.mAttached = false;
    }

    public void attach(Application application) {
        if (this.mAttached) {
            LOG.error("ActivityList already attached!");
        } else {
            application.registerActivityLifecycleCallbacks(this);
            this.mAttached = true;
        }
    }

    public void attach(ActivityLifecycleListeners activityLifecycleListeners) {
        if (this.mAttached) {
            LOG.error("ActivityList already attached!");
        } else {
            activityLifecycleListeners.register(this);
            this.mAttached = true;
        }
    }

    @Override
    public void onActivityCreated(Activity activity, Bundle bundle) {
        update(activity, LifecycleEvent.CREATED);
    }

    @Override
    public void onActivityStarted(Activity activity) {
        update(activity, LifecycleEvent.STARTED);
    }

    @Override
    public void onActivityResumed(Activity activity) {
        update(activity, LifecycleEvent.RESUMED);
    }

    @Override
    public void onActivityPaused(Activity activity) {
        update(activity, LifecycleEvent.PAUSED);
    }

    @Override
    public void onActivityStopped(Activity activity) {
        update(activity, LifecycleEvent.STOPPED);
    }

    @Override
    public void onActivityDestroyed(Activity activity) {
        update(activity, LifecycleEvent.DESTROYED);
    }

    public void forEach(Action action) {
        Iterator<Activity> it = getActive().iterator();
        while (it.hasNext()) {
            action.run(it.next());
        }
        Iterator<Activity> it2 = getInactive().iterator();
        while (it2.hasNext()) {
            action.run(it2.next());
        }
        Iterator<Activity> it3 = getBackground().iterator();
        while (it3.hasNext()) {
            action.run(it3.next());
        }
    }

    public void finishAll() {
        Iterator it = new ReverseListIterator(getActive()).iterator();
        while (it.hasNext()) {
            ((Activity) it.next()).finish();
        }
        Iterator it2 = new ReverseListIterator(getInactive()).iterator();
        while (it2.hasNext()) {
            ((Activity) it2.next()).finish();
        }
        Iterator it3 = new ReverseListIterator(getBackground()).iterator();
        while (it3.hasNext()) {
            ((Activity) it3.next()).finish();
        }
    }
}
