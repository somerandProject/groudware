.class public final Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;
.super Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.source "MeetingActivityViewMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;
.implements Lcz/acrobits/softphone/chime/widget/MeetingBottomControls$Listener;
.implements Lcz/acrobits/softphone/chime/widget/MeetingTopControls$Listener;
.implements Landroid/view/ViewGroup$OnHierarchyChangeListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$Companion;,
        Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx<",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;",
        "Lcz/acrobits/softphone/chime/widget/MeetingBottomControls$Listener;",
        "Lcz/acrobits/softphone/chime/widget/MeetingTopControls$Listener;",
        "Landroid/view/ViewGroup$OnHierarchyChangeListener;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nMeetingActivityViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MeetingActivityViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,391:1\n1#2:392\n819#3:393\n847#3,2:394\n1851#3,2:396\n1851#3,2:398\n1851#3,2:400\n1851#3,2:402\n1851#3,2:404\n1851#3,2:406\n1851#3,2:408\n1851#3,2:410\n1851#3,2:412\n1851#3,2:414\n1851#3,2:416\n1851#3,2:418\n1851#3,2:420\n1851#3,2:422\n1851#3,2:424\n1851#3,2:426\n1851#3,2:428\n*S KotlinDebug\n*F\n+ 1 MeetingActivityViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl\n*L\n175#1:393\n175#1:394,2\n222#1:396,2\n223#1:398,2\n224#1:400,2\n225#1:402,2\n226#1:404,2\n227#1:406,2\n228#1:408,2\n229#1:410,2\n230#1:412,2\n275#1:414,2\n361#1:416,2\n365#1:418,2\n369#1:420,2\n373#1:422,2\n377#1:424,2\n381#1:426,2\n385#1:428,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0096\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0008\n\u0002\u0010\u0008\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0013\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0010\u000e\n\u0002\u0008\u000c\u0018\u0000 Y2\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u00032\u00020\u00042\u00020\u00052\u00020\u0006:\u0001YB9\u0012\u0006\u0010\u0007\u001a\u00020\u0008\u0012\u0008\u0010\t\u001a\u0004\u0018\u00010\n\u0012\u0008\u0010\u000b\u001a\u0004\u0018\u00010\u000c\u0012\u0006\u0010\r\u001a\u00020\u000e\u0012\u0006\u0010\u000f\u001a\u00020\u0010\u0012\u0006\u0010\u0011\u001a\u00020\u0012\u00a2\u0006\u0002\u0010\u0013J\u0010\u0010\u001e\u001a\u00020\u001f2\u0006\u0010 \u001a\u00020\u0010H\u0016J\u0008\u0010!\u001a\u00020\u0019H\u0016J\u0008\u0010\"\u001a\u00020\u0010H\u0002J0\u0010#\u001a\u00020\u001f2\u0006\u0010$\u001a\u00020\u00102\u0006\u0010%\u001a\u00020\u00102\u0006\u0010&\u001a\u00020\u00102\u0006\u0010\'\u001a\u00020(2\u0006\u0010)\u001a\u00020(H\u0002J\u0008\u0010*\u001a\u00020\u001fH\u0016J\u001c\u0010+\u001a\u00020\u001f2\u0008\u0010,\u001a\u0004\u0018\u00010-2\u0008\u0010.\u001a\u0004\u0018\u00010-H\u0016J\u001c\u0010/\u001a\u00020\u001f2\u0008\u0010,\u001a\u0004\u0018\u00010-2\u0008\u0010.\u001a\u0004\u0018\u00010-H\u0016J\u0008\u00100\u001a\u00020\u001fH\u0016J\u0008\u00101\u001a\u00020\u001fH\u0016J\u0008\u00102\u001a\u00020\u001fH\u0016J\u0010\u00103\u001a\u00020\u001f2\u0006\u00104\u001a\u00020(H\u0002J\u0008\u00105\u001a\u00020\u001fH\u0016J\u0010\u00106\u001a\u00020\u001f2\u0006\u00107\u001a\u00020-H\u0016J\u0008\u00108\u001a\u00020\u001fH\u0016J\u0008\u00109\u001a\u00020\u001fH\u0016J\u0008\u0010:\u001a\u00020\u001fH\u0016J\u0008\u0010;\u001a\u00020\u001fH\u0016J\u0010\u0010<\u001a\u00020\u001f2\u0006\u0010=\u001a\u00020\u0010H\u0016J\u0010\u0010\u001c\u001a\u00020\u001f2\u0006\u0010>\u001a\u00020\u0010H\u0016J\u0016\u0010?\u001a\u00020\u001f2\u000c\u0010@\u001a\u0008\u0012\u0004\u0012\u00020B0AH\u0016J\u0008\u0010C\u001a\u00020\u0010H\u0016J\u0010\u0010D\u001a\u00020\u001f2\u0006\u0010>\u001a\u00020\u0010H\u0002J\u0010\u0010E\u001a\u00020\u001f2\u0006\u0010F\u001a\u00020GH\u0016J\u0010\u0010H\u001a\u00020\u001f2\u0006\u0010I\u001a\u00020BH\u0016J\u0008\u0010J\u001a\u00020\u001fH\u0016J\u0008\u0010K\u001a\u00020\u001fH\u0002J\u0010\u0010L\u001a\u00020\u001f2\u0006\u0010M\u001a\u00020NH\u0016J \u0010O\u001a\u00020\u001f2\u0006\u0010$\u001a\u00020\u00102\u0006\u0010%\u001a\u00020\u00102\u0006\u0010&\u001a\u00020\u0010H\u0016J \u0010P\u001a\u00020\u001f2\u0006\u0010$\u001a\u00020\u00102\u0006\u0010%\u001a\u00020\u00102\u0006\u0010&\u001a\u00020\u0010H\u0016J\u0010\u0010Q\u001a\u00020\u001f2\u0006\u0010R\u001a\u00020\u0010H\u0016J\u0018\u0010S\u001a\u00020\u001f2\u0006\u0010T\u001a\u00020\u00102\u0006\u0010U\u001a\u00020\u0010H\u0016J\u0010\u0010V\u001a\u00020\u001f2\u0006\u0010 \u001a\u00020\u0010H\u0016J\u0010\u0010W\u001a\u00020\u001f2\u0006\u0010X\u001a\u00020\u0010H\u0002R\u000e\u0010\u0014\u001a\u00020\u0015X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0016\u001a\u00020\u0017X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0018\u001a\u00020\u0019X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001a\u001a\u00020\u001bX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001c\u001a\u00020\u001dX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006Z"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;",
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;",
        "Lcz/acrobits/softphone/chime/widget/MeetingBottomControls$Listener;",
        "Lcz/acrobits/softphone/chime/widget/MeetingTopControls$Listener;",
        "Landroid/view/ViewGroup$OnHierarchyChangeListener;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "savedState",
        "Landroid/os/Bundle;",
        "container",
        "Landroid/view/ViewGroup;",
        "meetingViewBinder",
        "Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;",
        "personalMeeting",
        "",
        "listener",
        "Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;",
        "(Landroid/view/LayoutInflater;Landroid/os/Bundle;Landroid/view/ViewGroup;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;ZLcz/acrobits/softphone/chime/interfaces/ContextMenuListener;)V",
        "attendeeAdapter",
        "Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;",
        "chimeMeetingBinding",
        "Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;",
        "currentViewType",
        "Lcz/acrobits/softphone/chime/utils/ViewType;",
        "menuPopup",
        "Lcz/acrobits/softphone/widget/MenuPopup;",
        "progressDialog",
        "Landroid/app/ProgressDialog;",
        "enableVoiceFocusMenu",
        "",
        "enabled",
        "getCurrentViewType",
        "isActiveScreenSharing",
        "lockUnlockMenu",
        "moderator",
        "locked",
        "serverResponse",
        "menuLockId",
        "",
        "menuUnlockId",
        "onChatClicked",
        "onChildViewAdded",
        "parent",
        "Landroid/view/View;",
        "child",
        "onChildViewRemoved",
        "onEndMeetingClicked",
        "onGridClicked",
        "onGroupClicked",
        "onMenuClicked",
        "item",
        "onMicClicked",
        "onMoreClicked",
        "v",
        "onRecordMeetingClicked",
        "onScreenShareClicked",
        "onSpeakerViewClicked",
        "onVideoClicked",
        "onVideoStarted",
        "videoStarted",
        "show",
        "refreshAttendees",
        "attendees",
        "",
        "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
        "shouldHideContextMenu",
        "showControlsShadowing",
        "updateActiveSpeakerView",
        "activeSpeakerData",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;",
        "updateAttendee",
        "attendee",
        "updateAttendeeVideos",
        "updateAttendeesViewType",
        "updateAudioRouteText",
        "routeText",
        "",
        "updateLockMeetingMenu",
        "updateLockScreenSharingMenu",
        "updateMicIcon",
        "muted",
        "updateRecordingStartedByMe",
        "startedByMe",
        "startAnimation",
        "updateRecordingState",
        "updateScreenOrientation",
        "isScreenSharing",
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
.field public static final Companion:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$Companion;

.field public static final MENU_ENABLE_VOICE_FOCUS:I = 0x8

.field public static final MENU_LOCK_MEETING:I = 0x3

.field public static final MENU_LOCK_SCREEN_SHARING:I = 0x6

.field public static final MENU_MEETING_INFO:I = 0x0

.field public static final MENU_SHARE_MEETING:I = 0x1

.field public static final MENU_SWITCH_AUDIO:I = 0x5

.field public static final MENU_SWITCH_CAMERA:I = 0x2

.field public static final MENU_UNLOCK_MEETING:I = 0x4

.field public static final MENU_UNLOCK_SCREEN_SHARING:I = 0x7


# instance fields
.field private attendeeAdapter:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

.field private final chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

.field private currentViewType:Lcz/acrobits/softphone/chime/utils/ViewType;

.field private final meetingViewBinder:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

.field private final menuPopup:Lcz/acrobits/softphone/widget/MenuPopup;

.field private final progressDialog:Landroid/app/ProgressDialog;


# direct methods
.method public static synthetic $r8$lambda$fCitBVB22MgyN-pFi6pLcIpk4oY(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;I)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->_init_$lambda$0(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;I)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->Companion:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$Companion;

    return-void
.end method

.method public constructor <init>(Landroid/view/LayoutInflater;Landroid/os/Bundle;Landroid/view/ViewGroup;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;ZLcz/acrobits/softphone/chime/interfaces/ContextMenuListener;)V
    .locals 3

    const-string v0, "inflater"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "meetingViewBinder"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "listener"

    invoke-static {p6, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 30
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;-><init>()V

    .line 28
    iput-object p4, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->meetingViewBinder:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    const/4 v0, 0x0

    .line 49
    invoke-static {p1, p3, v0}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    move-result-object p1

    const-string p3, "inflate(inflater, container, false)"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    .line 55
    invoke-virtual {p1}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->getRoot()Landroid/widget/FrameLayout;

    move-result-object p3

    check-cast p3, Landroid/view/View;

    invoke-virtual {p0, p3}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->setRootView(Landroid/view/View;)V

    if-eqz p2, :cond_0

    const-string p3, "view_type"

    .line 56
    invoke-virtual {p2, p3}, Landroid/os/Bundle;->getSerializable(Ljava/lang/String;)Ljava/io/Serializable;

    move-result-object p2

    const-string p3, "null cannot be cast to non-null type cz.acrobits.softphone.chime.utils.ViewType"

    invoke-static {p2, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p2, Lcz/acrobits/softphone/chime/utils/ViewType;

    goto :goto_0

    :cond_0
    sget-object p2, Lcz/acrobits/softphone/chime/utils/ViewType;->GALLERY_VIEW:Lcz/acrobits/softphone/chime/utils/ViewType;

    :goto_0
    iput-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->currentViewType:Lcz/acrobits/softphone/chime/utils/ViewType;

    .line 58
    sget-object p3, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/utils/ViewType;->ordinal()I

    move-result p2

    aget p2, p3, p2

    const/4 p3, 0x2

    const/4 v1, 0x1

    if-eq p2, v1, :cond_2

    if-eq p2, p3, :cond_1

    goto :goto_1

    .line 61
    :cond_1
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->meetingTopControlsView:Lcz/acrobits/softphone/chime/widget/MeetingTopControls;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/widget/MeetingTopControls;->updateSpeakerIcon()V

    goto :goto_1

    .line 60
    :cond_2
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->meetingTopControlsView:Lcz/acrobits/softphone/chime/widget/MeetingTopControls;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/widget/MeetingTopControls;->updateGridIcon()V

    .line 64
    :goto_1
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->meetingTopControlsView:Lcz/acrobits/softphone/chime/widget/MeetingTopControls;

    move-object v2, p0

    check-cast v2, Lcz/acrobits/softphone/chime/widget/MeetingTopControls$Listener;

    invoke-virtual {p2, v2}, Lcz/acrobits/softphone/chime/widget/MeetingTopControls;->setListener(Lcz/acrobits/softphone/chime/widget/MeetingTopControls$Listener;)V

    .line 65
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->meetingBottomControlsView:Lcz/acrobits/softphone/chime/widget/MeetingBottomControls;

    move-object v2, p0

    check-cast v2, Lcz/acrobits/softphone/chime/widget/MeetingBottomControls$Listener;

    invoke-virtual {p2, v2}, Lcz/acrobits/softphone/chime/widget/MeetingBottomControls;->setListener(Lcz/acrobits/softphone/chime/widget/MeetingBottomControls$Listener;)V

    .line 67
    new-instance p2, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v2

    invoke-direct {p2, p4, v2, p6, p5}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;-><init>(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;Landroid/content/Context;Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;Z)V

    iput-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->attendeeAdapter:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    .line 68
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->attendeesView:Landroidx/recyclerview/widget/RecyclerView;

    iget-object p5, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->attendeeAdapter:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    check-cast p5, Landroidx/recyclerview/widget/RecyclerView$Adapter;

    invoke-virtual {p2, p5}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 70
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->meetingInfoView:Landroid/widget/FrameLayout;

    move-object p5, p0

    check-cast p5, Landroid/view/ViewGroup$OnHierarchyChangeListener;

    invoke-virtual {p2, p5}, Landroid/widget/FrameLayout;->setOnHierarchyChangeListener(Landroid/view/ViewGroup$OnHierarchyChangeListener;)V

    .line 72
    new-instance p2, Lcz/acrobits/softphone/widget/MenuPopup;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object p5

    sget p6, Lcz/acrobits/gui/softphone/R$layout;->menu_popup:I

    invoke-direct {p2, p5, p6}, Lcz/acrobits/softphone/widget/MenuPopup;-><init>(Landroid/content/Context;I)V

    iput-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->menuPopup:Lcz/acrobits/softphone/widget/MenuPopup;

    .line 73
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p5

    sget p6, Lcz/acrobits/gui/softphone/R$string;->switch_camera:I

    invoke-virtual {p5, p6}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p5

    const/4 p6, 0x0

    invoke-virtual {p2, p3, p5, p6}, Lcz/acrobits/softphone/widget/MenuPopup;->addMenu(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)V

    const/4 p3, 0x5

    .line 74
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p5

    sget v2, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_meeting_switch_audio:I

    invoke-virtual {p5, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p5

    invoke-virtual {p2, p3, p5, p6}, Lcz/acrobits/softphone/widget/MenuPopup;->addMenu(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)V

    const/4 p3, 0x3

    .line 75
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p5

    sget v2, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_meeting_lock_meeting:I

    invoke-virtual {p5, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p5

    invoke-virtual {p2, p3, p5, p6}, Lcz/acrobits/softphone/widget/MenuPopup;->addMenu(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)V

    const/4 p3, 0x4

    .line 76
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p5

    sget v2, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_meeting_unlock_meeting:I

    invoke-virtual {p5, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p5

    invoke-virtual {p2, p3, p5, p6}, Lcz/acrobits/softphone/widget/MenuPopup;->addMenu(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)V

    const/4 p3, 0x6

    .line 77
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p5

    sget v2, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_lock_screen_sharing:I

    invoke-virtual {p5, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p5

    invoke-virtual {p2, p3, p5, p6}, Lcz/acrobits/softphone/widget/MenuPopup;->addMenu(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)V

    const/4 p3, 0x7

    .line 78
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p5

    sget v2, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_unlock_screen_sharing:I

    invoke-virtual {p5, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p5

    invoke-virtual {p2, p3, p5, p6}, Lcz/acrobits/softphone/widget/MenuPopup;->addMenu(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)V

    .line 79
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p3

    sget p5, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_meeting_room_info:I

    invoke-virtual {p3, p5}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p3

    invoke-virtual {p2, v0, p3, p6}, Lcz/acrobits/softphone/widget/MenuPopup;->addMenu(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)V

    .line 80
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p3

    sget p5, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_share_meeting_room_info:I

    invoke-virtual {p3, p5}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p3

    invoke-virtual {p2, v1, p3, p6}, Lcz/acrobits/softphone/widget/MenuPopup;->addMenu(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)V

    const/16 p3, 0x8

    .line 81
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p5

    sget v2, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_enable_voice_focus:I

    invoke-virtual {p5, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p5

    invoke-virtual {p2, p3, p5, p6}, Lcz/acrobits/softphone/widget/MenuPopup;->addMenu(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)V

    .line 82
    new-instance p3, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;)V

    invoke-virtual {p2, p3}, Lcz/acrobits/softphone/widget/MenuPopup;->setOnMenuItemClickListener(Lcz/acrobits/softphone/widget/MenuPopup$OnMenuItemClickListener;)V

    .line 84
    new-instance p2, Landroid/app/ProgressDialog;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object p3

    invoke-direct {p2, p3}, Landroid/app/ProgressDialog;-><init>(Landroid/content/Context;)V

    iput-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->progressDialog:Landroid/app/ProgressDialog;

    .line 85
    sget p3, Lcz/acrobits/gui/softphone/R$string;->please_wait:I

    invoke-virtual {p0, p3}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->getString(I)Ljava/lang/String;

    move-result-object p3

    check-cast p3, Ljava/lang/CharSequence;

    invoke-virtual {p2, p3}, Landroid/app/ProgressDialog;->setMessage(Ljava/lang/CharSequence;)V

    .line 86
    invoke-virtual {p2, v0}, Landroid/app/ProgressDialog;->setCancelable(Z)V

    .line 87
    invoke-virtual {p2, v1}, Landroid/app/ProgressDialog;->setIndeterminate(Z)V

    .line 89
    iget-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->attendeeAdapter:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->getGallerySpeakerViewSize()Landroid/util/Size;

    move-result-object p2

    .line 90
    iget-object p3, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->floatingSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;

    invoke-virtual {p3, p2}, Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;->setViewSize(Landroid/util/Size;)V

    .line 91
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->activeSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;

    iget-object p3, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->floatingSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;

    const-string p5, "chimeMeetingBinding.floatingSpeakerView"

    invoke-static {p3, p5}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p2, p3, p4}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->setFloatingSpeakerView(Lcz/acrobits/softphone/chime/widget/ChimeFloatingSpeakerView;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V

    .line 93
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->attendeesView:Landroidx/recyclerview/widget/RecyclerView;

    new-instance p2, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$2;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$2;-><init>(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;)V

    check-cast p2, Landroidx/recyclerview/widget/RecyclerView$OnScrollListener;

    invoke-virtual {p1, p2}, Landroidx/recyclerview/widget/RecyclerView;->addOnScrollListener(Landroidx/recyclerview/widget/RecyclerView$OnScrollListener;)V

    .line 101
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->attendeeAdapter:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    new-instance p2, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$3;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$3;-><init>(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;)V

    check-cast p2, Landroidx/recyclerview/widget/RecyclerView$AdapterDataObserver;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->registerAdapterDataObserver(Landroidx/recyclerview/widget/RecyclerView$AdapterDataObserver;)V

    return-void
.end method

.method private static final _init_$lambda$0(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;I)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 82
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->onMenuClicked(I)V

    return-void
.end method

.method public static final synthetic access$getCurrentViewType$p(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;)Lcz/acrobits/softphone/chime/utils/ViewType;
    .locals 0

    .line 27
    iget-object p0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->currentViewType:Lcz/acrobits/softphone/chime/utils/ViewType;

    return-object p0
.end method

.method public static final synthetic access$getListeners(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;)Ljava/util/Set;
    .locals 0

    .line 27
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    return-object p0
.end method

.method private final isActiveScreenSharing()Z
    .locals 2

    .line 279
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->currentViewType:Lcz/acrobits/softphone/chime/utils/ViewType;

    sget-object v1, Lcz/acrobits/softphone/chime/utils/ViewType;->SPEAKER_VIEW:Lcz/acrobits/softphone/chime/utils/ViewType;

    if-ne v0, v1, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->meetingViewBinder:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    sget-object v1, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->CONTENT:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;->getActiveVideoCount(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)I

    move-result v0

    if-lez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method private final lockUnlockMenu(ZZZII)V
    .locals 4

    .line 328
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->menuPopup:Lcz/acrobits/softphone/widget/MenuPopup;

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-eqz p1, :cond_0

    if-nez p2, :cond_0

    move v3, v1

    goto :goto_0

    :cond_0
    move v3, v2

    :goto_0
    invoke-virtual {v0, v3, p4}, Lcz/acrobits/softphone/widget/MenuPopup;->changeMenuVisibility(ZI)V

    .line 329
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->menuPopup:Lcz/acrobits/softphone/widget/MenuPopup;

    if-eqz p1, :cond_1

    if-eqz p2, :cond_1

    goto :goto_1

    :cond_1
    move v1, v2

    :goto_1
    invoke-virtual {v0, v1, p5}, Lcz/acrobits/softphone/widget/MenuPopup;->changeMenuVisibility(ZI)V

    if-nez p1, :cond_2

    return-void

    :cond_2
    if-nez p2, :cond_3

    .line 335
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->menuPopup:Lcz/acrobits/softphone/widget/MenuPopup;

    invoke-virtual {p1, p4, p3}, Lcz/acrobits/softphone/widget/MenuPopup;->setEnabledMenu(IZ)V

    goto :goto_2

    .line 337
    :cond_3
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->menuPopup:Lcz/acrobits/softphone/widget/MenuPopup;

    invoke-virtual {p1, p5, p3}, Lcz/acrobits/softphone/widget/MenuPopup;->setEnabledMenu(IZ)V

    :goto_2
    return-void
.end method

.method private final onMenuClicked(I)V
    .locals 1

    const-string v0, "listeners"

    packed-switch p1, :pswitch_data_0

    goto/16 :goto_9

    .line 230
    :pswitch_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Iterable;

    .line 412
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;

    .line 230
    invoke-interface {v0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;->onEnableVoiceFocusClicked()V

    goto :goto_0

    .line 229
    :pswitch_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Iterable;

    .line 410
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;

    .line 229
    invoke-interface {v0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;->onUnlockScreenSharingClicked()V

    goto :goto_1

    .line 228
    :pswitch_2
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Iterable;

    .line 408
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_2
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;

    .line 228
    invoke-interface {v0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;->onLockScreenSharingClicked()V

    goto :goto_2

    .line 227
    :pswitch_3
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Iterable;

    .line 406
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_3
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;

    .line 227
    invoke-interface {v0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;->onSwitchAudioClicked()V

    goto :goto_3

    .line 226
    :pswitch_4
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Iterable;

    .line 404
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_4
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;

    .line 226
    invoke-interface {v0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;->onUnlockMeetingClicked()V

    goto :goto_4

    .line 225
    :pswitch_5
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Iterable;

    .line 402
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_5
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;

    .line 225
    invoke-interface {v0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;->onLockMeetingClicked()V

    goto :goto_5

    .line 224
    :pswitch_6
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Iterable;

    .line 400
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_6
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;

    .line 224
    invoke-interface {v0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;->onSwitchCameraClicked()V

    goto :goto_6

    .line 223
    :pswitch_7
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Iterable;

    .line 398
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_7
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;

    .line 223
    invoke-interface {v0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;->onShareMeetingClicked()V

    goto :goto_7

    .line 222
    :pswitch_8
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Iterable;

    .line 396
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_8
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;

    .line 222
    invoke-interface {v0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;->onInfoClicked()V

    goto :goto_8

    :cond_0
    :goto_9
    return-void

    nop

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_8
        :pswitch_7
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method private final showControlsShadowing(Z)V
    .locals 4

    .line 239
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->topControlsShadow:Landroid/widget/FrameLayout;

    const/4 v1, 0x0

    const/16 v2, 0x8

    if-eqz p1, :cond_0

    move v3, v1

    goto :goto_0

    :cond_0
    move v3, v2

    :goto_0
    invoke-virtual {v0, v3}, Landroid/widget/FrameLayout;->setVisibility(I)V

    .line 240
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->bottomControlsShadow:Landroid/widget/FrameLayout;

    if-eqz p1, :cond_1

    goto :goto_1

    :cond_1
    move v1, v2

    :goto_1
    invoke-virtual {v0, v1}, Landroid/widget/FrameLayout;->setVisibility(I)V

    return-void
.end method

.method private final updateAttendeesViewType()V
    .locals 5

    .line 123
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->isActiveScreenSharing()Z

    move-result v0

    .line 124
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->updateScreenOrientation(Z)V

    .line 126
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    iget-object v1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->attendeesView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {v1}, Landroidx/recyclerview/widget/RecyclerView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v1

    const-string v2, "null cannot be cast to non-null type androidx.constraintlayout.widget.ConstraintLayout.LayoutParams"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v1, Landroidx/constraintlayout/widget/ConstraintLayout$LayoutParams;

    .line 127
    iget-object v2, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->currentViewType:Lcz/acrobits/softphone/chime/utils/ViewType;

    sget-object v3, Lcz/acrobits/softphone/chime/utils/ViewType;->GALLERY_VIEW:Lcz/acrobits/softphone/chime/utils/ViewType;

    const/4 v4, 0x0

    if-ne v2, v3, :cond_0

    .line 129
    iput v4, v1, Landroidx/constraintlayout/widget/ConstraintLayout$LayoutParams;->verticalBias:F

    .line 130
    iput v4, v1, Landroidx/constraintlayout/widget/ConstraintLayout$LayoutParams;->horizontalBias:F

    const/4 v2, 0x0

    .line 131
    iput v2, v1, Landroidx/constraintlayout/widget/ConstraintLayout$LayoutParams;->height:I

    .line 132
    iput v2, v1, Landroidx/constraintlayout/widget/ConstraintLayout$LayoutParams;->width:I

    goto :goto_0

    :cond_0
    const/high16 v2, 0x3f800000    # 1.0f

    .line 136
    iput v2, v1, Landroidx/constraintlayout/widget/ConstraintLayout$LayoutParams;->verticalBias:F

    if-eqz v0, :cond_1

    move v4, v2

    .line 137
    :cond_1
    iput v4, v1, Landroidx/constraintlayout/widget/ConstraintLayout$LayoutParams;->horizontalBias:F

    const/4 v2, -0x2

    .line 138
    iput v2, v1, Landroidx/constraintlayout/widget/ConstraintLayout$LayoutParams;->height:I

    .line 139
    iput v2, v1, Landroidx/constraintlayout/widget/ConstraintLayout$LayoutParams;->width:I

    .line 141
    :goto_0
    iget-object v2, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    iget-object v2, v2, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->attendeesView:Landroidx/recyclerview/widget/RecyclerView;

    check-cast v1, Landroid/view/ViewGroup$LayoutParams;

    invoke-virtual {v2, v1}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 143
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->attendeeAdapter:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->currentViewType:Lcz/acrobits/softphone/chime/utils/ViewType;

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->switchViewType(Lcz/acrobits/softphone/chime/utils/ViewType;)V

    .line 144
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->attendeeAdapter:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->showOnlyActiveSpeaker(Z)V

    return-void
.end method

.method private final updateScreenOrientation(Z)V
    .locals 2

    .line 275
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 414
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;

    .line 275
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;->onUpdateScreenOrientation(Z)V

    goto :goto_0

    :cond_0
    return-void
.end method


# virtual methods
.method public enableVoiceFocusMenu(Z)V
    .locals 2

    .line 389
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->menuPopup:Lcz/acrobits/softphone/widget/MenuPopup;

    if-eqz p1, :cond_0

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_disable_voice_focus:I

    goto :goto_0

    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_enable_voice_focus:I

    :goto_0
    invoke-virtual {p1, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    const/16 v1, 0x8

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/softphone/widget/MenuPopup;->changeMenuText(Ljava/lang/String;I)V

    return-void
.end method

.method public getCurrentViewType()Lcz/acrobits/softphone/chime/utils/ViewType;
    .locals 1

    .line 341
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->currentViewType:Lcz/acrobits/softphone/chime/utils/ViewType;

    return-object v0
.end method

.method public onChatClicked()V
    .locals 2

    .line 365
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 418
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;

    .line 365
    invoke-interface {v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;->onChatClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onChildViewAdded(Landroid/view/View;Landroid/view/View;)V
    .locals 0

    .line 112
    move-object p1, p0

    check-cast p1, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;

    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->meetingInfoView:Landroid/widget/FrameLayout;

    const/4 p2, 0x0

    invoke-virtual {p1, p2}, Landroid/widget/FrameLayout;->setVisibility(I)V

    return-void
.end method

.method public onChildViewRemoved(Landroid/view/View;Landroid/view/View;)V
    .locals 0

    .line 116
    move-object p1, p0

    check-cast p1, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;

    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->meetingInfoView:Landroid/widget/FrameLayout;

    const/16 p2, 0x8

    invoke-virtual {p1, p2}, Landroid/widget/FrameLayout;->setVisibility(I)V

    return-void
.end method

.method public onEndMeetingClicked()V
    .locals 2

    .line 377
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 424
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;

    .line 377
    invoke-interface {v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;->onEndMeetingClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onGridClicked()V
    .locals 1

    .line 286
    sget-object v0, Lcz/acrobits/softphone/chime/utils/ViewType;->GALLERY_VIEW:Lcz/acrobits/softphone/chime/utils/ViewType;

    iput-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->currentViewType:Lcz/acrobits/softphone/chime/utils/ViewType;

    .line 288
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->meetingViewBinder:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;->removeAllViews()V

    .line 289
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->updateAttendeesViewType()V

    return-void
.end method

.method public onGroupClicked()V
    .locals 2

    .line 361
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 416
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;

    .line 361
    invoke-interface {v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;->onGroupClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onMicClicked()V
    .locals 2

    .line 369
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 420
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;

    .line 369
    invoke-interface {v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;->onMicClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onMoreClicked(Landroid/view/View;)V
    .locals 1

    const-string v0, "v"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 345
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->menuPopup:Lcz/acrobits/softphone/widget/MenuPopup;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/MenuPopup;->show(Landroid/view/View;)V

    return-void
.end method

.method public onRecordMeetingClicked()V
    .locals 2

    .line 385
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 428
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;

    .line 385
    invoke-interface {v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;->onRecordMeetingClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onScreenShareClicked()V
    .locals 2

    .line 381
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 426
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;

    .line 381
    invoke-interface {v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;->onScreenShareClick()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onSpeakerViewClicked()V
    .locals 1

    .line 296
    sget-object v0, Lcz/acrobits/softphone/chime/utils/ViewType;->SPEAKER_VIEW:Lcz/acrobits/softphone/chime/utils/ViewType;

    iput-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->currentViewType:Lcz/acrobits/softphone/chime/utils/ViewType;

    .line 298
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->meetingViewBinder:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;->removeAllViews()V

    .line 299
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->updateAttendeesViewType()V

    return-void
.end method

.method public onVideoClicked()V
    .locals 2

    .line 373
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 422
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;

    .line 373
    invoke-interface {v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;->onVideoClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onVideoStarted(Z)V
    .locals 2

    .line 310
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->menuPopup:Lcz/acrobits/softphone/widget/MenuPopup;

    const/4 v1, 0x2

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/softphone/widget/MenuPopup;->changeMenuVisibility(ZI)V

    .line 311
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->meetingBottomControlsView:Lcz/acrobits/softphone/chime/widget/MeetingBottomControls;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/widget/MeetingBottomControls;->updateVideoIcon(Z)V

    return-void
.end method

.method public progressDialog(Z)V
    .locals 1

    const/4 v0, 0x1

    if-ne p1, v0, :cond_0

    .line 249
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->progressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {p1}, Landroid/app/ProgressDialog;->isShowing()Z

    move-result p1

    if-nez p1, :cond_1

    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->progressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {p1}, Landroid/app/ProgressDialog;->show()V

    goto :goto_0

    :cond_0
    if-nez p1, :cond_1

    .line 250
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->progressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {p1}, Landroid/app/ProgressDialog;->isShowing()Z

    move-result p1

    if-eqz p1, :cond_1

    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->progressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {p1}, Landroid/app/ProgressDialog;->dismiss()V

    :cond_1
    :goto_0
    return-void
.end method

.method public refreshAttendees(Ljava/util/Collection;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            ">;)V"
        }
    .end annotation

    const-string v0, "attendees"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 259
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->attendeeAdapter:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->refreshData(Ljava/util/Collection;)V

    return-void
.end method

.method public shouldHideContextMenu()Z
    .locals 1

    .line 263
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->attendeeAdapter:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->shouldHideContextMenu()Z

    move-result v0

    return v0
.end method

.method public updateActiveSpeakerView(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;)V
    .locals 6

    const-string v0, "activeSpeakerData"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 151
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->currentViewType:Lcz/acrobits/softphone/chime/utils/ViewType;

    sget-object v1, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/utils/ViewType;->ordinal()I

    move-result v0

    aget v0, v1, v0

    const/4 v1, 0x2

    const/4 v2, 0x1

    if-eq v0, v2, :cond_4

    if-ne v0, v1, :cond_3

    .line 157
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;->hasPinnedAttendee()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;->getPinnedAttendee()Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object p1

    goto :goto_0

    .line 158
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;->hasActiveSpeaker()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;->getActiveSpeaker()Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object p1

    goto :goto_0

    .line 159
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;->hasPreviousSpeaker()Z

    move-result v0

    if-eqz v0, :cond_2

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;->getPreviousSpeaker()Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object p1

    goto :goto_0

    .line 160
    :cond_2
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;->getSelAttendee()Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object p1

    goto :goto_0

    .line 169
    :cond_3
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1

    .line 166
    :cond_4
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;->hasActiveSpeaker()Z

    move-result v0

    if-eqz v0, :cond_5

    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->attendeeAdapter:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;->getActiveSpeaker()Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v3

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->getItemVisibility(Ljava/lang/String;)I

    move-result v0

    if-nez v0, :cond_5

    .line 167
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;->getActiveSpeaker()Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object p1

    goto :goto_0

    :cond_5
    const/4 p1, 0x0

    .line 173
    :goto_0
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->isActiveScreenSharing()Z

    move-result v0

    const/4 v3, 0x0

    if-eqz v0, :cond_a

    .line 175
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->meetingViewBinder:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    sget-object v1, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->CONTENT:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;->getVideoTiles(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)Ljava/util/Collection;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 393
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/Collection;

    .line 394
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_6
    :goto_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_7

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    move-object v5, v4

    check-cast v5, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    .line 175
    invoke-virtual {v5}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->isActive()Z

    move-result v5

    xor-int/2addr v5, v2

    if-nez v5, :cond_6

    .line 394
    invoke-interface {v1, v4}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 395
    :cond_7
    check-cast v1, Ljava/util/List;

    .line 176
    invoke-interface {v1}, Ljava/util/List;->size()I

    move-result v0

    if-le v0, v2, :cond_8

    if-eqz p1, :cond_9

    .line 180
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->meetingViewBinder:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object p1

    sget-object v1, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->CONTENT:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    invoke-interface {v0, p1, v1}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;->findActiveVideo(Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    move-result-object p1

    if-eqz p1, :cond_9

    .line 182
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->activeSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->meetingViewBinder:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->showScreenSharing(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V

    goto :goto_2

    .line 186
    :cond_8
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->activeSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;

    invoke-static {v1}, Lkotlin/collections/CollectionsKt;->first(Ljava/util/List;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->meetingViewBinder:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->showScreenSharing(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V

    .line 188
    :cond_9
    :goto_2
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->activeSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;

    invoke-virtual {p1, v3}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->setVisibility(I)V

    .line 191
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->activeSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->hasScreenSharingVideo()Z

    move-result p1

    .line 190
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->showControlsShadowing(Z)V

    return-void

    :cond_a
    if-eqz p1, :cond_d

    .line 199
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->activeSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;

    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->setVisibility(I)V

    .line 201
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->currentViewType:Lcz/acrobits/softphone/chime/utils/ViewType;

    sget-object v3, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/utils/ViewType;->ordinal()I

    move-result v0

    aget v0, v3, v0

    if-eq v0, v2, :cond_c

    if-eq v0, v1, :cond_b

    goto :goto_3

    .line 203
    :cond_b
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->activeSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->meetingViewBinder:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->showActiveSpeaker(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V

    goto :goto_3

    .line 204
    :cond_c
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->activeSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->meetingViewBinder:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->showFloatingActiveSpeaker(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V

    goto :goto_3

    .line 209
    :cond_d
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->activeSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;

    const/16 v0, 0x8

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->setVisibility(I)V

    .line 210
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->activeSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->meetingViewBinder:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->clearView(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;)V

    .line 213
    :goto_3
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->activeSpeakerView:Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/widget/ChimeActiveSpeakerView;->hasActiveSpeakerVideo()Z

    move-result p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->showControlsShadowing(Z)V

    return-void
.end method

.method public updateAttendee(Lcz/acrobits/softphone/chime/data/RosterAttendee;)V
    .locals 1

    const-string v0, "attendee"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 255
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->attendeeAdapter:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->updateItem(Lcz/acrobits/softphone/chime/data/RosterAttendee;)V

    return-void
.end method

.method public updateAttendeeVideos()V
    .locals 1

    .line 270
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->attendeeAdapter:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->updateVideos()V

    .line 271
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->updateAttendeesViewType()V

    return-void
.end method

.method public updateAudioRouteText(Ljava/lang/String;)V
    .locals 2

    const-string v0, "routeText"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 303
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->menuPopup:Lcz/acrobits/softphone/widget/MenuPopup;

    const/4 v1, 0x5

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/softphone/widget/MenuPopup;->changeMenuText(Ljava/lang/String;I)V

    return-void
.end method

.method public updateLockMeetingMenu(ZZZ)V
    .locals 6

    const/4 v4, 0x3

    const/4 v5, 0x4

    move-object v0, p0

    move v1, p1

    move v2, p2

    move v3, p3

    .line 316
    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->lockUnlockMenu(ZZZII)V

    return-void
.end method

.method public updateLockScreenSharingMenu(ZZZ)V
    .locals 6

    const/4 v4, 0x6

    const/4 v5, 0x7

    move-object v0, p0

    move v1, p1

    move v2, p2

    move v3, p3

    .line 321
    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->lockUnlockMenu(ZZZII)V

    return-void
.end method

.method public updateMicIcon(Z)V
    .locals 1

    .line 357
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->meetingBottomControlsView:Lcz/acrobits/softphone/chime/widget/MeetingBottomControls;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/widget/MeetingBottomControls;->updateMicIcon(Z)V

    return-void
.end method

.method public updateRecordingStartedByMe(ZZ)V
    .locals 1

    .line 353
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->meetingBottomControlsView:Lcz/acrobits/softphone/chime/widget/MeetingBottomControls;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/chime/widget/MeetingBottomControls;->updateRecordingStartedByMe(ZZ)V

    return-void
.end method

.method public updateRecordingState(Z)V
    .locals 1

    .line 349
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingBinding;->meetingBottomControlsView:Lcz/acrobits/softphone/chime/widget/MeetingBottomControls;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/widget/MeetingBottomControls;->updateRecordingStateEnabled(Z)V

    return-void
.end method
