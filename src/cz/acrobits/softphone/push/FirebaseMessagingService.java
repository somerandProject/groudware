package cz.acrobits.softphone.push;

import com.google.firebase.messaging.RemoteMessage;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.softphone.app.SoftphoneApplication;
import cz.acrobits.util.AccountUtil;
import java.util.Map;

public class FirebaseMessagingService extends com.google.firebase.messaging.FirebaseMessagingService {
    private static final Log LOG = new Log(FirebaseMessagingService.class);

    @Override
    public void onMessageReceived(RemoteMessage remoteMessage) {
        Map<String, String> data = remoteMessage.getData();
        int priority = remoteMessage.getPriority();
        Log log = LOG;
        Object[] objArr = new Object[3];
        objArr[0] = remoteMessage.getMessageType();
        objArr[1] = priority == 1 ? "HIGH" : "NORMAL";
        objArr[2] = data.get("alert");
        log.info("Received FCM push\n\ttype: %s\n\tpriority: %s\n\talert: %s", objArr);
        SoftphoneApplication.handlePush(remoteMessage);
    }

    @Override
    public void onNewToken(final String str) {
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                FirebaseMessagingService.lambda$onNewToken$0(str);
            }
        });
    }

    static void lambda$onNewToken$0(String str) {
        if (SoftphoneApplication.isRunning() && AccountUtil.isAnyAccountPush()) {
            Instance.Notifications.Push.setRegistrationId(str);
        }
    }
}
