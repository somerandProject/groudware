.class public final Lcz/acrobits/softphone/chime/controller/RecordingInfo;
.super Ljava/lang/Object;
.source "RecordingInfo.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u000b\u0018\u00002\u00020\u0001B#\u0012\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u0003\u0012\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u0005\u0012\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u0007\u00a2\u0006\u0002\u0010\u0008J\u0006\u0010\u000f\u001a\u00020\u0005J\u0006\u0010\u0010\u001a\u00020\u0005J\u0006\u0010\u0011\u001a\u00020\u0005R\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\t\u0010\nR\u0011\u0010\u0006\u001a\u00020\u0007\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000b\u0010\u000cR\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\r\u0010\u000e\u00a8\u0006\u0012"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/RecordingInfo;",
        "",
        "userId",
        "",
        "currentUser",
        "",
        "status",
        "Lcz/acrobits/softphone/chime/data/RecordingStatus;",
        "(Ljava/lang/String;ZLcz/acrobits/softphone/chime/data/RecordingStatus;)V",
        "getCurrentUser",
        "()Z",
        "getStatus",
        "()Lcz/acrobits/softphone/chime/data/RecordingStatus;",
        "getUserId",
        "()Ljava/lang/String;",
        "isCurrentUser",
        "isRecordingActive",
        "isRecordingRunning",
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
.field private final currentUser:Z

.field private final status:Lcz/acrobits/softphone/chime/data/RecordingStatus;

.field private final userId:Ljava/lang/String;


# direct methods
.method public constructor <init>()V
    .locals 6

    const/4 v1, 0x0

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x7

    const/4 v5, 0x0

    move-object v0, p0

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/chime/controller/RecordingInfo;-><init>(Ljava/lang/String;ZLcz/acrobits/softphone/chime/data/RecordingStatus;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;ZLcz/acrobits/softphone/chime/data/RecordingStatus;)V
    .locals 1

    const-string v0, "userId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "status"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 6
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/RecordingInfo;->userId:Ljava/lang/String;

    iput-boolean p2, p0, Lcz/acrobits/softphone/chime/controller/RecordingInfo;->currentUser:Z

    iput-object p3, p0, Lcz/acrobits/softphone/chime/controller/RecordingInfo;->status:Lcz/acrobits/softphone/chime/data/RecordingStatus;

    return-void
.end method

.method public synthetic constructor <init>(Ljava/lang/String;ZLcz/acrobits/softphone/chime/data/RecordingStatus;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p5, p4, 0x1

    if-eqz p5, :cond_0

    const-string p1, ""

    :cond_0
    and-int/lit8 p5, p4, 0x2

    if-eqz p5, :cond_1

    const/4 p2, 0x0

    :cond_1
    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_2

    .line 6
    sget-object p3, Lcz/acrobits/softphone/chime/data/RecordingStatus;->Unknown:Lcz/acrobits/softphone/chime/data/RecordingStatus;

    :cond_2
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/controller/RecordingInfo;-><init>(Ljava/lang/String;ZLcz/acrobits/softphone/chime/data/RecordingStatus;)V

    return-void
.end method


# virtual methods
.method public final getCurrentUser()Z
    .locals 1

    .line 6
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/controller/RecordingInfo;->currentUser:Z

    return v0
.end method

.method public final getStatus()Lcz/acrobits/softphone/chime/data/RecordingStatus;
    .locals 1

    .line 6
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/RecordingInfo;->status:Lcz/acrobits/softphone/chime/data/RecordingStatus;

    return-object v0
.end method

.method public final getUserId()Ljava/lang/String;
    .locals 1

    .line 6
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/RecordingInfo;->userId:Ljava/lang/String;

    return-object v0
.end method

.method public final isCurrentUser()Z
    .locals 1

    .line 10
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/controller/RecordingInfo;->currentUser:Z

    return v0
.end method

.method public final isRecordingActive()Z
    .locals 1

    .line 14
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/RecordingInfo;->userId:Ljava/lang/String;

    check-cast v0, Ljava/lang/CharSequence;

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    if-lez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public final isRecordingRunning()Z
    .locals 2

    .line 18
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/RecordingInfo;->isRecordingActive()Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/RecordingInfo;->status:Lcz/acrobits/softphone/chime/data/RecordingStatus;

    sget-object v1, Lcz/acrobits/softphone/chime/data/RecordingStatus;->Running:Lcz/acrobits/softphone/chime/data/RecordingStatus;

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
