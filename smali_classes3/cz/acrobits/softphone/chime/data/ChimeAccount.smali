.class public final Lcz/acrobits/softphone/chime/data/ChimeAccount;
.super Ljava/lang/Object;
.source "ChimeAccount.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/data/ChimeAccount$Companion;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\t\n\u0002\u0008\u0004\n\u0002\u0010\u000b\n\u0002\u0008\u000e\u0018\u0000 \u00172\u00020\u0001:\u0001\u0017B?\u0008\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012\u0006\u0010\u0007\u001a\u00020\u0003\u0012\u0006\u0010\u0008\u001a\u00020\u0003\u0012\u0006\u0010\t\u001a\u00020\n\u0012\u0006\u0010\u000b\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u000cR\u0011\u0010\u0008\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\r\u0010\u000eR\u0011\u0010\u0006\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000f\u0010\u000eR\u0011\u0010\u0007\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0010\u0010\u000eR\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0011\u0010\u000eR\u0011\u0010\t\u001a\u00020\n\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0012\u0010\u0013R\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0014\u0010\u0015R\u0011\u0010\u000b\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0016\u0010\u0015\u00a8\u0006\u0018"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
        "",
        "id",
        "",
        "personalMeetingId",
        "",
        "displayName",
        "email",
        "cloudUsername",
        "joinAsMuted",
        "",
        "version",
        "(Ljava/lang/String;JLjava/lang/String;Ljava/lang/String;Ljava/lang/String;ZJ)V",
        "getCloudUsername",
        "()Ljava/lang/String;",
        "getDisplayName",
        "getEmail",
        "getId",
        "getJoinAsMuted",
        "()Z",
        "getPersonalMeetingId",
        "()J",
        "getVersion",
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
.field public static final CLOUD_USERNAME:Ljava/lang/String; = "cloud_username"

.field public static final Companion:Lcz/acrobits/softphone/chime/data/ChimeAccount$Companion;

.field public static final DISPLAY_NAME:Ljava/lang/String; = "chimeDisplayName"

.field public static final JOIN_AS_MUTED:Ljava/lang/String; = "chimeJoinAsMuted"

.field public static final USER_ID:Ljava/lang/String; = "chimeUserId"


# instance fields
.field private final cloudUsername:Ljava/lang/String;

.field private final displayName:Ljava/lang/String;

.field private final email:Ljava/lang/String;

.field private final id:Ljava/lang/String;

.field private final joinAsMuted:Z

.field private final personalMeetingId:J

.field private final version:J


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/data/ChimeAccount$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/data/ChimeAccount$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/data/ChimeAccount;->Companion:Lcz/acrobits/softphone/chime/data/ChimeAccount$Companion;

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;JLjava/lang/String;Ljava/lang/String;Ljava/lang/String;ZJ)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "id"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "displayName"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "email"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "cloudUsername"

    invoke-static {p6, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 6
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/data/ChimeAccount;->id:Ljava/lang/String;

    iput-wide p2, p0, Lcz/acrobits/softphone/chime/data/ChimeAccount;->personalMeetingId:J

    iput-object p4, p0, Lcz/acrobits/softphone/chime/data/ChimeAccount;->displayName:Ljava/lang/String;

    iput-object p5, p0, Lcz/acrobits/softphone/chime/data/ChimeAccount;->email:Ljava/lang/String;

    iput-object p6, p0, Lcz/acrobits/softphone/chime/data/ChimeAccount;->cloudUsername:Ljava/lang/String;

    iput-boolean p7, p0, Lcz/acrobits/softphone/chime/data/ChimeAccount;->joinAsMuted:Z

    iput-wide p8, p0, Lcz/acrobits/softphone/chime/data/ChimeAccount;->version:J

    return-void
.end method


# virtual methods
.method public final getCloudUsername()Ljava/lang/String;
    .locals 1

    .line 6
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeAccount;->cloudUsername:Ljava/lang/String;

    return-object v0
.end method

.method public final getDisplayName()Ljava/lang/String;
    .locals 1

    .line 6
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeAccount;->displayName:Ljava/lang/String;

    return-object v0
.end method

.method public final getEmail()Ljava/lang/String;
    .locals 1

    .line 6
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeAccount;->email:Ljava/lang/String;

    return-object v0
.end method

.method public final getId()Ljava/lang/String;
    .locals 1

    .line 6
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeAccount;->id:Ljava/lang/String;

    return-object v0
.end method

.method public final getJoinAsMuted()Z
    .locals 1

    .line 6
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/data/ChimeAccount;->joinAsMuted:Z

    return v0
.end method

.method public final getPersonalMeetingId()J
    .locals 2

    .line 6
    iget-wide v0, p0, Lcz/acrobits/softphone/chime/data/ChimeAccount;->personalMeetingId:J

    return-wide v0
.end method

.method public final getVersion()J
    .locals 2

    .line 6
    iget-wide v0, p0, Lcz/acrobits/softphone/chime/data/ChimeAccount;->version:J

    return-wide v0
.end method
