package cz.acrobits.libsoftphone.support.lifecycle.listeners;

import android.app.Activity;
import android.app.Service;
import android.os.Bundle;
import java.util.Locale;

public interface LifecycleListeners {

    public interface Any {
    }

    public interface OnActivityCreated extends Any {
        void onActivityCreated(Activity activity, Bundle bundle);
    }

    public interface OnActivityDestroyed extends Any {
        void onActivityDestroyed(Activity activity);
    }

    public interface OnActivityPaused extends Any {
        void onActivityPaused(Activity activity);
    }

    public interface OnActivityResumed extends Any {
        void onActivityResumed(Activity activity);
    }

    public interface OnActivitySaveInstanceState extends Any {
        void onActivitySaveInstanceState(Activity activity, Bundle bundle);
    }

    public interface OnActivityStarted extends Any {
        void onActivityStarted(Activity activity);
    }

    public interface OnActivityStopped extends Any {
        void onActivityStopped(Activity activity);
    }

    public interface OnProcessBecomeActive extends Any {
        void onProcessBecomeActive();
    }

    public interface OnProcessBecomeBackground extends Any {
        void onProcessBecomeBackground();
    }

    public interface OnProcessBecomeInactive extends Any {
        void onProcessBecomeInactive();
    }

    public interface OnServiceBound extends Any {
        void onServiceBound(Service service);
    }

    public interface OnServiceCreated extends Any {
        void onServiceCreated(Service service);
    }

    public interface OnServiceDestroyed extends Any {
        void onServiceDestroyed(Service service);
    }

    public interface OnServiceStarted extends Any {
        void onServiceStarted(Service service);
    }

    boolean isAlreadyRegistered(Any any);

    void register(Any any);

    void unregister(Any any);

    public static class AlreadyRegisteredException extends IllegalStateException {
        public AlreadyRegisteredException(Any any) {
            super(String.format(Locale.ROOT, "Listener %s(%H) is already registered", any.getClass().getSimpleName(), any));
        }
    }
}
