package cz.acrobits.softphone.quickdial;

import android.os.Handler;
import androidx.recyclerview.widget.ItemTouchHelper;
import androidx.recyclerview.widget.RecyclerView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import java.util.Objects;

public class DragCallback extends ItemTouchHelper.Callback {
    private static final Log LOG = new Log(DragCallback.class);
    private final QuickDialGridAdapter mAdapter;

    public DragCallback(QuickDialGridAdapter quickDialGridAdapter) {
        this.mAdapter = quickDialGridAdapter;
    }

    @Override
    public boolean isLongPressDragEnabled() {
        return this.mAdapter.isEditMode();
    }

    @Override
    public boolean isItemViewSwipeEnabled() {
        return this.mAdapter.isEditMode();
    }

    @Override
    public int getMovementFlags(RecyclerView recyclerView, RecyclerView.ViewHolder viewHolder) {
        return makeMovementFlags(15, 0);
    }

    @Override
    public boolean onMove(RecyclerView recyclerView, RecyclerView.ViewHolder viewHolder, RecyclerView.ViewHolder viewHolder2) {
        int adapterPosition = viewHolder.getAdapterPosition();
        int adapterPosition2 = viewHolder2.getAdapterPosition();
        QuickDialUtil.getStorage().moveItem(adapterPosition, adapterPosition2);
        this.mAdapter.notifyItemMoved(adapterPosition, adapterPosition2);
        return true;
    }

    @Override
    public void onSwiped(RecyclerView.ViewHolder viewHolder, int i) {
        LOG.fail("Swiping not supported.");
    }

    @Override
    public void clearView(RecyclerView recyclerView, RecyclerView.ViewHolder viewHolder) {
        QuickDialUtil.getStorage().save();
        Handler handler = AndroidUtil.handler;
        final QuickDialGridAdapter quickDialGridAdapter = this.mAdapter;
        Objects.requireNonNull(quickDialGridAdapter);
        handler.post(new Runnable() {
            @Override
            public final void run() {
                QuickDialGridAdapter.this.notifyDataSetChanged();
            }
        });
        super.clearView(recyclerView, viewHolder);
    }
}
