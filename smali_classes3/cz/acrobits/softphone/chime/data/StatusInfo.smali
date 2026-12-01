.class public final Lcz/acrobits/softphone/chime/data/StatusInfo;
.super Ljava/lang/Object;
.source "StatusInfo.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0010\n\u0002\u0010\u0008\n\u0002\u0008\u0002\u0008\u0086\u0008\u0018\u00002\u00020\u0001B-\u0008\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u0005\u0012\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u0005\u0012\u0008\u0008\u0002\u0010\u0007\u001a\u00020\u0008\u00a2\u0006\u0002\u0010\tJ\t\u0010\u0011\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u0012\u001a\u00020\u0005H\u00c6\u0003J\t\u0010\u0013\u001a\u00020\u0005H\u00c6\u0003J\t\u0010\u0014\u001a\u00020\u0008H\u00c6\u0003J1\u0010\u0015\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u00052\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u00052\u0008\u0008\u0002\u0010\u0007\u001a\u00020\u0008H\u00c6\u0001J\u0013\u0010\u0016\u001a\u00020\u00032\u0008\u0010\u0017\u001a\u0004\u0018\u00010\u0001H\u00d6\u0003J\t\u0010\u0018\u001a\u00020\u0019H\u00d6\u0001J\t\u0010\u001a\u001a\u00020\u0005H\u00d6\u0001R\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\n\u0010\u000bR\u0011\u0010\u0006\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000c\u0010\u000bR\u0011\u0010\u0007\u001a\u00020\u0008\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\r\u0010\u000eR\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000f\u0010\u0010\u00a8\u0006\u001b"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "",
        "success",
        "",
        "errorCode",
        "",
        "message",
        "reason",
        "Lcz/acrobits/softphone/chime/data/FailureReason;",
        "(ZLjava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/FailureReason;)V",
        "getErrorCode",
        "()Ljava/lang/String;",
        "getMessage",
        "getReason",
        "()Lcz/acrobits/softphone/chime/data/FailureReason;",
        "getSuccess",
        "()Z",
        "component1",
        "component2",
        "component3",
        "component4",
        "copy",
        "equals",
        "other",
        "hashCode",
        "",
        "toString",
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
.field private final errorCode:Ljava/lang/String;

.field private final message:Ljava/lang/String;

.field private final reason:Lcz/acrobits/softphone/chime/data/FailureReason;

.field private final success:Z


# direct methods
.method public constructor <init>(ZLjava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/FailureReason;)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "errorCode"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "message"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "reason"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 5
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 6
    iput-boolean p1, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->success:Z

    .line 7
    iput-object p2, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->errorCode:Ljava/lang/String;

    .line 8
    iput-object p3, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->message:Ljava/lang/String;

    .line 9
    iput-object p4, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->reason:Lcz/acrobits/softphone/chime/data/FailureReason;

    return-void
.end method

.method public synthetic constructor <init>(ZLjava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/FailureReason;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p6, p5, 0x2

    if-eqz p6, :cond_0

    const-string p2, "0"

    :cond_0
    and-int/lit8 p6, p5, 0x4

    if-eqz p6, :cond_1

    const-string p3, ""

    :cond_1
    and-int/lit8 p5, p5, 0x8

    if-eqz p5, :cond_2

    .line 9
    sget-object p4, Lcz/acrobits/softphone/chime/data/FailureReason;->None:Lcz/acrobits/softphone/chime/data/FailureReason;

    .line 5
    :cond_2
    invoke-direct {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/chime/data/StatusInfo;-><init>(ZLjava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/FailureReason;)V

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/softphone/chime/data/StatusInfo;ZLjava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/FailureReason;ILjava/lang/Object;)Lcz/acrobits/softphone/chime/data/StatusInfo;
    .locals 0

    and-int/lit8 p6, p5, 0x1

    if-eqz p6, :cond_0

    iget-boolean p1, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->success:Z

    :cond_0
    and-int/lit8 p6, p5, 0x2

    if-eqz p6, :cond_1

    iget-object p2, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->errorCode:Ljava/lang/String;

    :cond_1
    and-int/lit8 p6, p5, 0x4

    if-eqz p6, :cond_2

    iget-object p3, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->message:Ljava/lang/String;

    :cond_2
    and-int/lit8 p5, p5, 0x8

    if-eqz p5, :cond_3

    iget-object p4, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->reason:Lcz/acrobits/softphone/chime/data/FailureReason;

    :cond_3
    invoke-virtual {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/chime/data/StatusInfo;->copy(ZLjava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/FailureReason;)Lcz/acrobits/softphone/chime/data/StatusInfo;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Z
    .locals 1

    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->success:Z

    return v0
.end method

.method public final component2()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->errorCode:Ljava/lang/String;

    return-object v0
.end method

.method public final component3()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->message:Ljava/lang/String;

    return-object v0
.end method

.method public final component4()Lcz/acrobits/softphone/chime/data/FailureReason;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->reason:Lcz/acrobits/softphone/chime/data/FailureReason;

    return-object v0
.end method

.method public final copy(ZLjava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/FailureReason;)Lcz/acrobits/softphone/chime/data/StatusInfo;
    .locals 1

    const-string v0, "errorCode"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "message"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "reason"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcz/acrobits/softphone/chime/data/StatusInfo;

    invoke-direct {v0, p1, p2, p3, p4}, Lcz/acrobits/softphone/chime/data/StatusInfo;-><init>(ZLjava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/FailureReason;)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    instance-of v1, p1, Lcz/acrobits/softphone/chime/data/StatusInfo;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    :cond_1
    check-cast p1, Lcz/acrobits/softphone/chime/data/StatusInfo;

    iget-boolean v1, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->success:Z

    iget-boolean v3, p1, Lcz/acrobits/softphone/chime/data/StatusInfo;->success:Z

    if-eq v1, v3, :cond_2

    return v2

    :cond_2
    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->errorCode:Ljava/lang/String;

    iget-object v3, p1, Lcz/acrobits/softphone/chime/data/StatusInfo;->errorCode:Ljava/lang/String;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_3

    return v2

    :cond_3
    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->message:Ljava/lang/String;

    iget-object v3, p1, Lcz/acrobits/softphone/chime/data/StatusInfo;->message:Ljava/lang/String;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_4

    return v2

    :cond_4
    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->reason:Lcz/acrobits/softphone/chime/data/FailureReason;

    iget-object p1, p1, Lcz/acrobits/softphone/chime/data/StatusInfo;->reason:Lcz/acrobits/softphone/chime/data/FailureReason;

    if-eq v1, p1, :cond_5

    return v2

    :cond_5
    return v0
.end method

.method public final getErrorCode()Ljava/lang/String;
    .locals 1

    .line 7
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->errorCode:Ljava/lang/String;

    return-object v0
.end method

.method public final getMessage()Ljava/lang/String;
    .locals 1

    .line 8
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->message:Ljava/lang/String;

    return-object v0
.end method

.method public final getReason()Lcz/acrobits/softphone/chime/data/FailureReason;
    .locals 1

    .line 9
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->reason:Lcz/acrobits/softphone/chime/data/FailureReason;

    return-object v0
.end method

.method public final getSuccess()Z
    .locals 1

    .line 6
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->success:Z

    return v0
.end method

.method public hashCode()I
    .locals 2

    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->success:Z

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    :cond_0
    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->errorCode:Ljava/lang/String;

    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->message:Ljava/lang/String;

    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->reason:Lcz/acrobits/softphone/chime/data/FailureReason;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/FailureReason;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 6

    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->success:Z

    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->errorCode:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->message:Ljava/lang/String;

    iget-object v3, p0, Lcz/acrobits/softphone/chime/data/StatusInfo;->reason:Lcz/acrobits/softphone/chime/data/FailureReason;

    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "StatusInfo(success="

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v0, ", errorCode="

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ", message="

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ", reason="

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
