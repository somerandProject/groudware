package cz.acrobits.softphone.chime.mvxview;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.ChimeMeetingsBinding;
import cz.acrobits.softphone.chime.adapter.ChimeBaseMeetingAdapter;
import cz.acrobits.softphone.chime.adapter.ChimeMeetingAdapter;
import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import cz.acrobits.softphone.chime.mvxview.ChimeMeetingsFragmentViewMvx;
import java.util.Iterator;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\u0018\u00002\u000e\u0012\u0004\u0012\u00020\u0002\u0012\u0004\u0012\u00020\u00030\u00012\u00020\u00042\u00020\u0005B\u001f\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\b\u0010\b\u001a\u0004\u0018\u00010\t\u0012\u0006\u0010\n\u001a\u00020\u000b¢\u0006\u0002\u0010\fJ\u000e\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u00020\u000eH\u0016J\u0010\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012H\u0016J\u0010\u0010\u0013\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012H\u0016J\u0010\u0010\u0014\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012H\u0016¨\u0006\u0015"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvxImpl;", "Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;", "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;", "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx$Listener;", "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx;", "Lcz/acrobits/softphone/chime/adapter/ChimeMeetingAdapter$Listener;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "nextPageAvailable", "", "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)V", "createAdapter", "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;", "onMeetingScheduleClicked", "", "position", "", "onMeetingSetupClicked", "onShareMeetingClicked", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeMeetingsFragmentViewMvxImpl extends BaseMeetingsFragmentViewMvxImpl<ChimeMeetingRoom, ChimeMeetingsFragmentViewMvx.Listener> implements ChimeMeetingsFragmentViewMvx, ChimeMeetingAdapter.Listener {
    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public ChimeMeetingsFragmentViewMvxImpl(LayoutInflater inflater, ViewGroup viewGroup, boolean z) {
        super(r2, z, AndroidUtil.getDimension(R.dimen.chime_meeting_meetings_item_top_margin), R.string.my_meetings);
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        ChimeMeetingsBinding inflate = ChimeMeetingsBinding.inflate(inflater, viewGroup, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(inflater, container, false)");
        initialize();
    }

    @Override
    public ChimeBaseMeetingAdapter<ChimeMeetingRoom> createAdapter() {
        Context context = getContext();
        Intrinsics.checkNotNullExpressionValue(context, "context");
        return new ChimeMeetingAdapter(context, this);
    }

    @Override
    public void onMeetingSetupClicked(int position) {
        Iterable listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator it = listeners.iterator();
        while (it.hasNext()) {
            ((ChimeMeetingsFragmentViewMvx.Listener) it.next()).onMeetingSettingClicked(position);
        }
    }

    @Override
    public void onMeetingScheduleClicked(int position) {
        Iterable listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator it = listeners.iterator();
        while (it.hasNext()) {
            ((ChimeMeetingsFragmentViewMvx.Listener) it.next()).onMeetingScheduleClicked(position);
        }
    }

    @Override
    public void onShareMeetingClicked(int position) {
        Iterable listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator it = listeners.iterator();
        while (it.hasNext()) {
            ((ChimeMeetingsFragmentViewMvx.Listener) it.next()).onShareMeetingClicked(position);
        }
    }
}
