package cz.acrobits.forms.activity;

import cz.acrobits.forms.activity.mvxview.ShareSipLogViewMvx;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class ShareSipLogActivity$onCreate$1 extends FunctionReferenceImpl implements Function1<ShareSipLogViewMvx.LogShareState, Unit> {
    ShareSipLogActivity$onCreate$1(Object obj) {
        super(1, obj, ShareSipLogActivity.class, "onLogShareState", "onLogShareState(Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;)V", 0);
    }

    @Override
    public Unit invoke(ShareSipLogViewMvx.LogShareState logShareState) {
        invoke2(logShareState);
        return Unit.INSTANCE;
    }

    public final void invoke2(ShareSipLogViewMvx.LogShareState p0) {
        Intrinsics.checkNotNullParameter(p0, "p0");
        ((ShareSipLogActivity) this.receiver).onLogShareState(p0);
    }
}
