package cz.acrobits.softphone.chime.adapter;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.recyclerview.widget.RecyclerView;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.softphone.databinding.ChimeMeetingInfoAttendeeItemBinding;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarAttendee;
import java.util.ArrayList;
import java.util.Collection;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000>\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u001e\n\u0002\b\u0002\u0018\u00002\f\u0012\b\u0012\u00060\u0002R\u00020\u00000\u0001:\u0001\u0015B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\b\u0010\t\u001a\u00020\nH\u0016J\u001c\u0010\u000b\u001a\u00020\f2\n\u0010\r\u001a\u00060\u0002R\u00020\u00002\u0006\u0010\u000e\u001a\u00020\nH\u0016J\u001c\u0010\u000f\u001a\u00060\u0002R\u00020\u00002\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\nH\u0016J\u0014\u0010\u0013\u001a\u00020\f2\f\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0014R\u0014\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0016"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/MeetingInfoAttendeesAdapter;", "Landroidx/recyclerview/widget/RecyclerView$Adapter;", "Lcz/acrobits/softphone/chime/adapter/MeetingInfoAttendeesAdapter$AttendeesHolder;", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "attendees", "", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarAttendee;", "getItemCount", "", "onBindViewHolder", "", "holder", "position", "onCreateViewHolder", "parent", "Landroid/view/ViewGroup;", "viewType", "refreshList", "", "AttendeesHolder", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MeetingInfoAttendeesAdapter extends RecyclerView.Adapter<AttendeesHolder> {
    private final List<ChimeCalendarAttendee> attendees;
    private final Context context;

    public MeetingInfoAttendeesAdapter(Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        this.context = context;
        this.attendees = new ArrayList();
    }

    public final void refreshList(Collection<ChimeCalendarAttendee> attendees) {
        Intrinsics.checkNotNullParameter(attendees, "attendees");
        List<ChimeCalendarAttendee> list = this.attendees;
        list.clear();
        list.addAll(attendees);
        notifyDataSetChanged();
    }

    @Override
    public AttendeesHolder onCreateViewHolder(ViewGroup parent, int viewType) {
        Intrinsics.checkNotNullParameter(parent, "parent");
        ChimeMeetingInfoAttendeeItemBinding inflate = ChimeMeetingInfoAttendeeItemBinding.inflate(LayoutInflater.from(this.context), parent, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.f…(context), parent, false)");
        return new AttendeesHolder(this, inflate);
    }

    @Override
    public void onBindViewHolder(AttendeesHolder holder, int position) {
        Intrinsics.checkNotNullParameter(holder, "holder");
        ViewBinding itemBinding = holder.getItemBinding();
        Intrinsics.checkNotNull(itemBinding, "null cannot be cast to non-null type cz.acrobits.gui.softphone.databinding.ChimeMeetingInfoAttendeeItemBinding");
        ((ChimeMeetingInfoAttendeeItemBinding) itemBinding).attendeeEmail.setText(this.attendees.get(position).getEmail());
    }

    @Override
    public int getItemCount() {
        return this.attendees.size();
    }

    @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\b\u0086\u0004\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0007"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/MeetingInfoAttendeesAdapter$AttendeesHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "itemBinding", "Landroidx/viewbinding/ViewBinding;", "(Lcz/acrobits/softphone/chime/adapter/MeetingInfoAttendeesAdapter;Landroidx/viewbinding/ViewBinding;)V", "getItemBinding", "()Landroidx/viewbinding/ViewBinding;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public final class AttendeesHolder extends RecyclerView.ViewHolder {
        private final ViewBinding itemBinding;
        final MeetingInfoAttendeesAdapter this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AttendeesHolder(MeetingInfoAttendeesAdapter meetingInfoAttendeesAdapter, ViewBinding itemBinding) {
            super(itemBinding.getRoot());
            Intrinsics.checkNotNullParameter(itemBinding, "itemBinding");
            this.this$0 = meetingInfoAttendeesAdapter;
            this.itemBinding = itemBinding;
        }

        public final ViewBinding getItemBinding() {
            return this.itemBinding;
        }
    }
}
