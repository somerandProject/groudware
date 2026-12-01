package cz.acrobits.ali;

import android.os.Build;
import j$.util.function.Supplier;

public final class APIUtil {
    private APIUtil() {
    }

    public static <T> T ifAPIOrElse(int i, Supplier<T> supplier, T t) {
        return Build.VERSION.SDK_INT >= i ? supplier.get() : t;
    }

    public static void ifAPI(int i, Runnable runnable) {
        if (Build.VERSION.SDK_INT >= i) {
            runnable.run();
        }
    }
}
