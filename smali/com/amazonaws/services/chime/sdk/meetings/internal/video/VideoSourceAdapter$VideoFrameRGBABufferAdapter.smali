.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameRGBABufferAdapter;
.super Ljava/lang/Object;
.source "VideoSourceAdapter.kt"

# interfaces
.implements Lcom/xodee/client/video/VideoFrameRGBABuffer;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "VideoFrameRGBABufferAdapter"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0003\n\u0002\u0010\u0002\n\u0002\u0008\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\n\u0010\u0005\u001a\u0004\u0018\u00010\u0006H\u0016J\u0008\u0010\u0007\u001a\u00020\u0008H\u0016J\u0008\u0010\t\u001a\u00020\u0008H\u0016J\u0008\u0010\n\u001a\u00020\u0008H\u0016J\u0008\u0010\u000b\u001a\u00020\u000cH\u0016J\u0008\u0010\r\u001a\u00020\u000cH\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u000e"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameRGBABufferAdapter;",
        "Lcom/xodee/client/video/VideoFrameRGBABuffer;",
        "rgbaBuffer",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;)V",
        "getData",
        "Ljava/nio/ByteBuffer;",
        "getHeight",
        "",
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
.field private final rgbaBuffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;)V
    .locals 1

    const-string v0, "rgbaBuffer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 44
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameRGBABufferAdapter;->rgbaBuffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;

    return-void
.end method


# virtual methods
.method public getData()Ljava/nio/ByteBuffer;
    .locals 1

    .line 48
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameRGBABufferAdapter;->rgbaBuffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->getData()Ljava/nio/ByteBuffer;

    move-result-object v0

    return-object v0
.end method

.method public getHeight()I
    .locals 1

    .line 47
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameRGBABufferAdapter;->rgbaBuffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->getHeight()I

    move-result v0

    return v0
.end method

.method public getStride()I
    .locals 1

    .line 49
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameRGBABufferAdapter;->rgbaBuffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->getStride()I

    move-result v0

    return v0
.end method

.method public getWidth()I
    .locals 1

    .line 46
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameRGBABufferAdapter;->rgbaBuffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->getWidth()I

    move-result v0

    return v0
.end method

.method public release()V
    .locals 1

    .line 51
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameRGBABufferAdapter;->rgbaBuffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->release()V

    return-void
.end method

.method public retain()V
    .locals 1

    .line 50
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameRGBABufferAdapter;->rgbaBuffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->retain()V

    return-void
.end method
