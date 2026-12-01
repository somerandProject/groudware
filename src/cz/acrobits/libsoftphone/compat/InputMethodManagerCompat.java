package cz.acrobits.libsoftphone.compat;

import android.os.Build;
import android.view.inputmethod.InputMethodInfo;
import android.view.inputmethod.InputMethodManager;
import cz.acrobits.commons.ref.Lazy;
import j$.util.function.Supplier;
import java.lang.reflect.Field;
import java.util.Objects;

public final class InputMethodManagerCompat {
    private static final Lazy<Field> sCurIdFieldAPIMax33 = Lazy.of(new Supplier() {
        @Override
        public final Object get() {
            return InputMethodManagerCompat.lambda$static$0();
        }
    });

    private InputMethodManagerCompat() {
    }

    static Field lambda$static$0() {
        try {
            Field declaredField = InputMethodManager.class.getDeclaredField("mCurId");
            declaredField.setAccessible(true);
            return declaredField;
        } catch (NoSuchFieldException unused) {
            return null;
        }
    }

    private static Field getCurIdFieldAPIMax33() {
        if (Build.VERSION.SDK_INT >= 34) {
            throw new IllegalStateException("Reflective access to mCurId is not supported on API 34 and above");
        }
        return sCurIdFieldAPIMax33.get();
    }

    public static InputMethodInfo getCurrentInputMethodInfo(InputMethodManager inputMethodManager) {
        String str;
        Objects.requireNonNull(inputMethodManager, "inputMethodManager");
        if (Build.VERSION.SDK_INT >= 34) {
            return inputMethodManager.getCurrentInputMethodInfo();
        }
        Field curIdFieldAPIMax33 = getCurIdFieldAPIMax33();
        if (curIdFieldAPIMax33 == null) {
            return null;
        }
        try {
            str = (String) curIdFieldAPIMax33.get(inputMethodManager);
        } catch (IllegalAccessException unused) {
        }
        if (str == null) {
            return null;
        }
        for (InputMethodInfo inputMethodInfo : inputMethodManager.getEnabledInputMethodList()) {
            if (str.equals(inputMethodInfo.getId())) {
                return inputMethodInfo;
            }
        }
        return null;
    }
}
