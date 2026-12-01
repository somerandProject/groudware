package cz.acrobits.softphone.chime.adapter;

import android.view.ViewGroup;
import androidx.exifinterface.media.ExifInterface;
import androidx.recyclerview.widget.RecyclerView;
import java.util.ArrayList;
import java.util.Collection;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010!\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u001e\n\u0000\b&\u0018\u0000*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u00020\u00030\u0002B\u0005¢\u0006\u0002\u0010\u0004J\u0018\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u00032\u0006\u0010\f\u001a\u00020\rH&J\u0018\u0010\u000e\u001a\u00020\u00032\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\rH&J\b\u0010\u0012\u001a\u00020\rH\u0016J\u0018\u0010\u0013\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u00032\u0006\u0010\f\u001a\u00020\rH\u0016J\u0018\u0010\u0014\u001a\u00020\u00032\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\rH\u0016J\u0014\u0010\u0015\u001a\u00020\n2\f\u0010\u0016\u001a\b\u0012\u0004\u0012\u00028\u00000\u0017R\u001a\u0010\u0005\u001a\b\u0012\u0004\u0012\u00028\u00000\u0006X\u0084\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\b¨\u0006\u0018"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/BaseModeratorAdapter;", ExifInterface.GPS_DIRECTION_TRUE, "Landroidx/recyclerview/widget/RecyclerView$Adapter;", "Lcz/acrobits/softphone/chime/adapter/BaseModeratorViewHolder;", "()V", "items", "", "getItems", "()Ljava/util/List;", "bindItemViewHolder", "", "holder", "position", "", "createItemViewHolder", "parent", "Landroid/view/ViewGroup;", "viewType", "getItemCount", "onBindViewHolder", "onCreateViewHolder", "refreshData", "moderators", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public abstract class BaseModeratorAdapter<T> extends RecyclerView.Adapter<BaseModeratorViewHolder> {
    private final List<T> items = new ArrayList();

    public abstract void bindItemViewHolder(BaseModeratorViewHolder holder, int position);

    public abstract BaseModeratorViewHolder createItemViewHolder(ViewGroup parent, int viewType);

    protected final List<T> getItems() {
        return this.items;
    }

    @Override
    public int getItemCount() {
        return this.items.size();
    }

    @Override
    public BaseModeratorViewHolder onCreateViewHolder(ViewGroup parent, int viewType) {
        Intrinsics.checkNotNullParameter(parent, "parent");
        return createItemViewHolder(parent, viewType);
    }

    @Override
    public void onBindViewHolder(BaseModeratorViewHolder holder, int position) {
        Intrinsics.checkNotNullParameter(holder, "holder");
        bindItemViewHolder(holder, position);
    }

    public final void refreshData(Collection<? extends T> moderators) {
        Intrinsics.checkNotNullParameter(moderators, "moderators");
        List<T> list = this.items;
        list.clear();
        list.addAll(moderators);
        notifyDataSetChanged();
    }
}
