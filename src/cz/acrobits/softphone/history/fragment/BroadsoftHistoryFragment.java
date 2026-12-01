package cz.acrobits.softphone.history.fragment;

import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import cz.acrobits.softphone.history.mvxview.BaseHistoryFragmentViewMvx;
import cz.acrobits.softphone.history.mvxview.BroadsoftHistoryFragmentViewMvx;
import cz.acrobits.softphone.history.mvxview.BroadsoftHistoryFragmentViewMvxImpl;
import cz.acrobits.softphone.history.mvxview.BroadsoftHistoryFragmentViewPresenter;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\u0018\u00002\u00020\u00012\u00020\u0002B\u0005¢\u0006\u0002\u0010\u0003J&\u0010\b\u001a\u0004\u0018\u00010\t2\u0006\u0010\n\u001a\u00020\u000b2\b\u0010\f\u001a\u0004\u0018\u00010\r2\b\u0010\u000e\u001a\u0004\u0018\u00010\u000fH\u0016J\b\u0010\u0010\u001a\u00020\u0011H\u0016R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.¢\u0006\u0002\n\u0000¨\u0006\u0012"}, d2 = {"Lcz/acrobits/softphone/history/fragment/BroadsoftHistoryFragment;", "Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;", "Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvx$Listener;", "()V", "historyFragmentViewMvx", "Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvx;", "historyFragmentViewPresenter", "Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter;", "onCreateView", "Landroid/view/View;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "savedInstanceState", "Landroid/os/Bundle;", "onSwipeRefresh", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class BroadsoftHistoryFragment extends BaseHistoryFragment implements BroadsoftHistoryFragmentViewMvx.Listener {
    private BroadsoftHistoryFragmentViewMvx historyFragmentViewMvx;
    private BroadsoftHistoryFragmentViewPresenter historyFragmentViewPresenter;

    @Override
    public View onCreateView(LayoutInflater inflater, ViewGroup container, Bundle savedInstanceState) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        BroadsoftHistoryFragmentViewPresenter broadsoftHistoryFragmentViewPresenter = new BroadsoftHistoryFragmentViewPresenter(this);
        this.historyFragmentViewPresenter = broadsoftHistoryFragmentViewPresenter;
        broadsoftHistoryFragmentViewPresenter.registerListener(this);
        TextView historyFilterTextView = getHomeActionBarAdapter().getHistoryFilterTextView();
        BroadsoftHistoryFragmentViewPresenter broadsoftHistoryFragmentViewPresenter2 = this.historyFragmentViewPresenter;
        BroadsoftHistoryFragmentViewMvx broadsoftHistoryFragmentViewMvx = null;
        if (broadsoftHistoryFragmentViewPresenter2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewPresenter");
            broadsoftHistoryFragmentViewPresenter2 = null;
        }
        BroadsoftHistoryFragmentViewMvxImpl broadsoftHistoryFragmentViewMvxImpl = new BroadsoftHistoryFragmentViewMvxImpl(inflater, container, historyFilterTextView, broadsoftHistoryFragmentViewPresenter2.getModel());
        this.historyFragmentViewMvx = broadsoftHistoryFragmentViewMvxImpl;
        broadsoftHistoryFragmentViewMvxImpl.registerListener(this);
        BroadsoftHistoryFragmentViewMvx broadsoftHistoryFragmentViewMvx2 = this.historyFragmentViewMvx;
        if (broadsoftHistoryFragmentViewMvx2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewMvx");
            broadsoftHistoryFragmentViewMvx2 = null;
        }
        setBaseView((BaseHistoryFragmentViewMvx) broadsoftHistoryFragmentViewMvx2);
        BroadsoftHistoryFragmentViewPresenter broadsoftHistoryFragmentViewPresenter3 = this.historyFragmentViewPresenter;
        if (broadsoftHistoryFragmentViewPresenter3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewPresenter");
            broadsoftHistoryFragmentViewPresenter3 = null;
        }
        setBaseViewPresenter(broadsoftHistoryFragmentViewPresenter3);
        BroadsoftHistoryFragmentViewMvx broadsoftHistoryFragmentViewMvx3 = this.historyFragmentViewMvx;
        if (broadsoftHistoryFragmentViewMvx3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewMvx");
        } else {
            broadsoftHistoryFragmentViewMvx = broadsoftHistoryFragmentViewMvx3;
        }
        return broadsoftHistoryFragmentViewMvx.getRootView();
    }

    @Override
    public void onSwipeRefresh() {
        BroadsoftHistoryFragmentViewPresenter broadsoftHistoryFragmentViewPresenter = this.historyFragmentViewPresenter;
        if (broadsoftHistoryFragmentViewPresenter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("historyFragmentViewPresenter");
            broadsoftHistoryFragmentViewPresenter = null;
        }
        broadsoftHistoryFragmentViewPresenter.reloadAllEvents();
    }
}
