package cz.acrobits.softphone.chime.calendar.providers;

import android.content.ContentUris;
import android.content.Intent;
import android.net.Uri;
import android.provider.CalendarContract;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.softphone.chime.calendar.data.CalendarType;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent;
import cz.acrobits.util.InternalLiveData;
import java.util.Calendar;
import java.util.Date;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\u0018\u0000 \u000f2\u00020\u0001:\u0001\u000fB\u0015\u0012\u000e\u0010\u0002\u001a\n\u0012\u0004\u0012\u00020\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0005J\u0012\u0010\u0006\u001a\u0004\u0018\u00010\u00072\u0006\u0010\b\u001a\u00020\tH\u0016J\u0012\u0010\n\u001a\u0004\u0018\u00010\u00072\u0006\u0010\u000b\u001a\u00020\fH\u0016J\b\u0010\r\u001a\u00020\u000eH\u0016¨\u0006\u0010"}, d2 = {"Lcz/acrobits/softphone/chime/calendar/providers/Office365CalendarProvider;", "Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;", "calendarsStateInfo", "Lcz/acrobits/util/InternalLiveData;", "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;", "(Lcz/acrobits/util/InternalLiveData;)V", "getCalendarIntent", "Landroid/content/Intent;", "date", "Ljava/util/Date;", "getEventIntent", "event", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;", "hasUI", "", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class Office365CalendarProvider extends ExternalCalendarProvider {
    private static final String UI_SUPPORT_PACKAGE = "com.microsoft.office.outlook";

    public Office365CalendarProvider(InternalLiveData<CalendarsStateInfo> internalLiveData) {
        super(CalendarType.OFFICE_365, internalLiveData);
    }

    @Override
    public Intent getEventIntent(ChimeCalendarEvent event) {
        Intrinsics.checkNotNullParameter(event, "event");
        if (hasUI()) {
            if (event.getId().length() == 0) {
                Intent intent = new Intent();
                intent.setPackage(UI_SUPPORT_PACKAGE);
                intent.setData(CalendarContract.Events.CONTENT_URI);
                intent.setAction("android.intent.action.INSERT");
                return intent;
            }
        }
        Date time = Calendar.getInstance().getTime();
        Intrinsics.checkNotNullExpressionValue(time, "getInstance().time");
        return getCalendarIntent(time);
    }

    @Override
    public Intent getCalendarIntent(Date date) {
        Intrinsics.checkNotNullParameter(date, "date");
        if (!hasUI()) {
            return null;
        }
        Uri.Builder appendPath = CalendarContract.CONTENT_URI.buildUpon().appendPath("time");
        ContentUris.appendId(appendPath, date.getTime());
        Intent intent = new Intent();
        intent.setData(appendPath.build());
        intent.setPackage(UI_SUPPORT_PACKAGE);
        return intent;
    }

    @Override
    public boolean hasUI() {
        Intent intent = new Intent().setPackage(UI_SUPPORT_PACKAGE);
        Intrinsics.checkNotNullExpressionValue(intent, "Intent().setPackage(UI_SUPPORT_PACKAGE)");
        return AndroidUtil.getApplicationContext().getPackageManager().queryIntentActivities(intent, 65536).size() > 0;
    }
}
