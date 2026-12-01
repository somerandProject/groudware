package cz.acrobits.softphone.content.receiver;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Application;
import cz.acrobits.libsoftphone.internal.service.ElevationStateManager;

public class TaskReceiver extends BroadcastReceiver {
    public static final String ACTION_CLOSE_APP = "cz.acrobits.softphone.actions.CLOSE_APP";
    public static final String ACTION_LAUNCH_IN_BACKGROUND = "cz.acrobits.softphone.actions.LAUNCH_IN_BACKGROUND";
    public static final String BOOT_RECEIVER_PREFERENCES = "BOOT_RECEIVER_PREFERENCES";
    private static final Log LOG = new Log(TaskReceiver.class);
    public static final String REBOOT_START = "rebootStart";

    @Override
    public void onReceive(Context context, Intent intent) {
        String action = intent.getAction();
        if ("android.intent.action.LOCKED_BOOT_COMPLETED".equals(action)) {
            return;
        }
        if (!"android.intent.action.BOOT_COMPLETED".equals(action) && !ACTION_LAUNCH_IN_BACKGROUND.equals(action) && !ACTION_CLOSE_APP.equals(intent.getAction())) {
            LOG.error("Received wrong intent: %s", intent);
        } else if (("android.intent.action.BOOT_COMPLETED".equals(action) || ACTION_LAUNCH_IN_BACKGROUND.equals(action)) && context.getSharedPreferences(BOOT_RECEIVER_PREFERENCES, 0).getBoolean(REBOOT_START, false)) {
            Application.start();
            ElevationStateManager.getInstance().start();
        }
    }
}
