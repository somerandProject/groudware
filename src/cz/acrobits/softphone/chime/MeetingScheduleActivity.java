package cz.acrobits.softphone.chime;

import android.os.Bundle;
import android.view.LayoutInflater;
import androidx.fragment.app.FragmentManager;
import com.google.firebase.messaging.Constants;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.chime.calendar.ChimeCalendarUI;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent;
import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import cz.acrobits.softphone.chime.data.ChimeScheduleMeetingData;
import cz.acrobits.softphone.chime.fragment.ChimeScheduleConflictsDialog;
import cz.acrobits.softphone.chime.fragment.MeetingConfirmFragment;
import cz.acrobits.softphone.chime.fragment.MeetingScheduleFragment;
import cz.acrobits.softphone.chime.mvxview.MeetingScheduleActivityPresenter;
import cz.acrobits.softphone.chime.mvxview.MeetingScheduleActivityViewMvx;
import cz.acrobits.softphone.chime.mvxview.MeetingScheduleActivityViewMvxImpl;
import java.util.Date;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Dispatchers;

@Metadata(d1 = {"\u0000J\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\b\u0018\u0000 \u001f2\u00020\u00012\u00020\u00022\u00020\u00032\u00020\u00042\u00020\u0005:\u0001\u001fB\u0005¢\u0006\u0002\u0010\u0006J\b\u0010\u0011\u001a\u00020\u0012H\u0016J\b\u0010\u0013\u001a\u00020\u0012H\u0016J\u0010\u0010\u0014\u001a\u00020\u00122\u0006\u0010\u0015\u001a\u00020\fH\u0016J\u0012\u0010\u0016\u001a\u00020\u00122\b\u0010\u0017\u001a\u0004\u0018\u00010\u0018H\u0014J\b\u0010\u0019\u001a\u00020\u0012H\u0016J\b\u0010\u001a\u001a\u00020\u0012H\u0016J\u0010\u0010\u001b\u001a\u00020\u00122\u0006\u0010\u0015\u001a\u00020\fH\u0016J\u0010\u0010\u001c\u001a\u00020\u00122\u0006\u0010\u0015\u001a\u00020\fH\u0016J\b\u0010\u001d\u001a\u00020\u0012H\u0016J\u0010\u0010\u001e\u001a\u00020\u00122\u0006\u0010\u0015\u001a\u00020\fH\u0002R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\r\u001a\u0004\u0018\u00010\u000eX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082.¢\u0006\u0002\n\u0000¨\u0006 "}, d2 = {"Lcz/acrobits/softphone/chime/MeetingScheduleActivity;", "Lcz/acrobits/app/Activity;", "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx$Listener;", "Lcz/acrobits/softphone/chime/fragment/MeetingScheduleFragment$MeetingScheduleInterface;", "Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$MeetingConfirmInterface;", "Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$DialogInterface;", "()V", "mainDispatcher", "Lkotlinx/coroutines/CoroutineScope;", "presenter", "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;", "scheduleMeetingData", "Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;", "scheduledEvent", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;", "viewMvx", "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;", "onCompleteClicked", "", "onConfirmClicked", "onConfirmMeetingCancel", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "onCreate", "savedInstanceState", "Landroid/os/Bundle;", "onReviewConflictsClicked", "onScheduleMeetingCancel", "onScheduleMeetingCompleted", "onScheduleMeetingConfirmed", "onShowEventInCalendarClicked", "scheduleMeeting", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MeetingScheduleActivity extends Activity implements MeetingScheduleActivityViewMvx.Listener, MeetingScheduleFragment.MeetingScheduleInterface, MeetingConfirmFragment.MeetingConfirmInterface, ChimeScheduleConflictsDialog.DialogInterface {

    public static final Companion INSTANCE = new Companion(null);
    private static final Log LOG = new Log(MeetingScheduleFragment.class);
    public static final String MEETING_SCHEDULE_DATA = "meeting_schedule_data";
    public static final String SELECTED_ROOM = "selected_room";
    private MeetingScheduleActivityPresenter presenter;
    private ChimeCalendarEvent scheduledEvent;
    private MeetingScheduleActivityViewMvx viewMvx;
    private final CoroutineScope mainDispatcher = CoroutineScopeKt.CoroutineScope(Dispatchers.getMain());
    private final ChimeScheduleMeetingData scheduleMeetingData = new ChimeScheduleMeetingData(null, null, null, null, null, 31, null);

    @Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u0002\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u0011\u0010\u0003\u001a\u00020\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006R\u000e\u0010\u0007\u001a\u00020\bX\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\bX\u0086T¢\u0006\u0002\n\u0000¨\u0006\n"}, d2 = {"Lcz/acrobits/softphone/chime/MeetingScheduleActivity$Companion;", "", "()V", "LOG", "Lcz/acrobits/ali/Log;", "getLOG", "()Lcz/acrobits/ali/Log;", "MEETING_SCHEDULE_DATA", "", "SELECTED_ROOM", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final Log getLOG() {
            return MeetingScheduleActivity.LOG;
        }
    }

    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        LayoutInflater layoutInflater = getLayoutInflater();
        Intrinsics.checkNotNullExpressionValue(layoutInflater, "layoutInflater");
        FragmentManager supportFragmentManager = getSupportFragmentManager();
        Intrinsics.checkNotNullExpressionValue(supportFragmentManager, "supportFragmentManager");
        MeetingScheduleActivityViewMvx meetingScheduleActivityViewMvx = null;
        MeetingScheduleActivityViewMvxImpl meetingScheduleActivityViewMvxImpl = new MeetingScheduleActivityViewMvxImpl(layoutInflater, savedInstanceState, null, supportFragmentManager);
        this.viewMvx = meetingScheduleActivityViewMvxImpl;
        meetingScheduleActivityViewMvxImpl.registerListener(this);
        MeetingScheduleActivityViewMvx meetingScheduleActivityViewMvx2 = this.viewMvx;
        if (meetingScheduleActivityViewMvx2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
            meetingScheduleActivityViewMvx2 = null;
        }
        setContentView(meetingScheduleActivityViewMvx2.getRootView());
        this.presenter = new MeetingScheduleActivityPresenter(this);
        this.scheduleMeetingData.setRoom((ChimeMeetingRoom) getIntent().getParcelableExtra(SELECTED_ROOM));
        MeetingScheduleActivityViewMvx meetingScheduleActivityViewMvx3 = this.viewMvx;
        if (meetingScheduleActivityViewMvx3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
        } else {
            meetingScheduleActivityViewMvx = meetingScheduleActivityViewMvx3;
        }
        meetingScheduleActivityViewMvx.showMeetingSchedule(this.scheduleMeetingData);
        getWindow().setNavigationBarColor(AndroidUtil.getColor(R.color.chime_home_bg_color));
        setRequestedOrientation(1);
        getWindow().setSoftInputMode(32);
    }

    @Override
    public void onCompleteClicked() {
        finish();
    }

    @Override
    public void onShowEventInCalendarClicked() {
        ChimeCalendarEvent chimeCalendarEvent = this.scheduledEvent;
        if (chimeCalendarEvent != null) {
            MeetingScheduleActivityPresenter meetingScheduleActivityPresenter = this.presenter;
            if (meetingScheduleActivityPresenter == null) {
                Intrinsics.throwUninitializedPropertyAccessException("presenter");
                meetingScheduleActivityPresenter = null;
            }
            meetingScheduleActivityPresenter.getCalendarUI().openEvent(chimeCalendarEvent);
        }
    }

    @Override
    public void onScheduleMeetingCompleted(ChimeScheduleMeetingData data) {
        Intrinsics.checkNotNullParameter(data, "data");
        ChimeScheduleMeetingData chimeScheduleMeetingData = this.scheduleMeetingData;
        chimeScheduleMeetingData.setRoom(data.getRoom());
        chimeScheduleMeetingData.setEventStartDate(data.getEventStartDate());
        chimeScheduleMeetingData.setEventEndDate(data.getEventEndDate());
        MeetingScheduleActivityViewMvx meetingScheduleActivityViewMvx = this.viewMvx;
        if (meetingScheduleActivityViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
            meetingScheduleActivityViewMvx = null;
        }
        meetingScheduleActivityViewMvx.showMeetingConfirmation(this.scheduleMeetingData);
    }

    @Override
    public void onScheduleMeetingCancel() {
        finish();
    }

    @Override
    public void onScheduleMeetingConfirmed(ChimeScheduleMeetingData data) {
        Intrinsics.checkNotNullParameter(data, "data");
        ChimeScheduleMeetingData chimeScheduleMeetingData = this.scheduleMeetingData;
        chimeScheduleMeetingData.setEventTitle(data.getEventTitle());
        chimeScheduleMeetingData.setUserDescription(data.getUserDescription());
        if (this.scheduleMeetingData.isValid()) {
            BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new MeetingScheduleActivity$onScheduleMeetingConfirmed$2(this, null), 3, null);
        }
    }

    @Override
    public void onConfirmMeetingCancel(ChimeScheduleMeetingData data) {
        Intrinsics.checkNotNullParameter(data, "data");
        ChimeScheduleMeetingData chimeScheduleMeetingData = this.scheduleMeetingData;
        chimeScheduleMeetingData.setEventTitle(data.getEventTitle());
        chimeScheduleMeetingData.setUserDescription(data.getUserDescription());
        MeetingScheduleActivityViewMvx meetingScheduleActivityViewMvx = this.viewMvx;
        if (meetingScheduleActivityViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
            meetingScheduleActivityViewMvx = null;
        }
        meetingScheduleActivityViewMvx.showMeetingSchedule(this.scheduleMeetingData);
    }

    @Override
    public void onConfirmClicked() {
        scheduleMeeting(this.scheduleMeetingData);
    }

    @Override
    public void onReviewConflictsClicked() {
        if (this.scheduleMeetingData.isValid()) {
            MeetingScheduleActivityPresenter meetingScheduleActivityPresenter = this.presenter;
            MeetingScheduleActivityPresenter meetingScheduleActivityPresenter2 = null;
            if (meetingScheduleActivityPresenter == null) {
                Intrinsics.throwUninitializedPropertyAccessException("presenter");
                meetingScheduleActivityPresenter = null;
            }
            String storedCalendarAccount = meetingScheduleActivityPresenter.getStoredCalendarAccount();
            Intrinsics.checkNotNull(storedCalendarAccount);
            MeetingScheduleActivityPresenter meetingScheduleActivityPresenter3 = this.presenter;
            if (meetingScheduleActivityPresenter3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("presenter");
            } else {
                meetingScheduleActivityPresenter2 = meetingScheduleActivityPresenter3;
            }
            ChimeCalendarUI calendarUI = meetingScheduleActivityPresenter2.getCalendarUI();
            Date eventStartDate = this.scheduleMeetingData.getEventStartDate();
            Intrinsics.checkNotNull(eventStartDate);
            calendarUI.openCalendar(storedCalendarAccount, eventStartDate);
        }
    }

    public final void scheduleMeeting(ChimeScheduleMeetingData data) {
        MeetingScheduleActivityPresenter meetingScheduleActivityPresenter = this.presenter;
        MeetingScheduleActivityPresenter meetingScheduleActivityPresenter2 = null;
        if (meetingScheduleActivityPresenter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("presenter");
            meetingScheduleActivityPresenter = null;
        }
        ChimeCalendarEvent constructNewEvent = meetingScheduleActivityPresenter.constructNewEvent(data);
        if (constructNewEvent != null) {
            MeetingScheduleActivityViewMvx meetingScheduleActivityViewMvx = this.viewMvx;
            if (meetingScheduleActivityViewMvx == null) {
                Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
                meetingScheduleActivityViewMvx = null;
            }
            meetingScheduleActivityViewMvx.showLoading(true);
            MeetingScheduleActivityPresenter meetingScheduleActivityPresenter3 = this.presenter;
            if (meetingScheduleActivityPresenter3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("presenter");
            } else {
                meetingScheduleActivityPresenter2 = meetingScheduleActivityPresenter3;
            }
            meetingScheduleActivityPresenter2.getCalendarUI().scheduleEvent(constructNewEvent, new Function1<ChimeCalendarEvent, Unit>() {
                {
                    super(1);
                }

                @Override
                public Unit invoke(ChimeCalendarEvent chimeCalendarEvent) {
                    invoke2(chimeCalendarEvent);
                    return Unit.INSTANCE;
                }

                public final void invoke2(ChimeCalendarEvent chimeCalendarEvent) {
                    MeetingScheduleActivityViewMvx meetingScheduleActivityViewMvx2;
                    MeetingScheduleActivityViewMvx meetingScheduleActivityViewMvx3;
                    MeetingScheduleActivity.this.scheduledEvent = chimeCalendarEvent;
                    meetingScheduleActivityViewMvx2 = MeetingScheduleActivity.this.viewMvx;
                    MeetingScheduleActivityViewMvx meetingScheduleActivityViewMvx4 = null;
                    if (meetingScheduleActivityViewMvx2 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
                        meetingScheduleActivityViewMvx2 = null;
                    }
                    meetingScheduleActivityViewMvx2.showLoading(false);
                    if (chimeCalendarEvent != null) {
                        meetingScheduleActivityViewMvx3 = MeetingScheduleActivity.this.viewMvx;
                        if (meetingScheduleActivityViewMvx3 == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
                        } else {
                            meetingScheduleActivityViewMvx4 = meetingScheduleActivityViewMvx3;
                        }
                        meetingScheduleActivityViewMvx4.showSuccess();
                    }
                }
            });
        }
    }
}
