package cz.acrobits.libsoftphone;

import cz.acrobits.ali.JNI;
import cz.acrobits.libsoftphone.SDK;
import j$.util.DesugarArrays;
import j$.util.function.Predicate;
import java.lang.annotation.ElementType;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.lang.annotation.Target;

public final class SDK {
    public static final int build = getBuild();
    public static final String cpuVersion = getCpuVersion();
    public static final boolean debug = isDebug();
    public static final Feature[] features = getFeatures();
    public static final boolean multipleAccountsEnabled = DesugarArrays.stream(getFeatures()).anyMatch(new Predicate() {
        @Override
        public Predicate and(Predicate predicate) {
            return Predicate.CC.$default$and(this, predicate);
        }

        @Override
        public Predicate negate() {
            return Predicate.CC.$default$negate(this);
        }

        @Override
        public Predicate or(Predicate predicate) {
            return Predicate.CC.$default$or(this, predicate);
        }

        @Override
        public final boolean test(Object obj) {
            return SDK.lambda$static$0((SDK.Feature) obj);
        }
    });

    @JNI
    public enum Feature {
        Addons,
        Balance,
        Conferences,
        CallThrough,
        Messaging,
        MultipleAccounts,
        NumberRewriting,
        Provisioning,
        Push,
        Record,
        Security,
        Security_ZRTP,
        SmartContacts,
        Video,
        Voicemail,
        WebCallback
    }

    @Target({ElementType.CONSTRUCTOR, ElementType.FIELD, ElementType.METHOD, ElementType.TYPE})
    @Retention(RetentionPolicy.CLASS)
    public @interface Requires {
        Feature[] value();
    }

    @JNI
    private static native int getBuild();

    @JNI
    private static native String getCpuVersion();

    @JNI
    private static native Feature[] getFeatures();

    @JNI
    private static native boolean isDebug();

    static boolean lambda$static$0(Feature feature) {
        return feature == Feature.MultipleAccounts;
    }

    public static final class UnsupportedFeatureException extends UnsupportedOperationException {
        public String feature;

        @JNI
        public UnsupportedFeatureException(String str) {
            super("This requires Softphone SDK feature " + str + " which is not provided with your SDK version");
            this.feature = str;
        }
    }
}
