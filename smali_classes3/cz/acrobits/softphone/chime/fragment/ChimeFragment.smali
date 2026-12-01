.class public final Lcz/acrobits/softphone/chime/fragment/ChimeFragment;
.super Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;
.source "ChimeFragment.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvx$Listener;
.implements Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/fragment/ChimeFragment$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeFragment.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeFragment.kt\ncz/acrobits/softphone/chime/fragment/ChimeFragment\n+ 2 ArraysJVM.kt\nkotlin/collections/ArraysKt__ArraysJVMKt\n*L\n1#1,398:1\n37#2,2:399\n37#2,2:401\n*S KotlinDebug\n*F\n+ 1 ChimeFragment.kt\ncz/acrobits/softphone/chime/fragment/ChimeFragment\n*L\n212#1:399,2\n258#1:401,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u00c2\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u000b\n\u0002\u0008\u0004\n\u0002\u0010\t\n\u0002\u0008\u0003\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0013\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0007\u0008\u0007\u0018\u0000 `2\u00020\u00012\u00020\u00022\u00020\u0003:\u0001`B\u0005\u00a2\u0006\u0002\u0010\u0004J\u0010\u0010\u0015\u001a\u00020\u00142\u0006\u0010\u0016\u001a\u00020\u0017H\u0002J\u0008\u0010\u0018\u001a\u00020\u0019H\u0016J\u0008\u0010\u001a\u001a\u00020\u0019H\u0014J \u0010\u001b\u001a\u00020\u00142\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u00132\u0006\u0010\u001f\u001a\u00020\u0019H\u0002J\u0008\u0010 \u001a\u00020!H\u0014J\u0008\u0010\"\u001a\u00020\u0014H\u0002J\u0008\u0010#\u001a\u00020!H\u0002J\u0018\u0010$\u001a\u00020\u00142\u0006\u0010%\u001a\u00020&2\u0006\u0010\'\u001a\u00020!H\u0014J&\u0010(\u001a\u00020\u00142\u0006\u0010)\u001a\u00020*2\u0006\u0010+\u001a\u00020&2\u000c\u0010,\u001a\u0008\u0012\u0004\u0012\u00020.0-H\u0016J\u0018\u0010/\u001a\u00020\u00142\u0006\u0010%\u001a\u00020&2\u0006\u00100\u001a\u00020*H\u0016J\u0010\u00101\u001a\u00020\u00142\u0006\u0010%\u001a\u00020&H\u0016J\u0008\u00102\u001a\u00020!H\u0016J\u0008\u00103\u001a\u00020!H\u0016J&\u00104\u001a\u0004\u0018\u0001052\u0006\u00106\u001a\u0002072\u0008\u00108\u001a\u0004\u0018\u0001092\u0008\u0010:\u001a\u0004\u0018\u00010;H\u0016J\u0010\u0010<\u001a\u00020\u00142\u0006\u0010%\u001a\u00020&H\u0016J\u0010\u0010=\u001a\u00020\u00142\u0006\u0010%\u001a\u00020&H\u0016J\u0010\u0010>\u001a\u00020\u00142\u0006\u0010%\u001a\u00020&H\u0016J\u0010\u0010?\u001a\u00020\u00142\u0006\u0010\u001c\u001a\u00020\u001dH\u0016J\u0012\u0010@\u001a\u00020\u00142\u0008\u0010\u001c\u001a\u0004\u0018\u00010\u001dH\u0016J\u0010\u0010A\u001a\u00020\u00142\u0006\u0010\u001c\u001a\u00020\u001dH\u0016J.\u0010B\u001a\u00020\u00142\u0006\u0010C\u001a\u00020&2\u0006\u0010+\u001a\u00020&2\u000c\u0010,\u001a\u0008\u0012\u0004\u0012\u00020.0-2\u0006\u0010D\u001a\u00020!H\u0016J\u0010\u0010E\u001a\u00020\u00142\u0006\u0010F\u001a\u00020\u0019H\u0016J\u0008\u0010G\u001a\u00020\u0014H\u0014J\u0010\u0010H\u001a\u00020\u00142\u0006\u0010\u001c\u001a\u00020\u001dH\u0016J\u0010\u0010I\u001a\u00020\u00142\u0006\u0010D\u001a\u00020!H\u0016J\u0010\u0010J\u001a\u00020\u00142\u0006\u0010\u001e\u001a\u00020\u0013H\u0002J\u0012\u0010K\u001a\u00020\u00142\u0008\u0010\u001c\u001a\u0004\u0018\u00010\u001dH\u0002J\u0010\u0010L\u001a\u00020\u00142\u0006\u0010\u001c\u001a\u00020\u001dH\u0002J\u0008\u0010M\u001a\u00020!H\u0014J+\u0010N\u001a\u00020\u00142\u0006\u0010\u001e\u001a\u00020O2\u0006\u0010\u001c\u001a\u00020\u001d2\u000c\u0010P\u001a\u0008\u0012\u0004\u0012\u00020R0QH\u0014\u00a2\u0006\u0002\u0010SJc\u0010T\u001a\u00020\u00142\u0006\u0010)\u001a\u00020*2\u0006\u0010+\u001a\u00020&2\u000c\u0010,\u001a\u0008\u0012\u0004\u0012\u00020.0Q26\u0010U\u001a2\u0012\u0013\u0012\u00110!\u00a2\u0006\u000c\u0008W\u0012\u0008\u0008X\u0012\u0004\u0008\u0008(Y\u0012\u0013\u0012\u00110Z\u00a2\u0006\u000c\u0008W\u0012\u0008\u0008X\u0012\u0004\u0008\u0008([\u0012\u0004\u0012\u00020\u00140VH\u0002\u00a2\u0006\u0002\u0010\\Jw\u0010T\u001a\u00020\u00142\u0006\u0010)\u001a\u00020*2\u0006\u0010+\u001a\u00020&2\u000c\u0010,\u001a\u0008\u0012\u0004\u0012\u00020.0Q26\u0010U\u001a2\u0012\u0013\u0012\u00110!\u00a2\u0006\u000c\u0008W\u0012\u0008\u0008X\u0012\u0004\u0008\u0008(Y\u0012\u0013\u0012\u00110Z\u00a2\u0006\u000c\u0008W\u0012\u0008\u0008X\u0012\u0004\u0008\u0008([\u0012\u0004\u0012\u00020\u00140V2\u0012\u0010]\u001a\u000e\u0012\u0004\u0012\u00020\u0013\u0012\u0004\u0012\u00020\u00140\u0012H\u0002\u00a2\u0006\u0002\u0010^J\u0012\u0010_\u001a\u00020\u00142\u0008\u0010\u001c\u001a\u0004\u0018\u00010\u001dH\u0002R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u0011\u001a\u000e\u0012\u0004\u0012\u00020\u0013\u0012\u0004\u0012\u00020\u00140\u0012X\u0082.\u00a2\u0006\u0002\n\u0000\u00a8\u0006a"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/ChimeFragment;",
        "Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvx$Listener;",
        "Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;",
        "()V",
        "chimeFragmentViewMvx",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvx;",
        "chimeHistoryFragment",
        "Lcz/acrobits/softphone/chime/fragment/ChimeHistoryFragment;",
        "chimeHomeFragment",
        "Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;",
        "chimeMeetingsFragment",
        "Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;",
        "chimeRecordingsFragment",
        "Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;",
        "chimeSettingsFragment",
        "Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;",
        "updateAccountError",
        "Lkotlin/Function1;",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "",
        "doFragmentTransaction",
        "fragment",
        "Landroidx/fragment/app/Fragment;",
        "getNavigationBarColor",
        "",
        "getSoftInputMode",
        "handleRoomUpdateResponse",
        "room",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "info",
        "defaultRes",
        "hideDialog",
        "",
        "initializeAccount",
        "isAccountInitializationDialogShown",
        "moderatorPresenceRequired",
        "meetingId",
        "",
        "joinAsMuted",
        "onAccountUpdateRequest",
        "accountId",
        "",
        "version",
        "fieldChanges",
        "",
        "Lcz/acrobits/softphone/chime/data/FieldChange;",
        "onAddModeratorRequest",
        "cloudUsername",
        "onAssignPstnPinRequest",
        "onBackPressed",
        "onCancelClicked",
        "onCreateView",
        "Landroid/view/View;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "savedInstanceState",
        "Landroid/os/Bundle;",
        "onDeleteMeetingRequest",
        "onDeletePstnPinRequest",
        "onJoinMeeting",
        "onMeetingCreated",
        "onMeetingSchedule",
        "onMeetingSetup",
        "onMeetingUpdateRequest",
        "roomId",
        "show",
        "onNavigationItemSelected",
        "itemId",
        "onSelected",
        "onShareMeetingClicked",
        "onShowProgressDialog",
        "onUpdateMeetingError",
        "scheduleMeeting",
        "setupMeeting",
        "shouldJoinAsMuted",
        "startMeeting",
        "Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;",
        "meetingAttendees",
        "",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;",
        "(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;)V",
        "updateAccount",
        "callback",
        "Lkotlin/Function2;",
        "Lkotlin/ParameterName;",
        "name",
        "success",
        "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
        "account",
        "(Ljava/lang/String;J[Lcz/acrobits/softphone/chime/data/FieldChange;Lkotlin/jvm/functions/Function2;)V",
        "error",
        "(Ljava/lang/String;J[Lcz/acrobits/softphone/chime/data/FieldChange;Lkotlin/jvm/functions/Function2;Lkotlin/jvm/functions/Function1;)V",
        "updateMeetingRoom",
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
.field public static final Companion:Lcz/acrobits/softphone/chime/fragment/ChimeFragment$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private chimeFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvx;

.field private final chimeHistoryFragment:Lcz/acrobits/softphone/chime/fragment/ChimeHistoryFragment;

.field private final chimeHomeFragment:Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;

.field private final chimeMeetingsFragment:Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;

.field private final chimeRecordingsFragment:Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;

.field private final chimeSettingsFragment:Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;

.field private updateAccountError:Lkotlin/jvm/functions/Function1;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$QeeIdSpVC8QkVz6jw4fa-zmh3jk(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->onCreateView$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->Companion:Lcz/acrobits/softphone/chime/fragment/ChimeFragment$Companion;

    .line 45
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 38
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;-><init>()V

    .line 49
    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->chimeHomeFragment:Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;

    .line 50
    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->chimeMeetingsFragment:Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;

    .line 51
    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeHistoryFragment;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/fragment/ChimeHistoryFragment;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->chimeHistoryFragment:Lcz/acrobits/softphone/chime/fragment/ChimeHistoryFragment;

    .line 52
    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->chimeRecordingsFragment:Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;

    .line 53
    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->chimeSettingsFragment:Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;

    return-void
.end method

.method public static final synthetic access$getChimeMeetingsFragment$p(Lcz/acrobits/softphone/chime/fragment/ChimeFragment;)Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;
    .locals 0

    .line 36
    iget-object p0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->chimeMeetingsFragment:Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;

    return-object p0
.end method

.method public static final synthetic access$getLOG$cp()Lcz/acrobits/ali/Log;
    .locals 1

    .line 36
    sget-object v0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method public static final synthetic access$getUpdateAccountError$p(Lcz/acrobits/softphone/chime/fragment/ChimeFragment;)Lkotlin/jvm/functions/Function1;
    .locals 0

    .line 36
    iget-object p0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->updateAccountError:Lkotlin/jvm/functions/Function1;

    return-object p0
.end method

.method public static final synthetic access$handleRoomUpdateResponse(Lcz/acrobits/softphone/chime/fragment/ChimeFragment;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;I)V
    .locals 0

    .line 36
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->handleRoomUpdateResponse(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;I)V

    return-void
.end method

.method public static final synthetic access$onUpdateMeetingError(Lcz/acrobits/softphone/chime/fragment/ChimeFragment;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0

    .line 36
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->onUpdateMeetingError(Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public static final synthetic access$updateAccount(Lcz/acrobits/softphone/chime/fragment/ChimeFragment;Ljava/lang/String;J[Lcz/acrobits/softphone/chime/data/FieldChange;Lkotlin/jvm/functions/Function2;Lkotlin/jvm/functions/Function1;)V
    .locals 0

    .line 36
    invoke-direct/range {p0 .. p6}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->updateAccount(Ljava/lang/String;J[Lcz/acrobits/softphone/chime/data/FieldChange;Lkotlin/jvm/functions/Function2;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public static final synthetic access$updateMeetingRoom(Lcz/acrobits/softphone/chime/fragment/ChimeFragment;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 0

    .line 36
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->updateMeetingRoom(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    return-void
.end method

.method private final doFragmentTransaction(Landroidx/fragment/app/Fragment;)V
    .locals 2

    .line 350
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->getChildFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/fragment/app/FragmentManager;->beginTransaction()Landroidx/fragment/app/FragmentTransaction;

    move-result-object v0

    const-string v1, "childFragmentManager.beginTransaction()"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 351
    sget v1, Lcz/acrobits/gui/softphone/R$id;->fragment_view:I

    invoke-virtual {v0, v1, p1}, Landroidx/fragment/app/FragmentTransaction;->replace(ILandroidx/fragment/app/Fragment;)Landroidx/fragment/app/FragmentTransaction;

    .line 352
    invoke-virtual {v0}, Landroidx/fragment/app/FragmentTransaction;->commit()I

    return-void
.end method

.method private final handleRoomUpdateResponse(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;I)V
    .locals 2

    .line 171
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result v0

    const/4 v1, 0x1

    if-ne v0, v1, :cond_0

    .line 173
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->updateMeetingRoom(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    goto :goto_1

    :cond_0
    if-nez v0, :cond_3

    .line 176
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getMessage()Ljava/lang/String;

    move-result-object p1

    check-cast p1, Ljava/lang/CharSequence;

    invoke-interface {p1}, Ljava/lang/CharSequence;->length()I

    move-result p1

    if-lez p1, :cond_1

    goto :goto_0

    :cond_1
    const/4 v1, 0x0

    :goto_0
    if-eqz v1, :cond_2

    .line 177
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    goto :goto_1

    .line 179
    :cond_2
    invoke-static {p3}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    :cond_3
    :goto_1
    return-void
.end method

.method private final initializeAccount()V
    .locals 1

    .line 367
    invoke-static {}, Lcz/acrobits/softphone/chime/utils/ChimeAccountUtilsKt;->isAccountInitialized()Z

    move-result v0

    if-nez v0, :cond_0

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->isAccountInitializationDialogShown()Z

    move-result v0

    if-nez v0, :cond_0

    .line 368
    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;-><init>()V

    check-cast v0, Landroidx/fragment/app/Fragment;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->doFragmentTransaction(Landroidx/fragment/app/Fragment;)V

    :cond_0
    return-void
.end method

.method private final isAccountInitializationDialogShown()Z
    .locals 2

    .line 359
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->getChildFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$id;->fragment_view:I

    invoke-virtual {v0, v1}, Landroidx/fragment/app/FragmentManager;->findFragmentById(I)Landroidx/fragment/app/Fragment;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 360
    instance-of v0, v0, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method private static final onCreateView$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 61
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private final onUpdateMeetingError(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 2

    .line 160
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getMessage()Ljava/lang/String;

    move-result-object v0

    check-cast v0, Ljava/lang/CharSequence;

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    const/4 v1, 0x1

    if-lez v0, :cond_0

    move v0, v1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    if-ne v0, v1, :cond_1

    .line 162
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    goto :goto_1

    :cond_1
    if-nez v0, :cond_2

    .line 163
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_data_update_error:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    :cond_2
    :goto_1
    return-void
.end method

.method private final scheduleMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 3

    .line 339
    new-instance v0, Landroid/content/Intent;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->getContext()Landroid/content/Context;

    move-result-object v1

    const-class v2, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;

    invoke-direct {v0, v1, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    if-eqz p1, :cond_0

    .line 341
    check-cast p1, Landroid/os/Parcelable;

    const-string v1, "selected_room"

    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Landroid/os/Parcelable;)Landroid/content/Intent;

    .line 343
    :cond_0
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method private final setupMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 3

    const/4 v0, 0x0

    .line 326
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->progressDialog(Z)V

    .line 327
    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;-><init>()V

    .line 328
    new-instance v1, Landroid/os/Bundle;

    invoke-direct {v1}, Landroid/os/Bundle;-><init>()V

    .line 329
    check-cast p1, Landroid/os/Parcelable;

    const-string v2, "MEETING_DATA_KEY"

    invoke-virtual {v1, v2, p1}, Landroid/os/Bundle;->putParcelable(Ljava/lang/String;Landroid/os/Parcelable;)V

    .line 330
    invoke-static {}, Lcz/acrobits/softphone/chime/utils/ChimeAccountUtilsKt;->getCloudUserName()Ljava/lang/String;

    move-result-object p1

    const-string v2, "CLOUD_USER_NAME"

    invoke-virtual {v1, v2, p1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 331
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->setArguments(Landroid/os/Bundle;)V

    .line 332
    check-cast v0, Landroidx/fragment/app/Fragment;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->doFragmentTransaction(Landroidx/fragment/app/Fragment;)V

    return-void
.end method

.method private final updateAccount(Ljava/lang/String;J[Lcz/acrobits/softphone/chime/data/FieldChange;Lkotlin/jvm/functions/Function2;)V
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "J[",
            "Lcz/acrobits/softphone/chime/data/FieldChange;",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Ljava/lang/Boolean;",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    .line 376
    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1;

    invoke-direct {v0, p0, p1, p4, p5}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$1;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeFragment;Ljava/lang/String;[Lcz/acrobits/softphone/chime/data/FieldChange;Lkotlin/jvm/functions/Function2;)V

    move-object v7, v0

    check-cast v7, Lkotlin/jvm/functions/Function1;

    iput-object v7, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->updateAccountError:Lkotlin/jvm/functions/Function1;

    move-object v1, p0

    move-object v2, p1

    move-wide v3, p2

    move-object v5, p4

    move-object v6, p5

    .line 385
    invoke-direct/range {v1 .. v7}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->updateAccount(Ljava/lang/String;J[Lcz/acrobits/softphone/chime/data/FieldChange;Lkotlin/jvm/functions/Function2;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method private final updateAccount(Ljava/lang/String;J[Lcz/acrobits/softphone/chime/data/FieldChange;Lkotlin/jvm/functions/Function2;Lkotlin/jvm/functions/Function1;)V
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "J[",
            "Lcz/acrobits/softphone/chime/data/FieldChange;",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Ljava/lang/Boolean;",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
            "Lkotlin/Unit;",
            ">;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    .line 392
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->getMeetingHandler()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$2;

    invoke-direct {v1, p6, p5}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$updateAccount$2;-><init>(Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function2;)V

    move-object v5, v1

    check-cast v5, Lkotlin/jvm/functions/Function2;

    move-object v1, p1

    move-object v2, p4

    move-wide v3, p2

    invoke-virtual/range {v0 .. v5}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->updateAccount(Ljava/lang/String;[Lcz/acrobits/softphone/chime/data/FieldChange;JLkotlin/jvm/functions/Function2;)V

    return-void
.end method

.method private final updateMeetingRoom(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 2

    if-eqz p1, :cond_0

    .line 315
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->chimeMeetingsFragment:Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->updateMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    .line 316
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->getChildFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$id;->fragment_view:I

    invoke-virtual {v0, v1}, Landroidx/fragment/app/FragmentManager;->findFragmentById(I)Landroidx/fragment/app/Fragment;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 317
    instance-of v1, v0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;

    if-eqz v1, :cond_0

    .line 318
    check-cast v0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->updateRoom(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    :cond_0
    return-void
.end method


# virtual methods
.method public getNavigationBarColor()I
    .locals 1

    .line 297
    sget v0, Lcz/acrobits/gui/softphone/R$color;->chime_meeting_home_bottom_bar_bg_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    return v0
.end method

.method protected getSoftInputMode()I
    .locals 1

    const/16 v0, 0x30

    return v0
.end method

.method protected hideDialog()Z
    .locals 2

    .line 97
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->getChildFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$id;->fragment_view:I

    invoke-virtual {v0, v1}, Landroidx/fragment/app/FragmentManager;->findFragmentById(I)Landroidx/fragment/app/Fragment;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 98
    instance-of v0, v0, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method protected moderatorPresenceRequired(JZ)V
    .locals 2

    .line 105
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->getChildFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$id;->fragment_view:I

    invoke-virtual {v0, v1}, Landroidx/fragment/app/FragmentManager;->findFragmentById(I)Landroidx/fragment/app/Fragment;

    move-result-object v0

    if-nez v0, :cond_0

    .line 108
    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;

    invoke-direct {v0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;-><init>(J)V

    check-cast v0, Landroidx/fragment/app/Fragment;

    .line 109
    new-instance p1, Landroid/os/Bundle;

    invoke-direct {p1}, Landroid/os/Bundle;-><init>()V

    const-string p2, "extra_join_as_muted"

    .line 110
    invoke-virtual {p1, p2, p3}, Landroid/os/Bundle;->putBoolean(Ljava/lang/String;Z)V

    .line 111
    move-object p2, v0

    check-cast p2, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->setArguments(Landroid/os/Bundle;)V

    .line 112
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->doFragmentTransaction(Landroidx/fragment/app/Fragment;)V

    goto :goto_0

    .line 114
    :cond_0
    instance-of p1, v0, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;

    if-eqz p1, :cond_1

    .line 115
    check-cast v0, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->waitAndJoinAgain()V

    :cond_1
    :goto_0
    return-void
.end method

.method public onAccountUpdateRequest(Ljava/lang/String;JLjava/util/List;)V
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "J",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/FieldChange;",
            ">;)V"
        }
    .end annotation

    const-string v0, "accountId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "fieldChanges"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 256
    check-cast p4, Ljava/util/Collection;

    invoke-interface {p4}, Ljava/util/Collection;->isEmpty()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    new-array v0, v0, [Lcz/acrobits/softphone/chime/data/FieldChange;

    .line 402
    invoke-interface {p4, v0}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object p4

    move-object v4, p4

    check-cast v4, [Lcz/acrobits/softphone/chime/data/FieldChange;

    .line 258
    sget-object p4, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onAccountUpdateRequest$1;->INSTANCE:Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onAccountUpdateRequest$1;

    move-object v5, p4

    check-cast v5, Lkotlin/jvm/functions/Function2;

    move-object v0, p0

    move-object v1, p1

    move-wide v2, p2

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->updateAccount(Ljava/lang/String;J[Lcz/acrobits/softphone/chime/data/FieldChange;Lkotlin/jvm/functions/Function2;)V

    :cond_0
    return-void
.end method

.method public onAddModeratorRequest(JLjava/lang/String;)V
    .locals 2

    const-string v0, "cloudUsername"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x1

    .line 225
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->progressDialog(Z)V

    .line 226
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->getMeetingHandler()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onAddModeratorRequest$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onAddModeratorRequest$1;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeFragment;)V

    check-cast v1, Lkotlin/jvm/functions/Function2;

    invoke-virtual {v0, p1, p2, p3, v1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->assignModerator(JLjava/lang/String;Lkotlin/jvm/functions/Function2;)V

    return-void
.end method

.method public onAssignPstnPinRequest(J)V
    .locals 2

    const/4 v0, 0x1

    .line 188
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->progressDialog(Z)V

    .line 189
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->getMeetingHandler()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onAssignPstnPinRequest$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onAssignPstnPinRequest$1;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeFragment;)V

    check-cast v1, Lkotlin/jvm/functions/Function2;

    invoke-virtual {v0, p1, p2, v1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->assignPstnPin(JLkotlin/jvm/functions/Function2;)V

    return-void
.end method

.method public onBackPressed()Z
    .locals 1

    .line 122
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->isAccountInitializationDialogShown()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    return v0

    .line 125
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->onCancelClicked()Z

    move-result v0

    return v0
.end method

.method public onCancelClicked()Z
    .locals 2

    .line 81
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->getChildFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$id;->fragment_view:I

    invoke-virtual {v0, v1}, Landroidx/fragment/app/FragmentManager;->findFragmentById(I)Landroidx/fragment/app/Fragment;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 84
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->onSelected()V

    .line 85
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->cancelRequest()V

    .line 86
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->getChildFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v1

    invoke-virtual {v1}, Landroidx/fragment/app/FragmentManager;->beginTransaction()Landroidx/fragment/app/FragmentTransaction;

    move-result-object v1

    invoke-virtual {v1, v0}, Landroidx/fragment/app/FragmentTransaction;->remove(Landroidx/fragment/app/Fragment;)Landroidx/fragment/app/FragmentTransaction;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/fragment/app/FragmentTransaction;->commitAllowingStateLoss()I

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 3

    const-string p3, "inflater"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 61
    sget-object p3, Lcz/acrobits/softphone/chime/controller/MeetingController;->Companion:Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;

    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;->getInstance()Lcz/acrobits/softphone/chime/controller/MeetingController;

    move-result-object p3

    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getMeetingRoom()Landroidx/lifecycle/LiveData;

    move-result-object p3

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onCreateView$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onCreateView$1;-><init>(Ljava/lang/Object;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    new-instance v2, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$$ExternalSyntheticLambda0;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$$ExternalSyntheticLambda0;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p3, v0, v2}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 63
    new-instance p3, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl;

    invoke-direct {p3, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V

    check-cast p3, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvx;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->chimeFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvx;

    .line 64
    check-cast p3, Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvx;

    invoke-virtual {p0, p3}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->setBaseView(Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvx;)V

    .line 65
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->chimeFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvx;

    const/4 p2, 0x0

    const-string p3, "chimeFragmentViewMvx"

    if-nez p1, :cond_0

    invoke-static {p3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, p2

    :cond_0
    invoke-interface {p1, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 66
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->chimeFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvx;

    if-nez p1, :cond_1

    invoke-static {p3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object p2, p1

    :goto_0
    invoke-interface {p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeFragmentViewMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public onDeleteMeetingRequest(J)V
    .locals 2

    const/4 v0, 0x1

    .line 236
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->progressDialog(Z)V

    .line 237
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->getMeetingHandler()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onDeleteMeetingRequest$1;

    invoke-direct {v1, p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onDeleteMeetingRequest$1;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeFragment;J)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v0, p1, p2, v1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->deleteMeeting(JLkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public onDeletePstnPinRequest(J)V
    .locals 2

    const/4 v0, 0x1

    .line 199
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->progressDialog(Z)V

    .line 200
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->getMeetingHandler()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onDeletePstnPinRequest$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onDeletePstnPinRequest$1;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeFragment;)V

    check-cast v1, Lkotlin/jvm/functions/Function2;

    invoke-virtual {v0, p1, p2, v1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->deletePstnPin(JLkotlin/jvm/functions/Function2;)V

    return-void
.end method

.method public onJoinMeeting(J)V
    .locals 6

    .line 277
    move-object v0, p0

    check-cast v0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;

    const/4 v3, 0x0

    const/4 v4, 0x2

    const/4 v5, 0x0

    move-wide v1, p1

    invoke-static/range {v0 .. v5}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->joinMeeting$default(Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;JLjava/lang/String;ILjava/lang/Object;)V

    return-void
.end method

.method public onMeetingCreated(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 1

    const-string v0, "room"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 269
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->chimeMeetingsFragment:Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->addMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    return-void
.end method

.method public onMeetingSchedule(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 0

    .line 289
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->scheduleMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    return-void
.end method

.method public onMeetingSetup(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 1

    const-string v0, "room"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 285
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->setupMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    return-void
.end method

.method public onMeetingUpdateRequest(JJLjava/util/List;Z)V
    .locals 9
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(JJ",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/FieldChange;",
            ">;Z)V"
        }
    .end annotation

    const-string v0, "fieldChanges"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 210
    check-cast p5, Ljava/util/Collection;

    invoke-interface {p5}, Ljava/util/Collection;->isEmpty()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    new-array v0, v0, [Lcz/acrobits/softphone/chime/data/FieldChange;

    .line 400
    invoke-interface {p5, v0}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object p5

    .line 212
    move-object v3, p5

    check-cast v3, [Lcz/acrobits/softphone/chime/data/FieldChange;

    .line 213
    invoke-virtual {p0, p6}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->progressDialog(Z)V

    .line 214
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->getMeetingHandler()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object v0

    sget v6, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_data_update_error:I

    new-instance p5, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onMeetingUpdateRequest$1;

    invoke-direct {p5, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onMeetingUpdateRequest$1;-><init>(Ljava/lang/Object;)V

    move-object v7, p5

    check-cast v7, Lkotlin/jvm/functions/Function1;

    new-instance p5, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onMeetingUpdateRequest$2;

    invoke-direct {p5, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onMeetingUpdateRequest$2;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeFragment;)V

    move-object v8, p5

    check-cast v8, Lkotlin/jvm/functions/Function1;

    move-wide v1, p1

    move-wide v4, p3

    invoke-virtual/range {v0 .. v8}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->updateMeeting(J[Lcz/acrobits/softphone/chime/data/FieldChange;JILkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;)V

    :cond_0
    return-void
.end method

.method public onNavigationItemSelected(I)V
    .locals 2

    .line 134
    sget v0, Lcz/acrobits/gui/softphone/R$id;->home:I

    if-ne p1, v0, :cond_0

    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->chimeHomeFragment:Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;

    check-cast p1, Lcz/acrobits/app/Fragment;

    goto :goto_0

    .line 135
    :cond_0
    sget v0, Lcz/acrobits/gui/softphone/R$id;->meetings:I

    if-ne p1, v0, :cond_1

    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->chimeMeetingsFragment:Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;

    check-cast p1, Lcz/acrobits/app/Fragment;

    goto :goto_0

    .line 136
    :cond_1
    sget v0, Lcz/acrobits/gui/softphone/R$id;->history:I

    if-ne p1, v0, :cond_2

    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->chimeHistoryFragment:Lcz/acrobits/softphone/chime/fragment/ChimeHistoryFragment;

    check-cast p1, Lcz/acrobits/app/Fragment;

    goto :goto_0

    .line 137
    :cond_2
    sget v0, Lcz/acrobits/gui/softphone/R$id;->recordings:I

    if-ne p1, v0, :cond_3

    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->chimeRecordingsFragment:Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;

    check-cast p1, Lcz/acrobits/app/Fragment;

    goto :goto_0

    .line 138
    :cond_3
    sget v0, Lcz/acrobits/gui/softphone/R$id;->settings:I

    if-ne p1, v0, :cond_4

    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->chimeSettingsFragment:Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;

    check-cast p1, Lcz/acrobits/app/Fragment;

    goto :goto_0

    .line 139
    :cond_4
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->chimeHomeFragment:Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;

    check-cast p1, Lcz/acrobits/app/Fragment;

    .line 142
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->getChildFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/fragment/app/FragmentManager;->beginTransaction()Landroidx/fragment/app/FragmentTransaction;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$id;->content_view:I

    check-cast p1, Landroidx/fragment/app/Fragment;

    invoke-virtual {v0, v1, p1}, Landroidx/fragment/app/FragmentTransaction;->replace(ILandroidx/fragment/app/Fragment;)Landroidx/fragment/app/FragmentTransaction;

    move-result-object p1

    invoke-virtual {p1}, Landroidx/fragment/app/FragmentTransaction;->commit()I

    return-void
.end method

.method protected onSelected()V
    .locals 0

    .line 73
    invoke-super {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->onSelected()V

    .line 74
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->initializeAccount()V

    return-void
.end method

.method public onShareMeetingClicked(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 1

    const-string v0, "room"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 281
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->shareMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    return-void
.end method

.method public onShowProgressDialog(Z)V
    .locals 0

    .line 273
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->progressDialog(Z)V

    return-void
.end method

.method protected shouldJoinAsMuted()Z
    .locals 2

    .line 304
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->getChildFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$id;->fragment_view:I

    invoke-virtual {v0, v1}, Landroidx/fragment/app/FragmentManager;->findFragmentById(I)Landroidx/fragment/app/Fragment;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 305
    instance-of v1, v0, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;

    if-eqz v1, :cond_0

    .line 306
    check-cast v0, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->shouldJoinAsMuted()Z

    move-result v0

    return v0

    .line 307
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccount()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    if-eqz v0, :cond_1

    const-string v1, "chimeJoinAsMuted"

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    :cond_1
    const/4 v0, 0x0

    :goto_0
    const-string v1, "1"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    return v0
.end method

.method protected startMeeting(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;)V
    .locals 1

    const-string v0, "info"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "room"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "meetingAttendees"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 149
    invoke-super {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->startMeeting(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;)V

    .line 150
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->getChildFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$id;->content_view:I

    invoke-virtual {p1, p2}, Landroidx/fragment/app/FragmentManager;->findFragmentById(I)Landroidx/fragment/app/Fragment;

    move-result-object p1

    .line 151
    instance-of p2, p1, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;

    if-eqz p2, :cond_0

    .line 152
    check-cast p1, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->onMeetingJoined()V

    .line 153
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->onCancelClicked()Z

    return-void
.end method
