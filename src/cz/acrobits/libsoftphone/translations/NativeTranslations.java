package cz.acrobits.libsoftphone.translations;

import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.JNI;
import cz.acrobits.forms.widget.LanguageWidget$$ExternalSyntheticLambda6;
import j$.util.Collection;
import j$.util.function.Function;
import j$.util.function.IntFunction;
import j$.util.stream.Collectors;
import java.util.ArrayList;
import java.util.List;
import java.util.Locale;
import java.util.Objects;
import java.util.Set;

public final class NativeTranslations {
    @JNI
    private static native String getNative(String[] strArr, String str);

    @JNI
    private static native String getQuantityNative(String[] strArr, String str, int i);

    @JNI
    private static native ArrayList<String> getSupportedLocalesNative();

    @JNI
    private static native void localeChangedNative(String[] strArr);

    private NativeTranslations() {
    }

    public static String get(List<Locale> list, String str) {
        if (isLibraryLoaded()) {
            return getNative(localesToNative(list), str);
        }
        return null;
    }

    public static String getQuantity(List<Locale> list, String str, int i) {
        if (isLibraryLoaded()) {
            return getQuantityNative(localesToNative(list), str, i);
        }
        return null;
    }

    public static Set<Locale> getSupportedLocales() {
        ArrayList<String> supportedLocalesNative;
        if (isLibraryLoaded() && (supportedLocalesNative = getSupportedLocalesNative()) != null) {
            return (Set) Collection.EL.stream(supportedLocalesNative).map(new Function() {
                @Override
                public Function mo1414andThen(Function function) {
                    return Function.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj) {
                    Locale localeFromNative;
                    localeFromNative = NativeTranslations.localeFromNative((String) obj);
                    return localeFromNative;
                }

                @Override
                public Function compose(Function function) {
                    return Function.CC.$default$compose(this, function);
                }
            }).collect(Collectors.toSet());
        }
        return null;
    }

    private static String[] localesToNative(List<Locale> list) {
        Objects.requireNonNull(list, "locale is null");
        return (String[]) Collection.EL.stream(list).map(LanguageWidget$$ExternalSyntheticLambda6.INSTANCE).toArray(new IntFunction() {
            @Override
            public final Object apply(int i) {
                return NativeTranslations.lambda$localesToNative$0(i);
            }
        });
    }

    static String[] lambda$localesToNative$0(int i) {
        return new String[i];
    }

    public static Locale localeFromNative(String str) {
        Objects.requireNonNull(str, "locale is null");
        return Locale.forLanguageTag(str);
    }

    private static boolean isLibraryLoaded() {
        return AndroidUtil.hasContext();
    }

    public static void localesChanged(List<Locale> list) {
        Objects.requireNonNull(list, "locale is null");
        try {
            localeChangedNative((String[]) Collection.EL.stream(list).map(LanguageWidget$$ExternalSyntheticLambda6.INSTANCE).toArray(new IntFunction() {
                @Override
                public final Object apply(int i) {
                    return NativeTranslations.lambda$localesChanged$1(i);
                }
            }));
        } catch (UnsatisfiedLinkError unused) {
        }
    }

    static String[] lambda$localesChanged$1(int i) {
        return new String[i];
    }
}
