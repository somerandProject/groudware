package cz.acrobits.softphone.chime;

import android.content.DialogInterface;
import android.content.Intent;
import android.os.Bundle;
import android.view.LayoutInflater;
import androidx.appcompat.app.AlertDialog;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentTransaction;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.Observer;
import com.amazonaws.services.chime.sdk.meetings.device.MediaDeviceType;
import com.google.firebase.analytics.FirebaseAnalytics;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.permission.AggregatePermissionResult;
import cz.acrobits.libsoftphone.permission.OnPermissionResult;
import cz.acrobits.softphone.chime.adapter.ChimeAudioRouteDialogFragment;
import cz.acrobits.softphone.chime.controller.AttendeesUpdateInfo;
import cz.acrobits.softphone.chime.controller.MeetingController;
import cz.acrobits.softphone.chime.controller.MeetingViewBinder;
import cz.acrobits.softphone.chime.controller.RecordingInfo;
import cz.acrobits.softphone.chime.data.AudioFocusInfo;
import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import cz.acrobits.softphone.chime.data.FieldChange;
import cz.acrobits.softphone.chime.data.MeetingSessionSetUp;
import cz.acrobits.softphone.chime.data.RecordingStatus;
import cz.acrobits.softphone.chime.data.RosterAttendee;
import cz.acrobits.softphone.chime.data.StatusInfo;
import cz.acrobits.softphone.chime.fragment.ChimeConversationFragment;
import cz.acrobits.softphone.chime.fragment.LeaveMeetingFragment;
import cz.acrobits.softphone.chime.fragment.MeetingInfoFragment;
import cz.acrobits.softphone.chime.fragment.MeetingParticipantsFragment;
import cz.acrobits.softphone.chime.handler.ChimeMeetingHandler;
import cz.acrobits.softphone.chime.handler.ModeratorControlsHandler;
import cz.acrobits.softphone.chime.interfaces.OnCancelListener;
import cz.acrobits.softphone.chime.interfaces.OnDismissListener;
import cz.acrobits.softphone.chime.mvxview.MeetingActivityViewMvx;
import cz.acrobits.softphone.chime.mvxview.MeetingActivityViewMvxImpl;
import cz.acrobits.softphone.chime.role.UserRole;
import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import cz.acrobits.softphone.chime.utils.ViewType;
import cz.acrobits.softphone.util.Utils;
import cz.acrobits.util.Permissions;
import cz.acrobits.util.ToastUtil;
import cz.acrobits.util.Util;
import cz.acrobits.util.ViewUtil;
import java.util.Iterator;
import java.util.Set;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\u009e\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u000b\n\u0002\u0018\u0002\n\u0002\b\r\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u001f\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u0000 y2\u00020\u00012\u00020\u00022\u00020\u00032\u00020\u00042\u00020\u00052\u00020\u00062\u00020\u0007:\u0001yB\u0005¢\u0006\u0002\u0010\bJ\u0010\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u0016H\u0002J\b\u0010\u0017\u001a\u00020\u0014H\u0002J\u0012\u0010\u0018\u001a\u00020\u00142\b\u0010\u0019\u001a\u0004\u0018\u00010\u001aH\u0002J\u0010\u0010\u001b\u001a\u00020\u00142\u0006\u0010\u001c\u001a\u00020\u0016H\u0002J\u0010\u0010\u001d\u001a\u00020\u00142\u0006\u0010\u001c\u001a\u00020\u0016H\u0002J\u0010\u0010\u001e\u001a\u00020\u00142\u0006\u0010\u001f\u001a\u00020 H\u0016J\u0018\u0010!\u001a\u00020\u00142\u0006\u0010\"\u001a\u00020#2\u0006\u0010$\u001a\u00020%H\u0016J\b\u0010&\u001a\u00020\u0014H\u0016J\u0010\u0010'\u001a\u00020\u00142\u0006\u0010(\u001a\u00020%H\u0016J\b\u0010)\u001a\u00020\u0014H\u0016J\b\u0010*\u001a\u00020\u0014H\u0016J\b\u0010+\u001a\u00020\u0014H\u0016J\b\u0010,\u001a\u00020\u0014H\u0016J\b\u0010-\u001a\u00020\u0016H\u0016J\b\u0010.\u001a\u00020\u0014H\u0016J\u0012\u0010/\u001a\u00020\u00142\b\u00100\u001a\u0004\u0018\u000101H\u0014J\b\u00102\u001a\u00020\u0014H\u0014J\u0010\u00103\u001a\u00020\u00142\u0006\u0010\u001f\u001a\u00020 H\u0016J\b\u00104\u001a\u00020\u0014H\u0016J\b\u00105\u001a\u00020\u0014H\u0016J\b\u00106\u001a\u00020\u0014H\u0016J\b\u00107\u001a\u00020\u0014H\u0016J,\u00108\u001a\u00020\u00142\b\u00109\u001a\u0004\u0018\u00010 2\b\u0010:\u001a\u0004\u0018\u00010 2\u0006\u0010;\u001a\u00020\u00162\u0006\u0010<\u001a\u00020%H\u0016J\b\u0010=\u001a\u00020\u0014H\u0016J\u0010\u0010=\u001a\u00020\u00142\u0006\u0010>\u001a\u00020?H\u0002J\b\u0010@\u001a\u00020\u0014H\u0016J\b\u0010A\u001a\u00020\u0014H\u0016J\u0010\u0010B\u001a\u00020\u00142\u0006\u0010\u001f\u001a\u00020 H\u0016J\b\u0010C\u001a\u00020\u0014H\u0016J\b\u0010D\u001a\u00020\u0014H\u0016J\b\u0010E\u001a\u00020\u0014H\u0016J\b\u0010F\u001a\u00020\u0014H\u0002J\u0018\u0010G\u001a\u00020\u00142\u0006\u0010:\u001a\u00020H2\u0006\u0010\u001c\u001a\u00020\u0016H\u0016J\b\u0010I\u001a\u00020\u0014H\u0016J\u0010\u0010J\u001a\u00020\u00142\u0006\u0010K\u001a\u00020\u0016H\u0002J\b\u0010L\u001a\u00020\u0014H\u0016J\u0010\u0010M\u001a\u00020\u00142\u0006\u0010\u001f\u001a\u00020 H\u0016J\u0010\u0010N\u001a\u00020\u00142\u0006\u0010O\u001a\u00020PH\u0014J\u0018\u0010Q\u001a\u00020\u00142\u0006\u0010\u001f\u001a\u00020 2\u0006\u0010R\u001a\u00020\u0016H\u0016J\b\u0010S\u001a\u00020\u0014H\u0016J\b\u0010T\u001a\u00020\u0014H\u0014J\u0010\u0010U\u001a\u00020\u00142\u0006\u0010V\u001a\u000201H\u0014J\b\u0010W\u001a\u00020\u0014H\u0016J\u0018\u0010X\u001a\u00020\u00142\u0006\u0010:\u001a\u00020H2\u0006\u0010\u001c\u001a\u00020\u0016H\u0016J\u0012\u0010Y\u001a\u00020\u00142\b\u0010:\u001a\u0004\u0018\u00010HH\u0016J\b\u0010Z\u001a\u00020\u0014H\u0016J\b\u0010[\u001a\u00020\u0014H\u0014J\b\u0010\\\u001a\u00020\u0014H\u0016J\b\u0010]\u001a\u00020\u0014H\u0016J\b\u0010^\u001a\u00020\u0014H\u0016J\u0010\u0010_\u001a\u00020\u00142\u0006\u0010\u001f\u001a\u00020 H\u0016J\b\u0010`\u001a\u00020\u0014H\u0016J\b\u0010a\u001a\u00020\u0014H\u0016J\u0010\u0010b\u001a\u00020\u00142\u0006\u0010c\u001a\u00020\u0016H\u0016J\b\u0010d\u001a\u00020\u0014H\u0016J\u0010\u0010e\u001a\u00020\u00142\u0006\u0010f\u001a\u00020\u0016H\u0002J\u0010\u0010g\u001a\u00020\u00142\u0006\u0010h\u001a\u00020\u0016H\u0002J\b\u0010i\u001a\u00020\u0014H\u0002J\b\u0010j\u001a\u00020\u0014H\u0002J\b\u0010k\u001a\u00020\u0014H\u0002J\b\u0010l\u001a\u00020\u0014H\u0002J\b\u0010m\u001a\u00020\u0014H\u0002J\u0010\u0010n\u001a\u00020\u00142\u0006\u0010o\u001a\u00020pH\u0002J\u0010\u0010q\u001a\u00020\u00142\u0006\u0010r\u001a\u00020\nH\u0002J \u0010s\u001a\u00020\u00142\u0006\u0010:\u001a\u00020H2\u0006\u0010\u001c\u001a\u00020\u00162\u0006\u0010t\u001a\u00020\u0016H\u0002J \u0010u\u001a\u00020\u00142\u0006\u0010:\u001a\u00020H2\u0006\u0010\u001c\u001a\u00020\u00162\u0006\u0010t\u001a\u00020\u0016H\u0002J\u0010\u0010v\u001a\u00020\u00142\u0006\u0010>\u001a\u00020wH\u0002J\b\u0010x\u001a\u00020\u0014H\u0002R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082.¢\u0006\u0002\n\u0000¨\u0006z"}, d2 = {"Lcz/acrobits/softphone/chime/MeetingActivity;", "Lcz/acrobits/app/Activity;", "Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;", "Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;", "Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;", "Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;", "Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;", "Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Listener;", "()V", "currentAudioFocus", "Lcz/acrobits/softphone/chime/data/AudioFocusInfo;", "meetingActivityViewMvx", "Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;", "meetingController", "Lcz/acrobits/softphone/chime/controller/MeetingController;", "meetingHandler", "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;", "moderatorControlsHandler", "Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;", "enableVoiceFocusMenu", "", "enabled", "", "endMeeting", "initSession", "sessionSetUp", "Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;", "lockMeeting", "locked", "lockScreenSharing", "onAssignModeratorClicked", "attendeeId", "", "onAttendeesScrollState", "viewType", "Lcz/acrobits/softphone/chime/utils/ViewType;", "newState", "", "onAttendeesViewTypeChanged", "onAudioRouteChangeRequest", FirebaseAnalytics.Param.INDEX, "onAudioSessionStarted", "onAudioSessionStopped", "onBackPressed", "onCameraDisabledByModerator", "onCancelClicked", "onChatClicked", "onCreate", "savedState", "Landroid/os/Bundle;", "onDestroy", "onDisableCameraClicked", "onDismiss", "onEnableVoiceFocusClicked", "onEndMeetingClicked", "onEndMeetingForAllClicked", "onEndMeetingRequestReceived", "name", "role", "terminatedByModerator", "messageResId", "onError", "info", "Lcz/acrobits/softphone/chime/data/StatusInfo;", "onGroupClicked", "onInfoClicked", "onKickUserClicked", "onLeaveMeetingClicked", "onLockMeetingClicked", "onLockScreenSharingClicked", "onMediaDeviceChanged", "onMeetingLocked", "Lcz/acrobits/softphone/chime/role/UserRole;", "onMicClicked", "onMicMuted", "muted", "onMicMutedByModerator", "onMuteMicClicked", "onNewIntent", "intent", "Landroid/content/Intent;", "onPinAttendeeClicked", InputWidget.Type.PIN, "onRecordMeetingClicked", "onResume", "onSaveInstanceState", "outState", "onScreenShareClick", "onScreenSharingSessionLocked", "onSelfRoleChanged", "onShareMeetingClicked", "onStop", "onSwitchAudioClicked", "onSwitchCameraClicked", "onThemed", "onUnAssignModeratorClicked", "onUnlockMeetingClicked", "onUnlockScreenSharingClicked", "onUpdateScreenOrientation", "landscape", "onVideoClicked", "onVideoStarted", "started", "progressDialog", "show", "showChatView", "showInfoView", "showParticipantsListView", "showRecordingInProgress", "updateActiveSpeakerView", "updateAttendeesDisplay", "updateIfo", "Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;", "updateAudioFocusDisplay", "audioFocusInfo", "updateLockMeetingMenu", "serverResponse", "updateLockScreenSharingMenu", "updateRecordingDisplay", "Lcz/acrobits/softphone/chime/controller/RecordingInfo;", "updateScreenOrientation", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MeetingActivity extends Activity implements MeetingActivityViewMvx.Listener, MeetingController.Listener, LeaveMeetingFragment.Listener, OnDismissListener, OnCancelListener, ChimeAudioRouteDialogFragment.Listener {
    public static final String ACTION_CHIME_MESSAGE = "cz.acrobits.softphone.CHIME_MESSAGE";
    public static final String EXTRA_MEETING_INITIAL_SETUP = "extra_meeting_initial_setup";
    public static final String MIME_TYPE = "text/plain";
    public static final int REQUEST_THRESH_HOLD = 10000;
    private MeetingActivityViewMvx meetingActivityViewMvx;
    private ModeratorControlsHandler moderatorControlsHandler;

    public static final Companion INSTANCE = new Companion(null);
    private static final Log LOG = new Log(MeetingActivity.class);
    private final ChimeMeetingHandler meetingHandler = ChimeMeetingHandler.INSTANCE.getInstance();
    private final MeetingController meetingController = MeetingController.INSTANCE.getInstance();
    private AudioFocusInfo currentAudioFocus = new AudioFocusInfo(null, null);

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;
        public static final int[] $EnumSwitchMapping$1;

        static {
            int[] iArr = new int[AttendeesUpdateInfo.Update.values().length];
            try {
                iArr[AttendeesUpdateInfo.Update.ATTENDEE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[AttendeesUpdateInfo.Update.VIDEO_STATE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $EnumSwitchMapping$0 = iArr;
            int[] iArr2 = new int[RecordingStatus.values().length];
            try {
                iArr2[RecordingStatus.Starting.ordinal()] = 1;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr2[RecordingStatus.Running.ordinal()] = 2;
            } catch (NoSuchFieldError unused4) {
            }
            $EnumSwitchMapping$1 = iArr2;
        }
    }

    @Override
    public void onScreenShareClick() {
    }

    @Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\b\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u000e\u0010\n\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0086T¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lcz/acrobits/softphone/chime/MeetingActivity$Companion;", "", "()V", "ACTION_CHIME_MESSAGE", "", "EXTRA_MEETING_INITIAL_SETUP", "LOG", "Lcz/acrobits/ali/Log;", "getLOG", "()Lcz/acrobits/ali/Log;", "MIME_TYPE", "REQUEST_THRESH_HOLD", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final Log getLOG() {
            return MeetingActivity.LOG;
        }
    }

    @Override
    protected void onCreate(Bundle savedState) {
        ChimeMeetingRoom meetingRoom;
        super.onCreate(savedState);
        MeetingSessionSetUp meetingSessionSetUp = (MeetingSessionSetUp) getIntent().getParcelableExtra(EXTRA_MEETING_INITIAL_SETUP);
        LayoutInflater layoutInflater = getLayoutInflater();
        Intrinsics.checkNotNullExpressionValue(layoutInflater, "layoutInflater");
        this.meetingActivityViewMvx = new MeetingActivityViewMvxImpl(layoutInflater, savedState, null, this.meetingController, (meetingSessionSetUp == null || (meetingRoom = meetingSessionSetUp.getMeetingRoom()) == null) ? false : meetingRoom.getPersonal(), this);
        this.moderatorControlsHandler = new ModeratorControlsHandler(this.meetingController, new MeetingActivity$onCreate$1(this), new MeetingActivity$onCreate$2(this));
        Boolean value = this.meetingController.isInMeeting().getValue();
        if (value == null) {
            value = false;
        }
        boolean z = !value.booleanValue();
        if (z) {
            initSession(meetingSessionSetUp);
        } else if (!z) {
            this.meetingController.resumeSession(this);
        }
        MeetingActivityViewMvx meetingActivityViewMvx = this.meetingActivityViewMvx;
        MeetingActivityViewMvx meetingActivityViewMvx2 = null;
        if (meetingActivityViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
            meetingActivityViewMvx = null;
        }
        meetingActivityViewMvx.registerListener(this);
        MeetingActivityViewMvx meetingActivityViewMvx3 = this.meetingActivityViewMvx;
        if (meetingActivityViewMvx3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
            meetingActivityViewMvx3 = null;
        }
        setContentView(meetingActivityViewMvx3.getRootView());
        MeetingActivityViewMvx meetingActivityViewMvx4 = this.meetingActivityViewMvx;
        if (meetingActivityViewMvx4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
        } else {
            meetingActivityViewMvx2 = meetingActivityViewMvx4;
        }
        meetingActivityViewMvx2.refreshAttendees(this.meetingController.getCurrentRosterList());
        ChimeMeetingRoom value2 = this.meetingController.getMeetingRoom().getValue();
        if (value2 != null) {
            updateLockMeetingMenu(value2.getMyRole(), value2.getLockedMeetingSession(), true);
            updateLockScreenSharingMenu(value2.getMyRole(), value2.getLockedScreenSharing(), true);
        }
        LiveData<Boolean> isMicMuted = this.meetingController.isMicMuted();
        MeetingActivity meetingActivity = this;
        final MeetingActivity$onCreate$4 meetingActivity$onCreate$4 = new MeetingActivity$onCreate$4(this);
        isMicMuted.observe(meetingActivity, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                MeetingActivity.onCreate$lambda$1(Function1.this, obj);
            }
        });
        LiveData<Boolean> isVideoOn = this.meetingController.isVideoOn();
        final MeetingActivity$onCreate$5 meetingActivity$onCreate$5 = new MeetingActivity$onCreate$5(this);
        isVideoOn.observe(meetingActivity, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                MeetingActivity.onCreate$lambda$2(Function1.this, obj);
            }
        });
        LiveData<AttendeesUpdateInfo> changedAttendees = this.meetingController.getChangedAttendees();
        final MeetingActivity$onCreate$6 meetingActivity$onCreate$6 = new MeetingActivity$onCreate$6(this);
        changedAttendees.observe(meetingActivity, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                MeetingActivity.onCreate$lambda$3(Function1.this, obj);
            }
        });
        LiveData<AttendeesUpdateInfo> changedVideoTiles = this.meetingController.getChangedVideoTiles();
        final MeetingActivity$onCreate$7 meetingActivity$onCreate$7 = new MeetingActivity$onCreate$7(this);
        changedVideoTiles.observe(meetingActivity, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                MeetingActivity.onCreate$lambda$4(Function1.this, obj);
            }
        });
        LiveData<AudioFocusInfo> audioFocus = this.meetingController.getAudioFocus();
        final MeetingActivity$onCreate$8 meetingActivity$onCreate$8 = new MeetingActivity$onCreate$8(this);
        audioFocus.observe(meetingActivity, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                MeetingActivity.onCreate$lambda$5(Function1.this, obj);
            }
        });
        LiveData<RecordingInfo> recordingStatus = this.meetingController.getRecordingStatus();
        final MeetingActivity$onCreate$9 meetingActivity$onCreate$9 = new MeetingActivity$onCreate$9(this);
        recordingStatus.observe(meetingActivity, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                MeetingActivity.onCreate$lambda$6(Function1.this, obj);
            }
        });
        LiveData<MediaDeviceType> mediaDeviceType = this.meetingController.getMediaDeviceType();
        final Function1<MediaDeviceType, Unit> function1 = new Function1<MediaDeviceType, Unit>() {
            {
                super(1);
            }

            @Override
            public Unit invoke(MediaDeviceType mediaDeviceType2) {
                invoke2(mediaDeviceType2);
                return Unit.INSTANCE;
            }

            public final void invoke2(MediaDeviceType mediaDeviceType2) {
                MeetingActivity.this.onMediaDeviceChanged();
            }
        };
        mediaDeviceType.observe(meetingActivity, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                MeetingActivity.onCreate$lambda$7(Function1.this, obj);
            }
        });
        LiveData<Boolean> isVoiceFocusEnabled = this.meetingController.isVoiceFocusEnabled();
        final MeetingActivity$onCreate$11 meetingActivity$onCreate$11 = new MeetingActivity$onCreate$11(this);
        isVoiceFocusEnabled.observe(meetingActivity, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                MeetingActivity.onCreate$lambda$8(Function1.this, obj);
            }
        });
        Utils.setExcludeFromRecents(this, false);
        getWindow().setNavigationBarColor(AndroidUtil.getColor(R.color.chime_home_bg_color));
    }

    public static final void onCreate$lambda$1(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    public static final void onCreate$lambda$2(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    public static final void onCreate$lambda$3(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    public static final void onCreate$lambda$4(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    public static final void onCreate$lambda$5(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    public static final void onCreate$lambda$6(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    public static final void onCreate$lambda$7(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    public static final void onCreate$lambda$8(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    @Override
    protected void onSaveInstanceState(Bundle outState) {
        Intrinsics.checkNotNullParameter(outState, "outState");
        MeetingActivityViewMvx meetingActivityViewMvx = this.meetingActivityViewMvx;
        if (meetingActivityViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
            meetingActivityViewMvx = null;
        }
        outState.putSerializable("view_type", meetingActivityViewMvx.getCurrentViewType());
        super.onSaveInstanceState(outState);
    }

    @Override
    protected void onNewIntent(Intent intent) {
        Intrinsics.checkNotNullParameter(intent, "intent");
        super.onNewIntent(intent);
        if (Intrinsics.areEqual(intent.getAction(), ACTION_CHIME_MESSAGE)) {
            showChatView();
        }
    }

    private final void initSession(MeetingSessionSetUp sessionSetUp) {
        if (sessionSetUp == null) {
            LOG.error("Not able to init meeting session as missing setup.", new Object[0]);
            finish();
        } else {
            this.meetingController.initSession(sessionSetUp, this);
        }
    }

    private final void endMeeting() {
        this.meetingController.endMeeting();
        finish();
    }

    @Override
    public void onMicMutedByModerator() {
        ToastUtil.longToast(R.string.chime_meeting_mic_muted_moderator);
    }

    @Override
    public void onCameraDisabledByModerator() {
        ToastUtil.longToast(R.string.chime_meeting_camera_disabled_moderator);
    }

    @Override
    public void onSelfRoleChanged(UserRole role) {
        RecordingInfo value = this.meetingController.getRecordingStatus().getValue();
        Intrinsics.checkNotNull(value);
        updateRecordingDisplay(value);
        ToastUtil.longToast(role == UserRole.MODERATOR ? R.string.chime_meeting_assigned_moderator_access : R.string.chime_meeting_revoked_moderator_access);
    }

    @Override
    public void onEndMeetingRequestReceived(String name, String role, boolean terminatedByModerator, int messageResId) {
        ChimeUtilsKt.showMeetingTerminateReason(name, role, terminatedByModerator, messageResId);
        endMeeting();
    }

    @Override
    public void onAudioSessionStarted() {
        updateActiveSpeakerView();
    }

    @Override
    public void onAudioSessionStopped() {
        ToastUtil.longToast(R.string.chime_meeting_audio_session_dropped);
        endMeeting();
    }

    @Override
    public void onBackPressed() {
        if (onCancelClicked()) {
            return;
        }
        super.onBackPressed();
    }

    @Override
    protected void onResume() {
        super.onResume();
        this.meetingController.resumeSession(this);
        updateScreenOrientation();
    }

    @Override
    protected void onStop() {
        super.onStop();
        this.meetingController.pauseSession();
    }

    @Override
    protected void onDestroy() {
        super.onDestroy();
        if (Intrinsics.areEqual((Object) this.meetingController.isInMeeting().getValue(), (Object) true)) {
            this.meetingController.removeAllViews();
        }
    }

    @Override
    public void onError() {
        ToastUtil.longToast(R.string.chime_meeting_start_error);
        finish();
    }

    @Override
    public void onThemed() {
        setStatusBarColor(AndroidUtil.getColor(R.color.chime_home_bg_color));
    }

    public final void onMicMuted(boolean muted) {
        MeetingActivityViewMvx meetingActivityViewMvx = this.meetingActivityViewMvx;
        if (meetingActivityViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
            meetingActivityViewMvx = null;
        }
        meetingActivityViewMvx.updateMicIcon(muted);
    }

    public final void onVideoStarted(boolean started) {
        MeetingActivityViewMvx meetingActivityViewMvx = this.meetingActivityViewMvx;
        if (meetingActivityViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
            meetingActivityViewMvx = null;
        }
        meetingActivityViewMvx.onVideoStarted(started);
    }

    public final void updateAttendeesDisplay(AttendeesUpdateInfo updateIfo) {
        int i = WhenMappings.$EnumSwitchMapping$0[updateIfo.getUpdateType().ordinal()];
        MeetingActivityViewMvx meetingActivityViewMvx = null;
        if (i != 1) {
            if (i != 2) {
                return;
            }
            if (updateIfo.hasChanged() || updateIfo.hasAdded() || updateIfo.hasRemoved()) {
                MeetingActivityViewMvx meetingActivityViewMvx2 = this.meetingActivityViewMvx;
                if (meetingActivityViewMvx2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
                } else {
                    meetingActivityViewMvx = meetingActivityViewMvx2;
                }
                meetingActivityViewMvx.updateAttendeeVideos();
                updateActiveSpeakerView();
                return;
            }
            return;
        }
        Function2<Set<String>, Boolean, Unit> function2 = new Function2<Set<String>, Boolean, Unit>() {
            {
                super(2);
            }

            @Override
            public Unit invoke(Set<String> set, Boolean bool) {
                invoke(set, bool.booleanValue());
                return Unit.INSTANCE;
            }

            public final void invoke(Set<String> changed, boolean z) {
                MeetingController meetingController;
                MeetingActivityViewMvx meetingActivityViewMvx3;
                Intrinsics.checkNotNullParameter(changed, "changed");
                MeetingActivity meetingActivity = MeetingActivity.this;
                for (String str : changed) {
                    meetingController = meetingActivity.meetingController;
                    RosterAttendee rosterAttendee = meetingController.getCurrentRosterMap().get(str);
                    if (rosterAttendee != null) {
                        meetingActivityViewMvx3 = meetingActivity.meetingActivityViewMvx;
                        if (meetingActivityViewMvx3 == null) {
                            Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
                            meetingActivityViewMvx3 = null;
                        }
                        meetingActivityViewMvx3.updateAttendee(rosterAttendee);
                    }
                    if (z) {
                        meetingActivity.updateActiveSpeakerView();
                    }
                }
            }
        };
        if (updateIfo.hasPinned()) {
            Set<String> pinned = updateIfo.getPinned();
            Intrinsics.checkNotNullExpressionValue(pinned, "updateIfo.pinned");
            function2.invoke(pinned, true);
        }
        if (updateIfo.hasChanged()) {
            Set<String> changed = updateIfo.getChanged();
            Intrinsics.checkNotNullExpressionValue(changed, "updateIfo.changed");
            function2.invoke(changed, false);
            Set<String> changed2 = updateIfo.getChanged();
            Intrinsics.checkNotNullExpressionValue(changed2, "updateIfo.changed");
            Iterator<T> it = changed2.iterator();
            while (it.hasNext()) {
                RosterAttendee rosterAttendee = this.meetingController.getCurrentRosterMap().get((String) it.next());
                if (rosterAttendee != null) {
                    MeetingActivityViewMvx meetingActivityViewMvx3 = this.meetingActivityViewMvx;
                    if (meetingActivityViewMvx3 == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
                        meetingActivityViewMvx3 = null;
                    }
                    meetingActivityViewMvx3.updateAttendee(rosterAttendee);
                }
            }
        }
        if (updateIfo.hasAdded() || updateIfo.hasRemoved()) {
            MeetingActivityViewMvx meetingActivityViewMvx4 = this.meetingActivityViewMvx;
            if (meetingActivityViewMvx4 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
                meetingActivityViewMvx4 = null;
            }
            meetingActivityViewMvx4.refreshAttendees(this.meetingController.getCurrentRosterList());
            MeetingActivityViewMvx meetingActivityViewMvx5 = this.meetingActivityViewMvx;
            if (meetingActivityViewMvx5 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
            } else {
                meetingActivityViewMvx = meetingActivityViewMvx5;
            }
            if (meetingActivityViewMvx.shouldHideContextMenu()) {
                closeContextMenu();
            }
        }
    }

    public final void updateAudioFocusDisplay(AudioFocusInfo audioFocusInfo) {
        RosterAttendee rosterAttendee;
        RosterAttendee rosterAttendee2;
        this.currentAudioFocus = audioFocusInfo;
        String focusedId = audioFocusInfo.getFocusedId();
        MeetingActivityViewMvx meetingActivityViewMvx = null;
        if (!(focusedId == null || focusedId.length() == 0) && (rosterAttendee2 = this.meetingController.getCurrentRosterMap().get(audioFocusInfo.getFocusedId())) != null) {
            MeetingActivityViewMvx meetingActivityViewMvx2 = this.meetingActivityViewMvx;
            if (meetingActivityViewMvx2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
                meetingActivityViewMvx2 = null;
            }
            meetingActivityViewMvx2.updateAttendee(rosterAttendee2);
        }
        String previousFocusedId = audioFocusInfo.getPreviousFocusedId();
        if (!(previousFocusedId == null || previousFocusedId.length() == 0) && (rosterAttendee = this.meetingController.getCurrentRosterMap().get(audioFocusInfo.getPreviousFocusedId())) != null) {
            MeetingActivityViewMvx meetingActivityViewMvx3 = this.meetingActivityViewMvx;
            if (meetingActivityViewMvx3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
            } else {
                meetingActivityViewMvx = meetingActivityViewMvx3;
            }
            meetingActivityViewMvx.updateAttendee(rosterAttendee);
        }
        updateActiveSpeakerView();
    }

    public final void updateActiveSpeakerView() {
        MeetingActivityViewMvx meetingActivityViewMvx;
        Object obj;
        if (this.meetingController.getSelfAttendee() == null) {
            return;
        }
        RosterAttendee rosterAttendee = this.meetingController.getCurrentRosterMap().get(this.currentAudioFocus.getFocusedId());
        RosterAttendee rosterAttendee2 = this.meetingController.getCurrentRosterMap().get(this.currentAudioFocus.getPreviousFocusedId());
        Iterator<T> it = this.meetingController.getCurrentRosterList().iterator();
        while (true) {
            meetingActivityViewMvx = null;
            if (!it.hasNext()) {
                obj = null;
                break;
            } else {
                obj = it.next();
                if (((RosterAttendee) obj).isPinned()) {
                    break;
                }
            }
        }
        RosterAttendee selfAttendee = this.meetingController.getSelfAttendee();
        Intrinsics.checkNotNull(selfAttendee);
        MeetingActivityViewMvx.ActiveSpeakerData activeSpeakerData = new MeetingActivityViewMvx.ActiveSpeakerData(rosterAttendee, rosterAttendee2, (RosterAttendee) obj, selfAttendee);
        MeetingActivityViewMvx meetingActivityViewMvx2 = this.meetingActivityViewMvx;
        if (meetingActivityViewMvx2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
        } else {
            meetingActivityViewMvx = meetingActivityViewMvx2;
        }
        meetingActivityViewMvx.updateActiveSpeakerView(activeSpeakerData);
    }

    @Override
    public void onGroupClicked() {
        showParticipantsListView();
    }

    @Override
    public void onInfoClicked() {
        showInfoView();
    }

    @Override
    public void onEnableVoiceFocusClicked() {
        this.meetingController.toggleVoiceFocus();
    }

    @Override
    public void onSwitchCameraClicked() {
        this.meetingController.switchCamera();
    }

    @Override
    public void onSwitchAudioClicked() {
        if (this.meetingController.getAudioRoutes().size() > 2) {
            ChimeAudioRouteDialogFragment chimeAudioRouteDialogFragment = new ChimeAudioRouteDialogFragment();
            chimeAudioRouteDialogFragment.setAudioRouteController(this.meetingController);
            chimeAudioRouteDialogFragment.show(getSupportFragmentManager(), ChimeAudioRouteDialogFragment.TAG);
            return;
        }
        this.meetingController.switchAudio();
    }

    @Override
    public void onAudioRouteChangeRequest(int index) {
        this.meetingController.switchAudio(index);
    }

    @Override
    public void onShareMeetingClicked() {
        ChimeMeetingRoom value = this.meetingController.getMeetingRoom().getValue();
        if (value != null) {
            Util.shareFile(this, new Util.ShareFileRequest.Builder().setExtra(ChimeUtilsKt.getAggregatedMeetingInfo(value)).setTitle(getString(R.string.share)).setMimeType("text/plain").setSubject(getString(R.string.chime_meeting_share_meeting_room_info)).build());
        }
    }

    private final void updateScreenOrientation() {
        MeetingActivityViewMvx meetingActivityViewMvx = this.meetingActivityViewMvx;
        if (meetingActivityViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
            meetingActivityViewMvx = null;
        }
        onUpdateScreenOrientation(meetingActivityViewMvx.getCurrentViewType() == ViewType.SPEAKER_VIEW && this.meetingController.getActiveVideoCount(MeetingViewBinder.VideoPriority.CONTENT) > 0);
    }

    @Override
    public void onUpdateScreenOrientation(boolean landscape) {
        if (isActivityResumed()) {
            if (landscape && getRequestedOrientation() != 0) {
                setRequestedOrientation(0);
            } else {
                if (landscape || getRequestedOrientation() == 1) {
                    return;
                }
                setRequestedOrientation(1);
            }
        }
    }

    @Override
    public void onAttendeesScrollState(ViewType viewType, int newState) {
        Intrinsics.checkNotNullParameter(viewType, "viewType");
        if (viewType == ViewType.GALLERY_VIEW) {
            updateActiveSpeakerView();
        }
    }

    @Override
    public void onAttendeesViewTypeChanged() {
        updateActiveSpeakerView();
    }

    @Override
    public void onChatClicked() {
        showChatView();
    }

    @Override
    public void onMicClicked() {
        MeetingController.toggleMute$default(this.meetingController, null, 1, null);
    }

    @Override
    public void onLockMeetingClicked() {
        lockMeeting(true);
    }

    @Override
    public void onUnlockMeetingClicked() {
        lockMeeting(false);
    }

    @Override
    public void onLockScreenSharingClicked() {
        lockScreenSharing(true);
    }

    @Override
    public void onUnlockScreenSharingClicked() {
        lockScreenSharing(false);
    }

    @Override
    public void onVideoClicked() {
        Permissions.CAMERA.request(new OnPermissionResult() {
            @Override
            public final void onPermission(AggregatePermissionResult aggregatePermissionResult) {
                MeetingActivity.onVideoClicked$lambda$14(MeetingActivity.this, aggregatePermissionResult);
            }
        });
    }

    public static final void onVideoClicked$lambda$14(MeetingActivity this$0, AggregatePermissionResult result) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(result, "result");
        if (result.allGranted()) {
            this$0.meetingController.toggleVideo();
        }
    }

    @Override
    public void onEndMeetingClicked() {
        new LeaveMeetingFragment().show(getSupportFragmentManager(), LeaveMeetingFragment.TAG);
    }

    @Override
    public void onRecordMeetingClicked() {
        this.meetingController.toggleRecording();
    }

    @Override
    public boolean onCancelClicked() {
        updateScreenOrientation();
        Fragment findFragmentById = getSupportFragmentManager().findFragmentById(R.id.meeting_info_view);
        if (findFragmentById == null) {
            return false;
        }
        FragmentTransaction beginTransaction = getSupportFragmentManager().beginTransaction();
        Intrinsics.checkNotNullExpressionValue(beginTransaction, "supportFragmentManager.beginTransaction()");
        beginTransaction.remove(findFragmentById);
        beginTransaction.commit();
        return true;
    }

    @Override
    public void onDismiss() {
        updateScreenOrientation();
    }

    @Override
    public void onLeaveMeetingClicked() {
        RecordingInfo value = this.meetingController.getRecordingStatus().getValue();
        boolean z = value != null && value.isRecordingActive() && value.isCurrentUser();
        if (z) {
            showRecordingInProgress();
        } else {
            if (z) {
                return;
            }
            endMeeting();
        }
    }

    @Override
    public void onEndMeetingForAllClicked() {
        this.meetingController.getDataMessageHandler().sendTerminateMeetingMessage();
        this.meetingHandler.terminateMeeting(this.meetingController.getMeetingId(), new Function1<StatusInfo, Unit>() {
            public final void invoke2(StatusInfo it) {
                Intrinsics.checkNotNullParameter(it, "it");
            }

            @Override
            public Unit invoke(StatusInfo statusInfo) {
                invoke2(statusInfo);
                return Unit.INSTANCE;
            }
        });
        endMeeting();
    }

    @Override
    public void onMeetingLocked(UserRole role, boolean locked) {
        Intrinsics.checkNotNullParameter(role, "role");
        updateLockMeetingMenu(role, locked, true);
    }

    @Override
    public void onScreenSharingSessionLocked(UserRole role, boolean locked) {
        Intrinsics.checkNotNullParameter(role, "role");
        updateLockScreenSharingMenu(role, locked, true);
    }

    @Override
    public void onMuteMicClicked(String attendeeId) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        ModeratorControlsHandler moderatorControlsHandler = this.moderatorControlsHandler;
        if (moderatorControlsHandler == null) {
            Intrinsics.throwUninitializedPropertyAccessException("moderatorControlsHandler");
            moderatorControlsHandler = null;
        }
        moderatorControlsHandler.mute(attendeeId);
    }

    @Override
    public void onDisableCameraClicked(String attendeeId) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        ModeratorControlsHandler moderatorControlsHandler = this.moderatorControlsHandler;
        if (moderatorControlsHandler == null) {
            Intrinsics.throwUninitializedPropertyAccessException("moderatorControlsHandler");
            moderatorControlsHandler = null;
        }
        moderatorControlsHandler.disableCamera(attendeeId);
    }

    @Override
    public void onAssignModeratorClicked(String attendeeId) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        ModeratorControlsHandler moderatorControlsHandler = this.moderatorControlsHandler;
        if (moderatorControlsHandler == null) {
            Intrinsics.throwUninitializedPropertyAccessException("moderatorControlsHandler");
            moderatorControlsHandler = null;
        }
        moderatorControlsHandler.assignModerator(this.meetingController.getMeetingRoom().getValue(), attendeeId);
    }

    @Override
    public void onUnAssignModeratorClicked(String attendeeId) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        ModeratorControlsHandler moderatorControlsHandler = this.moderatorControlsHandler;
        if (moderatorControlsHandler == null) {
            Intrinsics.throwUninitializedPropertyAccessException("moderatorControlsHandler");
            moderatorControlsHandler = null;
        }
        moderatorControlsHandler.unAssignModerator(this.meetingController.getMeetingRoom().getValue(), attendeeId);
    }

    @Override
    public void onKickUserClicked(String attendeeId) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        ModeratorControlsHandler moderatorControlsHandler = this.moderatorControlsHandler;
        if (moderatorControlsHandler == null) {
            Intrinsics.throwUninitializedPropertyAccessException("moderatorControlsHandler");
            moderatorControlsHandler = null;
        }
        moderatorControlsHandler.kickAttendee(attendeeId);
    }

    @Override
    public void onPinAttendeeClicked(String attendeeId, boolean pin) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        this.meetingController.pinAttendee(attendeeId, pin);
    }

    public final void progressDialog(boolean show) {
        MeetingActivityViewMvx meetingActivityViewMvx = this.meetingActivityViewMvx;
        if (meetingActivityViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
            meetingActivityViewMvx = null;
        }
        meetingActivityViewMvx.progressDialog(show);
    }

    public final void onError(StatusInfo info) {
        progressDialog(false);
        if (info.getSuccess()) {
            return;
        }
        if (info.getMessage().length() > 0) {
            ToastUtil.longToast(info.getMessage());
        } else {
            ToastUtil.longToast(R.string.chime_meeting_moderator_access_error);
        }
    }

    private final void showInfoView() {
        MeetingInfoFragment meetingInfoFragment = new MeetingInfoFragment();
        FragmentTransaction beginTransaction = getSupportFragmentManager().beginTransaction();
        Intrinsics.checkNotNullExpressionValue(beginTransaction, "supportFragmentManager.beginTransaction()");
        beginTransaction.replace(R.id.meeting_info_view, meetingInfoFragment);
        beginTransaction.runOnCommit(new Runnable() {
            @Override
            public final void run() {
                MeetingActivity.showInfoView$lambda$15(MeetingActivity.this);
            }
        });
        beginTransaction.commit();
    }

    public static final void showInfoView$lambda$15(MeetingActivity this$0) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.setRequestedOrientation(1);
    }

    private final void showChatView() {
        ChimeConversationFragment chimeConversationFragment = new ChimeConversationFragment();
        Bundle bundle = new Bundle();
        bundle.putLong(ChimeConversationFragment.MEETING_ID, this.meetingController.getMeetingId());
        chimeConversationFragment.setArguments(bundle);
        chimeConversationFragment.show(getSupportFragmentManager(), ChimeConversationFragment.TAG);
    }

    private final void showParticipantsListView() {
        if (!this.meetingController.getCurrentRosterList().isEmpty()) {
            new MeetingParticipantsFragment().show(getSupportFragmentManager(), MeetingParticipantsFragment.TAG);
        }
    }

    public final void updateRecordingDisplay(RecordingInfo info) {
        int i = WhenMappings.$EnumSwitchMapping$1[info.getStatus().ordinal()];
        MeetingActivityViewMvx meetingActivityViewMvx = null;
        if (i == 1) {
            MeetingActivityViewMvx meetingActivityViewMvx2 = this.meetingActivityViewMvx;
            if (meetingActivityViewMvx2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
            } else {
                meetingActivityViewMvx = meetingActivityViewMvx2;
            }
            meetingActivityViewMvx.updateRecordingStartedByMe(info.isCurrentUser(), true);
            return;
        }
        if (i == 2) {
            MeetingActivityViewMvx meetingActivityViewMvx3 = this.meetingActivityViewMvx;
            if (meetingActivityViewMvx3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
                meetingActivityViewMvx3 = null;
            }
            MeetingActivityViewMvx.DefaultImpls.updateRecordingStartedByMe$default(meetingActivityViewMvx3, info.isCurrentUser(), false, 2, null);
            return;
        }
        MeetingActivityViewMvx meetingActivityViewMvx4 = this.meetingActivityViewMvx;
        if (meetingActivityViewMvx4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
        } else {
            meetingActivityViewMvx = meetingActivityViewMvx4;
        }
        meetingActivityViewMvx.updateRecordingState(this.meetingController.isCurrentUserOwnerOrModerator());
    }

    private final void showRecordingInProgress() {
        AlertDialog create = new AlertDialog.Builder(this).setTitle(R.string.chime_meeting_recording_in_progress).setMessage(R.string.chime_meeting_recording_in_progress_msg).setPositiveButton(R.string.leave, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                MeetingActivity.showRecordingInProgress$lambda$16(MeetingActivity.this, dialogInterface, i);
            }
        }).setNegativeButton(android.R.string.cancel, (DialogInterface.OnClickListener) null).create();
        Intrinsics.checkNotNullExpressionValue(create, "Builder(this)\n          …                .create()");
        ViewUtil.setDialogShowListener(create);
        create.show();
    }

    public static final void showRecordingInProgress$lambda$16(MeetingActivity this$0, DialogInterface dialogInterface, int i) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.endMeeting();
    }

    public final void onMediaDeviceChanged() {
        AndroidUtil.handler.postDelayed(new Runnable() {
            @Override
            public final void run() {
                MeetingActivity.onMediaDeviceChanged$lambda$17(MeetingActivity.this);
            }
        }, 900L);
    }

    public static final void onMediaDeviceChanged$lambda$17(MeetingActivity this$0) {
        String string;
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        String audioDeviceName = ChimeUtilsKt.getAudioDeviceName(this$0.meetingController.getInactiveAudioRoute());
        MeetingActivityViewMvx meetingActivityViewMvx = this$0.meetingActivityViewMvx;
        if (meetingActivityViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
            meetingActivityViewMvx = null;
        }
        boolean z = audioDeviceName.length() > 0;
        if (z) {
            string = this$0.getString(R.string.chime_meeting_meeting_switch_audio_to, new Object[]{audioDeviceName});
        } else if (!z) {
            string = this$0.getString(R.string.chime_meeting_meeting_switch_audio);
        } else {
            throw new NoWhenBranchMatchedException();
        }
        Intrinsics.checkNotNullExpressionValue(string, "when(audioDeviceName.isN…itch_audio)\n            }");
        meetingActivityViewMvx.updateAudioRouteText(string);
    }

    private final void lockMeeting(final boolean locked) {
        final ChimeMeetingRoom value = this.meetingController.getMeetingRoom().getValue();
        if (value != null) {
            updateLockMeetingMenu(value.getMyRole(), locked, false);
            this.meetingHandler.updateMeeting(value.getId(), new FieldChange[]{new FieldChange("lockedMeetingSession", new Json(locked))}, value.getVersion(), -1, new Function1<StatusInfo, Unit>() {
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(1);
                }

                @Override
                public Unit invoke(StatusInfo statusInfo) {
                    invoke2(statusInfo);
                    return Unit.INSTANCE;
                }

                public final void invoke2(StatusInfo it) {
                    Intrinsics.checkNotNullParameter(it, "it");
                    MeetingActivity.this.updateLockMeetingMenu(value.getMyRole(), !locked, true);
                }
            }, new Function1<ChimeMeetingRoom, Unit>() {
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(1);
                }

                @Override
                public Unit invoke(ChimeMeetingRoom chimeMeetingRoom) {
                    invoke2(chimeMeetingRoom);
                    return Unit.INSTANCE;
                }

                public final void invoke2(ChimeMeetingRoom it) {
                    MeetingController meetingController;
                    MeetingController meetingController2;
                    Intrinsics.checkNotNullParameter(it, "it");
                    meetingController = MeetingActivity.this.meetingController;
                    meetingController.getDataMessageHandler().sendMeetingLockedMessage(locked);
                    MeetingActivity.this.updateLockMeetingMenu(value.getMyRole(), locked, true);
                    meetingController2 = MeetingActivity.this.meetingController;
                    meetingController2.updateMeetingRoom(it);
                }
            });
        }
    }

    private final void lockScreenSharing(final boolean locked) {
        final ChimeMeetingRoom value = this.meetingController.getMeetingRoom().getValue();
        if (value != null) {
            updateLockScreenSharingMenu(value.getMyRole(), locked, false);
            this.meetingHandler.updateMeeting(value.getId(), new FieldChange[]{new FieldChange("lockedScreenSharingSession", new Json(locked))}, value.getVersion(), -1, new Function1<StatusInfo, Unit>() {
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(1);
                }

                @Override
                public Unit invoke(StatusInfo statusInfo) {
                    invoke2(statusInfo);
                    return Unit.INSTANCE;
                }

                public final void invoke2(StatusInfo it) {
                    Intrinsics.checkNotNullParameter(it, "it");
                    MeetingActivity.this.updateLockScreenSharingMenu(value.getMyRole(), !locked, true);
                }
            }, new Function1<ChimeMeetingRoom, Unit>() {
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(1);
                }

                @Override
                public Unit invoke(ChimeMeetingRoom chimeMeetingRoom) {
                    invoke2(chimeMeetingRoom);
                    return Unit.INSTANCE;
                }

                public final void invoke2(ChimeMeetingRoom it) {
                    MeetingController meetingController;
                    MeetingController meetingController2;
                    Intrinsics.checkNotNullParameter(it, "it");
                    meetingController = MeetingActivity.this.meetingController;
                    meetingController.getDataMessageHandler().sendScreenSharingLockedMessage(locked);
                    MeetingActivity.this.updateLockScreenSharingMenu(value.getMyRole(), locked, true);
                    meetingController2 = MeetingActivity.this.meetingController;
                    meetingController2.updateMeetingRoom(it);
                }
            });
        }
    }

    public final void updateLockMeetingMenu(UserRole role, boolean locked, boolean serverResponse) {
        MeetingActivityViewMvx meetingActivityViewMvx = this.meetingActivityViewMvx;
        if (meetingActivityViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
            meetingActivityViewMvx = null;
        }
        meetingActivityViewMvx.updateLockMeetingMenu(role == UserRole.OWNER || role == UserRole.MODERATOR, locked, serverResponse);
    }

    public final void updateLockScreenSharingMenu(UserRole role, boolean locked, boolean serverResponse) {
        MeetingActivityViewMvx meetingActivityViewMvx = this.meetingActivityViewMvx;
        if (meetingActivityViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
            meetingActivityViewMvx = null;
        }
        meetingActivityViewMvx.updateLockScreenSharingMenu(role == UserRole.OWNER || role == UserRole.MODERATOR, locked, serverResponse);
    }

    public final void enableVoiceFocusMenu(boolean enabled) {
        MeetingActivityViewMvx meetingActivityViewMvx = this.meetingActivityViewMvx;
        if (meetingActivityViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingActivityViewMvx");
            meetingActivityViewMvx = null;
        }
        meetingActivityViewMvx.enableVoiceFocusMenu(enabled);
    }
}
