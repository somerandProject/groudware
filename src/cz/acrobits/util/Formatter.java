package cz.acrobits.util;

import android.content.Context;
import java.util.Date;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u000b\bf\u0018\u00002\u00020\u0001J\u0018\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H&J\u0018\u0010\b\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H&J \u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u00072\u0006\u0010\f\u001a\u00020\u00072\u0006\u0010\r\u001a\u00020\u0007H&J\u0018\u0010\u000e\u001a\u00020\n2\u0006\u0010\u000f\u001a\u00020\u00072\u0006\u0010\u0010\u001a\u00020\u0007H&J\u0018\u0010\u0011\u001a\u00020\n2\u0006\u0010\u000f\u001a\u00020\u00072\u0006\u0010\u0010\u001a\u00020\u0007H&J\u0010\u0010\u0012\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u0007H&J\u0010\u0010\u0013\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u0007H&J\u0010\u0010\u0014\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u0007H&¨\u0006\u0015"}, d2 = {"Lcz/acrobits/util/Formatter;", "", "getFormattedDate", "", "context", "Landroid/content/Context;", "date", "Ljava/util/Date;", "getShortenedFormattedDate", "isBetween", "", "value", "start", "stop", "isSameDay", "currentEventDate", "previousEventDate", "isSameYear", "isToday", "isTomorrow", "isYesterday", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface Formatter {
    String getFormattedDate(Context context, Date date);

    String getShortenedFormattedDate(Context context, Date date);

    boolean isBetween(Date value, Date start, Date stop);

    boolean isSameDay(Date currentEventDate, Date previousEventDate);

    boolean isSameYear(Date currentEventDate, Date previousEventDate);

    boolean isToday(Date value);

    boolean isTomorrow(Date value);

    boolean isYesterday(Date value);
}
