package cz.acrobits.softphone.chime.calendar.data;

import com.google.firebase.analytics.FirebaseAnalytics;
import cz.acrobits.ali.JNI;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0011\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0007\u0018\u00002\u00020\u0001B%\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005\u0012\u0006\u0010\u0007\u001a\u00020\b¢\u0006\u0002\u0010\tJ\u0011\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\u0002\u0010\fJ\u0006\u0010\r\u001a\u00020\u0003J\u0006\u0010\u000e\u001a\u00020\bR\u0018\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u00058\u0002X\u0083\u0004¢\u0006\u0004\n\u0002\u0010\nR\u0010\u0010\u0007\u001a\u00020\b8\u0002X\u0083\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0002\u001a\u00020\u00038\u0002X\u0083\u0004¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;", "", "totalCount", "", "recentIds", "", "", FirebaseAnalytics.Param.SUCCESS, "", "(I[Ljava/lang/String;Z)V", "[Ljava/lang/String;", "getRecentIds", "()[Ljava/lang/String;", "getTotalCount", "isSuccess", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class CalendarEventsUpdate {

    @JNI
    private final String[] recentIds;

    @JNI
    private final boolean success;

    @JNI
    private final int totalCount;

    @JNI
    public CalendarEventsUpdate(int i, String[] recentIds, boolean z) {
        Intrinsics.checkNotNullParameter(recentIds, "recentIds");
        this.totalCount = i;
        this.recentIds = recentIds;
        this.success = z;
    }

    public final boolean getSuccess() {
        return this.success;
    }

    public final int getTotalCount() {
        return this.totalCount;
    }

    public final String[] getRecentIds() {
        return this.recentIds;
    }
}
