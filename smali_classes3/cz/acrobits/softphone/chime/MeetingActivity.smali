.class public final Lcz/acrobits/softphone/chime/MeetingActivity;
.super Lcz/acrobits/app/Activity;
.source "MeetingActivity.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;
.implements Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;
.implements Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;
.implements Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;
.implements Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;
.implements Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Listener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/MeetingActivity$Companion;,
        Lcz/acrobits/softphone/chime/MeetingActivity$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nMeetingActivity.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MeetingActivity.kt\ncz/acrobits/softphone/chime/MeetingActivity\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,702:1\n1851#2,2:703\n1#3:705\n*S KotlinDebug\n*F\n+ 1 MeetingActivity.kt\ncz/acrobits/softphone/chime/MeetingActivity\n*L\n274#1:703,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u009e\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u000b\n\u0002\u0018\u0002\n\u0002\u0008\r\n\u0002\u0018\u0002\n\u0002\u0008\u0008\n\u0002\u0018\u0002\n\u0002\u0008\u0007\n\u0002\u0018\u0002\n\u0002\u0008\u001f\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0018\u0000 y2\u00020\u00012\u00020\u00022\u00020\u00032\u00020\u00042\u00020\u00052\u00020\u00062\u00020\u0007:\u0001yB\u0005\u00a2\u0006\u0002\u0010\u0008J\u0010\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u0016H\u0002J\u0008\u0010\u0017\u001a\u00020\u0014H\u0002J\u0012\u0010\u0018\u001a\u00020\u00142\u0008\u0010\u0019\u001a\u0004\u0018\u00010\u001aH\u0002J\u0010\u0010\u001b\u001a\u00020\u00142\u0006\u0010\u001c\u001a\u00020\u0016H\u0002J\u0010\u0010\u001d\u001a\u00020\u00142\u0006\u0010\u001c\u001a\u00020\u0016H\u0002J\u0010\u0010\u001e\u001a\u00020\u00142\u0006\u0010\u001f\u001a\u00020 H\u0016J\u0018\u0010!\u001a\u00020\u00142\u0006\u0010\"\u001a\u00020#2\u0006\u0010$\u001a\u00020%H\u0016J\u0008\u0010&\u001a\u00020\u0014H\u0016J\u0010\u0010\'\u001a\u00020\u00142\u0006\u0010(\u001a\u00020%H\u0016J\u0008\u0010)\u001a\u00020\u0014H\u0016J\u0008\u0010*\u001a\u00020\u0014H\u0016J\u0008\u0010+\u001a\u00020\u0014H\u0016J\u0008\u0010,\u001a\u00020\u0014H\u0016J\u0008\u0010-\u001a\u00020\u0016H\u0016J\u0008\u0010.\u001a\u00020\u0014H\u0016J\u0012\u0010/\u001a\u00020\u00142\u0008\u00100\u001a\u0004\u0018\u000101H\u0014J\u0008\u00102\u001a\u00020\u0014H\u0014J\u0010\u00103\u001a\u00020\u00142\u0006\u0010\u001f\u001a\u00020 H\u0016J\u0008\u00104\u001a\u00020\u0014H\u0016J\u0008\u00105\u001a\u00020\u0014H\u0016J\u0008\u00106\u001a\u00020\u0014H\u0016J\u0008\u00107\u001a\u00020\u0014H\u0016J,\u00108\u001a\u00020\u00142\u0008\u00109\u001a\u0004\u0018\u00010 2\u0008\u0010:\u001a\u0004\u0018\u00010 2\u0006\u0010;\u001a\u00020\u00162\u0006\u0010<\u001a\u00020%H\u0016J\u0008\u0010=\u001a\u00020\u0014H\u0016J\u0010\u0010=\u001a\u00020\u00142\u0006\u0010>\u001a\u00020?H\u0002J\u0008\u0010@\u001a\u00020\u0014H\u0016J\u0008\u0010A\u001a\u00020\u0014H\u0016J\u0010\u0010B\u001a\u00020\u00142\u0006\u0010\u001f\u001a\u00020 H\u0016J\u0008\u0010C\u001a\u00020\u0014H\u0016J\u0008\u0010D\u001a\u00020\u0014H\u0016J\u0008\u0010E\u001a\u00020\u0014H\u0016J\u0008\u0010F\u001a\u00020\u0014H\u0002J\u0018\u0010G\u001a\u00020\u00142\u0006\u0010:\u001a\u00020H2\u0006\u0010\u001c\u001a\u00020\u0016H\u0016J\u0008\u0010I\u001a\u00020\u0014H\u0016J\u0010\u0010J\u001a\u00020\u00142\u0006\u0010K\u001a\u00020\u0016H\u0002J\u0008\u0010L\u001a\u00020\u0014H\u0016J\u0010\u0010M\u001a\u00020\u00142\u0006\u0010\u001f\u001a\u00020 H\u0016J\u0010\u0010N\u001a\u00020\u00142\u0006\u0010O\u001a\u00020PH\u0014J\u0018\u0010Q\u001a\u00020\u00142\u0006\u0010\u001f\u001a\u00020 2\u0006\u0010R\u001a\u00020\u0016H\u0016J\u0008\u0010S\u001a\u00020\u0014H\u0016J\u0008\u0010T\u001a\u00020\u0014H\u0014J\u0010\u0010U\u001a\u00020\u00142\u0006\u0010V\u001a\u000201H\u0014J\u0008\u0010W\u001a\u00020\u0014H\u0016J\u0018\u0010X\u001a\u00020\u00142\u0006\u0010:\u001a\u00020H2\u0006\u0010\u001c\u001a\u00020\u0016H\u0016J\u0012\u0010Y\u001a\u00020\u00142\u0008\u0010:\u001a\u0004\u0018\u00010HH\u0016J\u0008\u0010Z\u001a\u00020\u0014H\u0016J\u0008\u0010[\u001a\u00020\u0014H\u0014J\u0008\u0010\\\u001a\u00020\u0014H\u0016J\u0008\u0010]\u001a\u00020\u0014H\u0016J\u0008\u0010^\u001a\u00020\u0014H\u0016J\u0010\u0010_\u001a\u00020\u00142\u0006\u0010\u001f\u001a\u00020 H\u0016J\u0008\u0010`\u001a\u00020\u0014H\u0016J\u0008\u0010a\u001a\u00020\u0014H\u0016J\u0010\u0010b\u001a\u00020\u00142\u0006\u0010c\u001a\u00020\u0016H\u0016J\u0008\u0010d\u001a\u00020\u0014H\u0016J\u0010\u0010e\u001a\u00020\u00142\u0006\u0010f\u001a\u00020\u0016H\u0002J\u0010\u0010g\u001a\u00020\u00142\u0006\u0010h\u001a\u00020\u0016H\u0002J\u0008\u0010i\u001a\u00020\u0014H\u0002J\u0008\u0010j\u001a\u00020\u0014H\u0002J\u0008\u0010k\u001a\u00020\u0014H\u0002J\u0008\u0010l\u001a\u00020\u0014H\u0002J\u0008\u0010m\u001a\u00020\u0014H\u0002J\u0010\u0010n\u001a\u00020\u00142\u0006\u0010o\u001a\u00020pH\u0002J\u0010\u0010q\u001a\u00020\u00142\u0006\u0010r\u001a\u00020\nH\u0002J \u0010s\u001a\u00020\u00142\u0006\u0010:\u001a\u00020H2\u0006\u0010\u001c\u001a\u00020\u00162\u0006\u0010t\u001a\u00020\u0016H\u0002J \u0010u\u001a\u00020\u00142\u0006\u0010:\u001a\u00020H2\u0006\u0010\u001c\u001a\u00020\u00162\u0006\u0010t\u001a\u00020\u0016H\u0002J\u0010\u0010v\u001a\u00020\u00142\u0006\u0010>\u001a\u00020wH\u0002J\u0008\u0010x\u001a\u00020\u0014H\u0002R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082.\u00a2\u0006\u0002\n\u0000\u00a8\u0006z"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/MeetingActivity;",
        "Lcz/acrobits/app/Activity;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;",
        "Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;",
        "Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;",
        "Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;",
        "Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;",
        "Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment$Listener;",
        "()V",
        "currentAudioFocus",
        "Lcz/acrobits/softphone/chime/data/AudioFocusInfo;",
        "meetingActivityViewMvx",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;",
        "meetingController",
        "Lcz/acrobits/softphone/chime/controller/MeetingController;",
        "meetingHandler",
        "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;",
        "moderatorControlsHandler",
        "Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;",
        "enableVoiceFocusMenu",
        "",
        "enabled",
        "",
        "endMeeting",
        "initSession",
        "sessionSetUp",
        "Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;",
        "lockMeeting",
        "locked",
        "lockScreenSharing",
        "onAssignModeratorClicked",
        "attendeeId",
        "",
        "onAttendeesScrollState",
        "viewType",
        "Lcz/acrobits/softphone/chime/utils/ViewType;",
        "newState",
        "",
        "onAttendeesViewTypeChanged",
        "onAudioRouteChangeRequest",
        "index",
        "onAudioSessionStarted",
        "onAudioSessionStopped",
        "onBackPressed",
        "onCameraDisabledByModerator",
        "onCancelClicked",
        "onChatClicked",
        "onCreate",
        "savedState",
        "Landroid/os/Bundle;",
        "onDestroy",
        "onDisableCameraClicked",
        "onDismiss",
        "onEnableVoiceFocusClicked",
        "onEndMeetingClicked",
        "onEndMeetingForAllClicked",
        "onEndMeetingRequestReceived",
        "name",
        "role",
        "terminatedByModerator",
        "messageResId",
        "onError",
        "info",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "onGroupClicked",
        "onInfoClicked",
        "onKickUserClicked",
        "onLeaveMeetingClicked",
        "onLockMeetingClicked",
        "onLockScreenSharingClicked",
        "onMediaDeviceChanged",
        "onMeetingLocked",
        "Lcz/acrobits/softphone/chime/role/UserRole;",
        "onMicClicked",
        "onMicMuted",
        "muted",
        "onMicMutedByModerator",
        "onMuteMicClicked",
        "onNewIntent",
        "intent",
        "Landroid/content/Intent;",
        "onPinAttendeeClicked",
        "pin",
        "onRecordMeetingClicked",
        "onResume",
        "onSaveInstanceState",
        "outState",
        "onScreenShareClick",
        "onScreenSharingSessionLocked",
        "onSelfRoleChanged",
        "onShareMeetingClicked",
        "onStop",
        "onSwitchAudioClicked",
        "onSwitchCameraClicked",
        "onThemed",
        "onUnAssignModeratorClicked",
        "onUnlockMeetingClicked",
        "onUnlockScreenSharingClicked",
        "onUpdateScreenOrientation",
        "landscape",
        "onVideoClicked",
        "onVideoStarted",
        "started",
        "progressDialog",
        "show",
        "showChatView",
        "showInfoView",
        "showParticipantsListView",
        "showRecordingInProgress",
        "updateActiveSpeakerView",
        "updateAttendeesDisplay",
        "updateIfo",
        "Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;",
        "updateAudioFocusDisplay",
        "audioFocusInfo",
        "updateLockMeetingMenu",
        "serverResponse",
        "updateLockScreenSharingMenu",
        "updateRecordingDisplay",
        "Lcz/acrobits/softphone/chime/controller/RecordingInfo;",
        "updateScreenOrientation",
        "Companion",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field public static final ACTION_CHIME_MESSAGE:Ljava/lang/String; = "cz.acrobits.softphone.CHIME_MESSAGE"

.field public static final Companion:Lcz/acrobits/softphone/chime/MeetingActivity$Companion;

.field public static final EXTRA_MEETING_INITIAL_SETUP:Ljava/lang/String; = "extra_meeting_initial_setup"

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final MIME_TYPE:Ljava/lang/String; = "text/plain"

.field public static final REQUEST_THRESH_HOLD:I = 0x2710


# instance fields
.field private currentAudioFocus:Lcz/acrobits/softphone/chime/data/AudioFocusInfo;

.field private meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

.field private final meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

.field private final meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

.field private moderatorControlsHandler:Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;


# direct methods
.method public static synthetic $r8$lambda$AnRXtcokA5ztkzvUcF52WzGeBBQ(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity;->onCreate$lambda$7(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method public static synthetic $r8$lambda$C1m1WJnTdiKcc0BM6WNhIzavCpw(Lcz/acrobits/softphone/chime/MeetingActivity;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->showInfoView$lambda$15(Lcz/acrobits/softphone/chime/MeetingActivity;)V

    return-void
.end method

.method public static synthetic $r8$lambda$DJrUev93S-E3dg_tWSUdcVJ7z4M(Lcz/acrobits/softphone/chime/MeetingActivity;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity;->onVideoClicked$lambda$14(Lcz/acrobits/softphone/chime/MeetingActivity;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    return-void
.end method

.method public static synthetic $r8$lambda$G-2Eg1a8GtsUH7aEpqkFJcgorcE(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity;->onCreate$lambda$5(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method public static synthetic $r8$lambda$GKn0RTiZL0kaDogZF0gpajemyV4(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity;->onCreate$lambda$4(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method public static synthetic $r8$lambda$LoFN30kVmz-DlqiJ4WqXQNZ158Q(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity;->onCreate$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method public static synthetic $r8$lambda$TGJWP9dNT8iLknaaeVE89dwMQHM(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity;->onCreate$lambda$6(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method public static synthetic $r8$lambda$VArOFBvqhXGD2E2pTDPjEd4Ugzc(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity;->onCreate$lambda$2(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method public static synthetic $r8$lambda$_rGhsH8yX_avcygd3n39WQzoVws(Lcz/acrobits/softphone/chime/MeetingActivity;Landroid/content/DialogInterface;I)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/MeetingActivity;->showRecordingInProgress$lambda$16(Lcz/acrobits/softphone/chime/MeetingActivity;Landroid/content/DialogInterface;I)V

    return-void
.end method

.method public static synthetic $r8$lambda$aUyFLksrs-347Dg0U-LuKXenhq0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity;->onCreate$lambda$8(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method public static synthetic $r8$lambda$ebI9i9r-Ji6Z-oFNeVNdNJATGK8(Lcz/acrobits/softphone/chime/MeetingActivity;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->onMediaDeviceChanged$lambda$17(Lcz/acrobits/softphone/chime/MeetingActivity;)V

    return-void
.end method

.method public static synthetic $r8$lambda$oiD69g2q345px-spqIB_ldYIVWg(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity;->onCreate$lambda$3(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/MeetingActivity$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/MeetingActivity$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/MeetingActivity;->Companion:Lcz/acrobits/softphone/chime/MeetingActivity$Companion;

    .line 57
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/chime/MeetingActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/chime/MeetingActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 2

    .line 46
    invoke-direct {p0}, Lcz/acrobits/app/Activity;-><init>()V

    .line 65
    sget-object v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->Companion:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;->getInstance()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    .line 66
    sget-object v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->Companion:Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;->getInstance()Lcz/acrobits/softphone/chime/controller/MeetingController;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    .line 68
    new-instance v0, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;

    const/4 v1, 0x0

    invoke-direct {v0, v1, v1}, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->currentAudioFocus:Lcz/acrobits/softphone/chime/data/AudioFocusInfo;

    return-void
.end method

.method public static final synthetic access$enableVoiceFocusMenu(Lcz/acrobits/softphone/chime/MeetingActivity;Z)V
    .locals 0

    .line 45
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity;->enableVoiceFocusMenu(Z)V

    return-void
.end method

.method public static final synthetic access$getLOG$cp()Lcz/acrobits/ali/Log;
    .locals 1

    .line 45
    sget-object v0, Lcz/acrobits/softphone/chime/MeetingActivity;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method public static final synthetic access$getMeetingActivityViewMvx$p(Lcz/acrobits/softphone/chime/MeetingActivity;)Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;
    .locals 0

    .line 45
    iget-object p0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    return-object p0
.end method

.method public static final synthetic access$getMeetingController$p(Lcz/acrobits/softphone/chime/MeetingActivity;)Lcz/acrobits/softphone/chime/controller/MeetingController;
    .locals 0

    .line 45
    iget-object p0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    return-object p0
.end method

.method public static final synthetic access$onError(Lcz/acrobits/softphone/chime/MeetingActivity;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0

    .line 45
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity;->onError(Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public static final synthetic access$onMediaDeviceChanged(Lcz/acrobits/softphone/chime/MeetingActivity;)V
    .locals 0

    .line 45
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->onMediaDeviceChanged()V

    return-void
.end method

.method public static final synthetic access$onMicMuted(Lcz/acrobits/softphone/chime/MeetingActivity;Z)V
    .locals 0

    .line 45
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity;->onMicMuted(Z)V

    return-void
.end method

.method public static final synthetic access$onVideoStarted(Lcz/acrobits/softphone/chime/MeetingActivity;Z)V
    .locals 0

    .line 45
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity;->onVideoStarted(Z)V

    return-void
.end method

.method public static final synthetic access$progressDialog(Lcz/acrobits/softphone/chime/MeetingActivity;Z)V
    .locals 0

    .line 45
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity;->progressDialog(Z)V

    return-void
.end method

.method public static final synthetic access$updateActiveSpeakerView(Lcz/acrobits/softphone/chime/MeetingActivity;)V
    .locals 0

    .line 45
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->updateActiveSpeakerView()V

    return-void
.end method

.method public static final synthetic access$updateAttendeesDisplay(Lcz/acrobits/softphone/chime/MeetingActivity;Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;)V
    .locals 0

    .line 45
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity;->updateAttendeesDisplay(Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;)V

    return-void
.end method

.method public static final synthetic access$updateAudioFocusDisplay(Lcz/acrobits/softphone/chime/MeetingActivity;Lcz/acrobits/softphone/chime/data/AudioFocusInfo;)V
    .locals 0

    .line 45
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity;->updateAudioFocusDisplay(Lcz/acrobits/softphone/chime/data/AudioFocusInfo;)V

    return-void
.end method

.method public static final synthetic access$updateLockMeetingMenu(Lcz/acrobits/softphone/chime/MeetingActivity;Lcz/acrobits/softphone/chime/role/UserRole;ZZ)V
    .locals 0

    .line 45
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/MeetingActivity;->updateLockMeetingMenu(Lcz/acrobits/softphone/chime/role/UserRole;ZZ)V

    return-void
.end method

.method public static final synthetic access$updateLockScreenSharingMenu(Lcz/acrobits/softphone/chime/MeetingActivity;Lcz/acrobits/softphone/chime/role/UserRole;ZZ)V
    .locals 0

    .line 45
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/MeetingActivity;->updateLockScreenSharingMenu(Lcz/acrobits/softphone/chime/role/UserRole;ZZ)V

    return-void
.end method

.method public static final synthetic access$updateRecordingDisplay(Lcz/acrobits/softphone/chime/MeetingActivity;Lcz/acrobits/softphone/chime/controller/RecordingInfo;)V
    .locals 0

    .line 45
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity;->updateRecordingDisplay(Lcz/acrobits/softphone/chime/controller/RecordingInfo;)V

    return-void
.end method

.method private final enableVoiceFocusMenu(Z)V
    .locals 1

    .line 700
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    if-nez v0, :cond_0

    const-string v0, "meetingActivityViewMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->enableVoiceFocusMenu(Z)V

    return-void
.end method

.method private final endMeeting()V
    .locals 1

    .line 146
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->endMeeting()V

    .line 147
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->finish()V

    return-void
.end method

.method private final initSession(Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;)V
    .locals 2

    if-nez p1, :cond_0

    .line 135
    sget-object p1, Lcz/acrobits/softphone/chime/MeetingActivity;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x0

    new-array v0, v0, [Ljava/lang/Object;

    const-string v1, "Not able to init meeting session as missing setup."

    invoke-virtual {p1, v1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 136
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->finish()V

    return-void

    .line 139
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    move-object v1, p0

    check-cast v1, Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->initSession(Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;)V

    return-void
.end method

.method private final lockMeeting(Z)V
    .locals 12

    .line 663
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getMeetingRoom()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    if-eqz v0, :cond_0

    .line 665
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getMyRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v1

    const/4 v2, 0x0

    invoke-direct {p0, v1, p1, v2}, Lcz/acrobits/softphone/chime/MeetingActivity;->updateLockMeetingMenu(Lcz/acrobits/softphone/chime/role/UserRole;ZZ)V

    .line 666
    new-instance v1, Lcz/acrobits/softphone/chime/MeetingActivity$lockMeeting$1$error$1;

    invoke-direct {v1, p0, v0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity$lockMeeting$1$error$1;-><init>(Lcz/acrobits/softphone/chime/MeetingActivity;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Z)V

    move-object v10, v1

    check-cast v10, Lkotlin/jvm/functions/Function1;

    .line 667
    iget-object v3, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getId()J

    move-result-wide v4

    const/4 v1, 0x1

    new-array v6, v1, [Lcz/acrobits/softphone/chime/data/FieldChange;

    new-instance v1, Lcz/acrobits/softphone/chime/data/FieldChange;

    new-instance v7, Lcz/acrobits/ali/Json;

    invoke-direct {v7, p1}, Lcz/acrobits/ali/Json;-><init>(Z)V

    const-string v8, "lockedMeetingSession"

    invoke-direct {v1, v8, v7}, Lcz/acrobits/softphone/chime/data/FieldChange;-><init>(Ljava/lang/String;Lcz/acrobits/ali/Json;)V

    aput-object v1, v6, v2

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getVersion()J

    move-result-wide v7

    const/4 v9, -0x1

    new-instance v1, Lcz/acrobits/softphone/chime/MeetingActivity$lockMeeting$1$1;

    invoke-direct {v1, p0, p1, v0}, Lcz/acrobits/softphone/chime/MeetingActivity$lockMeeting$1$1;-><init>(Lcz/acrobits/softphone/chime/MeetingActivity;ZLcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    move-object v11, v1

    check-cast v11, Lkotlin/jvm/functions/Function1;

    invoke-virtual/range {v3 .. v11}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->updateMeeting(J[Lcz/acrobits/softphone/chime/data/FieldChange;JILkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;)V

    :cond_0
    return-void
.end method

.method private final lockScreenSharing(Z)V
    .locals 12

    .line 679
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getMeetingRoom()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    if-eqz v0, :cond_0

    .line 681
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getMyRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v1

    const/4 v2, 0x0

    invoke-direct {p0, v1, p1, v2}, Lcz/acrobits/softphone/chime/MeetingActivity;->updateLockScreenSharingMenu(Lcz/acrobits/softphone/chime/role/UserRole;ZZ)V

    .line 682
    new-instance v1, Lcz/acrobits/softphone/chime/MeetingActivity$lockScreenSharing$1$error$1;

    invoke-direct {v1, p0, v0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity$lockScreenSharing$1$error$1;-><init>(Lcz/acrobits/softphone/chime/MeetingActivity;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Z)V

    move-object v10, v1

    check-cast v10, Lkotlin/jvm/functions/Function1;

    .line 683
    iget-object v3, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getId()J

    move-result-wide v4

    const/4 v1, 0x1

    new-array v6, v1, [Lcz/acrobits/softphone/chime/data/FieldChange;

    new-instance v1, Lcz/acrobits/softphone/chime/data/FieldChange;

    new-instance v7, Lcz/acrobits/ali/Json;

    invoke-direct {v7, p1}, Lcz/acrobits/ali/Json;-><init>(Z)V

    const-string v8, "lockedScreenSharingSession"

    invoke-direct {v1, v8, v7}, Lcz/acrobits/softphone/chime/data/FieldChange;-><init>(Ljava/lang/String;Lcz/acrobits/ali/Json;)V

    aput-object v1, v6, v2

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getVersion()J

    move-result-wide v7

    const/4 v9, -0x1

    new-instance v1, Lcz/acrobits/softphone/chime/MeetingActivity$lockScreenSharing$1$1;

    invoke-direct {v1, p0, p1, v0}, Lcz/acrobits/softphone/chime/MeetingActivity$lockScreenSharing$1$1;-><init>(Lcz/acrobits/softphone/chime/MeetingActivity;ZLcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    move-object v11, v1

    check-cast v11, Lkotlin/jvm/functions/Function1;

    invoke-virtual/range {v3 .. v11}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->updateMeeting(J[Lcz/acrobits/softphone/chime/data/FieldChange;JILkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;)V

    :cond_0
    return-void
.end method

.method private static final onCreate$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 98
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private static final onCreate$lambda$2(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 99
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private static final onCreate$lambda$3(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 100
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private static final onCreate$lambda$4(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 101
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private static final onCreate$lambda$5(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 102
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private static final onCreate$lambda$6(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 103
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private static final onCreate$lambda$7(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 104
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private static final onCreate$lambda$8(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 105
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private final onError(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 2

    const/4 v0, 0x0

    .line 565
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/MeetingActivity;->progressDialog(Z)V

    .line 566
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result v1

    if-nez v1, :cond_2

    .line 568
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getMessage()Ljava/lang/String;

    move-result-object v1

    check-cast v1, Ljava/lang/CharSequence;

    invoke-interface {v1}, Ljava/lang/CharSequence;->length()I

    move-result v1

    if-lez v1, :cond_0

    const/4 v0, 0x1

    :cond_0
    if-eqz v0, :cond_1

    .line 569
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    goto :goto_0

    .line 571
    :cond_1
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_moderator_access_error:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    :cond_2
    :goto_0
    return-void
.end method

.method private final onMediaDeviceChanged()V
    .locals 4

    .line 649
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/chime/MeetingActivity;)V

    const-wide/16 v2, 0x384

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method private static final onMediaDeviceChanged$lambda$17(Lcz/acrobits/softphone/chime/MeetingActivity;)V
    .locals 5

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 650
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getInactiveAudioRoute()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getAudioDeviceName(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;)Ljava/lang/String;

    move-result-object v0

    .line 651
    iget-object v1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    if-nez v1, :cond_0

    const-string v1, "meetingActivityViewMvx"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v1, 0x0

    :cond_0
    move-object v2, v0

    check-cast v2, Ljava/lang/CharSequence;

    invoke-interface {v2}, Ljava/lang/CharSequence;->length()I

    move-result v2

    const/4 v3, 0x0

    const/4 v4, 0x1

    if-lez v2, :cond_1

    move v2, v4

    goto :goto_0

    :cond_1
    move v2, v3

    :goto_0
    if-ne v2, v4, :cond_2

    .line 653
    sget v2, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_meeting_switch_audio_to:I

    new-array v4, v4, [Ljava/lang/Object;

    aput-object v0, v4, v3

    invoke-virtual {p0, v2, v4}, Lcz/acrobits/softphone/chime/MeetingActivity;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    goto :goto_1

    :cond_2
    if-nez v2, :cond_3

    .line 654
    sget v0, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_meeting_switch_audio:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/MeetingActivity;->getString(I)Ljava/lang/String;

    move-result-object p0

    :goto_1
    const-string v0, "when(audioDeviceName.isN\u2026itch_audio)\n            }"

    .line 651
    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-interface {v1, p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->updateAudioRouteText(Ljava/lang/String;)V

    return-void

    .line 654
    :cond_3
    new-instance p0, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p0}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p0
.end method

.method private final onMicMuted(Z)V
    .locals 1

    .line 242
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    if-nez v0, :cond_0

    const-string v0, "meetingActivityViewMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->updateMicIcon(Z)V

    return-void
.end method

.method private static final onVideoClicked$lambda$14(Lcz/acrobits/softphone/chime/MeetingActivity;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "result"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 450
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 451
    iget-object p0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->toggleVideo()V

    :cond_0
    return-void
.end method

.method private final onVideoStarted(Z)V
    .locals 1

    .line 246
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    if-nez v0, :cond_0

    const-string v0, "meetingActivityViewMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->onVideoStarted(Z)V

    return-void
.end method

.method private final progressDialog(Z)V
    .locals 1

    .line 558
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    if-nez v0, :cond_0

    const-string v0, "meetingActivityViewMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->progressDialog(Z)V

    return-void
.end method

.method private final showChatView()V
    .locals 5

    .line 590
    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;-><init>()V

    .line 591
    new-instance v1, Landroid/os/Bundle;

    invoke-direct {v1}, Landroid/os/Bundle;-><init>()V

    .line 592
    iget-object v2, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getMeetingId()J

    move-result-wide v2

    const-string v4, "meeting_id"

    invoke-virtual {v1, v4, v2, v3}, Landroid/os/Bundle;->putLong(Ljava/lang/String;J)V

    .line 593
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->setArguments(Landroid/os/Bundle;)V

    .line 594
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v1

    const-string v2, "ChimeConversationFragment"

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method

.method private final showInfoView()V
    .locals 3

    .line 579
    new-instance v0, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;-><init>()V

    .line 580
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v1

    invoke-virtual {v1}, Landroidx/fragment/app/FragmentManager;->beginTransaction()Landroidx/fragment/app/FragmentTransaction;

    move-result-object v1

    const-string v2, "supportFragmentManager.beginTransaction()"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 581
    sget v2, Lcz/acrobits/gui/softphone/R$id;->meeting_info_view:I

    check-cast v0, Landroidx/fragment/app/Fragment;

    invoke-virtual {v1, v2, v0}, Landroidx/fragment/app/FragmentTransaction;->replace(ILandroidx/fragment/app/Fragment;)Landroidx/fragment/app/FragmentTransaction;

    .line 582
    new-instance v0, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/chime/MeetingActivity;)V

    invoke-virtual {v1, v0}, Landroidx/fragment/app/FragmentTransaction;->runOnCommit(Ljava/lang/Runnable;)Landroidx/fragment/app/FragmentTransaction;

    .line 583
    invoke-virtual {v1}, Landroidx/fragment/app/FragmentTransaction;->commit()I

    return-void
.end method

.method private static final showInfoView$lambda$15(Lcz/acrobits/softphone/chime/MeetingActivity;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x1

    .line 582
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/MeetingActivity;->setRequestedOrientation(I)V

    return-void
.end method

.method private final showParticipantsListView()V
    .locals 3

    .line 601
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getCurrentRosterList()Ljava/util/Collection;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Collection;->isEmpty()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    if-eqz v0, :cond_0

    .line 603
    new-instance v0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;-><init>()V

    .line 604
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v1

    const-string v2, "MeetingParticipantsFragment"

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method private final showRecordingInProgress()V
    .locals 3

    .line 635
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    move-object v1, p0

    check-cast v1, Landroid/content/Context;

    invoke-direct {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 636
    sget v1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_recording_in_progress:I

    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 637
    sget v1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_recording_in_progress_msg:I

    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 638
    sget v1, Lcz/acrobits/gui/softphone/R$string;->leave:I

    new-instance v2, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/MeetingActivity;)V

    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    const/high16 v1, 0x1040000

    const/4 v2, 0x0

    .line 639
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 640
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    const-string v1, "Builder(this)\n          \u2026                .create()"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 641
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 642
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method private static final showRecordingInProgress$lambda$16(Lcz/acrobits/softphone/chime/MeetingActivity;Landroid/content/DialogInterface;I)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 638
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->endMeeting()V

    return-void
.end method

.method private final updateActiveSpeakerView()V
    .locals 6

    .line 325
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getSelfAttendee()Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v0

    if-nez v0, :cond_0

    return-void

    .line 328
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getCurrentRosterMap()Ljava/util/Map;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->currentAudioFocus:Lcz/acrobits/softphone/chime/data/AudioFocusInfo;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;->getFocusedId()Ljava/lang/String;

    move-result-object v1

    invoke-interface {v0, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 329
    iget-object v1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getCurrentRosterMap()Ljava/util/Map;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->currentAudioFocus:Lcz/acrobits/softphone/chime/data/AudioFocusInfo;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;->getPreviousFocusedId()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 330
    iget-object v2, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getCurrentRosterList()Ljava/util/Collection;

    move-result-object v2

    check-cast v2, Ljava/lang/Iterable;

    invoke-interface {v2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :cond_1
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    const/4 v4, 0x0

    if-eqz v3, :cond_2

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    move-object v5, v3

    check-cast v5, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    invoke-virtual {v5}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isPinned()Z

    move-result v5

    if-eqz v5, :cond_1

    goto :goto_0

    :cond_2
    move-object v3, v4

    :goto_0
    check-cast v3, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 331
    new-instance v2, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;

    iget-object v5, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v5}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getSelfAttendee()Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v5

    invoke-static {v5}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-direct {v2, v0, v1, v3, v5}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;-><init>(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;)V

    .line 333
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    if-nez v0, :cond_3

    const-string v0, "meetingActivityViewMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_1

    :cond_3
    move-object v4, v0

    :goto_1
    invoke-interface {v4, v2}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->updateActiveSpeakerView(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;)V

    return-void
.end method

.method private final updateAttendeesDisplay(Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;)V
    .locals 6

    .line 253
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;->getUpdateType()Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/chime/MeetingActivity$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->ordinal()I

    move-result v0

    aget v0, v1, v0

    const/4 v1, 0x1

    const/4 v2, 0x0

    const-string v3, "meetingActivityViewMvx"

    if-eq v0, v1, :cond_3

    const/4 v1, 0x2

    if-eq v0, v1, :cond_0

    goto/16 :goto_3

    .line 291
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;->hasChanged()Z

    move-result v0

    if-nez v0, :cond_1

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;->hasAdded()Z

    move-result v0

    if-nez v0, :cond_1

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;->hasRemoved()Z

    move-result p1

    if-eqz p1, :cond_b

    .line 293
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    if-nez p1, :cond_2

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_2
    move-object v2, p1

    :goto_0
    invoke-interface {v2}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->updateAttendeeVideos()V

    .line 294
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->updateActiveSpeakerView()V

    goto/16 :goto_3

    .line 257
    :cond_3
    new-instance v0, Lcz/acrobits/softphone/chime/MeetingActivity$updateAttendeesDisplay$notifyChanges$1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/MeetingActivity$updateAttendeesDisplay$notifyChanges$1;-><init>(Lcz/acrobits/softphone/chime/MeetingActivity;)V

    check-cast v0, Lkotlin/jvm/functions/Function2;

    .line 267
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;->hasPinned()Z

    move-result v4

    if-eqz v4, :cond_4

    .line 269
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;->getPinned()Ljava/util/Set;

    move-result-object v4

    const-string v5, "updateIfo.pinned"

    invoke-static {v4, v5}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-interface {v0, v4, v1}, Lkotlin/jvm/functions/Function2;->invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 271
    :cond_4
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;->hasChanged()Z

    move-result v1

    if-eqz v1, :cond_7

    .line 273
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;->getChanged()Ljava/util/Set;

    move-result-object v1

    const-string v4, "updateIfo.changed"

    invoke-static {v1, v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v5, 0x0

    invoke-static {v5}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v5

    invoke-interface {v0, v1, v5}, Lkotlin/jvm/functions/Function2;->invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 274
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;->getChanged()Ljava/util/Set;

    move-result-object v0

    invoke-static {v0, v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 703
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_5
    :goto_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_7

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    .line 275
    iget-object v4, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getCurrentRosterMap()Ljava/util/Map;

    move-result-object v4

    invoke-interface {v4, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-eqz v1, :cond_5

    .line 277
    iget-object v4, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    if-nez v4, :cond_6

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v4, v2

    :cond_6
    invoke-interface {v4, v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->updateAttendee(Lcz/acrobits/softphone/chime/data/RosterAttendee;)V

    goto :goto_1

    .line 281
    :cond_7
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;->hasAdded()Z

    move-result v0

    if-nez v0, :cond_8

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;->hasRemoved()Z

    move-result p1

    if-eqz p1, :cond_b

    .line 283
    :cond_8
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    if-nez p1, :cond_9

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v2

    :cond_9
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getCurrentRosterList()Ljava/util/Collection;

    move-result-object v0

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->refreshAttendees(Ljava/util/Collection;)V

    .line 284
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    if-nez p1, :cond_a

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_2

    :cond_a
    move-object v2, p1

    :goto_2
    invoke-interface {v2}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->shouldHideContextMenu()Z

    move-result p1

    if-eqz p1, :cond_b

    .line 285
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->closeContextMenu()V

    :cond_b
    :goto_3
    return-void
.end method

.method private final updateAudioFocusDisplay(Lcz/acrobits/softphone/chime/data/AudioFocusInfo;)V
    .locals 6

    .line 304
    iput-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->currentAudioFocus:Lcz/acrobits/softphone/chime/data/AudioFocusInfo;

    .line 306
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;->getFocusedId()Ljava/lang/String;

    move-result-object v0

    check-cast v0, Ljava/lang/CharSequence;

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-eqz v0, :cond_1

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    move v0, v1

    goto :goto_1

    :cond_1
    :goto_0
    move v0, v2

    :goto_1
    const/4 v3, 0x0

    const-string v4, "meetingActivityViewMvx"

    if-nez v0, :cond_3

    .line 308
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getCurrentRosterMap()Ljava/util/Map;

    move-result-object v0

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;->getFocusedId()Ljava/lang/String;

    move-result-object v5

    invoke-interface {v0, v5}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-eqz v0, :cond_3

    .line 309
    iget-object v5, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    if-nez v5, :cond_2

    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v5, v3

    :cond_2
    invoke-interface {v5, v0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->updateAttendee(Lcz/acrobits/softphone/chime/data/RosterAttendee;)V

    .line 312
    :cond_3
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;->getPreviousFocusedId()Ljava/lang/String;

    move-result-object v0

    check-cast v0, Ljava/lang/CharSequence;

    if-eqz v0, :cond_4

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    if-nez v0, :cond_5

    :cond_4
    move v1, v2

    :cond_5
    if-nez v1, :cond_7

    .line 314
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getCurrentRosterMap()Ljava/util/Map;

    move-result-object v0

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/AudioFocusInfo;->getPreviousFocusedId()Ljava/lang/String;

    move-result-object p1

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-eqz p1, :cond_7

    .line 315
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    if-nez v0, :cond_6

    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_2

    :cond_6
    move-object v3, v0

    :goto_2
    invoke-interface {v3, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->updateAttendee(Lcz/acrobits/softphone/chime/data/RosterAttendee;)V

    .line 318
    :cond_7
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->updateActiveSpeakerView()V

    return-void
.end method

.method private final updateLockMeetingMenu(Lcz/acrobits/softphone/chime/role/UserRole;ZZ)V
    .locals 2

    .line 692
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    if-nez v0, :cond_0

    const-string v0, "meetingActivityViewMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    sget-object v1, Lcz/acrobits/softphone/chime/role/UserRole;->OWNER:Lcz/acrobits/softphone/chime/role/UserRole;

    if-eq p1, v1, :cond_2

    sget-object v1, Lcz/acrobits/softphone/chime/role/UserRole;->MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    if-ne p1, v1, :cond_1

    goto :goto_0

    :cond_1
    const/4 p1, 0x0

    goto :goto_1

    :cond_2
    :goto_0
    const/4 p1, 0x1

    :goto_1
    invoke-interface {v0, p1, p2, p3}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->updateLockMeetingMenu(ZZZ)V

    return-void
.end method

.method private final updateLockScreenSharingMenu(Lcz/acrobits/softphone/chime/role/UserRole;ZZ)V
    .locals 2

    .line 696
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    if-nez v0, :cond_0

    const-string v0, "meetingActivityViewMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    sget-object v1, Lcz/acrobits/softphone/chime/role/UserRole;->OWNER:Lcz/acrobits/softphone/chime/role/UserRole;

    if-eq p1, v1, :cond_2

    sget-object v1, Lcz/acrobits/softphone/chime/role/UserRole;->MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    if-ne p1, v1, :cond_1

    goto :goto_0

    :cond_1
    const/4 p1, 0x0

    goto :goto_1

    :cond_2
    :goto_0
    const/4 p1, 0x1

    :goto_1
    invoke-interface {v0, p1, p2, p3}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->updateLockScreenSharingMenu(ZZZ)V

    return-void
.end method

.method private final updateRecordingDisplay(Lcz/acrobits/softphone/chime/controller/RecordingInfo;)V
    .locals 4

    .line 612
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/RecordingInfo;->getStatus()Lcz/acrobits/softphone/chime/data/RecordingStatus;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/chime/MeetingActivity$WhenMappings;->$EnumSwitchMapping$1:[I

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/RecordingStatus;->ordinal()I

    move-result v0

    aget v0, v1, v0

    const/4 v1, 0x1

    const-string v2, "meetingActivityViewMvx"

    const/4 v3, 0x0

    if-eq v0, v1, :cond_3

    const/4 v1, 0x2

    if-eq v0, v1, :cond_1

    .line 626
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    if-nez p1, :cond_0

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    move-object v3, p1

    :goto_0
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->isCurrentUserOwnerOrModerator()Z

    move-result p1

    invoke-interface {v3, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->updateRecordingState(Z)V

    goto :goto_2

    .line 621
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    if-nez v0, :cond_2

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v3

    :cond_2
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/RecordingInfo;->isCurrentUser()Z

    move-result p1

    const/4 v2, 0x0

    invoke-static {v0, p1, v2, v1, v3}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$DefaultImpls;->updateRecordingStartedByMe$default(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;ZZILjava/lang/Object;)V

    goto :goto_2

    .line 616
    :cond_3
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    if-nez v0, :cond_4

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_1

    :cond_4
    move-object v3, v0

    :goto_1
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/RecordingInfo;->isCurrentUser()Z

    move-result p1

    invoke-interface {v3, p1, v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->updateRecordingStartedByMe(ZZ)V

    :goto_2
    return-void
.end method

.method private final updateScreenOrientation()V
    .locals 2

    .line 389
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    if-nez v0, :cond_0

    const-string v0, "meetingActivityViewMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->getCurrentViewType()Lcz/acrobits/softphone/chime/utils/ViewType;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/chime/utils/ViewType;->SPEAKER_VIEW:Lcz/acrobits/softphone/chime/utils/ViewType;

    if-ne v0, v1, :cond_1

    .line 390
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    sget-object v1, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->CONTENT:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getActiveVideoCount(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)I

    move-result v0

    if-lez v0, :cond_1

    const/4 v0, 0x1

    goto :goto_0

    :cond_1
    const/4 v0, 0x0

    .line 388
    :goto_0
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/MeetingActivity;->onUpdateScreenOrientation(Z)V

    return-void
.end method


# virtual methods
.method public onAssignModeratorClicked(Ljava/lang/String;)V
    .locals 2

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 542
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->moderatorControlsHandler:Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;

    if-nez v0, :cond_0

    const-string v0, "moderatorControlsHandler"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getMeetingRoom()Landroidx/lifecycle/LiveData;

    move-result-object v1

    invoke-virtual {v1}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;->assignModerator(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Ljava/lang/String;)V

    return-void
.end method

.method public onAttendeesScrollState(Lcz/acrobits/softphone/chime/utils/ViewType;I)V
    .locals 0

    const-string p2, "viewType"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 410
    sget-object p2, Lcz/acrobits/softphone/chime/utils/ViewType;->GALLERY_VIEW:Lcz/acrobits/softphone/chime/utils/ViewType;

    if-ne p1, p2, :cond_0

    .line 411
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->updateActiveSpeakerView()V

    :cond_0
    return-void
.end method

.method public onAttendeesViewTypeChanged()V
    .locals 0

    .line 418
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->updateActiveSpeakerView()V

    return-void
.end method

.method public onAudioRouteChangeRequest(I)V
    .locals 1

    .line 367
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->switchAudio(I)V

    return-void
.end method

.method public onAudioSessionStarted()V
    .locals 0

    .line 181
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->updateActiveSpeakerView()V

    return-void
.end method

.method public onAudioSessionStopped()V
    .locals 1

    .line 188
    sget v0, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_audio_session_dropped:I

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    .line 189
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->endMeeting()V

    return-void
.end method

.method public onBackPressed()V
    .locals 1

    .line 196
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->onCancelClicked()Z

    move-result v0

    if-nez v0, :cond_0

    .line 198
    invoke-super {p0}, Lcz/acrobits/app/Activity;->onBackPressed()V

    :cond_0
    return-void
.end method

.method public onCameraDisabledByModerator()V
    .locals 1

    .line 157
    sget v0, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_camera_disabled_moderator:I

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    return-void
.end method

.method public onCancelClicked()Z
    .locals 3

    .line 481
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->updateScreenOrientation()V

    .line 483
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$id;->meeting_info_view:I

    invoke-virtual {v0, v1}, Landroidx/fragment/app/FragmentManager;->findFragmentById(I)Landroidx/fragment/app/Fragment;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 486
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v1

    invoke-virtual {v1}, Landroidx/fragment/app/FragmentManager;->beginTransaction()Landroidx/fragment/app/FragmentTransaction;

    move-result-object v1

    const-string v2, "supportFragmentManager.beginTransaction()"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 487
    invoke-virtual {v1, v0}, Landroidx/fragment/app/FragmentTransaction;->remove(Landroidx/fragment/app/Fragment;)Landroidx/fragment/app/FragmentTransaction;

    .line 488
    invoke-virtual {v1}, Landroidx/fragment/app/FragmentTransaction;->commit()I

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public onChatClicked()V
    .locals 0

    .line 422
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->showChatView()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 10

    .line 75
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 77
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v1, "extra_meeting_initial_setup"

    invoke-virtual {v0, v1}, Landroid/content/Intent;->getParcelableExtra(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;

    .line 79
    new-instance v8, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v2

    const-string v1, "layoutInflater"

    invoke-static {v2, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object v1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    move-object v5, v1

    check-cast v5, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    const/4 v9, 0x0

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->getMeetingRoom()Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    move-result-object v1

    if-eqz v1, :cond_0

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPersonal()Z

    move-result v1

    move v6, v1

    goto :goto_0

    :cond_0
    move v6, v9

    :goto_0
    move-object v7, p0

    check-cast v7, Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;

    const/4 v4, 0x0

    move-object v1, v8

    move-object v3, p1

    invoke-direct/range {v1 .. v7}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/os/Bundle;Landroid/view/ViewGroup;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;ZLcz/acrobits/softphone/chime/interfaces/ContextMenuListener;)V

    check-cast v8, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    iput-object v8, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    .line 80
    new-instance p1, Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    new-instance v2, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$1;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$1;-><init>(Ljava/lang/Object;)V

    check-cast v2, Lkotlin/jvm/functions/Function1;

    new-instance v3, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$2;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$2;-><init>(Ljava/lang/Object;)V

    check-cast v3, Lkotlin/jvm/functions/Function1;

    invoke-direct {p1, v1, v2, v3}, Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;-><init>(Lcz/acrobits/softphone/chime/controller/MeetingController;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->moderatorControlsHandler:Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;

    .line 82
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->isInMeeting()Landroidx/lifecycle/LiveData;

    move-result-object p1

    invoke-virtual {p1}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    if-nez p1, :cond_1

    invoke-static {v9}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    :cond_1
    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    const/4 v1, 0x1

    xor-int/2addr p1, v1

    if-ne p1, v1, :cond_2

    .line 85
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/MeetingActivity;->initSession(Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;)V

    goto :goto_1

    :cond_2
    if-nez p1, :cond_3

    .line 86
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    move-object v0, p0

    check-cast v0, Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->resumeSession(Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;)V

    .line 89
    :cond_3
    :goto_1
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    const/4 v0, 0x0

    const-string v2, "meetingActivityViewMvx"

    if-nez p1, :cond_4

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v0

    :cond_4
    invoke-interface {p1, p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 90
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    if-nez p1, :cond_5

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v0

    :cond_5
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity;->setContentView(Landroid/view/View;)V

    .line 92
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    if-nez p1, :cond_6

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_2

    :cond_6
    move-object v0, p1

    :goto_2
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getCurrentRosterList()Ljava/util/Collection;

    move-result-object p1

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->refreshAttendees(Ljava/util/Collection;)V

    .line 93
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getMeetingRoom()Landroidx/lifecycle/LiveData;

    move-result-object p1

    invoke-virtual {p1}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    if-eqz p1, :cond_7

    .line 94
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getMyRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v0

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getLockedMeetingSession()Z

    move-result v2

    invoke-direct {p0, v0, v2, v1}, Lcz/acrobits/softphone/chime/MeetingActivity;->updateLockMeetingMenu(Lcz/acrobits/softphone/chime/role/UserRole;ZZ)V

    .line 95
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getMyRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v0

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getLockedScreenSharing()Z

    move-result p1

    invoke-direct {p0, v0, p1, v1}, Lcz/acrobits/softphone/chime/MeetingActivity;->updateLockScreenSharingMenu(Lcz/acrobits/softphone/chime/role/UserRole;ZZ)V

    .line 98
    :cond_7
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->isMicMuted()Landroidx/lifecycle/LiveData;

    move-result-object p1

    move-object v0, p0

    check-cast v0, Landroidx/lifecycle/LifecycleOwner;

    new-instance v1, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$4;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$4;-><init>(Ljava/lang/Object;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    new-instance v2, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda6;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda6;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, v0, v2}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 99
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->isVideoOn()Landroidx/lifecycle/LiveData;

    move-result-object p1

    new-instance v1, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$5;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$5;-><init>(Ljava/lang/Object;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    new-instance v2, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda8;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda8;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, v0, v2}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 100
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getChangedAttendees()Landroidx/lifecycle/LiveData;

    move-result-object p1

    new-instance v1, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$6;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$6;-><init>(Ljava/lang/Object;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    new-instance v2, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda10;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda10;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, v0, v2}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 101
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getChangedVideoTiles()Landroidx/lifecycle/LiveData;

    move-result-object p1

    new-instance v1, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$7;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$7;-><init>(Ljava/lang/Object;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    new-instance v2, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda5;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda5;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, v0, v2}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 102
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getAudioFocus()Landroidx/lifecycle/LiveData;

    move-result-object p1

    new-instance v1, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$8;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$8;-><init>(Ljava/lang/Object;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    new-instance v2, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda4;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda4;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, v0, v2}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 103
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getRecordingStatus()Landroidx/lifecycle/LiveData;

    move-result-object p1

    new-instance v1, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$9;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$9;-><init>(Ljava/lang/Object;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    new-instance v2, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda7;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda7;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, v0, v2}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 104
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getMediaDeviceType()Landroidx/lifecycle/LiveData;

    move-result-object p1

    new-instance v1, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$10;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$10;-><init>(Lcz/acrobits/softphone/chime/MeetingActivity;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    new-instance v2, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda3;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda3;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, v0, v2}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 105
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->isVoiceFocusEnabled()Landroidx/lifecycle/LiveData;

    move-result-object p1

    new-instance v1, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$11;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/MeetingActivity$onCreate$11;-><init>(Ljava/lang/Object;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    new-instance v2, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda9;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda9;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, v0, v2}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 107
    move-object p1, p0

    check-cast p1, Lcz/acrobits/app/Activity;

    invoke-static {p1, v9}, Lcz/acrobits/softphone/util/Utils;->setExcludeFromRecents(Lcz/acrobits/app/Activity;Z)V

    .line 109
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->getWindow()Landroid/view/Window;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$color;->chime_home_bg_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    invoke-virtual {p1, v0}, Landroid/view/Window;->setNavigationBarColor(I)V

    return-void
.end method

.method protected onDestroy()V
    .locals 2

    .line 223
    invoke-super {p0}, Lcz/acrobits/app/Activity;->onDestroy()V

    .line 225
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->isInMeeting()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    const/4 v1, 0x1

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 226
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->removeAllViews()V

    :cond_0
    return-void
.end method

.method public onDisableCameraClicked(Ljava/lang/String;)V
    .locals 1

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 538
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->moderatorControlsHandler:Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;

    if-nez v0, :cond_0

    const-string v0, "moderatorControlsHandler"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;->disableCamera(Ljava/lang/String;)V

    return-void
.end method

.method public onDismiss()V
    .locals 0

    .line 499
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->updateScreenOrientation()V

    return-void
.end method

.method public onEnableVoiceFocusClicked()V
    .locals 1

    .line 345
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->toggleVoiceFocus()V

    return-void
.end method

.method public onEndMeetingClicked()V
    .locals 3

    .line 459
    new-instance v0, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;-><init>()V

    .line 460
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v1

    const-string v2, "LeaveMeetingFragment"

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method

.method public onEndMeetingForAllClicked()V
    .locals 4

    .line 519
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getDataMessageHandler()Lcz/acrobits/softphone/chime/handler/DataMessageHandler;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendTerminateMeetingMessage()V

    .line 520
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getMeetingId()J

    move-result-wide v1

    sget-object v3, Lcz/acrobits/softphone/chime/MeetingActivity$onEndMeetingForAllClicked$1;->INSTANCE:Lcz/acrobits/softphone/chime/MeetingActivity$onEndMeetingForAllClicked$1;

    check-cast v3, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v0, v1, v2, v3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->terminateMeeting(JLkotlin/jvm/functions/Function1;)V

    .line 522
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->endMeeting()V

    return-void
.end method

.method public onEndMeetingRequestReceived(Ljava/lang/String;Ljava/lang/String;ZI)V
    .locals 0

    .line 173
    invoke-static {p1, p2, p3, p4}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->showMeetingTerminateReason(Ljava/lang/String;Ljava/lang/String;ZI)V

    .line 174
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->endMeeting()V

    return-void
.end method

.method public onError()V
    .locals 1

    .line 233
    sget v0, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_start_error:I

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    .line 234
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->finish()V

    return-void
.end method

.method public onGroupClicked()V
    .locals 0

    .line 337
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->showParticipantsListView()V

    return-void
.end method

.method public onInfoClicked()V
    .locals 0

    .line 341
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->showInfoView()V

    return-void
.end method

.method public onKickUserClicked(Ljava/lang/String;)V
    .locals 1

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 550
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->moderatorControlsHandler:Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;

    if-nez v0, :cond_0

    const-string v0, "moderatorControlsHandler"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;->kickAttendee(Ljava/lang/String;)V

    return-void
.end method

.method public onLeaveMeetingClicked()V
    .locals 3

    .line 506
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getRecordingStatus()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/controller/RecordingInfo;

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    .line 508
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/RecordingInfo;->isRecordingActive()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/RecordingInfo;->isCurrentUser()Z

    move-result v0

    if-eqz v0, :cond_0

    move v0, v1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    if-ne v0, v1, :cond_1

    .line 510
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->showRecordingInProgress()V

    goto :goto_1

    :cond_1
    if-nez v0, :cond_2

    .line 511
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->endMeeting()V

    :cond_2
    :goto_1
    return-void
.end method

.method public onLockMeetingClicked()V
    .locals 1

    const/4 v0, 0x1

    .line 430
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/MeetingActivity;->lockMeeting(Z)V

    return-void
.end method

.method public onLockScreenSharingClicked()V
    .locals 1

    const/4 v0, 0x1

    .line 438
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/MeetingActivity;->lockScreenSharing(Z)V

    return-void
.end method

.method public onMeetingLocked(Lcz/acrobits/softphone/chime/role/UserRole;Z)V
    .locals 1

    const-string v0, "role"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x1

    .line 526
    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/softphone/chime/MeetingActivity;->updateLockMeetingMenu(Lcz/acrobits/softphone/chime/role/UserRole;ZZ)V

    return-void
.end method

.method public onMicClicked()V
    .locals 3

    .line 426
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    const/4 v1, 0x0

    const/4 v2, 0x1

    invoke-static {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->toggleMute$default(Lcz/acrobits/softphone/chime/controller/MeetingController;Ljava/lang/Boolean;ILjava/lang/Object;)V

    return-void
.end method

.method public onMicMutedByModerator()V
    .locals 1

    .line 152
    sget v0, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_mic_muted_moderator:I

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    return-void
.end method

.method public onMuteMicClicked(Ljava/lang/String;)V
    .locals 1

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 534
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->moderatorControlsHandler:Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;

    if-nez v0, :cond_0

    const-string v0, "moderatorControlsHandler"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;->mute(Ljava/lang/String;)V

    return-void
.end method

.method protected onNewIntent(Landroid/content/Intent;)V
    .locals 1

    const-string v0, "intent"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 124
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onNewIntent(Landroid/content/Intent;)V

    .line 125
    invoke-virtual {p1}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object p1

    const-string v0, "cz.acrobits.softphone.CHIME_MESSAGE"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 126
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->showChatView()V

    :cond_0
    return-void
.end method

.method public onPinAttendeeClicked(Ljava/lang/String;Z)V
    .locals 1

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 554
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController;->pinAttendee(Ljava/lang/String;Z)V

    return-void
.end method

.method public onRecordMeetingClicked()V
    .locals 1

    .line 474
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->toggleRecording()V

    return-void
.end method

.method protected onResume()V
    .locals 2

    .line 206
    invoke-super {p0}, Lcz/acrobits/app/Activity;->onResume()V

    .line 207
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    move-object v1, p0

    check-cast v1, Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->resumeSession(Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;)V

    .line 208
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->updateScreenOrientation()V

    return-void
.end method

.method protected onSaveInstanceState(Landroid/os/Bundle;)V
    .locals 2

    const-string v0, "outState"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 116
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingActivityViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    if-nez v0, :cond_0

    const-string v0, "meetingActivityViewMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->getCurrentViewType()Lcz/acrobits/softphone/chime/utils/ViewType;

    move-result-object v0

    check-cast v0, Ljava/io/Serializable;

    const-string v1, "view_type"

    invoke-virtual {p1, v1, v0}, Landroid/os/Bundle;->putSerializable(Ljava/lang/String;Ljava/io/Serializable;)V

    .line 117
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onSaveInstanceState(Landroid/os/Bundle;)V

    return-void
.end method

.method public onScreenShareClick()V
    .locals 0

    return-void
.end method

.method public onScreenSharingSessionLocked(Lcz/acrobits/softphone/chime/role/UserRole;Z)V
    .locals 1

    const-string v0, "role"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x1

    .line 530
    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/softphone/chime/MeetingActivity;->updateLockScreenSharingMenu(Lcz/acrobits/softphone/chime/role/UserRole;ZZ)V

    return-void
.end method

.method public onSelfRoleChanged(Lcz/acrobits/softphone/chime/role/UserRole;)V
    .locals 1

    .line 164
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getRecordingStatus()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v0, Lcz/acrobits/softphone/chime/controller/RecordingInfo;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/MeetingActivity;->updateRecordingDisplay(Lcz/acrobits/softphone/chime/controller/RecordingInfo;)V

    .line 165
    sget-object v0, Lcz/acrobits/softphone/chime/role/UserRole;->MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    if-ne p1, v0, :cond_0

    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_assigned_moderator_access:I

    goto :goto_0

    :cond_0
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_revoked_moderator_access:I

    .line 166
    :goto_0
    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    return-void
.end method

.method public onShareMeetingClicked()V
    .locals 3

    .line 374
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getMeetingRoom()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    if-eqz v0, :cond_0

    .line 375
    move-object v1, p0

    check-cast v1, Landroid/app/Activity;

    new-instance v2, Lcz/acrobits/util/Util$ShareFileRequest$Builder;

    invoke-direct {v2}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;-><init>()V

    .line 376
    invoke-static {v0}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getAggregatedMeetingInfo(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v2, v0}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->setExtra(Ljava/lang/String;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;

    move-result-object v0

    .line 377
    sget v2, Lcz/acrobits/gui/softphone/R$string;->share:I

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/chime/MeetingActivity;->getString(I)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v2}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->setTitle(Ljava/lang/String;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;

    move-result-object v0

    const-string v2, "text/plain"

    .line 378
    invoke-virtual {v0, v2}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->setMimeType(Ljava/lang/String;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;

    move-result-object v0

    .line 379
    sget v2, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_share_meeting_room_info:I

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/chime/MeetingActivity;->getString(I)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v2}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->setSubject(Ljava/lang/String;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;

    move-result-object v0

    .line 380
    invoke-virtual {v0}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->build()Lcz/acrobits/util/Util$ShareFileRequest;

    move-result-object v0

    .line 375
    invoke-static {v1, v0}, Lcz/acrobits/util/Util;->shareFile(Landroid/app/Activity;Lcz/acrobits/util/Util$ShareFileRequest;)V

    :cond_0
    return-void
.end method

.method protected onStop()V
    .locals 1

    .line 215
    invoke-super {p0}, Lcz/acrobits/app/Activity;->onStop()V

    .line 216
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->pauseSession()V

    return-void
.end method

.method public onSwitchAudioClicked()V
    .locals 3

    .line 356
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getAudioRoutes()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    const/4 v1, 0x2

    if-le v0, v1, :cond_0

    .line 358
    new-instance v0, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;-><init>()V

    .line 359
    iget-object v1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    check-cast v1, Lcz/acrobits/softphone/chime/controller/AudioRouteController;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->setAudioRouteController(Lcz/acrobits/softphone/chime/controller/AudioRouteController;)V

    .line 360
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v1

    const-string v2, "ChimeAudioRouteDialogFragment"

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/chime/adapter/ChimeAudioRouteDialogFragment;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    goto :goto_0

    .line 363
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->switchAudio()V

    :goto_0
    return-void
.end method

.method public onSwitchCameraClicked()V
    .locals 1

    .line 349
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->switchCamera()V

    return-void
.end method

.method public onThemed()V
    .locals 1

    .line 238
    sget v0, Lcz/acrobits/gui/softphone/R$color;->chime_home_bg_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/MeetingActivity;->setStatusBarColor(I)V

    return-void
.end method

.method public onUnAssignModeratorClicked(Ljava/lang/String;)V
    .locals 2

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 546
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->moderatorControlsHandler:Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;

    if-nez v0, :cond_0

    const-string v0, "moderatorControlsHandler"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/MeetingActivity;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getMeetingRoom()Landroidx/lifecycle/LiveData;

    move-result-object v1

    invoke-virtual {v1}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;->unAssignModerator(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Ljava/lang/String;)V

    return-void
.end method

.method public onUnlockMeetingClicked()V
    .locals 1

    const/4 v0, 0x0

    .line 434
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/MeetingActivity;->lockMeeting(Z)V

    return-void
.end method

.method public onUnlockScreenSharingClicked()V
    .locals 1

    const/4 v0, 0x0

    .line 442
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/MeetingActivity;->lockScreenSharing(Z)V

    return-void
.end method

.method public onUpdateScreenOrientation(Z)V
    .locals 1

    .line 397
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->isActivityResumed()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    :cond_0
    if-eqz p1, :cond_1

    .line 400
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->getRequestedOrientation()I

    move-result v0

    if-eqz v0, :cond_1

    const/4 p1, 0x0

    .line 401
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/MeetingActivity;->setRequestedOrientation(I)V

    goto :goto_0

    :cond_1
    if-nez p1, :cond_2

    .line 402
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingActivity;->getRequestedOrientation()I

    move-result p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_2

    .line 403
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/MeetingActivity;->setRequestedOrientation(I)V

    :cond_2
    :goto_0
    return-void
.end method

.method public onVideoClicked()V
    .locals 2

    .line 449
    sget-object v0, Lcz/acrobits/util/Permissions;->CAMERA:Lcz/acrobits/libsoftphone/permission/Permission;

    new-instance v1, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda11;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/MeetingActivity$$ExternalSyntheticLambda11;-><init>(Lcz/acrobits/softphone/chime/MeetingActivity;)V

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    return-void
.end method
