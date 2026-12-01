package cz.acrobits.libsoftphone.internal.process;

import android.content.ComponentName;

public interface ServiceBindingChangedListener {

    public final class CC {
        public static void $default$onFailedBind(ServiceBindingChangedListener _this, ComponentName componentName, Throwable th) {
        }

        public static void $default$onSuccessfulBind(ServiceBindingChangedListener _this, ComponentName componentName) {
        }

        public static void $default$onUnbind(ServiceBindingChangedListener _this, ComponentName componentName) {
        }
    }

    void onFailedBind(ComponentName componentName, Throwable th);

    void onSuccessfulBind(ComponentName componentName);

    void onUnbind(ComponentName componentName);
}
