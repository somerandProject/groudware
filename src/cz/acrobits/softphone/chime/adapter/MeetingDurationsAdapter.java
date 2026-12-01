package cz.acrobits.softphone.chime.adapter;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import androidx.recyclerview.widget.RecyclerView;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.MeetingDurationItemBinding;
import cz.acrobits.softphone.chime.adapter.MeetingDurationsAdapter;
import java.util.List;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\b\n\u0002\u0010\u0002\n\u0002\b\u0006\n\u0002\u0010!\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0005\u0018\u00002\f\u0012\b\u0012\u00060\u0002R\u00020\u00000\u0001:\u0001\u001bB!\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0012\u0010\u0005\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b0\u0006¢\u0006\u0002\u0010\tJ\b\u0010\u0011\u001a\u00020\u0007H\u0016J\u001c\u0010\u0012\u001a\u00020\b2\n\u0010\u0013\u001a\u00060\u0002R\u00020\u00002\u0006\u0010\u0014\u001a\u00020\u0007H\u0016J\u001c\u0010\u0015\u001a\u00060\u0002R\u00020\u00002\u0006\u0010\u0016\u001a\u00020\u00172\u0006\u0010\u0018\u001a\u00020\u0007H\u0016J\u000e\u0010\u0019\u001a\u00020\b2\u0006\u0010\u001a\u001a\u00020\u0007R\u001d\u0010\u0005\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b0\u0006¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0011\u0010\u0003\u001a\u00020\u0004¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\rR\u0014\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u00070\u000fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u0007X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u001c"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter;", "Landroidx/recyclerview/widget/RecyclerView$Adapter;", "Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter$DurationsHolder;", "context", "Landroid/content/Context;", "callback", "Lkotlin/Function1;", "", "", "(Landroid/content/Context;Lkotlin/jvm/functions/Function1;)V", "getCallback", "()Lkotlin/jvm/functions/Function1;", "getContext", "()Landroid/content/Context;", "durations", "", "selectedDuration", "getItemCount", "onBindViewHolder", "holder", "position", "onCreateViewHolder", "parent", "Landroid/view/ViewGroup;", "viewType", "updateSelectedDuration", "duration", "DurationsHolder", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MeetingDurationsAdapter extends RecyclerView.Adapter<DurationsHolder> {
    private final Function1<Integer, Unit> callback;
    private final Context context;
    private final List<Integer> durations;
    private int selectedDuration;

    /* JADX WARN: Multi-variable type inference failed */
    public MeetingDurationsAdapter(Context context, Function1<? super Integer, Unit> callback) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(callback, "callback");
        this.context = context;
        this.callback = callback;
        this.durations = CollectionsKt.mutableListOf(15, 30, 45, 60, 90);
        this.selectedDuration = 30;
    }

    public final Function1<Integer, Unit> getCallback() {
        return this.callback;
    }

    public final Context getContext() {
        return this.context;
    }

    public final void updateSelectedDuration(int duration) {
        this.selectedDuration = duration;
        notifyItemRangeChanged(0, getItemCount());
    }

    @Override
    public DurationsHolder onCreateViewHolder(ViewGroup parent, int viewType) {
        Intrinsics.checkNotNullParameter(parent, "parent");
        MeetingDurationItemBinding inflate = MeetingDurationItemBinding.inflate(LayoutInflater.from(this.context), parent, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.f…(context), parent, false)");
        return new DurationsHolder(this, inflate);
    }

    @Override
    public void onBindViewHolder(DurationsHolder holder, int position) {
        Drawable drawable;
        Intrinsics.checkNotNullParameter(holder, "holder");
        ViewBinding itemBinding = holder.getItemBinding();
        Intrinsics.checkNotNull(itemBinding, "null cannot be cast to non-null type cz.acrobits.gui.softphone.databinding.MeetingDurationItemBinding");
        MeetingDurationItemBinding meetingDurationItemBinding = (MeetingDurationItemBinding) itemBinding;
        int intValue = this.durations.get(position).intValue();
        meetingDurationItemBinding.durationValue.setText(AndroidUtil.getResources().getString(R.string.chime_meeting_time_mins, Integer.valueOf(intValue)));
        FrameLayout root = meetingDurationItemBinding.getRoot();
        boolean z = intValue == this.selectedDuration;
        if (z) {
            drawable = AndroidUtil.getDrawable(R.drawable.chime_meeting_duration_item_selected_bg);
        } else if (!z) {
            drawable = AndroidUtil.getDrawable(R.drawable.chime_meeting_duration_item_bg);
        } else {
            throw new NoWhenBranchMatchedException();
        }
        root.setBackground(drawable);
    }

    @Override
    public int getItemCount() {
        return this.durations.size();
    }

    @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\b\u0086\u0004\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0007"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter$DurationsHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "itemBinding", "Landroidx/viewbinding/ViewBinding;", "(Lcz/acrobits/softphone/chime/adapter/MeetingDurationsAdapter;Landroidx/viewbinding/ViewBinding;)V", "getItemBinding", "()Landroidx/viewbinding/ViewBinding;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public final class DurationsHolder extends RecyclerView.ViewHolder {
        private final ViewBinding itemBinding;
        final MeetingDurationsAdapter this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public DurationsHolder(final MeetingDurationsAdapter meetingDurationsAdapter, ViewBinding itemBinding) {
            super(itemBinding.getRoot());
            Intrinsics.checkNotNullParameter(itemBinding, "itemBinding");
            this.this$0 = meetingDurationsAdapter;
            this.itemBinding = itemBinding;
            this.itemView.setOnClickListener(new View.OnClickListener() {
                @Override
                public final void onClick(View view) {
                    MeetingDurationsAdapter.DurationsHolder._init_$lambda$0(MeetingDurationsAdapter.this, this, view);
                }
            });
        }

        public final ViewBinding getItemBinding() {
            return this.itemBinding;
        }

        /* JADX WARN: Multi-variable type inference failed */
        public static final void _init_$lambda$0(MeetingDurationsAdapter this$0, DurationsHolder this$1, View view) {
            Intrinsics.checkNotNullParameter(this$0, "this$0");
            Intrinsics.checkNotNullParameter(this$1, "this$1");
            this$0.getCallback().invoke(this$0.durations.get(this$1.getAdapterPosition()));
        }
    }
}
