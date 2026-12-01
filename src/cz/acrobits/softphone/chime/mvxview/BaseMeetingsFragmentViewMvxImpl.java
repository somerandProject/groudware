package cz.acrobits.softphone.chime.mvxview;

import android.content.Context;
import androidx.exifinterface.media.ExifInterface;
import androidx.recyclerview.widget.RecyclerView;
import androidx.swiperefreshlayout.widget.SwipeRefreshLayout;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.common.viewmvx.BaseObservableViewMvx;
import cz.acrobits.gui.softphone.databinding.ChimeMeetingsBinding;
import cz.acrobits.softphone.chime.adapter.ChimeBaseMeetingAdapter;
import cz.acrobits.softphone.chime.mvxview.BaseMeetingsFragmentViewMvx;
import cz.acrobits.softphone.chime.mvxview.BaseMeetingsFragmentViewMvx.Listener;
import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import cz.acrobits.softphone.chime.utils.ListItemDecoration;
import cz.acrobits.softphone.chime.utils.RecyclerViewScrollListener;
import java.util.Collection;
import java.util.Iterator;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\\\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0010\t\n\u0002\b\u0002\n\u0002\u0010\u001e\n\u0002\b\u0002\b&\u0018\u0000*\u0004\b\u0000\u0010\u0001*\b\b\u0001\u0010\u0002*\u00020\u00032\b\u0012\u0004\u0012\u0002H\u00020\u00042\b\u0012\u0004\u0012\u0002H\u00010\u00052\u00020\u0006B%\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\u0006\u0010\t\u001a\u00020\n\u0012\u0006\u0010\u000b\u001a\u00020\f\u0012\u0006\u0010\r\u001a\u00020\f¢\u0006\u0002\u0010\u000eJ\u000e\u0010\u0018\u001a\b\u0012\u0004\u0012\u00028\u00000\u0010H&J\b\u0010\u0019\u001a\u00020\u001aH\u0004J\b\u0010\u0013\u001a\u00020\nH\u0016J\b\u0010\u001b\u001a\u00020\u001aH\u0002J\b\u0010\u001c\u001a\u00020\u001aH\u0004J\u0010\u0010\u001d\u001a\u00020\u001a2\u0006\u0010\u001e\u001a\u00020\u001fH\u0016J\u001e\u0010 \u001a\u00020\u001a2\f\u0010!\u001a\b\u0012\u0004\u0012\u00028\u00000\"2\u0006\u0010\t\u001a\u00020\nH\u0016J\b\u0010#\u001a\u00020\u001aH\u0002R\u0014\u0010\u000f\u001a\b\u0012\u0004\u0012\u00028\u00000\u0010X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0016\u001a\u00020\u0017X\u0082.¢\u0006\u0002\n\u0000¨\u0006$"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;", ExifInterface.GPS_DIRECTION_TRUE, "ListenerType", "Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx$Listener;", "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;", "Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx;", "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;", "viewBinding", "Landroidx/viewbinding/ViewBinding;", "nextPageAvailable", "", "topMargin", "", "titleResId", "(Landroidx/viewbinding/ViewBinding;ZII)V", "baseAdapter", "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;", "chimeMeetingBinding", "Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;", "isNextPageAvailable", "itemTopMargin", "screenTitleResId", "scrollListener", "Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;", "createAdapter", "initialize", "", "loadNextPage", "notifyDataSetChanged", "onJoinMeetingClicked", "meetingId", "", "onRefreshed", "items", "", "onSwipeRefresh", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public abstract class BaseMeetingsFragmentViewMvxImpl<T, ListenerType extends BaseMeetingsFragmentViewMvx.Listener> extends BaseObservableViewMvx<ListenerType> implements BaseMeetingsFragmentViewMvx<T>, ChimeBaseMeetingAdapter.Listener {
    private ChimeBaseMeetingAdapter<T> baseAdapter;
    private final ChimeMeetingsBinding chimeMeetingBinding;
    private boolean isNextPageAvailable;
    private final int itemTopMargin;
    private final int screenTitleResId;
    private RecyclerViewScrollListener scrollListener;

    public abstract ChimeBaseMeetingAdapter<T> createAdapter();

    public BaseMeetingsFragmentViewMvxImpl(ViewBinding viewBinding, boolean z, int i, int i2) {
        Intrinsics.checkNotNullParameter(viewBinding, "viewBinding");
        this.chimeMeetingBinding = (ChimeMeetingsBinding) viewBinding;
        this.screenTitleResId = i2;
        this.itemTopMargin = i;
        this.isNextPageAvailable = z;
    }

    protected final void initialize() {
        setRootView(this.chimeMeetingBinding.getRoot());
        this.scrollListener = new RecyclerViewScrollListener(new Function0<Unit>(this) {
            final BaseMeetingsFragmentViewMvxImpl<T, ListenerType> this$0;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(0);
                this.this$0 = this;
            }

            @Override
            public Unit invoke() {
                invoke2();
                return Unit.INSTANCE;
            }

            public final void invoke2() {
                this.this$0.loadNextPage();
            }
        });
        this.chimeMeetingBinding.titleView.setText(getString(this.screenTitleResId));
        RecyclerView recyclerView = this.chimeMeetingBinding.meetingsView;
        RecyclerViewScrollListener recyclerViewScrollListener = this.scrollListener;
        ChimeBaseMeetingAdapter<T> chimeBaseMeetingAdapter = null;
        if (recyclerViewScrollListener == null) {
            Intrinsics.throwUninitializedPropertyAccessException("scrollListener");
            recyclerViewScrollListener = null;
        }
        recyclerView.addOnScrollListener(recyclerViewScrollListener);
        RecyclerView recyclerView2 = this.chimeMeetingBinding.meetingsView;
        Context context = getContext();
        Intrinsics.checkNotNullExpressionValue(context, "context");
        recyclerView2.setLayoutManager(ChimeUtilsKt.getLayoutManager(context, 1));
        this.chimeMeetingBinding.meetingsView.setNestedScrollingEnabled(false);
        this.chimeMeetingBinding.meetingsView.addItemDecoration(new ListItemDecoration(0, this.itemTopMargin, 0, 0, 13, null));
        this.baseAdapter = createAdapter();
        RecyclerView recyclerView3 = this.chimeMeetingBinding.meetingsView;
        ChimeBaseMeetingAdapter<T> chimeBaseMeetingAdapter2 = this.baseAdapter;
        if (chimeBaseMeetingAdapter2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("baseAdapter");
        } else {
            chimeBaseMeetingAdapter = chimeBaseMeetingAdapter2;
        }
        recyclerView3.setAdapter(chimeBaseMeetingAdapter);
        this.chimeMeetingBinding.swipeRefreshLayout.setOnRefreshListener(new SwipeRefreshLayout.OnRefreshListener() {
            @Override
            public final void onRefresh() {
                BaseMeetingsFragmentViewMvxImpl.initialize$lambda$0(BaseMeetingsFragmentViewMvxImpl.this);
            }
        });
    }

    public static final void initialize$lambda$0(BaseMeetingsFragmentViewMvxImpl this$0) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.onSwipeRefresh();
    }

    @Override
    public void onRefreshed(Collection<? extends T> items, boolean nextPageAvailable) {
        Intrinsics.checkNotNullParameter(items, "items");
        if (this.chimeMeetingBinding.swipeRefreshLayout.isRefreshing()) {
            this.chimeMeetingBinding.swipeRefreshLayout.setRefreshing(false);
        }
        this.isNextPageAvailable = nextPageAvailable;
        RecyclerViewScrollListener recyclerViewScrollListener = this.scrollListener;
        ChimeBaseMeetingAdapter<T> chimeBaseMeetingAdapter = null;
        if (recyclerViewScrollListener == null) {
            Intrinsics.throwUninitializedPropertyAccessException("scrollListener");
            recyclerViewScrollListener = null;
        }
        recyclerViewScrollListener.loadingComplete();
        ChimeBaseMeetingAdapter<T> chimeBaseMeetingAdapter2 = this.baseAdapter;
        if (chimeBaseMeetingAdapter2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("baseAdapter");
        } else {
            chimeBaseMeetingAdapter = chimeBaseMeetingAdapter2;
        }
        chimeBaseMeetingAdapter.refreshData(items);
    }

    private final void onSwipeRefresh() {
        this.isNextPageAvailable = false;
        ChimeBaseMeetingAdapter<T> chimeBaseMeetingAdapter = this.baseAdapter;
        if (chimeBaseMeetingAdapter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("baseAdapter");
            chimeBaseMeetingAdapter = null;
        }
        chimeBaseMeetingAdapter.clearData();
        Iterable listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((BaseMeetingsFragmentViewMvx.Listener) it.next()).onSwipeRefresh();
        }
    }

    protected final void notifyDataSetChanged() {
        ChimeBaseMeetingAdapter<T> chimeBaseMeetingAdapter = this.baseAdapter;
        if (chimeBaseMeetingAdapter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("baseAdapter");
            chimeBaseMeetingAdapter = null;
        }
        chimeBaseMeetingAdapter.notifyDataSetChanged();
    }

    @Override
    public void onJoinMeetingClicked(long meetingId) {
        Iterable listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((BaseMeetingsFragmentViewMvx.Listener) it.next()).onJoinMeetingClicked(meetingId);
        }
    }

    public final void loadNextPage() {
        Iterable listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((BaseMeetingsFragmentViewMvx.Listener) it.next()).onLoadNextPage();
        }
    }

    @Override
    public boolean getIsNextPageAvailable() {
        return this.isNextPageAvailable;
    }
}
