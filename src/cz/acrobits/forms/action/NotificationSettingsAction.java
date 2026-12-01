package cz.acrobits.forms.action;

import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.content.Context;
import android.content.Intent;
import android.os.Build;
import android.text.TextUtils;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.forms.widget.Widget;
import cz.acrobits.libsoftphone.event.EventStream;
import cz.acrobits.util.Util;

public class NotificationSettingsAction extends Action {
    private static final Log LOG = Widget.createLog((Class<?>) NotificationSettingsAction.class);
    private static String key = "streamKey";
    private String mChannel;

    public NotificationSettingsAction(Json.Dict dict) {
        super(dict);
        Activity last = Activity.getLast();
        if (last != null && last.getIntent().hasExtra(key)) {
            String string = last.getIntent().getExtras().getString(key);
            this.mChannel = string;
            createNotificationChannel(Util.getNameFromStream(EventStream.load(string)), this.mChannel);
            return;
        }
        LOG.error("Missing Extras");
    }

    private void createNotificationChannel(String str, String str2) {
        if (TextUtils.isEmpty(str) || TextUtils.isEmpty(str2) || Build.VERSION.SDK_INT < 26) {
            return;
        }
        NotificationManager notificationManager = (NotificationManager) AndroidUtil.getContext().getSystemService(NotificationManager.class);
        if (notificationManager.getNotificationChannel(str2) != null) {
            return;
        }
        notificationManager.createNotificationChannel(new NotificationChannel(str2, str, 3));
    }

    @Override
    public void trigger(Widget widget) {
        startAppNotificationSettings(this.mChannel, AndroidUtil.getContext());
    }

    public void startAppNotificationSettings(String str, Context context) {
        Intent intent = new Intent();
        if (Build.VERSION.SDK_INT >= 26) {
            if (str != null) {
                intent.addFlags(268435456);
                intent.setAction("android.settings.CHANNEL_NOTIFICATION_SETTINGS");
                intent.putExtra("android.provider.extra.CHANNEL_ID", str);
            } else {
                intent.setAction("android.settings.APP_NOTIFICATION_SETTINGS");
            }
            intent.putExtra("android.provider.extra.APP_PACKAGE", context.getPackageName());
        } else if (Build.VERSION.SDK_INT == 25) {
            intent.setAction("android.settings.APP_NOTIFICATION_SETTINGS");
            intent.putExtra("android.provider.extra.APP_PACKAGE", context.getPackageName());
        } else {
            intent.setAction("android.settings.APP_NOTIFICATION_SETTINGS");
            intent.putExtra("app_package", context.getPackageName());
            intent.putExtra("app_uid", context.getApplicationInfo().uid);
        }
        context.startActivity(intent);
    }
}
