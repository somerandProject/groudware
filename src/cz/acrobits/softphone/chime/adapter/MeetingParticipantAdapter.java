package cz.acrobits.softphone.chime.adapter;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import androidx.appcompat.widget.AppCompatImageView;
import androidx.recyclerview.widget.RecyclerView;
import com.google.android.gms.common.internal.ServiceSpecificExtraArgs;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.MeetingParticipantItemBinding;
import cz.acrobits.softphone.chime.data.RosterAttendee;
import cz.acrobits.softphone.chime.data.VideoCollectionTile;
import cz.acrobits.softphone.chime.role.UserRole;
import cz.acrobits.softphone.graphics.drawable.DrawableUtil;
import cz.acrobits.softphone.util.Utils;
import cz.acrobits.softphone.widget.FloatActionButton;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000^\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0010\u001e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\b\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u00011B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J \u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\r2\u0006\u0010\u0011\u001a\u00020\rH\u0002J\b\u0010\u0012\u001a\u00020\rH\u0016J\u0018\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00022\u0006\u0010\u0016\u001a\u00020\rH\u0016J\u0018\u0010\u0017\u001a\u00020\u00022\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\rH\u0016J\u0018\u0010\u001b\u001a\u00020\u00142\u0006\u0010\u001c\u001a\u00020\n2\u0006\u0010\u001d\u001a\u00020\u000fH\u0002J\u0010\u0010\u001e\u001a\u00020\u00142\u0006\u0010\u001c\u001a\u00020\nH\u0002J\u0018\u0010\u001f\u001a\u00020\u00142\u0006\u0010\u001c\u001a\u00020\n2\u0006\u0010\u001d\u001a\u00020\u000fH\u0002J\u0014\u0010 \u001a\u00020\u00142\f\u0010!\u001a\b\u0012\u0004\u0012\u00020\n0\"J(\u0010#\u001a\u00020\u00142\u0006\u0010$\u001a\u00020%2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\r2\u0006\u0010\u0011\u001a\u00020\rH\u0002J\u0018\u0010&\u001a\u00020\u00142\u0006\u0010$\u001a\u00020%2\u0006\u0010'\u001a\u00020\u000fH\u0002J \u0010(\u001a\u00020\u00142\u0006\u0010)\u001a\u00020*2\u0006\u0010+\u001a\u00020\r2\u0006\u0010,\u001a\u00020\rH\u0002J \u0010-\u001a\u00020\u00142\u0006\u0010)\u001a\u00020*2\u0006\u0010\u000b\u001a\u00020\n2\u0006\u0010\u001c\u001a\u00020\nH\u0002J\b\u0010.\u001a\u00020\u0014H\u0002J\u0018\u0010/\u001a\u00020\u00142\u0006\u0010$\u001a\u00020%2\u0006\u00100\u001a\u00020\u000fH\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\nX\u0082.¢\u0006\u0002\n\u0000¨\u00062"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;", "Landroidx/recyclerview/widget/RecyclerView$Adapter;", "Lcz/acrobits/softphone/chime/adapter/MeetingParticipantItemHolder;", "context", "Landroid/content/Context;", ServiceSpecificExtraArgs.CastExtraArgs.LISTENER, "Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;", "(Landroid/content/Context;Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;)V", "items", "", "Lcz/acrobits/softphone/chime/data/RosterAttendee;", "selfAttendee", "getIconDrawable", "", "on", "", "normal", "selected", "getItemCount", "onBindViewHolder", "", "holder", "position", "onCreateViewHolder", "parent", "Landroid/view/ViewGroup;", "viewType", "onMicClicked", "attendee", "ownerOrModerator", "onMoreClicked", "onVideoClicked", "refreshData", "attendees", "", "updateButton", "button", "Lcz/acrobits/softphone/widget/FloatActionButton;", "updateMicButton", "micOn", "updateRoleText", "roleView", "Landroid/widget/TextView;", "placeHolder", InputWidget.Type.TEXT, "updateRoleView", "updateSelfAttendee", "updateVideoButton", "videoOn", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MeetingParticipantAdapter extends RecyclerView.Adapter<MeetingParticipantItemHolder> {
    private final Context context;
    private final List<RosterAttendee> items;
    private final Listener listener;
    private RosterAttendee selfAttendee;

    @Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001J\u0012\u0010\u0002\u001a\u0004\u0018\u00010\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0006\u001a\u00020\u00072\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0018\u0010\b\u001a\u00020\u00072\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\fH&J\u0010\u0010\r\u001a\u00020\u00072\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\u000e"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;", "", "getVideoCollectionTile", "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;", "attendeeId", "", "onMicClicked", "", "onMoreClicked", "attendee", "Lcz/acrobits/softphone/chime/data/RosterAttendee;", "role", "Lcz/acrobits/softphone/chime/role/UserRole;", "onVideoClicked", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        VideoCollectionTile getVideoCollectionTile(String attendeeId);

        void onMicClicked(String attendeeId);

        void onMoreClicked(RosterAttendee attendee, UserRole role);

        void onVideoClicked(String attendeeId);
    }

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[UserRole.values().length];
            try {
                iArr[UserRole.MODERATOR.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[UserRole.OWNER.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    private final int getIconDrawable(boolean on, int normal, int selected) {
        return on ? selected : normal;
    }

    public MeetingParticipantAdapter(Context context, Listener listener) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(listener, "listener");
        this.context = context;
        this.listener = listener;
        this.items = new ArrayList();
    }

    private final void updateSelfAttendee() {
        Object obj;
        Iterator<T> it = this.items.iterator();
        while (true) {
            if (!it.hasNext()) {
                obj = null;
                break;
            } else {
                obj = it.next();
                if (((RosterAttendee) obj).isSelf()) {
                    break;
                }
            }
        }
        Intrinsics.checkNotNull(obj);
        this.selfAttendee = (RosterAttendee) obj;
    }

    @Override
    public int getItemCount() {
        return this.items.size();
    }

    @Override
    public MeetingParticipantItemHolder onCreateViewHolder(ViewGroup parent, int viewType) {
        Intrinsics.checkNotNullParameter(parent, "parent");
        MeetingParticipantItemBinding inflate = MeetingParticipantItemBinding.inflate(LayoutInflater.from(this.context), parent, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.f…(context), parent, false)");
        return new MeetingParticipantItemHolder(inflate);
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x0086  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0090  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x00d2  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x00fb  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x0130  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x0159  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x00fd  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x0107  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x0088  */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public void onBindViewHolder(MeetingParticipantItemHolder holder, int position) {
        final boolean z;
        RosterAttendee rosterAttendee;
        int i;
        int textWidth;
        int screenWidth;
        boolean z2;
        Intrinsics.checkNotNullParameter(holder, "holder");
        final RosterAttendee rosterAttendee2 = this.items.get(position);
        boolean z3 = rosterAttendee2.getRole() == UserRole.MODERATOR;
        RosterAttendee rosterAttendee3 = this.selfAttendee;
        RosterAttendee rosterAttendee4 = null;
        if (rosterAttendee3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("selfAttendee");
            rosterAttendee3 = null;
        }
        boolean z4 = rosterAttendee3.getRole() == UserRole.MODERATOR;
        if (!z4) {
            RosterAttendee rosterAttendee5 = this.selfAttendee;
            if (rosterAttendee5 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("selfAttendee");
                rosterAttendee5 = null;
            }
            if (rosterAttendee5.getRole() != UserRole.OWNER) {
                z = false;
                VideoCollectionTile videoCollectionTile = this.listener.getVideoCollectionTile(rosterAttendee2.getAttendeeId());
                TextView textView = holder.getParticipantBinding().roleView;
                Intrinsics.checkNotNullExpressionValue(textView, "holder.participantBinding.roleView");
                TextView textView2 = holder.getParticipantBinding().nameView;
                Intrinsics.checkNotNullExpressionValue(textView2, "holder.participantBinding.nameView");
                FloatActionButton floatActionButton = holder.getParticipantBinding().micView;
                Intrinsics.checkNotNullExpressionValue(floatActionButton, "holder.participantBinding.micView");
                updateMicButton(floatActionButton, !rosterAttendee2.isMuted());
                FloatActionButton floatActionButton2 = holder.getParticipantBinding().videoView;
                Intrinsics.checkNotNullExpressionValue(floatActionButton2, "holder.participantBinding.videoView");
                updateVideoButton(floatActionButton2, videoCollectionTile == null);
                rosterAttendee = this.selfAttendee;
                if (rosterAttendee == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("selfAttendee");
                    rosterAttendee = null;
                }
                updateRoleView(textView, rosterAttendee, rosterAttendee2);
                holder.getParticipantBinding().micView.setOnClickListener(new View.OnClickListener() {
                    @Override
                    public final void onClick(View view) {
                        MeetingParticipantAdapter.onBindViewHolder$lambda$2(MeetingParticipantAdapter.this, rosterAttendee2, z, view);
                    }
                });
                holder.getParticipantBinding().videoView.setOnClickListener(new View.OnClickListener() {
                    @Override
                    public final void onClick(View view) {
                        MeetingParticipantAdapter.onBindViewHolder$lambda$3(MeetingParticipantAdapter.this, rosterAttendee2, z, view);
                    }
                });
                holder.getParticipantBinding().moreView.setOnClickListener(new View.OnClickListener() {
                    @Override
                    public final void onClick(View view) {
                        MeetingParticipantAdapter.onBindViewHolder$lambda$4(MeetingParticipantAdapter.this, rosterAttendee2, view);
                    }
                });
                textView2.setText(rosterAttendee2.getAttendeeName());
                AppCompatImageView appCompatImageView = holder.getParticipantBinding().moreView;
                if (!z) {
                    if (rosterAttendee2.getRole() != UserRole.OWNER && (!z4 || !z3)) {
                        String attendeeId = rosterAttendee2.getAttendeeId();
                        RosterAttendee rosterAttendee6 = this.selfAttendee;
                        if (rosterAttendee6 == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("selfAttendee");
                        } else {
                            rosterAttendee4 = rosterAttendee6;
                        }
                        if (!Intrinsics.areEqual(attendeeId, rosterAttendee4.getAttendeeId())) {
                            z2 = false;
                            if (!z2) {
                                i = 4;
                            } else {
                                if (z2) {
                                    throw new NoWhenBranchMatchedException();
                                }
                                i = 0;
                            }
                        }
                    }
                    z2 = true;
                    if (!z2) {
                    }
                } else {
                    if (z) {
                        throw new NoWhenBranchMatchedException();
                    }
                    i = 8;
                }
                appCompatImageView.setVisibility(i);
                textWidth = Utils.getTextWidth(textView2.getPaint(), textView2.getText().toString(), textView2.getTextSize());
                screenWidth = (AndroidUtil.getScreenWidth() - AndroidUtil.getDimension(R.dimen.chime_meeting_participant_occupied_width)) - (holder.getParticipantBinding().roleView.getVisibility() == 0 ? Utils.getTextWidth(textView.getPaint(), textView.getText().toString(), textView.getTextSize()) : 0);
                ViewGroup.LayoutParams layoutParams = textView2.getLayoutParams();
                if (textWidth <= screenWidth) {
                    screenWidth = -2;
                }
                layoutParams.width = screenWidth;
            }
        }
        z = true;
        VideoCollectionTile videoCollectionTile2 = this.listener.getVideoCollectionTile(rosterAttendee2.getAttendeeId());
        TextView textView3 = holder.getParticipantBinding().roleView;
        Intrinsics.checkNotNullExpressionValue(textView3, "holder.participantBinding.roleView");
        TextView textView22 = holder.getParticipantBinding().nameView;
        Intrinsics.checkNotNullExpressionValue(textView22, "holder.participantBinding.nameView");
        FloatActionButton floatActionButton3 = holder.getParticipantBinding().micView;
        Intrinsics.checkNotNullExpressionValue(floatActionButton3, "holder.participantBinding.micView");
        updateMicButton(floatActionButton3, !rosterAttendee2.isMuted());
        FloatActionButton floatActionButton22 = holder.getParticipantBinding().videoView;
        Intrinsics.checkNotNullExpressionValue(floatActionButton22, "holder.participantBinding.videoView");
        updateVideoButton(floatActionButton22, videoCollectionTile2 == null);
        rosterAttendee = this.selfAttendee;
        if (rosterAttendee == null) {
        }
        updateRoleView(textView3, rosterAttendee, rosterAttendee2);
        holder.getParticipantBinding().micView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                MeetingParticipantAdapter.onBindViewHolder$lambda$2(MeetingParticipantAdapter.this, rosterAttendee2, z, view);
            }
        });
        holder.getParticipantBinding().videoView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                MeetingParticipantAdapter.onBindViewHolder$lambda$3(MeetingParticipantAdapter.this, rosterAttendee2, z, view);
            }
        });
        holder.getParticipantBinding().moreView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                MeetingParticipantAdapter.onBindViewHolder$lambda$4(MeetingParticipantAdapter.this, rosterAttendee2, view);
            }
        });
        textView22.setText(rosterAttendee2.getAttendeeName());
        AppCompatImageView appCompatImageView2 = holder.getParticipantBinding().moreView;
        if (!z) {
        }
        appCompatImageView2.setVisibility(i);
        textWidth = Utils.getTextWidth(textView22.getPaint(), textView22.getText().toString(), textView22.getTextSize());
        screenWidth = (AndroidUtil.getScreenWidth() - AndroidUtil.getDimension(R.dimen.chime_meeting_participant_occupied_width)) - (holder.getParticipantBinding().roleView.getVisibility() == 0 ? Utils.getTextWidth(textView3.getPaint(), textView3.getText().toString(), textView3.getTextSize()) : 0);
        ViewGroup.LayoutParams layoutParams2 = textView22.getLayoutParams();
        if (textWidth <= screenWidth) {
        }
        layoutParams2.width = screenWidth;
    }

    public static final void onBindViewHolder$lambda$2(MeetingParticipantAdapter this$0, RosterAttendee attendee, boolean z, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(attendee, "$attendee");
        this$0.onMicClicked(attendee, z);
    }

    public static final void onBindViewHolder$lambda$3(MeetingParticipantAdapter this$0, RosterAttendee attendee, boolean z, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(attendee, "$attendee");
        this$0.onVideoClicked(attendee, z);
    }

    public static final void onBindViewHolder$lambda$4(MeetingParticipantAdapter this$0, RosterAttendee attendee, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(attendee, "$attendee");
        this$0.onMoreClicked(attendee);
    }

    private final void onMicClicked(RosterAttendee attendee, boolean ownerOrModerator) {
        if (ownerOrModerator) {
            this.listener.onMicClicked(attendee.getAttendeeId());
        }
    }

    private final void onVideoClicked(RosterAttendee attendee, boolean ownerOrModerator) {
        if (ownerOrModerator) {
            this.listener.onVideoClicked(attendee.getAttendeeId());
        }
    }

    private final void onMoreClicked(RosterAttendee attendee) {
        Listener listener = this.listener;
        RosterAttendee rosterAttendee = this.selfAttendee;
        if (rosterAttendee == null) {
            Intrinsics.throwUninitializedPropertyAccessException("selfAttendee");
            rosterAttendee = null;
        }
        listener.onMoreClicked(attendee, rosterAttendee.getRole());
    }

    public final void refreshData(Collection<RosterAttendee> attendees) {
        Intrinsics.checkNotNullParameter(attendees, "attendees");
        List<RosterAttendee> list = this.items;
        list.clear();
        list.addAll(attendees);
        updateSelfAttendee();
        notifyDataSetChanged();
    }

    private final void updateRoleView(TextView roleView, RosterAttendee selfAttendee, RosterAttendee attendee) {
        boolean areEqual = Intrinsics.areEqual(selfAttendee.getAttendeeId(), attendee.getAttendeeId());
        if (areEqual) {
            updateRoleText(roleView, R.string.chime_meeting_participant_role_placeholder, R.string.you);
            return;
        }
        if (areEqual) {
            return;
        }
        int i = WhenMappings.$EnumSwitchMapping$0[attendee.getRole().ordinal()];
        if (i == 1) {
            updateRoleText(roleView, R.string.chime_meeting_participant_role_placeholder, R.string.chime_meeting_participant_moderator);
        } else if (i == 2) {
            updateRoleText(roleView, R.string.chime_meeting_participant_role_placeholder, R.string.owner);
        } else {
            roleView.setVisibility(8);
        }
    }

    private final void updateRoleText(TextView roleView, int placeHolder, int text) {
        roleView.setVisibility(0);
        roleView.setText(AndroidUtil.getResources().getString(placeHolder, AndroidUtil.getResources().getString(text)));
    }

    private final void updateMicButton(FloatActionButton button, boolean micOn) {
        updateButton(button, micOn, R.drawable.ic_mic_muted, R.drawable.ic_mic_unmuted_dark);
    }

    private final void updateVideoButton(FloatActionButton button, boolean videoOn) {
        updateButton(button, videoOn, R.drawable.ic_video_off, R.drawable.ic_video_on_dark);
    }

    private final void updateButton(FloatActionButton button, boolean on, int normal, int selected) {
        button.setBackground(AndroidUtil.getDrawable(R.drawable.chime_meeting_participant_item_btn_bg));
        if (on) {
            DrawableUtil.setDrawableColor(button.getBackground(), AndroidUtil.getColor(R.color.white_alpha));
        }
        Drawable drawable = AndroidUtil.getDrawable(getIconDrawable(on, normal, selected));
        Intrinsics.checkNotNull(drawable);
        FloatActionButton.setActionDrawable(button, drawable);
    }
}
