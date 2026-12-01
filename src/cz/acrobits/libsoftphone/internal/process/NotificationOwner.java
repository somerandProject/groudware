package cz.acrobits.libsoftphone.internal.process;

import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.content.Context;
import android.os.Build;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import cz.acrobits.libsoftphone.R;
import java.util.Objects;

final class NotificationOwner {
    private final Context mContext;
    private final MutableLiveData<NotificationInfo> mNotification = new MutableLiveData<>();
    private final NotificationDefaultsProvider mNotificationDefaultsProvider;
    private final NotificationManager mNotificationManager;

    public interface NotificationInfo {
        Integer getId();

        Notification getNotification();

        public final class CC {
            public static NotificationInfo of(final Integer num, final Notification notification) {
                Objects.requireNonNull(num, "id is null");
                Objects.requireNonNull(notification, "notification is null");
                return new NotificationInfo() {
                    @Override
                    public Integer getId() {
                        return num;
                    }

                    @Override
                    public Notification getNotification() {
                        return notification;
                    }
                };
            }
        }
    }

    public NotificationOwner(Context context, NotificationManager notificationManager, NotificationDefaultsProvider notificationDefaultsProvider) {
        this.mContext = context;
        this.mNotificationManager = notificationManager;
        this.mNotificationDefaultsProvider = notificationDefaultsProvider;
    }

    public NotificationInfo setNotification(Notification notification) {
        NotificationInfo validNotification = getValidNotification(notification);
        syncChannel(validNotification.getNotification());
        this.mNotification.setValue(validNotification);
        return validNotification;
    }

    public LiveData<NotificationInfo> getNotification() {
        return this.mNotification;
    }

    public void notify(Notification notification) {
        this.mNotificationManager.notify(this.mNotificationDefaultsProvider.getNotificationId().intValue(), notification);
    }

    private NotificationInfo getValidNotification(Notification notification) {
        if (notification == null) {
            return createInfo(buildEmptyNotification());
        }
        if (Build.VERSION.SDK_INT >= 23 && notification.getSmallIcon() == null) {
            PrivilegedManager.LOG.error("Cannot fire notification without a small icon");
            return createInfo(buildEmptyNotification());
        }
        if (Build.VERSION.SDK_INT >= 26 && notification.getChannelId() == null) {
            PrivilegedManager.LOG.error("Cannot fire notification without a channel id");
            return createInfo(buildEmptyNotification());
        }
        notification.flags |= 106;
        return createInfo(notification);
    }

    private void syncChannel(Notification notification) {
        if (Build.VERSION.SDK_INT >= 26) {
            if (this.mNotificationDefaultsProvider.getChannelId().equals(notification.getChannelId())) {
                createDefaultNotificationChannel();
            } else {
                removeDefaultNotificationChannel();
            }
        }
    }

    private void createDefaultNotificationChannel() {
        NotificationChannel notificationChannel = new NotificationChannel(this.mNotificationDefaultsProvider.getChannelId(), this.mNotificationDefaultsProvider.getChannelName(), 2);
        notificationChannel.enableLights(false);
        notificationChannel.enableVibration(false);
        notificationChannel.setSound(null, null);
        notificationChannel.setShowBadge(false);
        this.mNotificationManager.createNotificationChannel(notificationChannel);
    }

    private void removeDefaultNotificationChannel() {
        this.mNotificationManager.deleteNotificationChannel(this.mNotificationDefaultsProvider.getChannelId());
    }

    private NotificationInfo createInfo(Notification notification) {
        return NotificationInfo.CC.of(this.mNotificationDefaultsProvider.getNotificationId(), notification);
    }

    private Notification buildEmptyNotification() {
        Notification.Builder builder;
        if (Build.VERSION.SDK_INT >= 26) {
            builder = new Notification.Builder(this.mContext, this.mNotificationDefaultsProvider.getChannelId());
        } else {
            builder = new Notification.Builder(this.mContext);
        }
        builder.setSmallIcon(R.drawable.small_icon_dummy);
        return builder.build();
    }
}
