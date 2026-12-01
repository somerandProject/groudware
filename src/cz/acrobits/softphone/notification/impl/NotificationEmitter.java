package cz.acrobits.softphone.notification.impl;

import android.app.Notification;
import android.content.Context;
import android.os.Parcelable;

public interface NotificationEmitter {

    public interface Callback {

        public final class CC {
            public static void $default$onEmitted(Callback _this, Type type, Notification notification) {
            }
        }

        void onEmitted(Type type, Notification notification);

        Type resolveType(int i);
    }

    public interface Type extends Parcelable {
        int getId();

        String getName();
    }

    void hide(Type type);

    void hide(String str, Type type);

    void hideAll();

    void show(Type type, Notification notification);

    void show(String str, Type type, Notification notification);

    public final class CC {
        public static NotificationEmitter create(Context context, Callback callback) {
            return new NotificationEmitterImpl(context, callback);
        }
    }
}
