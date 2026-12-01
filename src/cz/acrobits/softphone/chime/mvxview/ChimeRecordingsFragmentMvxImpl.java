package cz.acrobits.softphone.chime.mvxview;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.ChimeMeetingsBinding;
import cz.acrobits.softphone.chime.adapter.ChimeBaseMeetingAdapter;
import cz.acrobits.softphone.chime.adapter.ChimeRecordingsAdapter;
import cz.acrobits.softphone.chime.data.ChimeRecording;
import cz.acrobits.softphone.chime.data.DownloadState;
import cz.acrobits.softphone.chime.mvxview.ChimeRecordingsFragmentMvx;
import java.util.Iterator;
import kotlin.Metadata;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000T\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0006\u0018\u00002\u000e\u0012\u0004\u0012\u00020\u0002\u0012\u0004\u0012\u00020\u00030\u00012\u00020\u00042\u00020\u0005BM\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\b\u0010\b\u001a\u0004\u0018\u00010\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\u0018\u0010\f\u001a\u0014\u0012\u0004\u0012\u00020\u000e\u0012\u0004\u0012\u00020\u000e\u0012\u0004\u0012\u00020\u000f0\r\u0012\u0012\u0010\u0010\u001a\u000e\u0012\u0004\u0012\u00020\u000e\u0012\u0004\u0012\u00020\u00120\u0011¢\u0006\u0002\u0010\u0013J\u000e\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\u00020\u0015H\u0016J\b\u0010\u0016\u001a\u00020\u0017H\u0016J\u0018\u0010\u0018\u001a\u00020\u00172\u0006\u0010\u0019\u001a\u00020\u000e2\u0006\u0010\u001a\u001a\u00020\u000eH\u0016J\u0018\u0010\u001b\u001a\u00020\u00172\u0006\u0010\u001c\u001a\u00020\u000e2\u0006\u0010\u001a\u001a\u00020\u000eH\u0016R\u001a\u0010\u0010\u001a\u000e\u0012\u0004\u0012\u00020\u000e\u0012\u0004\u0012\u00020\u00120\u0011X\u0082\u0004¢\u0006\u0002\n\u0000R \u0010\f\u001a\u0014\u0012\u0004\u0012\u00020\u000e\u0012\u0004\u0012\u00020\u000e\u0012\u0004\u0012\u00020\u000f0\rX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001d"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvxImpl;", "Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;", "Lcz/acrobits/softphone/chime/data/ChimeRecording;", "Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvx$Listener;", "Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvx;", "Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$Listener;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "nextPageAvailable", "", "getDownloadState", "Lkotlin/Function2;", "", "Lcz/acrobits/softphone/chime/data/DownloadState;", "getDownloadProgress", "Lkotlin/Function1;", "", "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;ZLkotlin/jvm/functions/Function2;Lkotlin/jvm/functions/Function1;)V", "createAdapter", "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;", "notifyUpdate", "", "onDownloadRecordingClicked", "url", "filename", "onPlayRecordingClicked", "title", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeRecordingsFragmentMvxImpl extends BaseMeetingsFragmentViewMvxImpl<ChimeRecording, ChimeRecordingsFragmentMvx.Listener> implements ChimeRecordingsFragmentMvx, ChimeRecordingsAdapter.Listener {
    private final Function1<String, Integer> getDownloadProgress;
    private final Function2<String, String, DownloadState> getDownloadState;

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public ChimeRecordingsFragmentMvxImpl(LayoutInflater inflater, ViewGroup viewGroup, boolean z, Function2<? super String, ? super String, ? extends DownloadState> getDownloadState, Function1<? super String, Integer> getDownloadProgress) {
        super(r2, z, AndroidUtil.getDimension(R.dimen.chime_meeting_history_item_top_margin), R.string.your_recordings);
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        Intrinsics.checkNotNullParameter(getDownloadState, "getDownloadState");
        Intrinsics.checkNotNullParameter(getDownloadProgress, "getDownloadProgress");
        ChimeMeetingsBinding inflate = ChimeMeetingsBinding.inflate(inflater, viewGroup, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(inflater, container, false)");
        this.getDownloadState = getDownloadState;
        this.getDownloadProgress = getDownloadProgress;
        initialize();
    }

    @Override
    public ChimeBaseMeetingAdapter<ChimeRecording> createAdapter() {
        Context context = getContext();
        Intrinsics.checkNotNullExpressionValue(context, "context");
        Function2<String, String, DownloadState> function2 = this.getDownloadState;
        Function1<String, Integer> function1 = this.getDownloadProgress;
        String string = getContext().getString(R.string.chime_meeting_recording_date_format);
        Intrinsics.checkNotNullExpressionValue(string, "context.getString(R.stri…ng_recording_date_format)");
        return new ChimeRecordingsAdapter(context, this, function2, function1, string);
    }

    @Override
    public void onPlayRecordingClicked(String title, String filename) {
        Intrinsics.checkNotNullParameter(title, "title");
        Intrinsics.checkNotNullParameter(filename, "filename");
        Iterable listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator it = listeners.iterator();
        while (it.hasNext()) {
            ((ChimeRecordingsFragmentMvx.Listener) it.next()).onPlayRecordingClicked(title, filename);
        }
    }

    @Override
    public void onDownloadRecordingClicked(String url, String filename) {
        Intrinsics.checkNotNullParameter(url, "url");
        Intrinsics.checkNotNullParameter(filename, "filename");
        Iterable listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator it = listeners.iterator();
        while (it.hasNext()) {
            ((ChimeRecordingsFragmentMvx.Listener) it.next()).onDownloadRecordingClicked(url, filename);
        }
    }

    @Override
    public void notifyUpdate() {
        notifyDataSetChanged();
    }
}
