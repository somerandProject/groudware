package android.view;

import android.content.Context;
import android.os.Build;
import android.util.AttributeSet;
import cz.acrobits.commons.ref.Lazy;
import j$.util.function.Supplier;
import java.lang.reflect.Field;

public final class LayoutInflaterCompat {
    private static final String[] sClassPrefixList = {"", "android.widget.", "android.webkit.", "android.app."};
    private static final Lazy<Field> sConstructorArgsField = Lazy.of(new Supplier() {
        @Override
        public final Object get() {
            return LayoutInflaterCompat.lambda$static$0();
        }
    });

    private LayoutInflaterCompat() {
    }

    static Field lambda$static$0() {
        try {
            Field declaredField = LayoutInflater.class.getDeclaredField("mConstructorArgs");
            declaredField.setAccessible(true);
            return declaredField;
        } catch (NoSuchFieldException unused) {
            return null;
        }
    }

    public static View createView(LayoutInflater layoutInflater, Context context, String str, String str2, AttributeSet attributeSet) throws ClassNotFoundException {
        if (Build.VERSION.SDK_INT >= 29) {
            return layoutInflater.createView(context, str, str2, attributeSet);
        }
        try {
            Field field = sConstructorArgsField.get();
            Object[] objArr = (Object[]) field.get(layoutInflater);
            objArr[0] = context;
            field.set(layoutInflater, objArr);
            return layoutInflater.createView(str, str2, attributeSet);
        } catch (IllegalAccessException unused) {
            return null;
        }
    }

    public static View createAndroidView(LayoutInflater layoutInflater, Context context, String str, AttributeSet attributeSet) {
        View createView;
        for (String str2 : sClassPrefixList) {
            try {
                createView = createView(layoutInflater, context, str, str2, attributeSet);
            } catch (ClassNotFoundException unused) {
            }
            if (createView != null) {
                return createView;
            }
        }
        return null;
    }
}
