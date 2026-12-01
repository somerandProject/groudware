package cz.acrobits.softphone.chime.mvxview;

import androidx.exifinterface.media.ExifInterface;
import cz.acrobits.common.viewmvx.ViewMvx;
import java.util.Collection;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u001e\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\bf\u0018\u0000*\u0004\b\u0000\u0010\u00012\u00020\u0002:\u0001\tJ\u001e\u0010\u0003\u001a\u00020\u00042\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00028\u00000\u00062\u0006\u0010\u0007\u001a\u00020\bH&¨\u0006\n"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx;", ExifInterface.GPS_DIRECTION_TRUE, "Lcz/acrobits/common/viewmvx/ViewMvx;", "onRefreshed", "", "items", "", "nextPageAvailable", "", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface BaseMeetingsFragmentViewMvx<T> extends ViewMvx {

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0003\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\b\u0010\u0006\u001a\u00020\u0003H&J\b\u0010\u0007\u001a\u00020\u0003H&¨\u0006\b"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx$Listener;", "", "onJoinMeetingClicked", "", "meetingId", "", "onLoadNextPage", "onSwipeRefresh", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onJoinMeetingClicked(long meetingId);

        void onLoadNextPage();

        void onSwipeRefresh();
    }

    void onRefreshed(Collection<? extends T> items, boolean nextPageAvailable);
}
