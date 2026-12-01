.class public final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;
.super Ljava/lang/Object;
.source "VideoFrameRGBABuffer.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nVideoFrameRGBABuffer.kt\nKotlin\n*S Kotlin\n*F\n+ 1 VideoFrameRGBABuffer.kt\ncom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer\n*L\n1#1,45:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u0002\n\u0002\u0008\u0002\u0018\u00002\u00020\u0001B-\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0006\u0010\u0007\u001a\u00020\u0003\u0012\u0006\u0010\u0008\u001a\u00020\t\u00a2\u0006\u0002\u0010\nJ\u0008\u0010\u0013\u001a\u00020\u0014H\u0016J\u0008\u0010\u0015\u001a\u00020\u0014H\u0016R\u0011\u0010\u0005\u001a\u00020\u0006\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000b\u0010\u000cR\u0014\u0010\u0004\u001a\u00020\u0003X\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\r\u0010\u000eR\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0011\u0010\u0007\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0011\u0010\u000eR\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0012\u0010\u000e\u00a8\u0006\u0016"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;",
        "width",
        "",
        "height",
        "data",
        "Ljava/nio/ByteBuffer;",
        "stride",
        "releaseCallback",
        "Ljava/lang/Runnable;",
        "(IILjava/nio/ByteBuffer;ILjava/lang/Runnable;)V",
        "getData",
        "()Ljava/nio/ByteBuffer;",
        "getHeight",
        "()I",
        "refCountDelegate",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;",
        "getStride",
        "getWidth",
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
.field private final data:Ljava/nio/ByteBuffer;

.field private final height:I

.field private final refCountDelegate:Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;

.field private final stride:I

.field private final width:I


# direct methods
.method public constructor <init>(IILjava/nio/ByteBuffer;ILjava/lang/Runnable;)V
    .locals 1

    const-string v0, "data"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "releaseCallback"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 15
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->width:I

    iput p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->height:I

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->data:Ljava/nio/ByteBuffer;

    iput p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->stride:I

    .line 36
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;

    invoke-direct {p1, p5}, Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;-><init>(Ljava/lang/Runnable;)V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->refCountDelegate:Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;

    .line 39
    invoke-virtual {p3}, Ljava/nio/ByteBuffer;->isDirect()Z

    move-result p1

    if-eqz p1, :cond_0

    return-void

    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string p2, "Only direct byte buffers are supported"

    invoke-virtual {p2}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-direct {p1, p2}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Throwable;

    throw p1
.end method


# virtual methods
.method public final getData()Ljava/nio/ByteBuffer;
    .locals 1

    .line 23
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->data:Ljava/nio/ByteBuffer;

    return-object v0
.end method

.method public getHeight()I
    .locals 1

    .line 17
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->height:I

    return v0
.end method

.method public final getStride()I
    .locals 1

    .line 28
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->stride:I

    return v0
.end method

.method public getWidth()I
    .locals 1

    .line 16
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->width:I

    return v0
.end method

.method public release()V
    .locals 1

    .line 43
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->refCountDelegate:Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;->release()V

    return-void
.end method

.method public retain()V
    .locals 1

    .line 42
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->refCountDelegate:Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;->retain()V

    return-void
.end method
