package cz.acrobits.softphone.chime.fragment;

import cz.acrobits.softphone.chime.data.StatusInfo;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class ChimeFragment$onMeetingUpdateRequest$1 extends FunctionReferenceImpl implements Function1<StatusInfo, Unit> {
    ChimeFragment$onMeetingUpdateRequest$1(Object obj) {
        super(1, obj, ChimeFragment.class, "onUpdateMeetingError", "onUpdateMeetingError(Lcz/acrobits/softphone/chime/data/StatusInfo;)V", 0);
    }

    @Override
    public Unit invoke(StatusInfo statusInfo) {
        invoke2(statusInfo);
        return Unit.INSTANCE;
    }

    public final void invoke2(StatusInfo p0) {
        Intrinsics.checkNotNullParameter(p0, "p0");
        ((ChimeFragment) this.receiver).onUpdateMeetingError(p0);
    }
}
