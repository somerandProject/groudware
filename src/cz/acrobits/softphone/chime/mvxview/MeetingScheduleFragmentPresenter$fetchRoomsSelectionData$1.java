package cz.acrobits.softphone.chime.mvxview;

import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import cz.acrobits.softphone.chime.data.PageInfo;
import cz.acrobits.softphone.chime.data.StatusInfo;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function4;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class MeetingScheduleFragmentPresenter$fetchRoomsSelectionData$1 extends FunctionReferenceImpl implements Function4<ChimeMeetingRoom[], ChimeMeetingRoom, PageInfo, StatusInfo, Unit> {
    MeetingScheduleFragmentPresenter$fetchRoomsSelectionData$1(Object obj) {
        super(4, obj, MeetingScheduleFragmentPresenter.class, "onFetchRoomsResponse", "onFetchRoomsResponse([Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V", 0);
    }

    @Override
    public Unit invoke(ChimeMeetingRoom[] chimeMeetingRoomArr, ChimeMeetingRoom chimeMeetingRoom, PageInfo pageInfo, StatusInfo statusInfo) {
        invoke2(chimeMeetingRoomArr, chimeMeetingRoom, pageInfo, statusInfo);
        return Unit.INSTANCE;
    }

    public final void invoke2(ChimeMeetingRoom[] p0, ChimeMeetingRoom chimeMeetingRoom, PageInfo p2, StatusInfo p3) {
        Intrinsics.checkNotNullParameter(p0, "p0");
        Intrinsics.checkNotNullParameter(p2, "p2");
        Intrinsics.checkNotNullParameter(p3, "p3");
        ((MeetingScheduleFragmentPresenter) this.receiver).onFetchRoomsResponse(p0, chimeMeetingRoom, p2, p3);
    }
}
