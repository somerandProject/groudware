.class public final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;
.super Ljava/lang/Object;
.source "VideoFrame.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0010\u0008\n\u0002\u0008\u000b\n\u0002\u0010\u0002\n\u0002\u0008\u0002\u0018\u00002\u00020\u0001B\u001f\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u0007\u00a2\u0006\u0002\u0010\u0008J\u0006\u0010\u0015\u001a\u00020\u000cJ\u0006\u0010\u0016\u001a\u00020\u000cJ\u0006\u0010\u0017\u001a\u00020\u0018J\u0006\u0010\u0019\u001a\u00020\u0018R\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\t\u0010\nR\u0011\u0010\u000b\u001a\u00020\u000c8F\u00a2\u0006\u0006\u001a\u0004\u0008\r\u0010\u000eR\u0011\u0010\u0006\u001a\u00020\u0007\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000f\u0010\u0010R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0011\u0010\u0012R\u0011\u0010\u0013\u001a\u00020\u000c8F\u00a2\u0006\u0006\u001a\u0004\u0008\u0014\u0010\u000e\u00a8\u0006\u001a"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
        "",
        "timestampNs",
        "",
        "buffer",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;",
        "rotation",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;",
        "(JLcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;)V",
        "getBuffer",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;",
        "height",
        "",
        "getHeight",
        "()I",
        "getRotation",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;",
        "getTimestampNs",
        "()J",
        "width",
        "getWidth",
        "getRotatedHeight",
        "getRotatedWidth",
        "release",
        "",
        "retain",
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
.field private final buffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

.field private final rotation:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

.field private final timestampNs:J


# direct methods
.method public constructor <init>(JLcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;)V
    .locals 1

    const-string v0, "buffer"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "rotation"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 15
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-wide p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->timestampNs:J

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->buffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->rotation:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    return-void
.end method

.method public synthetic constructor <init>(JLcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p5, p5, 0x4

    if-eqz p5, :cond_0

    .line 37
    sget-object p4, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->Rotation0:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    :cond_0
    invoke-direct {p0, p1, p2, p3, p4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;-><init>(JLcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;)V

    return-void
.end method


# virtual methods
.method public final getBuffer()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;
    .locals 1

    .line 28
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->buffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    return-object v0
.end method

.method public final getHeight()I
    .locals 1

    .line 53
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->buffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;->getHeight()I

    move-result v0

    return v0
.end method

.method public final getRotatedHeight()I
    .locals 1

    .line 78
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->rotation:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->getDegrees()I

    move-result v0

    rem-int/lit16 v0, v0, 0xb4

    if-nez v0, :cond_0

    .line 79
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->buffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;->getHeight()I

    move-result v0

    goto :goto_0

    .line 81
    :cond_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->buffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;->getWidth()I

    move-result v0

    :goto_0
    return v0
.end method

.method public final getRotatedWidth()I
    .locals 1

    .line 63
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->rotation:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->getDegrees()I

    move-result v0

    rem-int/lit16 v0, v0, 0xb4

    if-nez v0, :cond_0

    .line 64
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->buffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;->getWidth()I

    move-result v0

    goto :goto_0

    .line 66
    :cond_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->buffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;->getHeight()I

    move-result v0

    :goto_0
    return v0
.end method

.method public final getRotation()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;
    .locals 1

    .line 37
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->rotation:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    return-object v0
.end method

.method public final getTimestampNs()J
    .locals 2

    .line 23
    iget-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->timestampNs:J

    return-wide v0
.end method

.method public final getWidth()I
    .locals 1

    .line 45
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->buffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;->getWidth()I

    move-result v0

    return v0
.end method

.method public final release()V
    .locals 1

    .line 93
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->buffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;->release()V

    return-void
.end method

.method public final retain()V
    .locals 1

    .line 88
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->buffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;->retain()V

    return-void
.end method
