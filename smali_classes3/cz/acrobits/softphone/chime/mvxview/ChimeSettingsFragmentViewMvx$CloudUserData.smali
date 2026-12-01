.class public final Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;
.super Ljava/lang/Object;
.source "ChimeSettingsFragmentViewMvx.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "CloudUserData"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0007\u0018\u00002\u00020\u0001B/\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0008\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u0012\u0006\u0010\u0008\u001a\u00020\t\u00a2\u0006\u0002\u0010\nJ\u0008\u0010\u000b\u001a\u0004\u0018\u00010\u0007J\u0006\u0010\u000c\u001a\u00020\u0003J\u0006\u0010\r\u001a\u00020\u0003J\u0006\u0010\u000e\u001a\u00020\u0003J\u0006\u0010\u000f\u001a\u00020\tR\u0010\u0010\u0006\u001a\u0004\u0018\u00010\u0007X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0003X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0010"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;",
        "",
        "cloudUserName",
        "",
        "cloudUserId",
        "userDisplayName",
        "calendar",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
        "joinAsMuted",
        "",
        "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;Z)V",
        "getCalendar",
        "getCloudUserId",
        "getCloudUserName",
        "getUserDisplayName",
        "isJoinAsMuted",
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


# instance fields
.field private calendar:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

.field private final cloudUserId:Ljava/lang/String;

.field private final cloudUserName:Ljava/lang/String;

.field private final joinAsMuted:Z

.field private userDisplayName:Ljava/lang/String;


# direct methods
.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;Z)V
    .locals 1

    const-string v0, "cloudUserName"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "cloudUserId"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "userDisplayName"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 28
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;->cloudUserName:Ljava/lang/String;

    .line 29
    iput-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;->cloudUserId:Ljava/lang/String;

    .line 30
    iput-object p3, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;->userDisplayName:Ljava/lang/String;

    .line 31
    iput-object p4, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;->calendar:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    .line 32
    iput-boolean p5, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;->joinAsMuted:Z

    return-void
.end method


# virtual methods
.method public final getCalendar()Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;
    .locals 1

    .line 38
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;->calendar:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    return-object v0
.end method

.method public final getCloudUserId()Ljava/lang/String;
    .locals 1

    .line 36
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;->cloudUserId:Ljava/lang/String;

    return-object v0
.end method

.method public final getCloudUserName()Ljava/lang/String;
    .locals 1

    .line 35
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;->cloudUserName:Ljava/lang/String;

    return-object v0
.end method

.method public final getUserDisplayName()Ljava/lang/String;
    .locals 1

    .line 37
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;->userDisplayName:Ljava/lang/String;

    return-object v0
.end method

.method public final isJoinAsMuted()Z
    .locals 1

    .line 39
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;->joinAsMuted:Z

    return v0
.end method
