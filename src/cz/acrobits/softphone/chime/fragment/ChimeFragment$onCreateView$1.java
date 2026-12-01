package cz.acrobits.softphone.chime.fragment;

import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class ChimeFragment$onCreateView$1 extends FunctionReferenceImpl implements Function1<ChimeMeetingRoom, Unit> {
    ChimeFragment$onCreateView$1(Object obj) {
        super(1, obj, ChimeFragment.class, "updateMeetingRoom", "updateMeetingRoom(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V", 0);
    }

    @Override
    public Unit invoke(ChimeMeetingRoom chimeMeetingRoom) {
        invoke2(chimeMeetingRoom);
        return Unit.INSTANCE;
    }

    public final void invoke2(ChimeMeetingRoom chimeMeetingRoom) {
        ((ChimeFragment) this.receiver).updateMeetingRoom(chimeMeetingRoom);
    }
}
