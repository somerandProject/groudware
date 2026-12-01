package cz.acrobits.softphone.chime.mvxview;

import cz.acrobits.common.viewmvx.ObservableViewMvx;
import cz.acrobits.softphone.chime.mvxview.ChimeHistoryFragmentViewMvx;
import kotlin.Metadata;
import kotlin.Unit;

@Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u0003¨\u0006\u0004"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx;", "Lcz/acrobits/common/viewmvx/ObservableViewMvx;", "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx$Listener;", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface ChimeMeetingsFragmentViewMvx extends ObservableViewMvx<Listener> {

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0004\bf\u0018\u00002\u00020\u0001J\u0017\u0010\u0002\u001a\u0004\u0018\u00010\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¢\u0006\u0002\u0010\u0006J\u0017\u0010\u0007\u001a\u0004\u0018\u00010\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¢\u0006\u0002\u0010\u0006J\u0017\u0010\b\u001a\u0004\u0018\u00010\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¢\u0006\u0002\u0010\u0006¨\u0006\t"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx$Listener;", "Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvx$Listener;", "onMeetingScheduleClicked", "", "position", "", "(I)Lkotlin/Unit;", "onMeetingSettingClicked", "onShareMeetingClicked", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener extends ChimeHistoryFragmentViewMvx.Listener {
        Unit onMeetingScheduleClicked(int position);

        Unit onMeetingSettingClicked(int position);

        Unit onShareMeetingClicked(int position);
    }
}
