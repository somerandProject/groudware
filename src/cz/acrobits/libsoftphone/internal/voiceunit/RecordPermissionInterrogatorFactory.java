package cz.acrobits.libsoftphone.internal.voiceunit;

import android.app.AppOpsManager;
import android.content.Context;
import android.os.Build;
import cz.acrobits.libsoftphone.internal.voiceunit.RecordPermissionInterrogator;

public final class RecordPermissionInterrogatorFactory {
    private RecordPermissionInterrogatorFactory() {
    }

    public static RecordPermissionInterrogator createRecordPermissionInterrogator(Context context, AppOpsManager appOpsManager, RecordPermissionInterrogator.PermissionRequestCallback permissionRequestCallback) {
        if (Build.VERSION.SDK_INT >= 23) {
            return new RecordPermissionManagerAPI23(context, appOpsManager, permissionRequestCallback);
        }
        return new RecordPermissionManagerAPI21(permissionRequestCallback);
    }
}
