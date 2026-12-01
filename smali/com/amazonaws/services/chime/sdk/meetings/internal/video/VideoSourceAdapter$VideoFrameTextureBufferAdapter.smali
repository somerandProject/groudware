.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameTextureBufferAdapter;
.super Ljava/lang/Object;
.source "VideoSourceAdapter.kt"

# interfaces
.implements Lcom/xodee/client/video/VideoFrameTextureBuffer;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "VideoFrameTextureBufferAdapter"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\u0008\u0010\u0005\u001a\u00020\u0006H\u0016J\u0008\u0010\u0007\u001a\u00020\u0006H\u0016J\n\u0010\u0008\u001a\u0004\u0018\u00010\tH\u0016J\u0008\u0010\n\u001a\u00020\u000bH\u0016J\u0008\u0010\u000c\u001a\u00020\u0006H\u0016J\u0008\u0010\r\u001a\u00020\u000eH\u0016J\u0008\u0010\u000f\u001a\u00020\u000eH\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0010"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameTextureBufferAdapter;",
        "Lcom/xodee/client/video/VideoFrameTextureBuffer;",
        "textureBuffer",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;)V",
        "getHeight",
        "",
        "getTextureId",
        "getTransformMatrix",
        "Landroid/graphics/Matrix;",
        "getType",
        "Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;",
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
.field private final textureBuffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;)V
    .locals 1

    const-string v0, "textureBuffer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameTextureBufferAdapter;->textureBuffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;

    return-void
.end method


# virtual methods
.method public getHeight()I
    .locals 1

    .line 30
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameTextureBufferAdapter;->textureBuffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->getHeight()I

    move-result v0

    return v0
.end method

.method public getTextureId()I
    .locals 1

    .line 39
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameTextureBufferAdapter;->textureBuffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->getTextureId()I

    move-result v0

    return v0
.end method

.method public getTransformMatrix()Landroid/graphics/Matrix;
    .locals 1

    .line 38
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameTextureBufferAdapter;->textureBuffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->getTransformMatrix()Landroid/graphics/Matrix;

    move-result-object v0

    return-object v0
.end method

.method public getType()Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;
    .locals 2

    .line 32
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameTextureBufferAdapter;->textureBuffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->getType()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;

    move-result-object v0

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameTextureBufferAdapter$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;->ordinal()I

    move-result v0

    aget v0, v1, v0

    const/4 v1, 0x1

    if-eq v0, v1, :cond_1

    const/4 v1, 0x2

    if-ne v0, v1, :cond_0

    .line 34
    sget-object v0, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;->RGB:Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    goto :goto_0

    :cond_0
    new-instance v0, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {v0}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw v0

    .line 33
    :cond_1
    sget-object v0, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;->OES:Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    :goto_0
    return-object v0
.end method

.method public getWidth()I
    .locals 1

    .line 29
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameTextureBufferAdapter;->textureBuffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->getWidth()I

    move-result v0

    return v0
.end method

.method public release()V
    .locals 1

    .line 40
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameTextureBufferAdapter;->textureBuffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->release()V

    return-void
.end method

.method public retain()V
    .locals 1

    .line 41
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameTextureBufferAdapter;->textureBuffer:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->retain()V

    return-void
.end method
