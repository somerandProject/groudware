.class public final Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;
.super Ljava/lang/Object;
.source "MeetingSessionStatus.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0010\u000b\n\u0002\u0008\u0003\n\u0002\u0010\u000e\n\u0000\u0008\u0086\u0008\u0018\u00002\u00020\u0001B\u000f\u0008\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004B\u000f\u0012\u0008\u0010\u0005\u001a\u0004\u0018\u00010\u0006\u00a2\u0006\u0002\u0010\u0007J\u000b\u0010\n\u001a\u0004\u0018\u00010\u0006H\u00c6\u0003J\u0015\u0010\u000b\u001a\u00020\u00002\n\u0008\u0002\u0010\u0005\u001a\u0004\u0018\u00010\u0006H\u00c6\u0001J\u0013\u0010\u000c\u001a\u00020\r2\u0008\u0010\u000e\u001a\u0004\u0018\u00010\u0001H\u00d6\u0003J\t\u0010\u000f\u001a\u00020\u0003H\u00d6\u0001J\t\u0010\u0010\u001a\u00020\u0011H\u00d6\u0001R\u0013\u0010\u0005\u001a\u0004\u0018\u00010\u0006\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0008\u0010\t\u00a8\u0006\u0012"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;",
        "",
        "statusCodeValue",
        "",
        "(I)V",
        "statusCode",
        "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;)V",
        "getStatusCode",
        "()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;",
        "component1",
        "copy",
        "equals",
        "",
        "other",
        "hashCode",
        "toString",
        "",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field private final statusCode:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;


# direct methods
.method public constructor <init>(I)V
    .locals 1

    .line 14
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode$Companion;

    invoke-virtual {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode$Companion;->from(I)Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    move-result-object p1

    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;)V

    return-void
.end method

.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;)V
    .locals 0

    .line 13
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;->statusCode:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    return-void
.end method

.method public static synthetic copy$default(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;ILjava/lang/Object;)Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;
    .locals 0

    and-int/lit8 p2, p2, 0x1

    if-eqz p2, :cond_0

    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;->statusCode:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    :cond_0
    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;->copy(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;)Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;->statusCode:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    return-object v0
.end method

.method public final copy(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;)Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;
    .locals 1

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;

    invoke-direct {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 1

    if-eq p0, p1, :cond_1

    instance-of v0, p1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;

    if-eqz v0, :cond_0

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;->statusCode:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    iget-object p1, p1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;->statusCode:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    invoke-static {v0, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    return p1

    :cond_1
    :goto_0
    const/4 p1, 0x1

    return p1
.end method

.method public final getStatusCode()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;
    .locals 1

    .line 13
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;->statusCode:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    return-object v0
.end method

.method public hashCode()I
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;->statusCode:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Ljava/lang/Object;->hashCode()I

    move-result v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 2

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "MeetingSessionStatus(statusCode="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;->statusCode:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v1, ")"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
