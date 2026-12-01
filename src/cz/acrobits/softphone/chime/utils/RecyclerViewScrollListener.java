package cz.acrobits.softphone.chime.utils;

import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import cz.acrobits.softphone.chime.adapter.ChimeBaseAdapter;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\u0018\u0000 \u00132\u00020\u0001:\u0001\u0013B\u0013\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\u0002\u0010\u0005J\u0010\u0010\b\u001a\u00020\u00072\u0006\u0010\t\u001a\u00020\nH\u0002J\u0010\u0010\u000b\u001a\u00020\u00072\u0006\u0010\t\u001a\u00020\nH\u0002J\u0006\u0010\f\u001a\u00020\u0004J \u0010\r\u001a\u00020\u00042\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u0011H\u0016R\u0014\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u0014"}, d2 = {"Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;", "Landroidx/recyclerview/widget/RecyclerView$OnScrollListener;", "loadNextPage", "Lkotlin/Function0;", "", "(Lkotlin/jvm/functions/Function0;)V", "loading", "", "conditionScrollingDown", "layoutManager", "Landroidx/recyclerview/widget/LinearLayoutManager;", "conditionScrollingUp", "loadingComplete", "onScrolled", "recyclerView", "Landroidx/recyclerview/widget/RecyclerView;", "dx", "", "dy", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class RecyclerViewScrollListener extends RecyclerView.OnScrollListener {
    private static final int VISIBLE_DATA_ITEM_THRESHOLD = 2;
    private final Function0<Unit> loadNextPage;
    private boolean loading;

    public RecyclerViewScrollListener(Function0<Unit> loadNextPage) {
        Intrinsics.checkNotNullParameter(loadNextPage, "loadNextPage");
        this.loadNextPage = loadNextPage;
    }

    @Override
    public void onScrolled(RecyclerView recyclerView, int dx, int dy) {
        Intrinsics.checkNotNullParameter(recyclerView, "recyclerView");
        super.onScrolled(recyclerView, dx, dy);
        if (dx == 0 && dy == 0) {
            return;
        }
        RecyclerView.LayoutManager layoutManager = recyclerView.getLayoutManager();
        Intrinsics.checkNotNull(layoutManager, "null cannot be cast to non-null type androidx.recyclerview.widget.LinearLayoutManager");
        LinearLayoutManager linearLayoutManager = (LinearLayoutManager) layoutManager;
        RecyclerView.Adapter adapter = recyclerView.getAdapter();
        Intrinsics.checkNotNull(adapter, "null cannot be cast to non-null type cz.acrobits.softphone.chime.adapter.ChimeBaseAdapter<@[FlexibleNullability] androidx.recyclerview.widget.RecyclerView.ViewHolder?>");
        ChimeBaseAdapter chimeBaseAdapter = (ChimeBaseAdapter) adapter;
        boolean conditionScrollingDown = chimeBaseAdapter.loadOnScrollingDown() ? conditionScrollingDown(linearLayoutManager) : conditionScrollingUp(linearLayoutManager);
        if (!this.loading && conditionScrollingDown && chimeBaseAdapter.isNextPageAvailable()) {
            this.loadNextPage.invoke();
            this.loading = true;
        }
    }

    private final boolean conditionScrollingUp(LinearLayoutManager layoutManager) {
        return layoutManager.findFirstVisibleItemPosition() <= 2;
    }

    private final boolean conditionScrollingDown(LinearLayoutManager layoutManager) {
        int itemCount = layoutManager.getItemCount();
        return itemCount <= layoutManager.findLastVisibleItemPosition() + 2 && itemCount != 0;
    }

    public final void loadingComplete() {
        this.loading = false;
    }
}
