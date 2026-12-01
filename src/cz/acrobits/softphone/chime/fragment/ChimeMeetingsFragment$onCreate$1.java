package cz.acrobits.softphone.chime.fragment;

import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import java.util.List;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class ChimeMeetingsFragment$onCreate$1 extends FunctionReferenceImpl implements Function1<List<ChimeMeetingRoom>, Unit> {
    ChimeMeetingsFragment$onCreate$1(Object obj) {
        super(1, obj, ChimeMeetingsFragment.class, "onGetMeetingsResponse", "onGetMeetingsResponse(Ljava/util/List;)V", 0);
    }

    @Override
    public Unit invoke(List<ChimeMeetingRoom> list) {
        invoke2(list);
        return Unit.INSTANCE;
    }

    public final void invoke2(List<ChimeMeetingRoom> p0) {
        Intrinsics.checkNotNullParameter(p0, "p0");
        ((ChimeMeetingsFragment) this.receiver).onGetMeetingsResponse(p0);
    }
}
