package cz.acrobits.libsoftphone.key;

import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.SDK;
import cz.acrobits.libsoftphone.account.AccountXml;
import j$.util.function.Function;
import j$.util.function.Predicate;
import j$.util.stream.IntStream;
import j$.util.stream.Stream;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

public final class IncomingCallsMode {
    private static final Log LOG = new Log(IncomingCallsMode.class);
    public static final String OFF = "off";
    public static final String PUSH = "push";
    public static final String STANDARD = "keepAwake";

    @Retention(RetentionPolicy.SOURCE)
    public @interface Value {
    }

    @JNI
    public static native String getEffectiveIncomingCallsMode(String str);

    public static String getGlobalValue() {
        return Instance.preferences.incomingCallsMode.get();
    }

    private static Stream<String> getEnabledAccountsIcmStream() {
        return IntStream.CC.range(0, SDK.multipleAccountsEnabled ? Instance.Registration.getAccountCount() : 1).boxed().filter(new Predicate() {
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
                return Instance.Registration.isAccountEnabled(((Integer) obj).intValue());
            }
        }).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return Instance.Registration.getAccount(((Integer) obj).intValue());
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                String effectiveIncomingCallsMode;
                effectiveIncomingCallsMode = IncomingCallsMode.getEffectiveIncomingCallsMode(((AccountXml) obj).getId());
                return effectiveIncomingCallsMode;
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        });
    }

    public static boolean isAnyAccountKeepAwake() {
        return getEnabledAccountsIcmStream().anyMatch(new IncomingCallsMode$$ExternalSyntheticLambda2("keepAwake"));
    }

    public static boolean isAnyAccountPush() {
        if (Instance.preferences.pushNotificationsEnabled.get().booleanValue()) {
            return getEnabledAccountsIcmStream().anyMatch(new IncomingCallsMode$$ExternalSyntheticLambda2("push"));
        }
        return false;
    }

    public static boolean isIncomingCallsEnabled() {
        return getEnabledAccountsIcmStream().anyMatch(new Predicate() {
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
                return IncomingCallsMode.lambda$isIncomingCallsEnabled$1((String) obj);
            }
        });
    }

    static boolean lambda$isIncomingCallsEnabled$1(String str) {
        return "push".equals(str) || "keepAwake".equals(str);
    }
}
