package cz.acrobits.softphone.chime.calendar.providers;

import cz.acrobits.ali.JNI;
import cz.acrobits.softphone.chime.calendar.data.CalendarEventsUpdate;
import cz.acrobits.softphone.chime.calendar.data.CalendarType;
import cz.acrobits.softphone.chime.calendar.data.ProviderState;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\tH&J\u0018\u0010\u0006\u001a\u00020\u00072\u0006\u0010\n\u001a\u00020\u000b2\u0006\u0010\b\u001a\u00020\tH\u0017J\u0010\u0010\f\u001a\u00020\u00072\u0006\u0010\r\u001a\u00020\u000eH&J\u0018\u0010\f\u001a\u00020\u00072\u0006\u0010\n\u001a\u00020\u000b2\u0006\u0010\r\u001a\u00020\u000eH\u0017R\u0012\u0010\u0002\u001a\u00020\u0003X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0004\u0010\u0005¨\u0006\u000f"}, d2 = {"Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;", "", "calendarType", "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;", "getCalendarType", "()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;", "onEventsUpdated", "", "update", "Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;", "provider", "", "onStateChanged", "state", "Lcz/acrobits/softphone/chime/calendar/data/ProviderState;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface ExternalCalendarObserver {
    CalendarType getCalendarType();

    void onEventsUpdated(CalendarEventsUpdate update);

    @JNI
    void onEventsUpdated(String provider, CalendarEventsUpdate update);

    void onStateChanged(ProviderState state);

    @JNI
    void onStateChanged(String provider, ProviderState state);

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class DefaultImpls {
        @JNI
        public static void onEventsUpdated(ExternalCalendarObserver externalCalendarObserver, String provider, CalendarEventsUpdate update) {
            Intrinsics.checkNotNullParameter(provider, "provider");
            Intrinsics.checkNotNullParameter(update, "update");
            if (externalCalendarObserver.getCalendarType() == CalendarType.INSTANCE.from(provider)) {
                externalCalendarObserver.onEventsUpdated(update);
            }
        }

        @JNI
        public static void onStateChanged(ExternalCalendarObserver externalCalendarObserver, String provider, ProviderState state) {
            Intrinsics.checkNotNullParameter(provider, "provider");
            Intrinsics.checkNotNullParameter(state, "state");
            if (externalCalendarObserver.getCalendarType() == CalendarType.INSTANCE.from(provider)) {
                externalCalendarObserver.onStateChanged(state);
            }
        }
    }
}
