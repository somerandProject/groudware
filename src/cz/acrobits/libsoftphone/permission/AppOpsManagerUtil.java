package cz.acrobits.libsoftphone.permission;

import android.app.AppOpsManager;
import android.content.Context;
import android.os.Build;
import android.os.Process;
import androidx.core.content.ContextCompat;
import cz.acrobits.ali.APIUtil;
import cz.acrobits.libsoftphone.permission.AppOpsManagerUtil;
import j$.util.function.Supplier;
import java.util.Objects;

public final class AppOpsManagerUtil {
    private AppOpsManagerUtil() {
    }

    public static OpMode checkOpNoThrow(Context context, AppOpsManager appOpsManager, String str) {
        int checkOpNoThrow;
        if (Build.VERSION.SDK_INT >= 29) {
            checkOpNoThrow = appOpsManager.unsafeCheckOpNoThrow(str, Process.myUid(), context.getPackageName());
        } else {
            checkOpNoThrow = appOpsManager.checkOpNoThrow(str, Process.myUid(), context.getPackageName());
        }
        return OpMode.fromAppOpsManagerConstant(checkOpNoThrow);
    }

    public static OpMode noteOpNoThrow(Context context, AppOpsManager appOpsManager, String str, String str2) {
        int noteOpNoThrow;
        if (Build.VERSION.SDK_INT >= 30) {
            noteOpNoThrow = appOpsManager.noteOpNoThrow(str, Process.myUid(), context.getPackageName(), context.getAttributionTag(), str2);
        } else {
            noteOpNoThrow = appOpsManager.noteOpNoThrow(str, Process.myUid(), context.getPackageName());
        }
        return OpMode.fromAppOpsManagerConstant(noteOpNoThrow);
    }

    public static OpMode startOpNoThrow(Context context, AppOpsManager appOpsManager, String str, String str2) {
        int startOpNoThrow;
        if (Build.VERSION.SDK_INT >= 30) {
            startOpNoThrow = appOpsManager.startOpNoThrow(str, Process.myUid(), context.getPackageName(), context.getAttributionTag(), str2);
        } else {
            startOpNoThrow = appOpsManager.startOpNoThrow(str, Process.myUid(), context.getPackageName());
        }
        return OpMode.fromAppOpsManagerConstant(startOpNoThrow);
    }

    public static void finishOp(Context context, AppOpsManager appOpsManager, String str) {
        if (Build.VERSION.SDK_INT >= 30) {
            appOpsManager.finishOp(str, Process.myUid(), context.getPackageName(), context.getAttributionTag());
        } else {
            appOpsManager.finishOp(str, Process.myUid(), context.getPackageName());
        }
    }

    public static OpMode checkOpNoThrow(Context context, String str) {
        AppOpsManager appOpsManager = (AppOpsManager) ContextCompat.getSystemService(context, AppOpsManager.class);
        Objects.requireNonNull(appOpsManager);
        return checkOpNoThrow(context, appOpsManager, str);
    }

    public static OpMode noteOpNoThrow(Context context, String str, String str2) {
        AppOpsManager appOpsManager = (AppOpsManager) ContextCompat.getSystemService(context, AppOpsManager.class);
        Objects.requireNonNull(appOpsManager);
        return noteOpNoThrow(context, appOpsManager, str, str2);
    }

    public static OpMode startOpNoThrow(Context context, String str, String str2) {
        AppOpsManager appOpsManager = (AppOpsManager) ContextCompat.getSystemService(context, AppOpsManager.class);
        Objects.requireNonNull(appOpsManager);
        return startOpNoThrow(context, appOpsManager, str, str2);
    }

    public static void finishOp(Context context, String str) {
        AppOpsManager appOpsManager = (AppOpsManager) ContextCompat.getSystemService(context, AppOpsManager.class);
        Objects.requireNonNull(appOpsManager);
        finishOp(context, appOpsManager, str);
    }

    public enum OpMode {
        Allowed(0),
        Ignored(1),
        Errored(2),
        Default(3),
        Foreground(((Integer) APIUtil.ifAPIOrElse(29, new Supplier() {
            @Override
            public final Object get() {
                return AppOpsManagerUtil.OpMode.lambda$static$0();
            }
        }, 4)).intValue()),
        Unknown(Integer.MIN_VALUE);

        private final int mValue;

        static Integer lambda$static$0() {
            return 4;
        }

        OpMode(int i) {
            this.mValue = i;
        }

        public int toAppOpsManagerConstant() {
            return this.mValue;
        }

        public static OpMode fromAppOpsManagerConstant(int i) {
            for (OpMode opMode : values()) {
                if (opMode.mValue == i) {
                    return opMode;
                }
            }
            return Unknown;
        }
    }
}
