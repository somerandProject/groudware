package cz.acrobits.util;

import android.text.TextUtils;
import android.util.Pair;
import cz.acrobits.ali.JNI;
import cz.acrobits.content.GuiContext;
import cz.acrobits.forms.widget.LanguageWidget$$ExternalSyntheticBackport0;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.account.AccountXml;
import cz.acrobits.libsoftphone.data.Account;
import cz.acrobits.libsoftphone.key.IncomingCallsMode;
import cz.acrobits.util.AccountExt;
import j$.util.Optional;
import j$.util.function.Consumer;
import j$.util.function.Function;
import j$.util.function.Predicate;
import j$.util.function.Supplier;
import j$.util.stream.Collectors;
import j$.util.stream.Stream;
import java.util.HashSet;
import java.util.Set;

public class AccountUtil {
    public static final String CHIME_CONFERENCING_LOGGING_ENABLED = "chimeConferencingServicesLogging";
    public static final String CONFERENCING_ENABLED = "conferencingEnabled";
    public static final String LINKUP_MESSAGING_ENABLED = "linkupMessagingEnabled";

    @JNI
    public static native AccountXml getAccountWithTemplateDefaults(String str);

    public static void deleteAllAccounts() {
        AccountExt.filterAccounts(AccountExt.AccountFilter.All).forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                Instance.Registration.deleteAccount(((AccountExt.AccountInfo) obj).getId());
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    public static Optional<String> getAccountName(String str) {
        return AccountExt.findAccount(str).flatMap(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return AccountUtil.lambda$getAccountName$1((AccountExt.AccountInfo) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        });
    }

    static Optional lambda$getAccountName$1(AccountExt.AccountInfo accountInfo) {
        Optional<String> stringProp = accountInfo.getStringProp("title");
        return stringProp.isPresent() ? stringProp : accountInfo.getStringProp("username");
    }

    public static boolean isAccountForwardingEnabled(String str) {
        return ((Boolean) AccountExt.findAccount(str).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return Boolean.valueOf(AccountUtil.isAccountForwardingEnabled((AccountExt.AccountInfo) obj));
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).orElse(false)).booleanValue();
    }

    public static Set<String> getAccountForwardingEnabled(String str) {
        return (Set) AccountExt.findAccount(str).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return AccountUtil.getAccountForwardingEnabled((AccountExt.AccountInfo) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).orElseGet(new Supplier() {
            @Override
            public final Object get() {
                return new HashSet();
            }
        });
    }

    public static boolean isAccountForwardingEnabled(AccountExt.AccountInfo accountInfo) {
        return !getAccountForwardingEnabled(accountInfo).isEmpty();
    }

    public static Set<String> getAccountForwardingEnabled(final AccountExt.AccountInfo accountInfo) {
        String str = Account.Forwarding.IMMEDIATE;
        Stream map = Stream.CC.of((Object[]) new Pair[]{new Pair(Account.Forwarding.IMMEDIATE, Account.Forwarding.Number.IMMEDIATE), new Pair(Account.Forwarding.NO_ANSWER, Account.Forwarding.Number.NO_ANSWER), new Pair(Account.Forwarding.BUSY, Account.Forwarding.Number.BUSY)}).filter(new Predicate() {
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
                return AccountUtil.lambda$getAccountForwardingEnabled$2(AccountExt.AccountInfo.this, (Pair) obj);
            }
        }).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return AccountUtil.lambda$getAccountForwardingEnabled$3((Pair) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        });
        if (!GuiContext.instance().forwardingEnabled.get().booleanValue() || TextUtils.isEmpty(GuiContext.instance().forwardingNumber.get())) {
            str = null;
        }
        return (Set) Stream.CC.concat(map, Stream.CC.of(str).filter(new Predicate() {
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
                return LanguageWidget$$ExternalSyntheticBackport0.m((String) obj);
            }
        })).collect(Collectors.toSet());
    }

    static boolean lambda$getAccountForwardingEnabled$2(AccountExt.AccountInfo accountInfo, Pair pair) {
        return accountInfo.getStringProp((String) pair.second).isPresent() && accountInfo.getBoolProp((String) pair.first).orElse(false).booleanValue();
    }

    static String lambda$getAccountForwardingEnabled$3(Pair pair) {
        return (String) pair.first;
    }

    public static boolean isAccountLevelDiversionHeaderEnabled(String str) {
        return ((Boolean) AccountExt.findAccount(str).flatMap(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                Optional boolProp;
                boolProp = ((AccountExt.AccountInfo) obj).getBoolProp(Account.ALLOW_DIVERSION_HEADER);
                return boolProp;
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).orElse(false)).booleanValue();
    }

    public static boolean isAutoAnswerEnabled(String str) {
        return ((Boolean) AccountExt.findAccount(str).flatMap(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                Optional boolProp;
                boolProp = ((AccountExt.AccountInfo) obj).getBoolProp(Account.AUTO_ANSWER_ENABLED);
                return boolProp;
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).orElse(false)).booleanValue();
    }

    public static boolean isAnyAccountKeepAwake() {
        return IncomingCallsMode.isAnyAccountKeepAwake();
    }

    public static boolean isAnyAccountPush() {
        return IncomingCallsMode.isAnyAccountPush();
    }

    public static boolean isIncomingCallsEnabled() {
        return IncomingCallsMode.isIncomingCallsEnabled();
    }

    public static String getEffectiveIncomingCallsMode(String str) {
        return IncomingCallsMode.getEffectiveIncomingCallsMode(str);
    }

    public static boolean isAnyAccountVideoEnabled() {
        return AccountExt.filterAccounts(AccountExt.AccountFilter.Enabled).anyMatch(new Predicate() {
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
                return AccountUtil.lambda$isAnyAccountVideoEnabled$6((AccountExt.AccountInfo) obj);
            }
        });
    }

    static boolean lambda$isAnyAccountVideoEnabled$6(AccountExt.AccountInfo accountInfo) {
        return accountInfo.getStringProp("videoCodecOrder").isPresent() && accountInfo.getStringProp("videoCodecOrder3G").isPresent();
    }

    public static boolean isAddNewAccountAllowed() {
        return Instance.Registration.getAccountCount() < GuiContext.instance().maxAccounts.get().intValue();
    }

    public static boolean isNotifyCallAnsweredElsewhereEnabled(String str) {
        return ((Boolean) AccountExt.findAccountOrDefault(str).flatMap(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                Optional boolProp;
                boolProp = ((AccountExt.AccountInfo) obj).getBoolProp(Account.ENABLE_CALL_ANSWERED_ELSEWHERE_NOTIFICATION);
                return boolProp;
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).orElse(false)).booleanValue();
    }

    public static boolean isChimeConferencingLoggingEnabled(String str) {
        return ((Boolean) AccountExt.findAccountOrDefault(str).flatMap(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                Optional boolProp;
                boolProp = ((AccountExt.AccountInfo) obj).getBoolProp(AccountUtil.CHIME_CONFERENCING_LOGGING_ENABLED);
                return boolProp;
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).orElse(false)).booleanValue();
    }

    public static boolean isConferencingEnabled(String str) {
        return ((Boolean) AccountExt.findAccountOrDefault(str).flatMap(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                Optional boolProp;
                boolProp = ((AccountExt.AccountInfo) obj).getBoolProp(AccountUtil.CONFERENCING_ENABLED);
                return boolProp;
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).orElse(false)).booleanValue();
    }

    public static boolean isLinkupMessagingEnabled(String str) {
        return ((Boolean) AccountExt.findAccountOrDefault(str).flatMap(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                Optional boolProp;
                boolProp = ((AccountExt.AccountInfo) obj).getBoolProp(AccountUtil.LINKUP_MESSAGING_ENABLED);
                return boolProp;
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).orElse(false)).booleanValue();
    }

    public static String getMessagePreviewMode(String str) {
        return (String) AccountExt.findAccount(str).flatMap(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                Optional stringProp;
                stringProp = ((AccountExt.AccountInfo) obj).getStringProp(Account.MESSAGE_PREVIEW);
                return stringProp;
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
                return AccountUtil.lambda$getMessagePreviewMode$12((String) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).orElse("full");
    }

    static String lambda$getMessagePreviewMode$12(String str) {
        char c;
        int hashCode = str.hashCode();
        if (hashCode == -905962955) {
            if (str.equals(Account.MessagePreview.SENDER)) {
                c = 0;
            }
            c = 65535;
        } else if (hashCode != 3154575) {
            if (hashCode == 3387192 && str.equals("none")) {
                c = 1;
            }
            c = 65535;
        } else {
            if (str.equals("full")) {
                c = 2;
            }
            c = 65535;
        }
        return c != 0 ? c != 1 ? "full" : "none" : Account.MessagePreview.SENDER;
    }
}
