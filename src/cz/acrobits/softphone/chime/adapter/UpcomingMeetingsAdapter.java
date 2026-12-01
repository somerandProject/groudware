package cz.acrobits.softphone.chime.adapter;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.recyclerview.widget.RecyclerView;
import androidx.viewbinding.ViewBinding;
import com.google.android.gms.common.internal.ServiceSpecificExtraArgs;
import cz.acrobits.gui.softphone.databinding.ChimeItemProgressBinding;
import cz.acrobits.gui.softphone.databinding.ChimeScheduleMeetingItemBinding;
import cz.acrobits.softphone.chime.adapter.UpcomingMeetingsAdapter;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent;
import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import cz.acrobits.util.Time;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Comparator;
import java.util.List;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.collections.CollectionsKt;
import kotlin.comparisons.ComparisonsKt;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000T\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u001e\n\u0002\b\u0003\u0018\u00002\f\u0012\b\u0012\u00060\u0002R\u00020\u00000\u0001:\u0002\u001d\u001eB\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\b\u0010\u000e\u001a\u00020\u000fH\u0016J\b\u0010\u0010\u001a\u00020\u0011H\u0016J\u0010\u0010\u0012\u001a\u00020\u00112\u0006\u0010\u0013\u001a\u00020\u000fH\u0016J\u001c\u0010\u0014\u001a\u00020\u00152\n\u0010\u0016\u001a\u00060\u0002R\u00020\u00002\u0006\u0010\u0013\u001a\u00020\u000fH\u0016J\u001c\u0010\u0017\u001a\u00060\u0002R\u00020\u00002\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u000fH\u0016J\u0014\u0010\u001b\u001a\u00020\u00152\f\u0010\n\u001a\b\u0012\u0004\u0012\u00020\f0\u001cR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082D¢\u0006\u0002\n\u0000R\u0014\u0010\n\u001a\b\u0012\u0004\u0012\u00020\f0\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\tX\u0082D¢\u0006\u0002\n\u0000¨\u0006\u001f"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;", "Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;", "Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;", "context", "Landroid/content/Context;", ServiceSpecificExtraArgs.CastExtraArgs.LISTENER, "Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$Listener;", "(Landroid/content/Context;Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$Listener;)V", "dateFormat", "", "events", "", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;", "timeFormat", "getSize", "", "isNextPageAvailable", "", "itemViewCondition", "position", "onBindViewHolder", "", "holder", "onCreateViewHolder", "parent", "Landroid/view/ViewGroup;", "viewType", "refreshList", "", "Listener", "UpcomingMeetingsHolder", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class UpcomingMeetingsAdapter extends ChimeBaseAdapter<UpcomingMeetingsHolder> {
    private final Context context;
    private final String dateFormat;
    private final List<ChimeCalendarEvent> events;
    private final Listener listener;
    private final String timeFormat;

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0007\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\b"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$Listener;", "", "onUpcomingEventClicked", "", "event", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;", "onUpcomingEventInfoClicked", "onUpcomingEventJoinClicked", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onUpcomingEventClicked(ChimeCalendarEvent event);

        void onUpcomingEventInfoClicked(ChimeCalendarEvent event);

        void onUpcomingEventJoinClicked(ChimeCalendarEvent event);
    }

    public UpcomingMeetingsAdapter(Context context, Listener listener) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(listener, "listener");
        this.context = context;
        this.listener = listener;
        this.events = new ArrayList();
        this.timeFormat = Time.FORMAT_HOUR_24;
        this.dateFormat = "d MMM";
    }

    public final void refreshList(Collection<ChimeCalendarEvent> events) {
        Intrinsics.checkNotNullParameter(events, "events");
        List<ChimeCalendarEvent> list = this.events;
        list.clear();
        list.addAll(events);
        if (list.size() > 1) {
            CollectionsKt.sortWith(list, new Comparator() {
                /* JADX WARN: Multi-variable type inference failed */
                @Override
                public final int compare(T t, T t2) {
                    return ComparisonsKt.compareValues(((ChimeCalendarEvent) t).getEventStartDate(), ((ChimeCalendarEvent) t2).getEventStartDate());
                }
            });
        }
        notifyDataSetChanged();
    }

    @Override
    public UpcomingMeetingsHolder onCreateViewHolder(ViewGroup parent, int viewType) {
        Intrinsics.checkNotNullParameter(parent, "parent");
        boolean z = viewType == 1;
        if (z) {
            ChimeScheduleMeetingItemBinding inflate = ChimeScheduleMeetingItemBinding.inflate(LayoutInflater.from(this.context), parent, false);
            Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.f…(context), parent, false)");
            return new UpcomingMeetingsHolder(this, inflate);
        }
        if (z) {
            throw new NoWhenBranchMatchedException();
        }
        ChimeItemProgressBinding inflate2 = ChimeItemProgressBinding.inflate(LayoutInflater.from(this.context), parent, false);
        Intrinsics.checkNotNullExpressionValue(inflate2, "inflate(LayoutInflater.f…(context), parent, false)");
        return new UpcomingMeetingsHolder(this, inflate2);
    }

    @Override
    public void onBindViewHolder(UpcomingMeetingsHolder holder, int position) {
        Intrinsics.checkNotNullParameter(holder, "holder");
        ViewBinding itemBinding = holder.getItemBinding();
        if (itemBinding instanceof ChimeScheduleMeetingItemBinding) {
            ChimeCalendarEvent chimeCalendarEvent = this.events.get(position);
            String stringDateClient = ChimeUtilsKt.getStringDateClient(chimeCalendarEvent.getEventStartDate(), this.timeFormat);
            String stringDateClient2 = ChimeUtilsKt.getStringDateClient(chimeCalendarEvent.getEventStartDate(), this.dateFormat);
            boolean isMeetingRunning = chimeCalendarEvent.isMeetingRunning();
            ChimeScheduleMeetingItemBinding chimeScheduleMeetingItemBinding = (ChimeScheduleMeetingItemBinding) itemBinding;
            chimeScheduleMeetingItemBinding.titleView.setText(chimeCalendarEvent.getTitle());
            chimeScheduleMeetingItemBinding.timeView.setText(stringDateClient);
            chimeScheduleMeetingItemBinding.dateView.setText(stringDateClient2);
            chimeScheduleMeetingItemBinding.infoView.setVisibility(isMeetingRunning ? 8 : 0);
            chimeScheduleMeetingItemBinding.meetingRunningView.setVisibility(isMeetingRunning ? 0 : 8);
        }
    }

    @Override
    public int getSize() {
        return this.events.size();
    }

    @Override
    public boolean itemViewCondition(int position) {
        return position >= getSize();
    }

    @Override
    public boolean isNextPageAvailable() {
        return this.events.isEmpty();
    }

    @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\b\u0086\u0004\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0007"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "itemBinding", "Landroidx/viewbinding/ViewBinding;", "(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;Landroidx/viewbinding/ViewBinding;)V", "getItemBinding", "()Landroidx/viewbinding/ViewBinding;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public final class UpcomingMeetingsHolder extends RecyclerView.ViewHolder {
        private final ViewBinding itemBinding;
        final UpcomingMeetingsAdapter this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public UpcomingMeetingsHolder(final UpcomingMeetingsAdapter upcomingMeetingsAdapter, ViewBinding itemBinding) {
            super(itemBinding.getRoot());
            Intrinsics.checkNotNullParameter(itemBinding, "itemBinding");
            this.this$0 = upcomingMeetingsAdapter;
            this.itemBinding = itemBinding;
            this.itemView.setOnClickListener(new View.OnClickListener() {
                @Override
                public final void onClick(View view) {
                    UpcomingMeetingsAdapter.UpcomingMeetingsHolder._init_$lambda$0(UpcomingMeetingsAdapter.this, this, view);
                }
            });
            if (itemBinding instanceof ChimeScheduleMeetingItemBinding) {
                ((ChimeScheduleMeetingItemBinding) itemBinding).infoView.setOnClickListener(new View.OnClickListener() {
                    @Override
                    public final void onClick(View view) {
                        UpcomingMeetingsAdapter.UpcomingMeetingsHolder._init_$lambda$1(UpcomingMeetingsAdapter.this, this, view);
                    }
                });
                ((ChimeScheduleMeetingItemBinding) itemBinding).meetingRunningView.setOnClickListener(new View.OnClickListener() {
                    @Override
                    public final void onClick(View view) {
                        UpcomingMeetingsAdapter.UpcomingMeetingsHolder._init_$lambda$2(UpcomingMeetingsAdapter.this, this, view);
                    }
                });
            }
        }

        public final ViewBinding getItemBinding() {
            return this.itemBinding;
        }

        public static final void _init_$lambda$0(UpcomingMeetingsAdapter this$0, UpcomingMeetingsHolder this$1, View view) {
            Intrinsics.checkNotNullParameter(this$0, "this$0");
            Intrinsics.checkNotNullParameter(this$1, "this$1");
            this$0.listener.onUpcomingEventClicked((ChimeCalendarEvent) this$0.events.get(this$1.getAdapterPosition()));
        }

        public static final void _init_$lambda$1(UpcomingMeetingsAdapter this$0, UpcomingMeetingsHolder this$1, View view) {
            Intrinsics.checkNotNullParameter(this$0, "this$0");
            Intrinsics.checkNotNullParameter(this$1, "this$1");
            this$0.listener.onUpcomingEventInfoClicked((ChimeCalendarEvent) this$0.events.get(this$1.getAdapterPosition()));
        }

        public static final void _init_$lambda$2(UpcomingMeetingsAdapter this$0, UpcomingMeetingsHolder this$1, View view) {
            Intrinsics.checkNotNullParameter(this$0, "this$0");
            Intrinsics.checkNotNullParameter(this$1, "this$1");
            this$0.listener.onUpcomingEventJoinClicked((ChimeCalendarEvent) this$0.events.get(this$1.getAdapterPosition()));
        }
    }
}
