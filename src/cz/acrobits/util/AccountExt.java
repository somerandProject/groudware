package cz.acrobits.util;

import android.text.TextUtils;
import com.android.billingclient.api.BillingFlowParams;
import com.google.firebase.analytics.FirebaseAnalytics;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.account.AccountXml;
import cz.acrobits.libsoftphone.data.Account;
import cz.acrobits.util.AccountExt;
import j$.util.Optional;
import j$.util.function.Function;
import j$.util.function.Predicate;
import j$.util.stream.IntStream;
import j$.util.stream.Stream;
import java.util.Arrays;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import org.amazon.chime.webrtc.PeerConnectionFactory;

@Metadata(d1 = {"\u0000J\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0004\bÆ\u0002\u0018\u00002\u00020\u0001:\u0003\"#$B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0016\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u00050\u00042\u0006\u0010\r\u001a\u00020\u000eH\u0007J$\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u00050\u00042\u0006\u0010\r\u001a\u00020\u000e2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u00020\u00050\u0010H\u0007J,\u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\u00050\u00042\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u0012\u001a\u00020\u00132\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u00020\u00130\u0010H\u0007J\u001e\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\u00050\u00042\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u0012\u001a\u00020\u0013H\u0007J\u001e\u0010\u0015\u001a\b\u0012\u0004\u0012\u00020\u00050\u00042\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u0012\u001a\u00020\u0013H\u0007J\u0018\u0010\u0016\u001a\b\u0012\u0004\u0012\u00020\u00050\u00172\b\u0010\u0018\u001a\u0004\u0018\u00010\u0013H\u0007J\u0018\u0010\u0019\u001a\b\u0012\u0004\u0012\u00020\u00050\u00172\b\u0010\u0018\u001a\u0004\u0018\u00010\u0013H\u0007J\u000e\u0010\u001a\u001a\b\u0012\u0004\u0012\u00020\u00050\u0017H\u0007J\u0010\u0010\u001b\u001a\u00020\u00052\u0006\u0010\u001c\u001a\u00020\u001dH\u0002J\u0010\u0010\u001e\u001a\u00020\u001f2\u0006\u0010\u001c\u001a\u00020\u001dH\u0002J\u0010\u0010 \u001a\u00020!2\u0006\u0010\u001c\u001a\u00020\u001dH\u0002R\u001a\u0010\u0003\u001a\b\u0012\u0004\u0012\u00020\u00050\u00048BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\u0006\u0010\u0007R\u001a\u0010\b\u001a\b\u0012\u0004\u0012\u00020\u00050\u00048BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\t\u0010\u0007R\u001a\u0010\n\u001a\b\u0012\u0004\u0012\u00020\u00050\u00048BX\u0082\u0004¢\u0006\u0006\u001a\u0004\b\u000b\u0010\u0007¨\u0006%"}, d2 = {"Lcz/acrobits/util/AccountExt;", "", "()V", "allAccounts", "Ljava/util/stream/Stream;", "Lcz/acrobits/util/AccountExt$AccountInfo;", "getAllAccounts", "()Ljava/util/stream/Stream;", "disabledAccounts", "getDisabledAccounts", "enabledAccounts", "getEnabledAccounts", "filterAccounts", "filter", "Lcz/acrobits/util/AccountExt$AccountFilter;", "predicate", "Ljava/util/function/Predicate;", "filterAccountsByStringProp", "key", "", "filterAccountsWithDisabledBoolProp", "filterAccountsWithEnabledBoolProp", "findAccount", "Ljava/util/Optional;", BillingFlowParams.EXTRA_PARAM_KEY_ACCOUNT_ID, "findAccountOrDefault", "findDefaultAccount", "getAccountByIndex", FirebaseAnalytics.Param.INDEX, "", "getAccountStateByIndex", "Lcz/acrobits/util/AccountExt$AccountState;", "isAccountDefault", "", "AccountFilter", "AccountInfo", "AccountState", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class AccountExt {
    public static final AccountExt INSTANCE = new AccountExt();

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0005\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003j\u0002\b\u0004j\u0002\b\u0005¨\u0006\u0006"}, d2 = {"Lcz/acrobits/util/AccountExt$AccountFilter;", "", "(Ljava/lang/String;I)V", PeerConnectionFactory.TRIAL_ENABLED, "Disabled", "All", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public enum AccountFilter {
        Enabled,
        Disabled,
        All
    }

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[AccountFilter.values().length];
            try {
                iArr[AccountFilter.Enabled.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[AccountFilter.Disabled.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[AccountFilter.All.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    private AccountExt() {
    }

    @JvmStatic
    public static final Stream<AccountInfo> filterAccountsWithDisabledBoolProp(AccountFilter filter, final String key) {
        Intrinsics.checkNotNullParameter(filter, "filter");
        Intrinsics.checkNotNullParameter(key, "key");
        return filterAccounts(filter, new Predicate() {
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
                boolean filterAccountsWithDisabledBoolProp$lambda$1;
                filterAccountsWithDisabledBoolProp$lambda$1 = AccountExt.filterAccountsWithDisabledBoolProp$lambda$1(key, (AccountExt.AccountInfo) obj);
                return filterAccountsWithDisabledBoolProp$lambda$1;
            }
        });
    }

    public static final boolean filterAccountsWithDisabledBoolProp$lambda$1(String key, AccountInfo it) {
        Intrinsics.checkNotNullParameter(key, "$key");
        Intrinsics.checkNotNullParameter(it, "it");
        Optional<Boolean> boolProp = it.getBoolProp(key);
        final AccountExt$filterAccountsWithDisabledBoolProp$1$1 accountExt$filterAccountsWithDisabledBoolProp$1$1 = new Function1<Boolean, Boolean>() {
            @Override
            public final Boolean invoke(Boolean bool) {
                return Boolean.valueOf(!bool.booleanValue());
            }
        };
        Object orElse = boolProp.map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                Boolean filterAccountsWithDisabledBoolProp$lambda$1$lambda$0;
                filterAccountsWithDisabledBoolProp$lambda$1$lambda$0 = AccountExt.filterAccountsWithDisabledBoolProp$lambda$1$lambda$0(Function1.this, obj);
                return filterAccountsWithDisabledBoolProp$lambda$1$lambda$0;
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).orElse(false);
        Intrinsics.checkNotNullExpressionValue(orElse, "it.getBoolProp(key).map { k -> !k }.orElse(false)");
        return ((Boolean) orElse).booleanValue();
    }

    public static final Boolean filterAccountsWithDisabledBoolProp$lambda$1$lambda$0(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        return (Boolean) tmp0.invoke(obj);
    }

    @JvmStatic
    public static final Stream<AccountInfo> filterAccountsWithEnabledBoolProp(AccountFilter filter, final String key) {
        Intrinsics.checkNotNullParameter(filter, "filter");
        Intrinsics.checkNotNullParameter(key, "key");
        return filterAccounts(filter, new Predicate() {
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
                boolean filterAccountsWithEnabledBoolProp$lambda$2;
                filterAccountsWithEnabledBoolProp$lambda$2 = AccountExt.filterAccountsWithEnabledBoolProp$lambda$2(key, (AccountExt.AccountInfo) obj);
                return filterAccountsWithEnabledBoolProp$lambda$2;
            }
        });
    }

    public static final boolean filterAccountsWithEnabledBoolProp$lambda$2(String key, AccountInfo it) {
        Intrinsics.checkNotNullParameter(key, "$key");
        Intrinsics.checkNotNullParameter(it, "it");
        Boolean orElse = it.getBoolProp(key).orElse(false);
        Intrinsics.checkNotNullExpressionValue(orElse, "it.getBoolProp(key).orElse(false)");
        return orElse.booleanValue();
    }

    @JvmStatic
    public static final Stream<AccountInfo> filterAccountsByStringProp(AccountFilter filter, final String key, final Predicate<String> predicate) {
        Intrinsics.checkNotNullParameter(filter, "filter");
        Intrinsics.checkNotNullParameter(key, "key");
        Intrinsics.checkNotNullParameter(predicate, "predicate");
        return filterAccounts(filter, new Predicate() {
            @Override
            public Predicate and(Predicate predicate2) {
                return Predicate.CC.$default$and(this, predicate2);
            }

            @Override
            public Predicate negate() {
                return Predicate.CC.$default$negate(this);
            }

            @Override
            public Predicate or(Predicate predicate2) {
                return Predicate.CC.$default$or(this, predicate2);
            }

            @Override
            public final boolean test(Object obj) {
                boolean filterAccountsByStringProp$lambda$4;
                filterAccountsByStringProp$lambda$4 = AccountExt.filterAccountsByStringProp$lambda$4(key, predicate, (AccountExt.AccountInfo) obj);
                return filterAccountsByStringProp$lambda$4;
            }
        });
    }

    public static final boolean filterAccountsByStringProp$lambda$4(String key, final Predicate predicate, AccountInfo l) {
        Intrinsics.checkNotNullParameter(key, "$key");
        Intrinsics.checkNotNullParameter(predicate, "$predicate");
        Intrinsics.checkNotNullParameter(l, "l");
        Optional<String> stringProp = l.getStringProp(key);
        final Function1<String, Boolean> function1 = new Function1<String, Boolean>() {
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override
            public final Boolean invoke(String str) {
                return Boolean.valueOf(predicate.test(str));
            }
        };
        Object orElse = stringProp.map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                Boolean filterAccountsByStringProp$lambda$4$lambda$3;
                filterAccountsByStringProp$lambda$4$lambda$3 = AccountExt.filterAccountsByStringProp$lambda$4$lambda$3(Function1.this, obj);
                return filterAccountsByStringProp$lambda$4$lambda$3;
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).orElse(false);
        Intrinsics.checkNotNullExpressionValue(orElse, "predicate: Predicate<Str….test(it) }.orElse(false)");
        return ((Boolean) orElse).booleanValue();
    }

    public static final Boolean filterAccountsByStringProp$lambda$4$lambda$3(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        return (Boolean) tmp0.invoke(obj);
    }

    @JvmStatic
    public static final Stream<AccountInfo> filterAccounts(AccountFilter filter, Predicate<AccountInfo> predicate) {
        Intrinsics.checkNotNullParameter(filter, "filter");
        Intrinsics.checkNotNullParameter(predicate, "predicate");
        Stream<AccountInfo> filter2 = filterAccounts(filter).filter(predicate);
        Intrinsics.checkNotNullExpressionValue(filter2, "filterAccounts(filter).filter(predicate)");
        return filter2;
    }

    @JvmStatic
    public static final Stream<AccountInfo> filterAccounts(AccountFilter filter) {
        Intrinsics.checkNotNullParameter(filter, "filter");
        int i = WhenMappings.$EnumSwitchMapping$0[filter.ordinal()];
        if (i == 1) {
            return INSTANCE.getEnabledAccounts();
        }
        if (i == 2) {
            return INSTANCE.getDisabledAccounts();
        }
        if (i == 3) {
            return INSTANCE.getAllAccounts();
        }
        throw new NoWhenBranchMatchedException();
    }

    @JvmStatic
    public static final Optional<AccountInfo> findAccount(String str) {
        if (TextUtils.isEmpty(str)) {
            Optional<AccountInfo> empty = Optional.empty();
            Intrinsics.checkNotNullExpressionValue(empty, "empty()");
            return empty;
        }
        int accountIndex = Instance.Registration.getAccountIndex(str);
        if (accountIndex < 0) {
            Optional<AccountInfo> empty2 = Optional.empty();
            Intrinsics.checkNotNullExpressionValue(empty2, "empty()");
            return empty2;
        }
        Optional<AccountInfo> of = Optional.of(INSTANCE.getAccountByIndex(accountIndex));
        Intrinsics.checkNotNullExpressionValue(of, "of(getAccountByIndex(accountIndex))");
        return of;
    }

    @JvmStatic
    public static final Optional<AccountInfo> findDefaultAccount() {
        Optional<AccountInfo> of;
        String str;
        int defaultAccountIndex = Instance.Registration.getDefaultAccountIndex();
        if (defaultAccountIndex == -1) {
            of = Optional.empty();
            str = "empty()";
        } else {
            of = Optional.of(INSTANCE.getAccountByIndex(defaultAccountIndex));
            str = "of(getAccountByIndex(defaultAccountIndex))";
        }
        Intrinsics.checkNotNullExpressionValue(of, str);
        return of;
    }

    @JvmStatic
    public static final Optional<AccountInfo> findAccountOrDefault(String str) {
        return TextUtils.isEmpty(str) ? findDefaultAccount() : findAccount(str);
    }

    private final Stream<AccountInfo> getAllAccounts() {
        Stream<AccountInfo> mapToObj = IntStream.CC.range(0, Instance.Registration.getAccountCount()).mapToObj(new AccountExt$$ExternalSyntheticLambda2(INSTANCE));
        Intrinsics.checkNotNullExpressionValue(mapToObj, "range(0, Instance.Regist…ntExt::getAccountByIndex)");
        return mapToObj;
    }

    private final Stream<AccountInfo> getEnabledAccounts() {
        int[] enabledAccountIndexes = Instance.Registration.getEnabledAccountIndexes();
        Stream<AccountInfo> mapToObj = IntStream.CC.of(Arrays.copyOf(enabledAccountIndexes, enabledAccountIndexes.length)).mapToObj(new AccountExt$$ExternalSyntheticLambda2(INSTANCE));
        Intrinsics.checkNotNullExpressionValue(mapToObj, "of(*Instance.Registratio…ntExt::getAccountByIndex)");
        return mapToObj;
    }

    private final Stream<AccountInfo> getDisabledAccounts() {
        int[] disabledAccountIndexes = Instance.Registration.getDisabledAccountIndexes();
        Stream<AccountInfo> mapToObj = IntStream.CC.of(Arrays.copyOf(disabledAccountIndexes, disabledAccountIndexes.length)).mapToObj(new AccountExt$$ExternalSyntheticLambda2(INSTANCE));
        Intrinsics.checkNotNullExpressionValue(mapToObj, "of(*Instance.Registratio…ntExt::getAccountByIndex)");
        return mapToObj;
    }

    private final AccountState getAccountStateByIndex(int index) {
        return Instance.Registration.isAccountEnabled(index) ? AccountState.Enabled : AccountState.Disabled;
    }

    private final boolean isAccountDefault(int index) {
        return index == Instance.Registration.getDefaultAccountIndex();
    }

    public final AccountInfo getAccountByIndex(int index) {
        AccountXml account = Instance.Registration.getAccount(index);
        Intrinsics.checkNotNullExpressionValue(account, "getAccount(index)");
        String accountId = Instance.Registration.getAccountId(index);
        Intrinsics.checkNotNullExpressionValue(accountId, "getAccountId(index)");
        return new AccountInfo(account, accountId, getAccountStateByIndex(index), isAccountDefault(index));
    }

    @Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0005\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u0011\u0010\u0003\u001a\u00020\u00048F¢\u0006\u0006\u001a\u0004\b\u0003\u0010\u0005R\u0011\u0010\u0006\u001a\u00020\u00048F¢\u0006\u0006\u001a\u0004\b\u0006\u0010\u0005j\u0002\b\u0007j\u0002\b\b¨\u0006\t"}, d2 = {"Lcz/acrobits/util/AccountExt$AccountState;", "", "(Ljava/lang/String;I)V", "isDisabled", "", "()Z", "isEnabled", PeerConnectionFactory.TRIAL_ENABLED, "Disabled", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public enum AccountState {
        Enabled,
        Disabled;

        public final boolean isEnabled() {
            return this == Enabled;
        }

        public final boolean isDisabled() {
            return this == Disabled;
        }
    }

    @Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\t\n\u0002\u0010\u0002\n\u0002\b\u0007\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B%\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t¢\u0006\u0002\u0010\nJ\b\u0010\u0012\u001a\u00020\u0013H\u0016J\t\u0010\u0014\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0015\u001a\u00020\u0005HÆ\u0003J\t\u0010\u0016\u001a\u00020\u0007HÆ\u0003J\t\u0010\u0017\u001a\u00020\tHÆ\u0003J1\u0010\u0018\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00072\b\b\u0002\u0010\b\u001a\u00020\tHÆ\u0001J\u0013\u0010\u0019\u001a\u00020\t2\b\u0010\u001a\u001a\u0004\u0018\u00010\u001bHÖ\u0003J\u0014\u0010\u001c\u001a\b\u0012\u0004\u0012\u00020\t0\u001d2\u0006\u0010\u001e\u001a\u00020\u0005J\u0014\u0010\u001f\u001a\b\u0012\u0004\u0012\u00020\u00050\u001d2\u0006\u0010\u001e\u001a\u00020\u0005J\t\u0010 \u001a\u00020!HÖ\u0001J\t\u0010\"\u001a\u00020\u0005HÖ\u0001R\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R\u0011\u0010\b\u001a\u00020\t¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\u0011¨\u0006#"}, d2 = {"Lcz/acrobits/util/AccountExt$AccountInfo;", "Ljava/lang/AutoCloseable;", "accountXml", "Lcz/acrobits/libsoftphone/account/AccountXml;", "id", "", "accountState", "Lcz/acrobits/util/AccountExt$AccountState;", "isDefault", "", "(Lcz/acrobits/libsoftphone/account/AccountXml;Ljava/lang/String;Lcz/acrobits/util/AccountExt$AccountState;Z)V", "getAccountState", "()Lcz/acrobits/util/AccountExt$AccountState;", "getAccountXml", "()Lcz/acrobits/libsoftphone/account/AccountXml;", "getId", "()Ljava/lang/String;", "()Z", "close", "", "component1", "component2", "component3", "component4", "copy", "equals", "other", "", "getBoolProp", "Ljava/util/Optional;", "key", "getStringProp", "hashCode", "", "toString", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class AccountInfo implements AutoCloseable {
        private final AccountState accountState;
        private final AccountXml accountXml;
        private final String id;
        private final boolean isDefault;

        public static AccountInfo copy$default(AccountInfo accountInfo, AccountXml accountXml, String str, AccountState accountState, boolean z, int i, Object obj) {
            if ((i & 1) != 0) {
                accountXml = accountInfo.accountXml;
            }
            if ((i & 2) != 0) {
                str = accountInfo.id;
            }
            if ((i & 4) != 0) {
                accountState = accountInfo.accountState;
            }
            if ((i & 8) != 0) {
                z = accountInfo.isDefault;
            }
            return accountInfo.copy(accountXml, str, accountState, z);
        }

        public final AccountXml getAccountXml() {
            return this.accountXml;
        }

        public final String getId() {
            return this.id;
        }

        public final AccountState getAccountState() {
            return this.accountState;
        }

        public final boolean getIsDefault() {
            return this.isDefault;
        }

        public final AccountInfo copy(AccountXml accountXml, String id, AccountState accountState, boolean isDefault) {
            Intrinsics.checkNotNullParameter(accountXml, "accountXml");
            Intrinsics.checkNotNullParameter(id, "id");
            Intrinsics.checkNotNullParameter(accountState, "accountState");
            return new AccountInfo(accountXml, id, accountState, isDefault);
        }

        public boolean equals(Object other) {
            if (this == other) {
                return true;
            }
            if (!(other instanceof AccountInfo)) {
                return false;
            }
            AccountInfo accountInfo = (AccountInfo) other;
            return Intrinsics.areEqual(this.accountXml, accountInfo.accountXml) && Intrinsics.areEqual(this.id, accountInfo.id) && this.accountState == accountInfo.accountState && this.isDefault == accountInfo.isDefault;
        }

        /* JADX WARN: Multi-variable type inference failed */
        public int hashCode() {
            int hashCode = ((((this.accountXml.hashCode() * 31) + this.id.hashCode()) * 31) + this.accountState.hashCode()) * 31;
            boolean z = this.isDefault;
            int i = z;
            if (z != 0) {
                i = 1;
            }
            return hashCode + i;
        }

        public String toString() {
            return "AccountInfo(accountXml=" + this.accountXml + ", id=" + this.id + ", accountState=" + this.accountState + ", isDefault=" + this.isDefault + ")";
        }

        public AccountInfo(AccountXml accountXml, String id, AccountState accountState, boolean z) {
            Intrinsics.checkNotNullParameter(accountXml, "accountXml");
            Intrinsics.checkNotNullParameter(id, "id");
            Intrinsics.checkNotNullParameter(accountState, "accountState");
            this.accountXml = accountXml;
            this.id = id;
            this.accountState = accountState;
            this.isDefault = z;
        }

        public final AccountXml getAccountXml() {
            return this.accountXml;
        }

        public final String getId() {
            return this.id;
        }

        public final AccountState getAccountState() {
            return this.accountState;
        }

        public final boolean isDefault() {
            return this.isDefault;
        }

        @Override
        public void close() {
            this.accountXml.close();
        }

        public final Optional<String> getStringProp(String key) {
            Optional<String> of;
            String str;
            Intrinsics.checkNotNullParameter(key, "key");
            String string = this.accountXml.getString(key);
            Intrinsics.checkNotNullExpressionValue(string, "accountXml.getString(key)");
            if (TextUtils.isEmpty(string)) {
                of = Optional.empty();
                str = "empty()";
            } else {
                of = Optional.of(string);
                str = "of(string)";
            }
            Intrinsics.checkNotNullExpressionValue(of, str);
            return of;
        }

        public final Optional<Boolean> getBoolProp(String key) {
            Optional<Boolean> of;
            String str;
            Intrinsics.checkNotNullParameter(key, "key");
            String string = this.accountXml.getString(key);
            Intrinsics.checkNotNullExpressionValue(string, "accountXml.getString(key)");
            if (TextUtils.isEmpty(string)) {
                of = Optional.empty();
                str = "empty()";
            } else {
                of = Optional.of(Boolean.valueOf(Intrinsics.areEqual(Account.TRUE, string)));
                str = "of(Account.TRUE == string)";
            }
            Intrinsics.checkNotNullExpressionValue(of, str);
            return of;
        }
    }
}
