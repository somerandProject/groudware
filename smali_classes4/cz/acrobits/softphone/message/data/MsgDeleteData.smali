.class public final Lcz/acrobits/softphone/message/data/MsgDeleteData;
.super Ljava/lang/Object;
.source "MsgDeleteData.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u000e\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000e\n\u0000\u0008\u0086\u0008\u0018\u00002\u00020\u0001B#\u0008\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u0005\u0012\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u0007\u00a2\u0006\u0002\u0010\u0008J\t\u0010\u000f\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u0010\u001a\u00020\u0005H\u00c6\u0003J\t\u0010\u0011\u001a\u00020\u0007H\u00c6\u0003J\'\u0010\u0012\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u00052\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u0007H\u00c6\u0001J\u0013\u0010\u0013\u001a\u00020\u00072\u0008\u0010\u0014\u001a\u0004\u0018\u00010\u0001H\u00d6\u0003J\t\u0010\u0015\u001a\u00020\u0016H\u00d6\u0001J\t\u0010\u0017\u001a\u00020\u0018H\u00d6\u0001R\u0016\u0010\u0004\u001a\u00020\u00058\u0006X\u0087\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\t\u0010\nR\u0016\u0010\u0006\u001a\u00020\u00078\u0006X\u0087\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000b\u0010\u000cR\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\r\u0010\u000e\u00a8\u0006\u0019"
    }
    d2 = {
        "Lcz/acrobits/softphone/message/data/MsgDeleteData;",
        "",
        "eventToDelete",
        "Lcz/acrobits/libsoftphone/event/MessageEvent;",
        "attachmentId",
        "",
        "deleteLocally",
        "",
        "(Lcz/acrobits/libsoftphone/event/MessageEvent;JZ)V",
        "getAttachmentId",
        "()J",
        "getDeleteLocally",
        "()Z",
        "getEventToDelete",
        "()Lcz/acrobits/libsoftphone/event/MessageEvent;",
        "component1",
        "component2",
        "component3",
        "copy",
        "equals",
        "other",
        "hashCode",
        "",
        "toString",
        "",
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
.field private final attachmentId:J
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private final deleteLocally:Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private final eventToDelete:Lcz/acrobits/libsoftphone/event/MessageEvent;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lcz/acrobits/libsoftphone/event/MessageEvent;JZ)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "eventToDelete"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 7
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/data/MsgDeleteData;->eventToDelete:Lcz/acrobits/libsoftphone/event/MessageEvent;

    .line 8
    iput-wide p2, p0, Lcz/acrobits/softphone/message/data/MsgDeleteData;->attachmentId:J

    .line 9
    iput-boolean p4, p0, Lcz/acrobits/softphone/message/data/MsgDeleteData;->deleteLocally:Z

    return-void
.end method

.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/event/MessageEvent;JZILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p6, p5, 0x2

    if-eqz p6, :cond_0

    const-wide/16 p2, -0x1

    :cond_0
    and-int/lit8 p5, p5, 0x4

    if-eqz p5, :cond_1

    const/4 p4, 0x1

    .line 7
    :cond_1
    invoke-direct {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/message/data/MsgDeleteData;-><init>(Lcz/acrobits/libsoftphone/event/MessageEvent;JZ)V

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/softphone/message/data/MsgDeleteData;Lcz/acrobits/libsoftphone/event/MessageEvent;JZILjava/lang/Object;)Lcz/acrobits/softphone/message/data/MsgDeleteData;
    .locals 0

    and-int/lit8 p6, p5, 0x1

    if-eqz p6, :cond_0

    iget-object p1, p0, Lcz/acrobits/softphone/message/data/MsgDeleteData;->eventToDelete:Lcz/acrobits/libsoftphone/event/MessageEvent;

    :cond_0
    and-int/lit8 p6, p5, 0x2

    if-eqz p6, :cond_1

    iget-wide p2, p0, Lcz/acrobits/softphone/message/data/MsgDeleteData;->attachmentId:J

    :cond_1
    and-int/lit8 p5, p5, 0x4

    if-eqz p5, :cond_2

    iget-boolean p4, p0, Lcz/acrobits/softphone/message/data/MsgDeleteData;->deleteLocally:Z

    :cond_2
    invoke-virtual {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/message/data/MsgDeleteData;->copy(Lcz/acrobits/libsoftphone/event/MessageEvent;JZ)Lcz/acrobits/softphone/message/data/MsgDeleteData;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Lcz/acrobits/libsoftphone/event/MessageEvent;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MsgDeleteData;->eventToDelete:Lcz/acrobits/libsoftphone/event/MessageEvent;

    return-object v0
.end method

.method public final component2()J
    .locals 2

    iget-wide v0, p0, Lcz/acrobits/softphone/message/data/MsgDeleteData;->attachmentId:J

    return-wide v0
.end method

.method public final component3()Z
    .locals 1

    iget-boolean v0, p0, Lcz/acrobits/softphone/message/data/MsgDeleteData;->deleteLocally:Z

    return v0
.end method

.method public final copy(Lcz/acrobits/libsoftphone/event/MessageEvent;JZ)Lcz/acrobits/softphone/message/data/MsgDeleteData;
    .locals 1

    const-string v0, "eventToDelete"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcz/acrobits/softphone/message/data/MsgDeleteData;

    invoke-direct {v0, p1, p2, p3, p4}, Lcz/acrobits/softphone/message/data/MsgDeleteData;-><init>(Lcz/acrobits/libsoftphone/event/MessageEvent;JZ)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 7

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    instance-of v1, p1, Lcz/acrobits/softphone/message/data/MsgDeleteData;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    :cond_1
    check-cast p1, Lcz/acrobits/softphone/message/data/MsgDeleteData;

    iget-object v1, p0, Lcz/acrobits/softphone/message/data/MsgDeleteData;->eventToDelete:Lcz/acrobits/libsoftphone/event/MessageEvent;

    iget-object v3, p1, Lcz/acrobits/softphone/message/data/MsgDeleteData;->eventToDelete:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    return v2

    :cond_2
    iget-wide v3, p0, Lcz/acrobits/softphone/message/data/MsgDeleteData;->attachmentId:J

    iget-wide v5, p1, Lcz/acrobits/softphone/message/data/MsgDeleteData;->attachmentId:J

    cmp-long v1, v3, v5

    if-eqz v1, :cond_3

    return v2

    :cond_3
    iget-boolean v1, p0, Lcz/acrobits/softphone/message/data/MsgDeleteData;->deleteLocally:Z

    iget-boolean p1, p1, Lcz/acrobits/softphone/message/data/MsgDeleteData;->deleteLocally:Z

    if-eq v1, p1, :cond_4

    return v2

    :cond_4
    return v0
.end method

.method public final getAttachmentId()J
    .locals 2

    .line 8
    iget-wide v0, p0, Lcz/acrobits/softphone/message/data/MsgDeleteData;->attachmentId:J

    return-wide v0
.end method

.method public final getDeleteLocally()Z
    .locals 1

    .line 9
    iget-boolean v0, p0, Lcz/acrobits/softphone/message/data/MsgDeleteData;->deleteLocally:Z

    return v0
.end method

.method public final getEventToDelete()Lcz/acrobits/libsoftphone/event/MessageEvent;
    .locals 1

    .line 7
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MsgDeleteData;->eventToDelete:Lcz/acrobits/libsoftphone/event/MessageEvent;

    return-object v0
.end method

.method public hashCode()I
    .locals 3

    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MsgDeleteData;->eventToDelete:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->hashCode()I

    move-result v0

    mul-int/lit8 v0, v0, 0x1f

    iget-wide v1, p0, Lcz/acrobits/softphone/message/data/MsgDeleteData;->attachmentId:J

    invoke-static {v1, v2}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom$$ExternalSyntheticBackport0;->m(J)I

    move-result v1

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-boolean v1, p0, Lcz/acrobits/softphone/message/data/MsgDeleteData;->deleteLocally:Z

    if-eqz v1, :cond_0

    const/4 v1, 0x1

    :cond_0
    add-int/2addr v0, v1

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 6

    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MsgDeleteData;->eventToDelete:Lcz/acrobits/libsoftphone/event/MessageEvent;

    iget-wide v1, p0, Lcz/acrobits/softphone/message/data/MsgDeleteData;->attachmentId:J

    iget-boolean v3, p0, Lcz/acrobits/softphone/message/data/MsgDeleteData;->deleteLocally:Z

    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "MsgDeleteData(eventToDelete="

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", attachmentId="

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v1, v2}, Ljava/lang/StringBuilder;->append(J)Ljava/lang/StringBuilder;

    const-string v0, ", deleteLocally="

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v3}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
