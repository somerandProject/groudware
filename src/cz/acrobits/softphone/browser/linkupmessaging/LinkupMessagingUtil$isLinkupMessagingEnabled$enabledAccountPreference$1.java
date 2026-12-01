package cz.acrobits.softphone.browser.linkupmessaging;

import cz.acrobits.util.AccountExt;
import cz.acrobits.util.AccountUtil;
import j$.util.function.Predicate;
import j$.util.stream.Stream;
import kotlin.Metadata;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Lambda;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\u0010\u0000\u001a\u00020\u0001H\n¢\u0006\u0004\b\u0002\u0010\u0003"}, d2 = {"<anonymous>", "", "invoke", "()Ljava/lang/Boolean;"}, k = 3, mv = {1, 7, 1}, xi = 48)
final class LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1 extends Lambda implements Function0<Boolean> {
    public static final LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1 INSTANCE = new LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1();

    LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1() {
        super(0);
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public final Boolean invoke() {
        Stream<AccountExt.AccountInfo> filterAccounts = AccountExt.filterAccounts(AccountExt.AccountFilter.All, new Predicate() {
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
                boolean invoke$lambda$0;
                invoke$lambda$0 = LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1.invoke$lambda$0((AccountExt.AccountInfo) obj);
                return invoke$lambda$0;
            }
        });
        final AnonymousClass2 anonymousClass2 = new Function1<AccountExt.AccountInfo, Boolean>() {
            @Override
            public final Boolean invoke(AccountExt.AccountInfo accountInfo) {
                return Boolean.valueOf(AccountUtil.isLinkupMessagingEnabled(accountInfo.getId()));
            }
        };
        return Boolean.valueOf(filterAccounts.allMatch(new Predicate() {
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
                boolean invoke$lambda$1;
                invoke$lambda$1 = LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1.invoke$lambda$1(Function1.this, obj);
                return invoke$lambda$1;
            }
        }));
    }

    public static final boolean invoke$lambda$0(AccountExt.AccountInfo it) {
        Intrinsics.checkNotNullParameter(it, "it");
        return it.getBoolProp(AccountUtil.LINKUP_MESSAGING_ENABLED).isPresent();
    }

    public static final boolean invoke$lambda$1(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        return ((Boolean) tmp0.invoke(obj)).booleanValue();
    }
}
