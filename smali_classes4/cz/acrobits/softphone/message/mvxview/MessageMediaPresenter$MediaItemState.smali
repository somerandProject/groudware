.class public final Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;
.super Ljava/lang/Object;
.source "MessageMediaPresenter.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "MediaItemState"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\t\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000e\n\u0000\u0008\u0086\u0008\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u000c\u001a\u00020\u0005H\u00c6\u0003J\u001d\u0010\r\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u0005H\u00c6\u0001J\u0013\u0010\u000e\u001a\u00020\u000f2\u0008\u0010\u0010\u001a\u0004\u0018\u00010\u0001H\u00d6\u0003J\t\u0010\u0011\u001a\u00020\u0012H\u00d6\u0001J\t\u0010\u0013\u001a\u00020\u0014H\u00d6\u0001R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0007\u0010\u0008R\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\t\u0010\n\u00a8\u0006\u0015"
    }
    d2 = {
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
        "",
        "mediaItem",
        "Lcz/acrobits/softphone/message/data/MediaItem;",
        "processState",
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;",
        "(Lcz/acrobits/softphone/message/data/MediaItem;Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;)V",
        "getMediaItem",
        "()Lcz/acrobits/softphone/message/data/MediaItem;",
        "getProcessState",
        "()Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;",
        "component1",
        "component2",
        "copy",
        "equals",
        "",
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
.field private final mediaItem:Lcz/acrobits/softphone/message/data/MediaItem;

.field private final processState:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/message/data/MediaItem;Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;)V
    .locals 1

    const-string v0, "mediaItem"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "processState"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 55
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 56
    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->mediaItem:Lcz/acrobits/softphone/message/data/MediaItem;

    .line 57
    iput-object p2, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->processState:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;Lcz/acrobits/softphone/message/data/MediaItem;Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;ILjava/lang/Object;)Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;
    .locals 0

    and-int/lit8 p4, p3, 0x1

    if-eqz p4, :cond_0

    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->mediaItem:Lcz/acrobits/softphone/message/data/MediaItem;

    :cond_0
    and-int/lit8 p3, p3, 0x2

    if-eqz p3, :cond_1

    iget-object p2, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->processState:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    :cond_1
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->copy(Lcz/acrobits/softphone/message/data/MediaItem;Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;)Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Lcz/acrobits/softphone/message/data/MediaItem;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->mediaItem:Lcz/acrobits/softphone/message/data/MediaItem;

    return-object v0
.end method

.method public final component2()Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->processState:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    return-object v0
.end method

.method public final copy(Lcz/acrobits/softphone/message/data/MediaItem;Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;)Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;
    .locals 1

    const-string v0, "mediaItem"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "processState"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    invoke-direct {v0, p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;-><init>(Lcz/acrobits/softphone/message/data/MediaItem;Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    instance-of v1, p1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    :cond_1
    check-cast p1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->mediaItem:Lcz/acrobits/softphone/message/data/MediaItem;

    iget-object v3, p1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->mediaItem:Lcz/acrobits/softphone/message/data/MediaItem;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    return v2

    :cond_2
    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->processState:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    iget-object p1, p1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->processState:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    if-eq v1, p1, :cond_3

    return v2

    :cond_3
    return v0
.end method

.method public final getMediaItem()Lcz/acrobits/softphone/message/data/MediaItem;
    .locals 1

    .line 56
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->mediaItem:Lcz/acrobits/softphone/message/data/MediaItem;

    return-object v0
.end method

.method public final getProcessState()Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;
    .locals 1

    .line 57
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->processState:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    return-object v0
.end method

.method public hashCode()I
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->mediaItem:Lcz/acrobits/softphone/message/data/MediaItem;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/data/MediaItem;->hashCode()I

    move-result v0

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->processState:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 4

    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->mediaItem:Lcz/acrobits/softphone/message/data/MediaItem;

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->processState:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "MediaItemState(mediaItem="

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", processState="

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
