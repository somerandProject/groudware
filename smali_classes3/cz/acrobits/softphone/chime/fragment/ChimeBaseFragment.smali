.class public abstract Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;
.super Lcz/acrobits/softphone/app/HomeFragment;
.source "ChimeBaseFragment.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvx$Listener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment$Companion;,
        Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeBaseFragment.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeBaseFragment.kt\ncz/acrobits/softphone/chime/fragment/ChimeBaseFragment\n+ 2 _Arrays.kt\nkotlin/collections/ArraysKt___ArraysKt\n+ 3 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,231:1\n12537#2,2:232\n1#3:234\n*S KotlinDebug\n*F\n+ 1 ChimeBaseFragment.kt\ncz/acrobits/softphone/chime/fragment/ChimeBaseFragment\n*L\n61#1:232,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000r\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010\t\n\u0002\u0008\u0007\n\u0002\u0010\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0003\n\u0002\u0010\u000e\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\u0008\u000f\u0008&\u0018\u0000 A2\u00020\u00012\u00020\u0002:\u0001AB\u0005\u00a2\u0006\u0002\u0010\u0003J\u0008\u0010\u0016\u001a\u00020\u0017H\u0004J\u0010\u0010\u0018\u001a\u00020\u00172\u0006\u0010\u0019\u001a\u00020\u0007H\u0002J\u0008\u0010\u001a\u001a\u00020\u001bH\u0002J\u0008\u0010\u001c\u001a\u00020\u0007H\u0016J\u0010\u0010\u001d\u001a\u00020\u00172\u0006\u0010\u001e\u001a\u00020\u001fH\u0002J\u0008\u0010 \u001a\u00020!H\u0002J\u0008\u0010\"\u001a\u00020!H$J\u001a\u0010#\u001a\u00020\u00172\u0006\u0010\u000e\u001a\u00020\u000f2\u0008\u0008\u0002\u0010$\u001a\u00020%H\u0014J\u0018\u0010&\u001a\u00020\u00172\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\'\u001a\u00020!H$J\u0012\u0010(\u001a\u00020\u00172\u0008\u0010)\u001a\u0004\u0018\u00010*H\u0016J\u0008\u0010+\u001a\u00020\u0017H\u0014J3\u0010,\u001a\u00020\u00172\u0006\u0010-\u001a\u00020.2\u0006\u0010/\u001a\u0002002\u000c\u00101\u001a\u0008\u0012\u0004\u0012\u000203022\u0006\u00104\u001a\u00020\u001fH\u0004\u00a2\u0006\u0002\u00105J\u0008\u00106\u001a\u00020\u0017H\u0002J\u0008\u00107\u001a\u00020\u0017H\u0014J\u0012\u00108\u001a\u00020\u00172\u0008\u0008\u0002\u00109\u001a\u00020!H\u0004J\u0008\u0010:\u001a\u00020\u0017H\u0002J\u0010\u0010;\u001a\u00020\u00172\u0006\u0010<\u001a\u00020\u0005H\u0014J\u0010\u0010=\u001a\u00020\u00172\u0006\u0010/\u001a\u000200H\u0004J\u0008\u0010>\u001a\u00020!H$J+\u0010?\u001a\u00020\u00172\u0006\u0010\u001e\u001a\u00020.2\u0006\u0010/\u001a\u0002002\u000c\u00101\u001a\u0008\u0012\u0004\u0012\u00020302H\u0014\u00a2\u0006\u0002\u0010@R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u0008\u001a\u00020\tX\u0084.\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\n\u0010\u000b\"\u0004\u0008\u000c\u0010\rR\u001a\u0010\u000e\u001a\u00020\u000fX\u0084\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0010\u0010\u0011\"\u0004\u0008\u0012\u0010\u0013R\u000e\u0010\u0014\u001a\u00020\u0007X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\u0007X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006B"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;",
        "Lcz/acrobits/softphone/app/HomeFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvx$Listener;",
        "()V",
        "chimeBaseViewMvx",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvx;",
        "grantedPermissionCount",
        "",
        "meetingHandler",
        "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;",
        "getMeetingHandler",
        "()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;",
        "setMeetingHandler",
        "(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;)V",
        "meetingId",
        "",
        "getMeetingId",
        "()J",
        "setMeetingId",
        "(J)V",
        "navigationBarColor",
        "requestId",
        "cancelRequest",
        "",
        "chimeMeetingError",
        "error",
        "getLoggingConfig",
        "Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;",
        "getNavigationBarColor",
        "handleFailure",
        "info",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "hasPermissionsAlready",
        "",
        "hideDialog",
        "joinMeeting",
        "password",
        "",
        "moderatorPresenceRequired",
        "joinAsMuted",
        "onCreate",
        "savedState",
        "Landroid/os/Bundle;",
        "onDeselected",
        "onJoinMeeting",
        "meetingInfo",
        "Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;",
        "room",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "meetingAttendees",
        "",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;",
        "statusInfo",
        "(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V",
        "onPermissionGranted",
        "onSelected",
        "progressDialog",
        "show",
        "requestPasswordAndJoin",
        "setBaseView",
        "baseViewMvx",
        "shareMeeting",
        "shouldJoinAsMuted",
        "startMeeting",
        "(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;)V",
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
.field private static final CHIME_PERMISSIONS:Lcz/acrobits/libsoftphone/permission/Permission;

.field public static final Companion:Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment$Companion;

.field public static final MIME_TYPE:Ljava/lang/String; = "text/plain"


# instance fields
.field private chimeBaseViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvx;

.field private grantedPermissionCount:I

.field protected meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

.field private meetingId:J

.field private navigationBarColor:I

.field private requestId:I


# direct methods
.method public static synthetic $r8$lambda$XAV9wa1IBZ4McR1ziWsap3zwLsQ(Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->joinMeeting$lambda$2(Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->Companion:Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment$Companion;

    const-string v0, "android.permission.MODIFY_AUDIO_SETTINGS"

    const-string v1, "android.permission.RECORD_AUDIO"

    .line 38
    filled-new-array {v0, v1}, [Ljava/lang/String;

    move-result-object v0

    .line 36
    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings([Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v0

    const-string v1, "fromStrings(\n           \u2026on.RECORD_AUDIO\n        )"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->CHIME_PERMISSIONS:Lcz/acrobits/libsoftphone/permission/Permission;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 30
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeFragment;-><init>()V

    const/4 v0, -0x1

    .line 46
    iput v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->navigationBarColor:I

    .line 47
    iput v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->requestId:I

    return-void
.end method

.method public static final synthetic access$getCHIME_PERMISSIONS$cp()Lcz/acrobits/libsoftphone/permission/Permission;
    .locals 1

    .line 30
    sget-object v0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->CHIME_PERMISSIONS:Lcz/acrobits/libsoftphone/permission/Permission;

    return-object v0
.end method

.method private final chimeMeetingError(I)V
    .locals 3

    const/4 v0, 0x0

    const/4 v1, 0x1

    const/4 v2, 0x0

    .line 143
    invoke-static {p0, v0, v1, v2}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->progressDialog$default(Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;ZILjava/lang/Object;)V

    .line 144
    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    return-void
.end method

.method private final getLoggingConfig()Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;
    .locals 2

    .line 227
    new-instance v0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;

    .line 228
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/AccountUtil;->isChimeConferencingLoggingEnabled(Ljava/lang/String;)Z

    move-result v1

    .line 227
    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;-><init>(Z)V

    return-object v0
.end method

.method private final handleFailure(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 2

    .line 114
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getReason()Lcz/acrobits/softphone/chime/data/FailureReason;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/FailureReason;->ordinal()I

    move-result v0

    aget v0, v1, v0

    packed-switch v0, :pswitch_data_0

    goto :goto_1

    .line 123
    :pswitch_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getMessage()Ljava/lang/String;

    move-result-object v0

    check-cast v0, Ljava/lang/CharSequence;

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    if-lez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    if-eqz v0, :cond_1

    .line 124
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    goto :goto_1

    .line 126
    :cond_1
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_start_error:I

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->chimeMeetingError(I)V

    goto :goto_1

    .line 120
    :pswitch_1
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_user_blocked_by_service_provider:I

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->chimeMeetingError(I)V

    goto :goto_1

    .line 119
    :pswitch_2
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_meeting_locked:I

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->chimeMeetingError(I)V

    goto :goto_1

    .line 118
    :pswitch_3
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_cid_mismatch:I

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->chimeMeetingError(I)V

    goto :goto_1

    .line 117
    :pswitch_4
    iget-wide v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->meetingId:J

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->shouldJoinAsMuted()Z

    move-result p1

    invoke-virtual {p0, v0, v1, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->moderatorPresenceRequired(JZ)V

    goto :goto_1

    .line 116
    :pswitch_5
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->requestPasswordAndJoin()V

    :goto_1
    return-void

    nop

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method private final hasPermissionsAlready()Z
    .locals 7

    .line 61
    sget-object v0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->CHIME_PERMISSIONS:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/permission/Permission;->getPermissionStrings()[Ljava/lang/String;

    move-result-object v0

    const-string v1, "CHIME_PERMISSIONS.permissionStrings"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, [Ljava/lang/Object;

    .line 232
    array-length v1, v0

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    const/4 v4, 0x1

    if-ge v3, v1, :cond_2

    aget-object v5, v0, v3

    check-cast v5, Ljava/lang/String;

    .line 62
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->requireContext()Landroid/content/Context;

    move-result-object v6

    invoke-static {v6, v5}, Landroidx/core/content/ContextCompat;->checkSelfPermission(Landroid/content/Context;Ljava/lang/String;)I

    move-result v5

    if-nez v5, :cond_0

    goto :goto_1

    :cond_0
    move v4, v2

    :goto_1
    if-nez v4, :cond_1

    goto :goto_2

    :cond_1
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_2
    move v2, v4

    :goto_2
    return v2
.end method

.method public static synthetic joinMeeting$default(Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;JLjava/lang/String;ILjava/lang/Object;)V
    .locals 0

    if-nez p5, :cond_1

    and-int/lit8 p4, p4, 0x2

    if-eqz p4, :cond_0

    const-string p3, ""

    .line 80
    :cond_0
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->joinMeeting(JLjava/lang/String;)V

    return-void

    :cond_1
    new-instance p0, Ljava/lang/UnsupportedOperationException;

    const-string p1, "Super calls with default arguments not supported in this target, function: joinMeeting"

    invoke-direct {p0, p1}, Ljava/lang/UnsupportedOperationException;-><init>(Ljava/lang/String;)V

    throw p0
.end method

.method private static final joinMeeting$lambda$2(Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "result"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 93
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->onPermissionGranted()V

    :cond_0
    return-void
.end method

.method private final onPermissionGranted()V
    .locals 8

    .line 70
    iget v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->grantedPermissionCount:I

    add-int/lit8 v0, v0, 0x1

    iput v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->grantedPermissionCount:I

    .line 71
    sget-object v1, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->CHIME_PERMISSIONS:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v1}, Lcz/acrobits/libsoftphone/permission/Permission;->getPermissionStrings()[Ljava/lang/String;

    move-result-object v1

    array-length v1, v1

    if-ne v0, v1, :cond_0

    .line 72
    iget-wide v3, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->meetingId:J

    const/4 v5, 0x0

    const/4 v6, 0x2

    const/4 v7, 0x0

    move-object v2, p0

    invoke-static/range {v2 .. v7}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->joinMeeting$default(Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;JLjava/lang/String;ILjava/lang/Object;)V

    :cond_0
    return-void
.end method

.method public static synthetic progressDialog$default(Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;ZILjava/lang/Object;)V
    .locals 0

    if-nez p3, :cond_1

    and-int/lit8 p2, p2, 0x1

    if-eqz p2, :cond_0

    const/4 p1, 0x0

    .line 207
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->progressDialog(Z)V

    return-void

    :cond_1
    new-instance p0, Ljava/lang/UnsupportedOperationException;

    const-string p1, "Super calls with default arguments not supported in this target, function: progressDialog"

    invoke-direct {p0, p1}, Ljava/lang/UnsupportedOperationException;-><init>(Ljava/lang/String;)V

    throw p0
.end method

.method private final requestPasswordAndJoin()V
    .locals 3

    .line 135
    new-instance v0, Lcz/acrobits/softphone/chime/fragment/RequestPasswordFragment;

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment$requestPasswordAndJoin$requestPasswordFragment$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment$requestPasswordAndJoin$requestPasswordFragment$1;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/fragment/RequestPasswordFragment;-><init>(Lkotlin/jvm/functions/Function1;)V

    .line 136
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->getChildFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v1

    const-string v2, "RequestPasswordFragment"

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/chime/fragment/RequestPasswordFragment;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method


# virtual methods
.method protected final cancelRequest()V
    .locals 2

    .line 76
    move-object v0, p0

    check-cast v0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;

    iget v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->requestId:I

    if-lez v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->getMeetingHandler()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object v0

    iget v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->requestId:I

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->cancelRequest(I)Z

    :cond_0
    return-void
.end method

.method protected final getMeetingHandler()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;
    .locals 1

    .line 42
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    if-eqz v0, :cond_0

    return-object v0

    :cond_0
    const-string v0, "meetingHandler"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    return-object v0
.end method

.method protected final getMeetingId()J
    .locals 2

    .line 45
    iget-wide v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->meetingId:J

    return-wide v0
.end method

.method public getNavigationBarColor()I
    .locals 1

    .line 203
    sget v0, Lcz/acrobits/gui/softphone/R$color;->chime_meeting_home_bottom_bar_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    return v0
.end method

.method protected abstract hideDialog()Z
.end method

.method protected joinMeeting(JLjava/lang/String;)V
    .locals 2

    const-string v0, "password"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 83
    iput-wide p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->meetingId:J

    .line 84
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->hasPermissionsAlready()Z

    move-result v0

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    .line 86
    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->progressDialog(Z)V

    .line 87
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->getMeetingHandler()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment$joinMeeting$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment$joinMeeting$1;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;)V

    check-cast v1, Lkotlin/jvm/functions/Function4;

    invoke-virtual {v0, p1, p2, p3, v1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->joinMeeting(JLjava/lang/String;Lkotlin/jvm/functions/Function4;)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->requestId:I

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    const/4 p2, 0x0

    .line 91
    invoke-static {p0, p1, v1, p2}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->progressDialog$default(Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;ZILjava/lang/Object;)V

    .line 92
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_permission_error:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    .line 93
    sget-object p1, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->CHIME_PERMISSIONS:Lcz/acrobits/libsoftphone/permission/Permission;

    new-instance p2, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;)V

    invoke-interface {p1, p2}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    :goto_0
    return-void
.end method

.method protected abstract moderatorPresenceRequired(JZ)V
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 0

    .line 53
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/HomeFragment;->onCreate(Landroid/os/Bundle;)V

    .line 54
    sget-object p1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->Companion:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;->getInstance()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->setMeetingHandler(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;)V

    return-void
.end method

.method protected onDeselected()V
    .locals 3

    .line 189
    invoke-super {p0}, Lcz/acrobits/softphone/app/HomeFragment;->onDeselected()V

    .line 190
    iget v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->navigationBarColor:I

    const/4 v1, -0x1

    if-eq v0, v1, :cond_0

    .line 191
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/fragment/app/FragmentActivity;->getWindow()Landroid/view/Window;

    move-result-object v0

    iget v2, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->navigationBarColor:I

    invoke-virtual {v0, v2}, Landroid/view/Window;->setNavigationBarColor(I)V

    .line 192
    :cond_0
    iput v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->navigationBarColor:I

    return-void
.end method

.method protected final onJoinMeeting(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 3

    const-string v0, "meetingInfo"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "room"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "meetingAttendees"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "statusInfo"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, -0x1

    .line 101
    iput v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->requestId:I

    const/4 v0, 0x0

    const/4 v1, 0x1

    const/4 v2, 0x0

    .line 102
    invoke-static {p0, v0, v1, v2}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->progressDialog$default(Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;ZILjava/lang/Object;)V

    .line 103
    invoke-virtual {p4}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result v0

    if-ne v0, v1, :cond_0

    .line 105
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->startMeeting(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;)V

    goto :goto_0

    :cond_0
    if-nez v0, :cond_1

    .line 106
    invoke-direct {p0, p4}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->handleFailure(Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    :cond_1
    :goto_0
    return-void
.end method

.method protected onSelected()V
    .locals 2

    .line 180
    invoke-super {p0}, Lcz/acrobits/softphone/app/HomeFragment;->onSelected()V

    .line 181
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/fragment/app/FragmentActivity;->getWindow()Landroid/view/Window;

    move-result-object v0

    invoke-virtual {v0}, Landroid/view/Window;->getNavigationBarColor()I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->navigationBarColor:I

    .line 182
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/fragment/app/FragmentActivity;->getWindow()Landroid/view/Window;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->getNavigationBarColor()I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/view/Window;->setNavigationBarColor(I)V

    return-void
.end method

.method protected final progressDialog(Z)V
    .locals 1

    .line 210
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->chimeBaseViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvx;

    if-eqz v0, :cond_1

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->hideDialog()Z

    move-result v0

    if-nez v0, :cond_1

    .line 211
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->chimeBaseViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvx;

    if-nez v0, :cond_0

    const-string v0, "chimeBaseViewMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvx;->progressDialog(Z)V

    :cond_1
    return-void
.end method

.method protected setBaseView(Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvx;)V
    .locals 1

    const-string v0, "baseViewMvx"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 199
    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->chimeBaseViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvx;

    return-void
.end method

.method protected final setMeetingHandler(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;)V
    .locals 1

    const-string v0, "<set-?>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 42
    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    return-void
.end method

.method protected final setMeetingId(J)V
    .locals 0

    .line 45
    iput-wide p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->meetingId:J

    return-void
.end method

.method protected final shareMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 2

    const-string v0, "room"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 151
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    check-cast v0, Landroid/app/Activity;

    new-instance v1, Lcz/acrobits/util/Util$ShareFileRequest$Builder;

    invoke-direct {v1}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;-><init>()V

    .line 152
    invoke-static {p1}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getAggregatedMeetingInfo(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->setExtra(Ljava/lang/String;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;

    move-result-object p1

    .line 153
    sget v1, Lcz/acrobits/gui/softphone/R$string;->share:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1, v1}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->setTitle(Ljava/lang/String;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;

    move-result-object p1

    const-string v1, "text/plain"

    .line 154
    invoke-virtual {p1, v1}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->setMimeType(Ljava/lang/String;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;

    move-result-object p1

    .line 155
    sget v1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_share_meeting_room_info:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1, v1}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->setSubject(Ljava/lang/String;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;

    move-result-object p1

    .line 156
    invoke-virtual {p1}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->build()Lcz/acrobits/util/Util$ShareFileRequest;

    move-result-object p1

    .line 151
    invoke-static {v0, p1}, Lcz/acrobits/util/Util;->shareFile(Landroid/app/Activity;Lcz/acrobits/util/Util$ShareFileRequest;)V

    return-void
.end method

.method protected abstract shouldJoinAsMuted()Z
.end method

.method protected startMeeting(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;)V
    .locals 8

    const-string v0, "info"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "room"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "meetingAttendees"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 163
    new-instance v0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;

    .line 164
    invoke-static {}, Lcz/acrobits/softphone/chime/utils/ChimeAccountUtilsKt;->getUserId()Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    .line 167
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->shouldJoinAsMuted()Z

    move-result v5

    .line 168
    invoke-static {p3}, Lkotlin/collections/ArraysKt;->toList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v6

    .line 169
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->getLoggingConfig()Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;

    move-result-object v7

    move-object v1, v0

    move-object v3, p2

    move-object v4, p1

    .line 163
    invoke-direct/range {v1 .. v7}, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;-><init>(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;ZLjava/util/List;Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;)V

    .line 171
    new-instance p1, Landroid/content/Intent;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object p2

    check-cast p2, Landroid/content/Context;

    const-class p3, Lcz/acrobits/softphone/chime/MeetingActivity;

    invoke-direct {p1, p2, p3}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 172
    check-cast v0, Landroid/os/Parcelable;

    const-string p2, "extra_meeting_initial_setup"

    invoke-virtual {p1, p2, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Landroid/os/Parcelable;)Landroid/content/Intent;

    .line 171
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->startActivity(Landroid/content/Intent;)V

    return-void
.end method
