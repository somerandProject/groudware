package cz.acrobits.softphone.chime.calendar;

import cz.acrobits.softphone.chime.calendar.data.CalendarType;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent;
import java.util.Date;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0018\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000bH&J\u0010\u0010\f\u001a\u00020\u00072\u0006\u0010\r\u001a\u00020\u000eH&J&\u0010\u000f\u001a\u00020\u00072\u0006\u0010\r\u001a\u00020\u000e2\u0014\u0010\u0010\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010\u000e\u0012\u0004\u0012\u00020\u00070\u0011H&¨\u0006\u0012"}, d2 = {"Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;", "", "isUIAvailable", "", "calendarType", "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;", "openCalendar", "", "account", "", "date", "Ljava/util/Date;", "openEvent", "event", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;", "scheduleEvent", "callback", "Lkotlin/Function1;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface ChimeCalendarUI {
    boolean isUIAvailable(CalendarType calendarType);

    void openCalendar(String account, Date date);

    void openEvent(ChimeCalendarEvent event);

    void scheduleEvent(ChimeCalendarEvent event, Function1<? super ChimeCalendarEvent, Unit> callback);
}
