package cz.acrobits.softphone.history;

import android.content.Context;
import android.text.format.DateFormat;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.util.DateTimeFormatter;
import java.util.Date;

public class HistoryDateFormatter {
    public static String formatDate(Context context, Date date) {
        DateTimeFormatter.FormatterContext formatterContext = DateTimeFormatter.INSTANCE.getFormatterContext();
        if (formatterContext.isTomorrow(date)) {
            return AndroidUtil.getResources().getString(R.string.day_tomorrow);
        }
        if (formatterContext.isToday(date)) {
            return DateFormat.getTimeFormat(AndroidUtil.getApplicationContext()).format(date);
        }
        if (formatterContext.isYesterday(date)) {
            return AndroidUtil.getResources().getString(R.string.yesterday);
        }
        if (date.after(formatterContext.getBoundaries().getWeekAgo()) && date.before(formatterContext.getBoundaries().getYesterday())) {
            return DateFormat.format("EEEE", date).toString();
        }
        return formatterContext.getFormattedDate(context, date);
    }
}
