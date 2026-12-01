package cz.acrobits.softphone.chime.fragment;

import cz.acrobits.softphone.chime.calendar.providers.CalendarsStateInfo;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class ChimeSettingsFragment$onViewCreated$2 extends FunctionReferenceImpl implements Function1<CalendarsStateInfo, Unit> {
    ChimeSettingsFragment$onViewCreated$2(Object obj) {
        super(1, obj, ChimeSettingsFragment.class, "updateCalendarData", "updateCalendarData(Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;)V", 0);
    }

    @Override
    public Unit invoke(CalendarsStateInfo calendarsStateInfo) {
        invoke2(calendarsStateInfo);
        return Unit.INSTANCE;
    }

    public final void invoke2(CalendarsStateInfo p0) {
        Intrinsics.checkNotNullParameter(p0, "p0");
        ((ChimeSettingsFragment) this.receiver).updateCalendarData(p0);
    }
}
