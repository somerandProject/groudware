package cz.acrobits.softphone.chime.fragment;

import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import com.google.firebase.messaging.Constants;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.chime.data.ChimeMeetingAttempt;
import cz.acrobits.softphone.chime.mvxview.ChimeHistoryFragmentPresenter;
import cz.acrobits.softphone.chime.mvxview.ChimeHistoryFragmentViewMvx;
import cz.acrobits.softphone.chime.mvxview.ChimeHistoryFragmentViewMvxImpl;
import java.util.Collection;
import java.util.List;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010 \n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u001e\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u00032\u00020\u0004B\u0005¢\u0006\u0002\u0010\u0005J\b\u0010\n\u001a\u00020\u000bH\u0014J\u000e\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u00020\rH\u0014J\b\u0010\u000e\u001a\u00020\u000fH\u0014J&\u0010\u0010\u001a\u0004\u0018\u00010\u00112\u0006\u0010\u0012\u001a\u00020\u00132\b\u0010\u0014\u001a\u0004\u0018\u00010\u00152\b\u0010\u0016\u001a\u0004\u0018\u00010\u0017H\u0016J\u0010\u0010\u0018\u001a\u00020\u000f2\u0006\u0010\u0019\u001a\u00020\u001aH\u0016J\u001e\u0010\u001b\u001a\u00020\u000f2\f\u0010\u001c\u001a\b\u0012\u0004\u0012\u00020\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fH\u0016J\b\u0010 \u001a\u00020\u000fH\u0016R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006!"}, d2 = {"Lcz/acrobits/softphone/chime/fragment/ChimeHistoryFragment;", "Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;", "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;", "Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvx$Listener;", "Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter$Listener;", "()V", "chimeHistoryFragmentViewMvx", "Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvx;", "historyPresenter", "Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;", "getErrorRes", "", "getItems", "", "loadNextPage", "", "onCreateView", "Landroid/view/View;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "savedInstanceState", "Landroid/os/Bundle;", "onError", Constants.IPC_BUNDLE_KEY_SEND_ERROR, "", "onGetHistoryResponse", "meetingAttempts", "", "nextPageAvailable", "", "onSwipeRefresh", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeHistoryFragment extends BaseMeetingsFragment<ChimeMeetingAttempt> implements ChimeHistoryFragmentViewMvx.Listener, ChimeHistoryFragmentPresenter.Listener {
    private ChimeHistoryFragmentViewMvx chimeHistoryFragmentViewMvx;
    private final ChimeHistoryFragmentPresenter historyPresenter;

    public ChimeHistoryFragment() {
        ChimeHistoryFragmentPresenter chimeHistoryFragmentPresenter = new ChimeHistoryFragmentPresenter();
        this.historyPresenter = chimeHistoryFragmentPresenter;
        chimeHistoryFragmentPresenter.registerListener(this);
    }

    @Override
    public View onCreateView(LayoutInflater inflater, ViewGroup container, Bundle savedInstanceState) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        ChimeHistoryFragmentViewMvxImpl chimeHistoryFragmentViewMvxImpl = new ChimeHistoryFragmentViewMvxImpl(inflater, container, this.historyPresenter.getNextPageAvailable());
        this.chimeHistoryFragmentViewMvx = chimeHistoryFragmentViewMvxImpl;
        setBaseView(chimeHistoryFragmentViewMvxImpl);
        ChimeHistoryFragmentViewMvx chimeHistoryFragmentViewMvx = this.chimeHistoryFragmentViewMvx;
        ChimeHistoryFragmentViewMvx chimeHistoryFragmentViewMvx2 = null;
        if (chimeHistoryFragmentViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("chimeHistoryFragmentViewMvx");
            chimeHistoryFragmentViewMvx = null;
        }
        chimeHistoryFragmentViewMvx.registerListener(this);
        this.historyPresenter.loadHistory();
        ChimeHistoryFragmentViewMvx chimeHistoryFragmentViewMvx3 = this.chimeHistoryFragmentViewMvx;
        if (chimeHistoryFragmentViewMvx3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("chimeHistoryFragmentViewMvx");
        } else {
            chimeHistoryFragmentViewMvx2 = chimeHistoryFragmentViewMvx3;
        }
        return chimeHistoryFragmentViewMvx2.getRootView();
    }

    @Override
    protected List<ChimeMeetingAttempt> getItems() {
        return CollectionsKt.toList(this.historyPresenter.getMeetingAttempts());
    }

    @Override
    public void onSwipeRefresh() {
        this.historyPresenter.refreshHistory();
    }

    @Override
    protected void loadNextPage() {
        this.historyPresenter.loadNextPage();
    }

    @Override
    protected int getErrorRes() {
        return R.string.chime_meeting_cant_fetch_history;
    }

    @Override
    public void onGetHistoryResponse(Collection<ChimeMeetingAttempt> meetingAttempts, boolean nextPageAvailable) {
        Intrinsics.checkNotNullParameter(meetingAttempts, "meetingAttempts");
        onRefreshed(meetingAttempts, nextPageAvailable);
    }

    @Override
    public void onError(String error) {
        Intrinsics.checkNotNullParameter(error, "error");
        handleFailure(error);
    }
}
