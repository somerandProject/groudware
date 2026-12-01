package cz.acrobits.settings;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import cz.acrobits.gui.R;
import cz.acrobits.settings.DraggableAdapter;
import java.util.ArrayList;

public class OrderedListAdapter extends ItemAdapter {
    public OrderedListAdapter(Context context, OnDragStartListener onDragStartListener) {
        super(context, onDragStartListener, "", "");
    }

    @Override
    public void clearItems() {
        this.mItems = new ArrayList<>();
    }

    @Override
    public DraggableAdapter.BaseViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        return new DraggableAdapter.DraggableViewHolder(LayoutInflater.from(getContext()).inflate(R.layout.draggable_list_item, viewGroup, false));
    }
}
