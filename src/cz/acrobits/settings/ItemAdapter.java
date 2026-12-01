package cz.acrobits.settings;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import cz.acrobits.gui.R;
import cz.acrobits.settings.DraggableAdapter;
import java.util.Iterator;

public class ItemAdapter extends DraggableAdapter {
    private OnItemOrderChanged mOnItemOrderChanged;

    public interface OnItemOrderChanged {
        void onOrderChanged(String str);
    }

    public ItemAdapter(Context context, OnDragStartListener onDragStartListener, String str, String str2) {
        super(context, onDragStartListener, str, str2);
    }

    public ItemAdapter(Context context, OnDragStartListener onDragStartListener, String str, String str2, DraggableAdapter.ItemClickedListener itemClickedListener) {
        super(context, onDragStartListener, str, str2, itemClickedListener);
    }

    @Override
    protected void notifyMoved(int i, int i2) {
        super.notifyMoved(i, i2);
        OnItemOrderChanged onItemOrderChanged = this.mOnItemOrderChanged;
        if (onItemOrderChanged != null) {
            onItemOrderChanged.onOrderChanged(getEnabledItemsList());
        }
    }

    @Override
    public DraggableAdapter.BaseViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        if (i == 2) {
            return createItemViewHolder(LayoutInflater.from(getContext()).inflate(R.layout.draggable_list_item, viewGroup, false));
        }
        return new DraggableAdapter.SectionHolder(LayoutInflater.from(getContext()).inflate(R.layout.draggable_list_section, viewGroup, false));
    }

    private String getEnabledItemsList() {
        StringBuilder sb = new StringBuilder();
        Iterator<DraggableAdapter.Item> it = this.mItems.iterator();
        while (it.hasNext()) {
            DraggableAdapter.Item next = it.next();
            if (next.type == 2) {
                sb.append(next.data.getValue());
                sb.append(",");
            } else if (next.type == 1) {
                break;
            }
        }
        if (sb.toString().endsWith(",")) {
            sb.substring(0, sb.length() - 1);
        }
        return sb.toString();
    }

    public void setOnItemOrderChanged(OnItemOrderChanged onItemOrderChanged) {
        this.mOnItemOrderChanged = onItemOrderChanged;
    }

    protected DraggableAdapter.DraggableViewHolder createItemViewHolder(View view) {
        return new DraggableAdapter.DraggableViewHolder(view);
    }
}
