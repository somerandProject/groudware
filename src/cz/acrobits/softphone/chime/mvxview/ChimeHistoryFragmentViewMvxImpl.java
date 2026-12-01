package cz.acrobits.softphone.chime.mvxview;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.ChimeMeetingsBinding;
import cz.acrobits.softphone.chime.adapter.ChimeBaseMeetingAdapter;
import cz.acrobits.softphone.chime.adapter.ChimeHistoryAdapter;
import cz.acrobits.softphone.chime.data.ChimeMeetingAttempt;
import cz.acrobits.softphone.chime.mvxview.ChimeHistoryFragmentViewMvx;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u000e\u0012\u0004\u0012\u00020\u0002\u0012\u0004\u0012\u00020\u00030\u00012\u00020\u0004B\u001f\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b\u0012\u0006\u0010\t\u001a\u00020\n¢\u0006\u0002\u0010\u000bJ\u000e\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u00020\rH\u0016¨\u0006\u000e"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvxImpl;", "Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;", "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;", "Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvx$Listener;", "Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvx;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "nextPageAvailable", "", "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)V", "createAdapter", "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeHistoryFragmentViewMvxImpl extends BaseMeetingsFragmentViewMvxImpl<ChimeMeetingAttempt, ChimeHistoryFragmentViewMvx.Listener> implements ChimeHistoryFragmentViewMvx {
    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public ChimeHistoryFragmentViewMvxImpl(LayoutInflater inflater, ViewGroup viewGroup, boolean z) {
        super(r2, z, AndroidUtil.getDimension(R.dimen.chime_meeting_history_item_top_margin), R.string.meeting_history);
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        ChimeMeetingsBinding inflate = ChimeMeetingsBinding.inflate(inflater, viewGroup, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(inflater, container, false)");
        initialize();
    }

    @Override
    public ChimeBaseMeetingAdapter<ChimeMeetingAttempt> createAdapter() {
        Context context = getContext();
        Intrinsics.checkNotNullExpressionValue(context, "context");
        return new ChimeHistoryAdapter(context, this);
    }
}
