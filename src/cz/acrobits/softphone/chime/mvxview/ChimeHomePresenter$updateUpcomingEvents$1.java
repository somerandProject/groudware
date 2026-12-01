package cz.acrobits.softphone.chime.mvxview;

import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent;
import cz.acrobits.util.InternalLiveData;
import java.util.List;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Lambda;

@Metadata(d1 = {"\u0000\u0012\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003H\n¢\u0006\u0002\b\u0005"}, d2 = {"<anonymous>", "", "events", "", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
final class ChimeHomePresenter$updateUpcomingEvents$1 extends Lambda implements Function1<List<ChimeCalendarEvent>, Unit> {
    final ChimeHomePresenter this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    ChimeHomePresenter$updateUpcomingEvents$1(ChimeHomePresenter chimeHomePresenter) {
        super(1);
        this.this$0 = chimeHomePresenter;
    }

    @Override
    public Unit invoke(List<ChimeCalendarEvent> list) {
        invoke2(list);
        return Unit.INSTANCE;
    }

    public final void invoke2(final List<ChimeCalendarEvent> events) {
        InternalLiveData internalLiveData;
        Intrinsics.checkNotNullParameter(events, "events");
        internalLiveData = this.this$0.upcomingEvents;
        final ChimeHomePresenter chimeHomePresenter = this.this$0;
        internalLiveData.updateValue(new InternalLiveData.OnUpdateCallback() {
            @Override
            public final void onUpdate(Object obj) {
                ChimeHomePresenter$updateUpcomingEvents$1.invoke$lambda$0(ChimeHomePresenter.this, events, (List) obj);
            }
        });
    }

    public static final void invoke$lambda$0(ChimeHomePresenter this$0, List events, List list) {
        List filterEvents;
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(events, "$events");
        list.clear();
        filterEvents = this$0.filterEvents(events);
        list.addAll(filterEvents);
    }
}
