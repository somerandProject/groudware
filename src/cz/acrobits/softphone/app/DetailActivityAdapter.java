package cz.acrobits.softphone.app;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.recyclerview.widget.RecyclerView;
import androidx.recyclerview.widget.RecyclerView.ViewHolder;

public abstract class DetailActivityAdapter<VH extends RecyclerView.ViewHolder> extends RecyclerView.Adapter<RecyclerView.ViewHolder> {
    private View mHeaderView;
    protected LayoutInflater mInflater;

    protected abstract int getEntriesCount();

    @Override
    public int getItemViewType(int i) {
        return i == 0 ? 0 : 1;
    }

    protected abstract void onBindEntryViewHolder(VH vh, int i);

    protected abstract VH onCreateEntryViewHolder(ViewGroup viewGroup);

    public DetailActivityAdapter(Context context) {
        this.mInflater = LayoutInflater.from(context);
    }

    @Override
    public RecyclerView.ViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        if (i == 0) {
            this.mHeaderView.setLayoutParams(new RecyclerView.LayoutParams(-1, -2));
            return new HeaderHolder(this.mHeaderView);
        }
        return onCreateEntryViewHolder(viewGroup);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override
    public void onBindViewHolder(RecyclerView.ViewHolder viewHolder, int i) {
        if (i > 0) {
            onBindEntryViewHolder(viewHolder, i - 1);
        }
    }

    public void notifyEntryItemChanged(int i) {
        notifyItemChanged(i + 1);
    }

    @Override
    public int getItemCount() {
        return getEntriesCount() + 1;
    }

    public void setHeaderView(View view) {
        this.mHeaderView = view;
    }

    private static class HeaderHolder extends RecyclerView.ViewHolder {
        public HeaderHolder(View view) {
            super(view);
        }
    }
}
