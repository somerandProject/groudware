package cz.acrobits.softphone.browser.jitsi;

import android.text.TextUtils;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.softphone.app.HomeFragment;
import cz.acrobits.softphone.browser.WebTabFragment;
import cz.acrobits.softphone.chime.fragment.ChimeFragment;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.util.AccountExt;
import cz.acrobits.util.AccountUtil;
import cz.acrobits.util.Util;
import j$.util.function.Predicate;

public class ConferencingUtil {
    private static final String CONFERENCING_TYPE_CHIME = "chime";
    private static final String CONFERENCING_TYPE_JITSI = "jitsi";

    public static boolean isEnabled() {
        boolean isEmpty = TextUtils.isEmpty(SoftphoneGuiContext.instance().conferencingUIHost.get());
        if (!SoftphoneGuiContext.instance().conferencingEnabled.get().booleanValue() || TextUtils.isEmpty(Instance.Registration.getDefaultAccountId())) {
            return false;
        }
        if (isEmpty && TextUtils.isEmpty(SoftphoneGuiContext.instance().conferencingManagementHost.get())) {
            return false;
        }
        if (isEmpty || Util.isWebViewAvailable()) {
            return AccountExt.filterAccounts(AccountExt.AccountFilter.All, new Predicate() {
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
                    boolean isPresent;
                    isPresent = ((AccountExt.AccountInfo) obj).getBoolProp(AccountUtil.CONFERENCING_ENABLED).isPresent();
                    return isPresent;
                }
            }).allMatch(new Predicate() {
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
                    boolean isConferencingEnabled;
                    isConferencingEnabled = AccountUtil.isConferencingEnabled(((AccountExt.AccountInfo) obj).getId());
                    return isConferencingEnabled;
                }
            });
        }
        return false;
    }

    public static HomeFragment getFragment() {
        if (SoftphoneGuiContext.instance().conferencingType.get().equalsIgnoreCase(CONFERENCING_TYPE_JITSI)) {
            return WebTabFragment.create(WebTabFragment.WebTabUseCase.TogetherConference);
        }
        return new ChimeFragment();
    }

    public static boolean isChimeConferencingEnabled() {
        return isEnabled() && SoftphoneGuiContext.instance().conferencingType.get().equalsIgnoreCase(CONFERENCING_TYPE_CHIME);
    }
}
