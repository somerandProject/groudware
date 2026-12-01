.class public final Lcz/acrobits/softphone/message/data/StreamDeleteData;
.super Ljava/lang/Object;
.source "StreamDeleteData.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000$\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u000b\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000e\n\u0000\u0008\u0086\u0008\u0018\u00002\u00020\u0001B\u0019\u0008\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u000c\u001a\u00020\u0005H\u00c6\u0003J\u001d\u0010\r\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u0005H\u00c6\u0001J\u0013\u0010\u000e\u001a\u00020\u00052\u0008\u0010\u000f\u001a\u0004\u0018\u00010\u0001H\u00d6\u0003J\t\u0010\u0010\u001a\u00020\u0011H\u00d6\u0001J\t\u0010\u0012\u001a\u00020\u0013H\u00d6\u0001R\u0016\u0010\u0004\u001a\u00020\u00058\u0006X\u0087\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0007\u0010\u0008R\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\t\u0010\n\u00a8\u0006\u0014"
    }
    d2 = {
        "Lcz/acrobits/softphone/message/data/StreamDeleteData;",
        "",
        "streamToDelete",
        "Lcz/acrobits/libsoftphone/event/EventStream;",
        "deleteLocally",
        "",
        "(Lcz/acrobits/libsoftphone/event/EventStream;Z)V",
        "getDeleteLocally",
        "()Z",
        "getStreamToDelete",
        "()Lcz/acrobits/libsoftphone/event/EventStream;",
        "component1",
        "component2",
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
.field private final deleteLocally:Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private final streamToDelete:Lcz/acrobits/libsoftphone/event/EventStream;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lcz/acrobits/libsoftphone/event/EventStream;Z)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "streamToDelete"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 7
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 8
    iput-object p1, p0, Lcz/acrobits/softphone/message/data/StreamDeleteData;->streamToDelete:Lcz/acrobits/libsoftphone/event/EventStream;

    .line 9
    iput-boolean p2, p0, Lcz/acrobits/softphone/message/data/StreamDeleteData;->deleteLocally:Z

    return-void
.end method

.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/event/EventStream;ZILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p3, p3, 0x2

    if-eqz p3, :cond_0

    const/4 p2, 0x1

    .line 7
    :cond_0
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/data/StreamDeleteData;-><init>(Lcz/acrobits/libsoftphone/event/EventStream;Z)V

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/softphone/message/data/StreamDeleteData;Lcz/acrobits/libsoftphone/event/EventStream;ZILjava/lang/Object;)Lcz/acrobits/softphone/message/data/StreamDeleteData;
    .locals 0

    and-int/lit8 p4, p3, 0x1

    if-eqz p4, :cond_0

    iget-object p1, p0, Lcz/acrobits/softphone/message/data/StreamDeleteData;->streamToDelete:Lcz/acrobits/libsoftphone/event/EventStream;

    :cond_0
    and-int/lit8 p3, p3, 0x2

    if-eqz p3, :cond_1

    iget-boolean p2, p0, Lcz/acrobits/softphone/message/data/StreamDeleteData;->deleteLocally:Z

    :cond_1
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/data/StreamDeleteData;->copy(Lcz/acrobits/libsoftphone/event/EventStream;Z)Lcz/acrobits/softphone/message/data/StreamDeleteData;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Lcz/acrobits/libsoftphone/event/EventStream;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/message/data/StreamDeleteData;->streamToDelete:Lcz/acrobits/libsoftphone/event/EventStream;

    return-object v0
.end method

.method public final component2()Z
    .locals 1

    iget-boolean v0, p0, Lcz/acrobits/softphone/message/data/StreamDeleteData;->deleteLocally:Z

    return v0
.end method

.method public final copy(Lcz/acrobits/libsoftphone/event/EventStream;Z)Lcz/acrobits/softphone/message/data/StreamDeleteData;
    .locals 1

    const-string v0, "streamToDelete"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcz/acrobits/softphone/message/data/StreamDeleteData;

    invoke-direct {v0, p1, p2}, Lcz/acrobits/softphone/message/data/StreamDeleteData;-><init>(Lcz/acrobits/libsoftphone/event/EventStream;Z)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    instance-of v1, p1, Lcz/acrobits/softphone/message/data/StreamDeleteData;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    :cond_1
    check-cast p1, Lcz/acrobits/softphone/message/data/StreamDeleteData;

    iget-object v1, p0, Lcz/acrobits/softphone/message/data/StreamDeleteData;->streamToDelete:Lcz/acrobits/libsoftphone/event/EventStream;

    iget-object v3, p1, Lcz/acrobits/softphone/message/data/StreamDeleteData;->streamToDelete:Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    return v2

    :cond_2
    iget-boolean v1, p0, Lcz/acrobits/softphone/message/data/StreamDeleteData;->deleteLocally:Z

    iget-boolean p1, p1, Lcz/acrobits/softphone/message/data/StreamDeleteData;->deleteLocally:Z

    if-eq v1, p1, :cond_3

    return v2

    :cond_3
    return v0
.end method

.method public final getDeleteLocally()Z
    .locals 1

    .line 9
    iget-boolean v0, p0, Lcz/acrobits/softphone/message/data/StreamDeleteData;->deleteLocally:Z

    return v0
.end method

.method public final getStreamToDelete()Lcz/acrobits/libsoftphone/event/EventStream;
    .locals 1

    .line 8
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/StreamDeleteData;->streamToDelete:Lcz/acrobits/libsoftphone/event/EventStream;

    return-object v0
.end method

.method public hashCode()I
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/message/data/StreamDeleteData;->streamToDelete:Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/EventStream;->hashCode()I

    move-result v0

    mul-int/lit8 v0, v0, 0x1f

    iget-boolean v1, p0, Lcz/acrobits/softphone/message/data/StreamDeleteData;->deleteLocally:Z

    if-eqz v1, :cond_0

    const/4 v1, 0x1

    :cond_0
    add-int/2addr v0, v1

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 4

    iget-object v0, p0, Lcz/acrobits/softphone/message/data/StreamDeleteData;->streamToDelete:Lcz/acrobits/libsoftphone/event/EventStream;

    iget-boolean v1, p0, Lcz/acrobits/softphone/message/data/StreamDeleteData;->deleteLocally:Z

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "StreamDeleteData(streamToDelete="

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", deleteLocally="

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
