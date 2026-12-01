package cz.acrobits.softphone.history.mvxview;

import android.view.View;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.common.viewmvx.BaseObservableViewMvx;
import cz.acrobits.gui.softphone.databinding.FragmentHistoryBinding;
import cz.acrobits.libsoftphone.data.DialActionSet;
import cz.acrobits.softphone.app.EditModeFragment;
import cz.acrobits.softphone.history.HistoryAdapter;
import cz.acrobits.softphone.history.mvxview.BaseHistoryFragmentViewMvx;
import cz.acrobits.softphone.history.mvxview.BaseHistoryFragmentViewMvx.Listener;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000`\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0007\b&\u0018\u0000*\b\b\u0000\u0010\u0001*\u00020\u00022\b\u0012\u0004\u0012\u0002H\u00010\u00032\u00020\u00042\u00020\u0005B\u0017\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\b\u0010\b\u001a\u0004\u0018\u00010\t¢\u0006\u0002\u0010\nJ\b\u0010\u0015\u001a\u00020\u0010H&J\b\u0010\u0016\u001a\u00020\u0017H\u0016J\u0016\u0010\u0018\u001a\u0010\u0012\f\u0012\n \u001b*\u0004\u0018\u00010\u001a0\u001a0\u0019H\u0016J\b\u0010\u001c\u001a\u00020\u001dH\u0004J\u0010\u0010\u001e\u001a\u00020\u001d2\u0006\u0010\u001f\u001a\u00020 H\u0016J\u0010\u0010!\u001a\u00020\u001d2\u0006\u0010\"\u001a\u00020\u001aH\u0016J\u0018\u0010#\u001a\u00020\u001d2\u0006\u0010\"\u001a\u00020\u001a2\u0006\u0010$\u001a\u00020%H\u0016J\b\u0010&\u001a\u00020\u001dH\u0016J\u0010\u0010'\u001a\u00020\u001d2\u0006\u0010(\u001a\u00020 H\u0002J\u0010\u0010)\u001a\u00020\u001d2\u0006\u0010\"\u001a\u00020\u001aH\u0016J\u0010\u0010*\u001a\u00020\u001d2\u0006\u0010+\u001a\u00020 H\u0016R\u0010\u0010\b\u001a\u0004\u0018\u00010\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u000b\u001a\u00020\fX\u0084\u0004¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u001a\u0010\u000f\u001a\u00020\u0010X\u0084.¢\u0006\u000e\n\u0000\u001a\u0004\b\u0011\u0010\u0012\"\u0004\b\u0013\u0010\u0014¨\u0006,"}, d2 = {"Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;", "ListenerType", "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx$Listener;", "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;", "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;", "Lcz/acrobits/softphone/history/HistoryAdapter$Listener;", "viewBinding", "Landroidx/viewbinding/ViewBinding;", "filterTextView", "Landroid/widget/TextView;", "(Landroidx/viewbinding/ViewBinding;Landroid/widget/TextView;)V", "historyFragmentBinding", "Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;", "getHistoryFragmentBinding", "()Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;", "mHistoryAdapter", "Lcz/acrobits/softphone/history/HistoryAdapter;", "getMHistoryAdapter", "()Lcz/acrobits/softphone/history/HistoryAdapter;", "setMHistoryAdapter", "(Lcz/acrobits/softphone/history/HistoryAdapter;)V", "createAdapter", "getHistoryAdapter", "Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;", "getSelectedEventPositions", "", "", "kotlin.jvm.PlatformType", "initialize", "", "onCheckedChanged", "checked", "", "onInfoClicked", "position", "onInitiateCall", "das", "Lcz/acrobits/libsoftphone/data/DialActionSet;", "refreshData", "showHistory", "show", "smoothScrollToPosition", "updateFilterViewVisibility", "visible", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public abstract class BaseHistoryFragmentViewMvxImpl<ListenerType extends BaseHistoryFragmentViewMvx.Listener> extends BaseObservableViewMvx<ListenerType> implements BaseHistoryFragmentViewMvx, HistoryAdapter.Listener {
    private final TextView filterTextView;
    private final FragmentHistoryBinding historyFragmentBinding;
    protected HistoryAdapter mHistoryAdapter;

    public abstract HistoryAdapter createAdapter();

    @Override
    public void onCheckedChanged(Boolean bool) {
        onCheckedChanged(bool.booleanValue());
    }

    @Override
    public void showLoadInProgress(boolean z) {
        BaseHistoryFragmentViewMvx.DefaultImpls.showLoadInProgress(this, z);
    }

    public BaseHistoryFragmentViewMvxImpl(ViewBinding viewBinding, TextView textView) {
        Intrinsics.checkNotNullParameter(viewBinding, "viewBinding");
        this.filterTextView = textView;
        this.historyFragmentBinding = (FragmentHistoryBinding) viewBinding;
    }

    protected final FragmentHistoryBinding getHistoryFragmentBinding() {
        return this.historyFragmentBinding;
    }

    protected final HistoryAdapter getMHistoryAdapter() {
        HistoryAdapter historyAdapter = this.mHistoryAdapter;
        if (historyAdapter != null) {
            return historyAdapter;
        }
        Intrinsics.throwUninitializedPropertyAccessException("mHistoryAdapter");
        return null;
    }

    protected final void setMHistoryAdapter(HistoryAdapter historyAdapter) {
        Intrinsics.checkNotNullParameter(historyAdapter, "<set-?>");
        this.mHistoryAdapter = historyAdapter;
    }

    protected final void initialize() {
        setRootView(this.historyFragmentBinding.getRoot());
        this.historyFragmentBinding.historyList.setPagingCount(50);
        this.historyFragmentBinding.fabToStartHistory.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                BaseHistoryFragmentViewMvxImpl.initialize$lambda$1(BaseHistoryFragmentViewMvxImpl.this, view);
            }
        });
        setMHistoryAdapter(createAdapter());
        this.historyFragmentBinding.historyList.setAdapter(getMHistoryAdapter());
        showHistory(getMHistoryAdapter().getCount() > 0);
    }

    public static final void initialize$lambda$1(BaseHistoryFragmentViewMvxImpl this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Iterable listeners = this$0.getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator it = listeners.iterator();
        while (it.hasNext()) {
            ((BaseHistoryFragmentViewMvx.Listener) it.next()).onReloadHistoryClicked();
        }
    }

    private final void showHistory(boolean show) {
        this.historyFragmentBinding.historyList.setVisibility(show ? 0 : 8);
        this.historyFragmentBinding.empty.setVisibility(show ? 8 : 0);
    }

    @Override
    public void refreshData() {
        showHistory(getMHistoryAdapter().getCount() > 0);
        this.historyFragmentBinding.historyList.finishLoading();
        getMHistoryAdapter().notifyDataSetChanged();
    }

    @Override
    public List<Integer> getSelectedEventPositions() {
        HashSet<Integer> selectedEvents = getMHistoryAdapter().getSelectedEvents();
        Intrinsics.checkNotNullExpressionValue(selectedEvents, "mHistoryAdapter.selectedEvents");
        return CollectionsKt.toList(selectedEvents);
    }

    @Override
    public void smoothScrollToPosition(int position) {
        this.historyFragmentBinding.historyList.smoothScrollToPosition(position);
    }

    @Override
    public void updateFilterViewVisibility(boolean visible) {
        TextView textView = this.filterTextView;
        if (textView == null) {
            return;
        }
        textView.setVisibility(visible ? 0 : 8);
    }

    @Override
    public EditModeFragment.EditModeAdapter getHistoryAdapter() {
        return getMHistoryAdapter();
    }

    @Override
    public void onInitiateCall(int position, DialActionSet das) {
        Intrinsics.checkNotNullParameter(das, "das");
        Iterable listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator it = listeners.iterator();
        while (it.hasNext()) {
            ((BaseHistoryFragmentViewMvx.Listener) it.next()).onInitiateCall(position, das);
        }
    }

    public void onCheckedChanged(boolean checked) {
        Iterable listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator it = listeners.iterator();
        while (it.hasNext()) {
            ((BaseHistoryFragmentViewMvx.Listener) it.next()).onCheckedChanged(checked);
        }
    }

    @Override
    public void onInfoClicked(int position) {
        Iterable listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator it = listeners.iterator();
        while (it.hasNext()) {
            ((BaseHistoryFragmentViewMvx.Listener) it.next()).onInfoClicked(position);
        }
    }
}
