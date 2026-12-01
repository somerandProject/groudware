package cz.acrobits.softphone.chime.mvxview;

import android.content.Context;
import android.graphics.Rect;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.recyclerview.widget.RecyclerView;
import androidx.transition.ChangeBounds;
import androidx.transition.TransitionManager;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.common.viewmvx.BaseObservableViewMvx;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.ChimeHomeBinding;
import cz.acrobits.softphone.chime.adapter.UpcomingMeetingsAdapter;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent;
import cz.acrobits.softphone.chime.mvxview.ChimeHomeFragmentViewMvx;
import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import cz.acrobits.softphone.chime.widget.ChimeDualButton;
import cz.acrobits.softphone.chime.widget.ChimeEditText;
import cz.acrobits.theme.Theme;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import kotlin.Metadata;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000N\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010!\n\u0002\b\u0002\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u00032\u00020\u0004:\u0001 B\u0017\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010\tJ\u0010\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u0011H\u0016J\b\u0010\u0012\u001a\u00020\u000fH\u0002J\b\u0010\u0013\u001a\u00020\u000fH\u0002J\b\u0010\u0014\u001a\u00020\u000fH\u0016J\b\u0010\u0015\u001a\u00020\u000fH\u0002J\b\u0010\u0016\u001a\u00020\u000fH\u0002J\b\u0010\u0017\u001a\u00020\u000fH\u0002J\u0010\u0010\u0018\u001a\u00020\u000f2\u0006\u0010\u0019\u001a\u00020\u001aH\u0016J\u0010\u0010\u001b\u001a\u00020\u000f2\u0006\u0010\u0019\u001a\u00020\u001aH\u0016J\u0010\u0010\u001c\u001a\u00020\u000f2\u0006\u0010\u0019\u001a\u00020\u001aH\u0016J\u0016\u0010\u001d\u001a\u00020\u000f2\f\u0010\u001e\u001a\b\u0012\u0004\u0012\u00020\u001a0\u001fH\u0016R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006!"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvxImpl;", "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;", "Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvx$Listener;", "Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvx;", "Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$Listener;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V", "chimeHomeBinding", "Lcz/acrobits/gui/softphone/databinding/ChimeHomeBinding;", "upcomingMeetingsAdapter", "Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;", "enableScheduleMeeting", "", "enable", "", "onCreateMeetingSetupClicked", "onJoinBtnClicked", "onMeetingJoined", "onMeetingScheduleClicked", "onPersonalMeetingClicked", "onSharePersonalMeetingClicked", "onUpcomingEventClicked", "event", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;", "onUpcomingEventInfoClicked", "onUpcomingEventJoinClicked", "showUpcomingMeetings", "meetings", "", "MeetingScheduleItemDecoration", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeHomeFragmentViewMvxImpl extends BaseObservableViewMvx<ChimeHomeFragmentViewMvx.Listener> implements ChimeHomeFragmentViewMvx, UpcomingMeetingsAdapter.Listener {
    private final ChimeHomeBinding chimeHomeBinding;
    private final UpcomingMeetingsAdapter upcomingMeetingsAdapter;

    public ChimeHomeFragmentViewMvxImpl(LayoutInflater inflater, ViewGroup viewGroup) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        ChimeHomeBinding inflate = ChimeHomeBinding.inflate(inflater, viewGroup, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(inflater, container, false)");
        this.chimeHomeBinding = inflate;
        setRootView(inflate.getRoot());
        inflate.chimeJoinButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                ChimeHomeFragmentViewMvxImpl._init_$lambda$0(ChimeHomeFragmentViewMvxImpl.this, view);
            }
        });
        inflate.dualButtonView.setListener(new ChimeDualButton.Listener() {
            @Override
            public void onLeftButtonClicked() {
                ChimeHomeFragmentViewMvxImpl.this.onPersonalMeetingClicked();
            }

            @Override
            public void onRightButtonClicked() {
                ChimeHomeFragmentViewMvxImpl.this.onSharePersonalMeetingClicked();
            }
        });
        ChimeEditText chimeEditText = inflate.meetingIdView;
        int color = Theme.getColor("@input_background_a");
        chimeEditText.setBackgroundTint((color == null ? 0 : color).intValue());
        Context context = getContext();
        Intrinsics.checkNotNullExpressionValue(context, "context");
        UpcomingMeetingsAdapter upcomingMeetingsAdapter = new UpcomingMeetingsAdapter(context, this);
        this.upcomingMeetingsAdapter = upcomingMeetingsAdapter;
        RecyclerView recyclerView = inflate.upcomingMeetingsView;
        Context context2 = getContext();
        Intrinsics.checkNotNullExpressionValue(context2, "context");
        recyclerView.setLayoutManager(ChimeUtilsKt.getLayoutManager(context2, 0));
        inflate.upcomingMeetingsView.setNestedScrollingEnabled(false);
        inflate.upcomingMeetingsView.addItemDecoration(new MeetingScheduleItemDecoration(AndroidUtil.getDimension(R.dimen.chime_schedule_meeting_lr_margin)));
        inflate.upcomingMeetingsView.setAdapter(upcomingMeetingsAdapter);
        inflate.createMeetingSetupButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                ChimeHomeFragmentViewMvxImpl._init_$lambda$1(ChimeHomeFragmentViewMvxImpl.this, view);
            }
        });
        inflate.scheduleMeetingButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                ChimeHomeFragmentViewMvxImpl._init_$lambda$2(ChimeHomeFragmentViewMvxImpl.this, view);
            }
        });
        inflate.meetingIdView.setFormatter(AnonymousClass5.INSTANCE);
        inflate.meetingIdView.setInputType(144);
    }

    public static final void _init_$lambda$0(ChimeHomeFragmentViewMvxImpl this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.onJoinBtnClicked();
    }

    public static final void _init_$lambda$1(ChimeHomeFragmentViewMvxImpl this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.onCreateMeetingSetupClicked();
    }

    public static final void _init_$lambda$2(ChimeHomeFragmentViewMvxImpl this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.onMeetingScheduleClicked();
    }

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    class AnonymousClass5 extends FunctionReferenceImpl implements Function1<String, String> {
        public static final AnonymousClass5 INSTANCE = new AnonymousClass5();

        AnonymousClass5() {
            super(1, ChimeUtilsKt.class, "getFormattedMeetingId", "getFormattedMeetingId(Ljava/lang/String;)Ljava/lang/String;", 1);
        }

        @Override
        public final String invoke(String p0) {
            Intrinsics.checkNotNullParameter(p0, "p0");
            return ChimeUtilsKt.getFormattedMeetingId(p0);
        }
    }

    @Override
    public void showUpcomingMeetings(List<ChimeCalendarEvent> meetings) {
        Intrinsics.checkNotNullParameter(meetings, "meetings");
        try {
            View rootView = getRootView();
            Intrinsics.checkNotNull(rootView, "null cannot be cast to non-null type android.view.ViewGroup");
            TransitionManager.beginDelayedTransition((ViewGroup) rootView, new ChangeBounds().setDuration(250L));
        } catch (Exception unused) {
        }
        List<ChimeCalendarEvent> list = meetings;
        this.upcomingMeetingsAdapter.refreshList(list);
        this.chimeHomeBinding.upcomingMeetingsViewLayout.setVisibility(list.isEmpty() ^ true ? 0 : 8);
        this.chimeHomeBinding.meetingActionsTitle.setVisibility(list.isEmpty() ^ true ? 8 : 0);
    }

    @Override
    public void enableScheduleMeeting(boolean enable) {
        this.chimeHomeBinding.scheduleMeetingButton.setEnabled(enable);
        this.chimeHomeBinding.scheduleMeetingButton.setAlpha(enable ? 1.0f : 0.3f);
    }

    @Override
    public void onMeetingJoined() {
        this.chimeHomeBinding.meetingIdView.clear();
    }

    private final void onJoinBtnClicked() {
        String text = this.chimeHomeBinding.meetingIdView.getText();
        Set<ChimeHomeFragmentViewMvx.Listener> listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((ChimeHomeFragmentViewMvx.Listener) it.next()).onJoinMeetingClicked(text);
        }
    }

    private final void onCreateMeetingSetupClicked() {
        Set<ChimeHomeFragmentViewMvx.Listener> listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((ChimeHomeFragmentViewMvx.Listener) it.next()).onCreateMeetingSetupClicked();
        }
    }

    private final void onMeetingScheduleClicked() {
        Set<ChimeHomeFragmentViewMvx.Listener> listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((ChimeHomeFragmentViewMvx.Listener) it.next()).onMeetingScheduleClicked();
        }
    }

    public final void onPersonalMeetingClicked() {
        Set<ChimeHomeFragmentViewMvx.Listener> listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((ChimeHomeFragmentViewMvx.Listener) it.next()).onPersonalMeetingClicked();
        }
    }

    public final void onSharePersonalMeetingClicked() {
        Set<ChimeHomeFragmentViewMvx.Listener> listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((ChimeHomeFragmentViewMvx.Listener) it.next()).onSharePersonalMeetingClicked();
        }
    }

    @Override
    public void onUpcomingEventClicked(ChimeCalendarEvent event) {
        Intrinsics.checkNotNullParameter(event, "event");
        Set<ChimeHomeFragmentViewMvx.Listener> listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((ChimeHomeFragmentViewMvx.Listener) it.next()).onUpcomingMeetingInfoClicked(event);
        }
    }

    @Override
    public void onUpcomingEventInfoClicked(ChimeCalendarEvent event) {
        Intrinsics.checkNotNullParameter(event, "event");
        Set<ChimeHomeFragmentViewMvx.Listener> listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((ChimeHomeFragmentViewMvx.Listener) it.next()).onUpcomingMeetingInfoClicked(event);
        }
    }

    @Override
    public void onUpcomingEventJoinClicked(ChimeCalendarEvent event) {
        Intrinsics.checkNotNullParameter(event, "event");
        String meetingId = event.getMeetingId();
        String str = meetingId;
        if (str == null || str.length() == 0) {
            return;
        }
        Set<ChimeHomeFragmentViewMvx.Listener> listeners = getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((ChimeHomeFragmentViewMvx.Listener) it.next()).onJoinMeetingClicked(meetingId);
        }
    }

    @Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J(\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000eH\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvxImpl$MeetingScheduleItemDecoration;", "Landroidx/recyclerview/widget/RecyclerView$ItemDecoration;", "margin", "", "(I)V", "getItemOffsets", "", "rect", "Landroid/graphics/Rect;", "view", "Landroid/view/View;", "parent", "Landroidx/recyclerview/widget/RecyclerView;", "state", "Landroidx/recyclerview/widget/RecyclerView$State;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class MeetingScheduleItemDecoration extends RecyclerView.ItemDecoration {
        private final int margin;

        public MeetingScheduleItemDecoration(int i) {
            this.margin = i;
        }

        @Override
        public void getItemOffsets(Rect rect, View view, RecyclerView parent, RecyclerView.State state) {
            Intrinsics.checkNotNullParameter(rect, "rect");
            Intrinsics.checkNotNullParameter(view, "view");
            Intrinsics.checkNotNullParameter(parent, "parent");
            Intrinsics.checkNotNullParameter(state, "state");
            if (parent.getChildAdapterPosition(view) != 0) {
                rect.left = this.margin;
                rect.top = 0;
                rect.bottom = 0;
                rect.right = 0;
            }
        }
    }
}
