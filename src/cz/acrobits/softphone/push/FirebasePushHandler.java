package cz.acrobits.softphone.push;

import android.text.TextUtils;
import com.google.android.gms.tasks.OnCompleteListener;
import com.google.android.gms.tasks.Task;
import com.google.firebase.messaging.FirebaseMessaging;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.content.GuiContext;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.push.PushHandler;
import cz.acrobits.util.GoogleApiUtilKt;

public class FirebasePushHandler implements PushHandler, OnCompleteListener<String> {
    private static final Log LOG = new Log(FirebasePushHandler.class);
    private boolean mRegistered = false;

    @Override
    public void register() {
        if (!isAvailable()) {
            LOG.warning("Play services not available on this device.");
            GuiContext.instance().ensureICMInValidState();
        } else {
            FirebaseMessaging.getInstance().getToken().addOnCompleteListener(this);
        }
    }

    @Override
    public boolean isAvailable() {
        return GoogleApiUtilKt.isGooglePlayServicesAvailable(null);
    }

    @Override
    public void onComplete(Task<String> task) {
        if (task.isSuccessful()) {
            final String result = task.getResult();
            if (TextUtils.isEmpty(result)) {
                return;
            }
            AndroidUtil.handler.post(new Runnable() {
                @Override
                public final void run() {
                    Instance.Notifications.Push.setRegistrationId(result);
                }
            });
            this.mRegistered = true;
        }
    }

    @Override
    public boolean isRegistered() {
        return this.mRegistered;
    }
}
