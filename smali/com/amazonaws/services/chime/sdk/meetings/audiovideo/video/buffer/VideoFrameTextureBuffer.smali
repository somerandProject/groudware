.class public final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;
.super Ljava/lang/Object;
.source "VideoFrameTextureBuffer.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0007\n\u0002\u0010\u0002\n\u0002\u0008\u0003\u0018\u00002\u00020\u0001:\u0001\u001bB;\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0008\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u0012\u0006\u0010\u0008\u001a\u00020\t\u0012\n\u0010\n\u001a\u00060\u000bj\u0002`\u000c\u00a2\u0006\u0002\u0010\rJ\u0008\u0010\u0018\u001a\u00020\u0019H\u0016J\u0008\u0010\u001a\u001a\u00020\u0019H\u0016R\u0014\u0010\u0004\u001a\u00020\u0003X\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000e\u0010\u000fR\u000e\u0010\u0010\u001a\u00020\u0011X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0011\u0010\u0005\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0012\u0010\u000fR\u0013\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0013\u0010\u0014R\u0011\u0010\u0008\u001a\u00020\t\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0015\u0010\u0016R\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0017\u0010\u000f\u00a8\u0006\u001c"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;",
        "width",
        "",
        "height",
        "textureId",
        "transformMatrix",
        "Landroid/graphics/Matrix;",
        "type",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;",
        "releaseCallback",
        "Ljava/lang/Runnable;",
        "Lkotlinx/coroutines/Runnable;",
        "(IIILandroid/graphics/Matrix;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;Ljava/lang/Runnable;)V",
        "getHeight",
        "()I",
        "refCountDelegate",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;",
        "getTextureId",
        "getTransformMatrix",
        "()Landroid/graphics/Matrix;",
        "getType",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;",
        "getWidth",
        "release",
        "",
        "retain",
        "Type",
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
.field private final height:I

.field private final refCountDelegate:Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;

.field private final textureId:I

.field private final transformMatrix:Landroid/graphics/Matrix;

.field private final type:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;

.field private final width:I


# direct methods
.method public constructor <init>(IIILandroid/graphics/Matrix;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;Ljava/lang/Runnable;)V
    .locals 1

    const-string v0, "type"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "releaseCallback"

    invoke-static {p6, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 18
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->width:I

    iput p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->height:I

    iput p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->textureId:I

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->transformMatrix:Landroid/graphics/Matrix;

    iput-object p5, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->type:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;

    .line 56
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;

    invoke-direct {p1, p6}, Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;-><init>(Ljava/lang/Runnable;)V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->refCountDelegate:Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;

    return-void
.end method


# virtual methods
.method public getHeight()I
    .locals 1

    .line 20
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->height:I

    return v0
.end method

.method public final getTextureId()I
    .locals 1

    .line 25
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->textureId:I

    return v0
.end method

.method public final getTransformMatrix()Landroid/graphics/Matrix;
    .locals 1

    .line 32
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->transformMatrix:Landroid/graphics/Matrix;

    return-object v0
.end method

.method public final getType()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;
    .locals 1

    .line 37
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->type:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;

    return-object v0
.end method

.method public getWidth()I
    .locals 1

    .line 19
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->width:I

    return v0
.end method

.method public release()V
    .locals 1

    .line 58
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->refCountDelegate:Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;->release()V

    return-void
.end method

.method public retain()V
    .locals 1

    .line 57
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->refCountDelegate:Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;->retain()V

    return-void
.end method
