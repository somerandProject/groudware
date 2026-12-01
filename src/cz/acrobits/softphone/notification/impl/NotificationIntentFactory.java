package cz.acrobits.softphone.notification.impl;

import android.app.Activity;
import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.os.Build;
import android.os.Parcelable;
import android.text.TextUtils;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.deeplink.Routes;
import cz.acrobits.deeplink.entity.TelecomNumber;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.data.DialAction;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.softphone.app.HomeActivity;
import cz.acrobits.softphone.message.MessageDetailActivity;
import cz.acrobits.softphone.message.MessageUtil;

public final class NotificationIntentFactory {
    private NotificationIntentFactory() {
    }

    public static Intent getConversationIntent(Context context, boolean z) {
        return getIntentForActivity(context, z ? MessageDetailActivity.class : HomeActivity.class, HomeActivity.ACTION_MESSAGE);
    }

    public static Intent getConversationIntent(Context context, String str) {
        return getIntentForActivity(context, MessageDetailActivity.class, HomeActivity.ACTION_MESSAGE + str).putExtra("streamKey", str);
    }

    public static Intent getCallBackIntent(Context context, String str) {
        return getIntentForActivity(context, HomeActivity.class, Routes.ROUTER_ACTION_PHONE).putExtra(Routes.ROUTER_ACTION_PHONE, new Parcelable[]{TelecomNumber.parse(str), DialAction.VOICE_CALL});
    }

    public static String getCallNotificationTitle(CallEvent callEvent) {
        String eventAddress = MessageUtil.getEventAddress(callEvent);
        return Build.VERSION.SDK_INT < 24 ? AndroidUtil.getResources().getString(R.string.notification_bullet, eventAddress, AndroidUtil.getApplicationName()) : eventAddress;
    }

    public static Intent getIntentForActivity(Context context, Class<? extends Activity> cls, String str) {
        Intent addFlags = new Intent(context, cls).addFlags(268435456);
        if (!TextUtils.isEmpty(str)) {
            addFlags.setAction(str);
        }
        return addFlags;
    }

    public static class Intents {
        public final Intent contentIntent;
        public final PendingIntent deleteIntent;
        public final PendingIntent fullscreenIntent;

        public Intents(Intent intent, PendingIntent pendingIntent, PendingIntent pendingIntent2) {
            this.contentIntent = intent;
            this.fullscreenIntent = pendingIntent;
            this.deleteIntent = pendingIntent2;
        }
    }
}
