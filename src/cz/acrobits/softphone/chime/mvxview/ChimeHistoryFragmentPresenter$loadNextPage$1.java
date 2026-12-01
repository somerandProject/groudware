package cz.acrobits.softphone.chime.mvxview;

import cz.acrobits.softphone.chime.data.ChimeMeetingAttempt;
import cz.acrobits.softphone.chime.data.PageInfo;
import cz.acrobits.softphone.chime.data.StatusInfo;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class ChimeHistoryFragmentPresenter$loadNextPage$1 extends FunctionReferenceImpl implements Function3<ChimeMeetingAttempt[], PageInfo, StatusInfo, Unit> {
    ChimeHistoryFragmentPresenter$loadNextPage$1(Object obj) {
        super(3, obj, ChimeHistoryFragmentPresenter.class, "onGetHistoryResponse", "onGetHistoryResponse([Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V", 0);
    }

    @Override
    public Unit invoke(ChimeMeetingAttempt[] chimeMeetingAttemptArr, PageInfo pageInfo, StatusInfo statusInfo) {
        invoke2(chimeMeetingAttemptArr, pageInfo, statusInfo);
        return Unit.INSTANCE;
    }

    public final void invoke2(ChimeMeetingAttempt[] p0, PageInfo p1, StatusInfo p2) {
        Intrinsics.checkNotNullParameter(p0, "p0");
        Intrinsics.checkNotNullParameter(p1, "p1");
        Intrinsics.checkNotNullParameter(p2, "p2");
        ((ChimeHistoryFragmentPresenter) this.receiver).onGetHistoryResponse(p0, p1, p2);
    }
}
