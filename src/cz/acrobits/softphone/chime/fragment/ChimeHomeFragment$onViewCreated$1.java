package cz.acrobits.softphone.chime.fragment;

import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent;
import cz.acrobits.softphone.chime.mvxview.ChimeHomeFragmentViewMvx;
import java.util.List;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class ChimeHomeFragment$onViewCreated$1 extends FunctionReferenceImpl implements Function1<List<ChimeCalendarEvent>, Unit> {
    ChimeHomeFragment$onViewCreated$1(Object obj) {
        super(1, obj, ChimeHomeFragmentViewMvx.class, "showUpcomingMeetings", "showUpcomingMeetings(Ljava/util/List;)V", 0);
    }

    @Override
    public Unit invoke(List<ChimeCalendarEvent> list) {
        invoke2(list);
        return Unit.INSTANCE;
    }

    public final void invoke2(List<ChimeCalendarEvent> p0) {
        Intrinsics.checkNotNullParameter(p0, "p0");
        ((ChimeHomeFragmentViewMvx) this.receiver).showUpcomingMeetings(p0);
    }
}
