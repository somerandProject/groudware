.class public Lorg/amazon/chime/webrtc/TextureBufferImpl;
.super Ljava/lang/Object;
.source "TextureBufferImpl.java"

# interfaces
.implements Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;
    }
.end annotation


# instance fields
.field private final height:I

.field private final id:I

.field private final refCountDelegate:Lorg/amazon/chime/webrtc/RefCountDelegate;

.field private final refCountMonitor:Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;

.field private final toI420Handler:Landroid/os/Handler;

.field private final transformMatrix:Landroid/graphics/Matrix;

.field private final type:Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;

.field private final unscaledHeight:I

.field private final unscaledWidth:I

.field private final width:I

.field private final yuvConverter:Lorg/amazon/chime/webrtc/YuvConverter;


# direct methods
.method private constructor <init>(IIIILorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;ILandroid/graphics/Matrix;Landroid/os/Handler;Lorg/amazon/chime/webrtc/YuvConverter;Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;)V
    .locals 0

    .line 71
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 72
    iput p1, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->unscaledWidth:I

    .line 73
    iput p2, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->unscaledHeight:I

    .line 74
    iput p3, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->width:I

    .line 75
    iput p4, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->height:I

    .line 76
    iput-object p5, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->type:Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;

    .line 77
    iput p6, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->id:I

    .line 78
    iput-object p7, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->transformMatrix:Landroid/graphics/Matrix;

    .line 79
    iput-object p8, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->toI420Handler:Landroid/os/Handler;

    .line 80
    iput-object p9, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->yuvConverter:Lorg/amazon/chime/webrtc/YuvConverter;

    .line 81
    new-instance p1, Lorg/amazon/chime/webrtc/RefCountDelegate;

    new-instance p2, Lorg/amazon/chime/webrtc/TextureBufferImpl$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0, p10}, Lorg/amazon/chime/webrtc/TextureBufferImpl$$ExternalSyntheticLambda0;-><init>(Lorg/amazon/chime/webrtc/TextureBufferImpl;Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;)V

    invoke-direct {p1, p2}, Lorg/amazon/chime/webrtc/RefCountDelegate;-><init>(Ljava/lang/Runnable;)V

    iput-object p1, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->refCountDelegate:Lorg/amazon/chime/webrtc/RefCountDelegate;

    .line 82
    iput-object p10, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->refCountMonitor:Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;

    return-void
.end method

.method public constructor <init>(IILorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;ILandroid/graphics/Matrix;Landroid/os/Handler;Lorg/amazon/chime/webrtc/YuvConverter;Ljava/lang/Runnable;)V
    .locals 11

    .line 46
    new-instance v10, Lorg/amazon/chime/webrtc/TextureBufferImpl$1;

    move-object/from16 v0, p8

    invoke-direct {v10, v0}, Lorg/amazon/chime/webrtc/TextureBufferImpl$1;-><init>(Ljava/lang/Runnable;)V

    move-object v0, p0

    move v1, p1

    move v2, p2

    move v3, p1

    move v4, p2

    move-object v5, p3

    move v6, p4

    move-object/from16 v7, p5

    move-object/from16 v8, p6

    move-object/from16 v9, p7

    invoke-direct/range {v0 .. v10}, Lorg/amazon/chime/webrtc/TextureBufferImpl;-><init>(IIIILorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;ILandroid/graphics/Matrix;Landroid/os/Handler;Lorg/amazon/chime/webrtc/YuvConverter;Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;)V

    return-void
.end method

.method constructor <init>(IILorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;ILandroid/graphics/Matrix;Landroid/os/Handler;Lorg/amazon/chime/webrtc/YuvConverter;Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;)V
    .locals 11

    move-object v0, p0

    move v1, p1

    move v2, p2

    move v3, p1

    move v4, p2

    move-object v5, p3

    move v6, p4

    move-object/from16 v7, p5

    move-object/from16 v8, p6

    move-object/from16 v9, p7

    move-object/from16 v10, p8

    .line 65
    invoke-direct/range {v0 .. v10}, Lorg/amazon/chime/webrtc/TextureBufferImpl;-><init>(IIIILorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;ILandroid/graphics/Matrix;Landroid/os/Handler;Lorg/amazon/chime/webrtc/YuvConverter;Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;)V

    return-void
.end method

.method static synthetic access$000(Lorg/amazon/chime/webrtc/TextureBufferImpl;)Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;
    .locals 0

    .line 21
    iget-object p0, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->refCountMonitor:Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;

    return-object p0
.end method

.method private applyTransformMatrix(Landroid/graphics/Matrix;IIII)Lorg/amazon/chime/webrtc/TextureBufferImpl;
    .locals 13

    move-object v0, p0

    .line 181
    new-instance v8, Landroid/graphics/Matrix;

    iget-object v1, v0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->transformMatrix:Landroid/graphics/Matrix;

    invoke-direct {v8, v1}, Landroid/graphics/Matrix;-><init>(Landroid/graphics/Matrix;)V

    move-object v1, p1

    .line 182
    invoke-virtual {v8, p1}, Landroid/graphics/Matrix;->preConcat(Landroid/graphics/Matrix;)Z

    .line 183
    invoke-virtual {p0}, Lorg/amazon/chime/webrtc/TextureBufferImpl;->retain()V

    .line 184
    new-instance v12, Lorg/amazon/chime/webrtc/TextureBufferImpl;

    iget-object v6, v0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->type:Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;

    iget v7, v0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->id:I

    iget-object v9, v0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->toI420Handler:Landroid/os/Handler;

    iget-object v10, v0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->yuvConverter:Lorg/amazon/chime/webrtc/YuvConverter;

    new-instance v11, Lorg/amazon/chime/webrtc/TextureBufferImpl$2;

    invoke-direct {v11, p0}, Lorg/amazon/chime/webrtc/TextureBufferImpl$2;-><init>(Lorg/amazon/chime/webrtc/TextureBufferImpl;)V

    move-object v1, v12

    move v2, p2

    move/from16 v3, p3

    move/from16 v4, p4

    move/from16 v5, p5

    invoke-direct/range {v1 .. v11}, Lorg/amazon/chime/webrtc/TextureBufferImpl;-><init>(IIIILorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;ILandroid/graphics/Matrix;Landroid/os/Handler;Lorg/amazon/chime/webrtc/YuvConverter;Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;)V

    return-object v12
.end method


# virtual methods
.method public applyTransformMatrix(Landroid/graphics/Matrix;II)Lorg/amazon/chime/webrtc/TextureBufferImpl;
    .locals 6

    move-object v0, p0

    move-object v1, p1

    move v2, p2

    move v3, p3

    move v4, p2

    move v5, p3

    .line 174
    invoke-direct/range {v0 .. v5}, Lorg/amazon/chime/webrtc/TextureBufferImpl;->applyTransformMatrix(Landroid/graphics/Matrix;IIII)Lorg/amazon/chime/webrtc/TextureBufferImpl;

    move-result-object p1

    return-object p1
.end method

.method public cropAndScale(IIIIII)Lorg/amazon/chime/webrtc/VideoFrame$Buffer;
    .locals 6

    .line 131
    new-instance v1, Landroid/graphics/Matrix;

    invoke-direct {v1}, Landroid/graphics/Matrix;-><init>()V

    .line 134
    iget v0, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->height:I

    add-int/2addr p2, p4

    sub-int p2, v0, p2

    int-to-float p1, p1

    .line 135
    iget v2, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->width:I

    int-to-float v2, v2

    div-float/2addr p1, v2

    int-to-float p2, p2

    int-to-float v0, v0

    div-float/2addr p2, v0

    invoke-virtual {v1, p1, p2}, Landroid/graphics/Matrix;->preTranslate(FF)Z

    int-to-float p1, p3

    .line 136
    iget p2, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->width:I

    int-to-float p2, p2

    div-float/2addr p1, p2

    int-to-float p2, p4

    iget v0, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->height:I

    int-to-float v0, v0

    div-float/2addr p2, v0

    invoke-virtual {v1, p1, p2}, Landroid/graphics/Matrix;->preScale(FF)Z

    .line 138
    iget p1, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->unscaledWidth:I

    mul-int/2addr p1, p3

    int-to-float p1, p1

    iget p2, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->width:I

    int-to-float p2, p2

    div-float/2addr p1, p2

    .line 139
    invoke-static {p1}, Ljava/lang/Math;->round(F)I

    move-result v2

    iget p1, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->unscaledHeight:I

    mul-int/2addr p1, p4

    int-to-float p1, p1

    iget p2, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->height:I

    int-to-float p2, p2

    div-float/2addr p1, p2

    .line 140
    invoke-static {p1}, Ljava/lang/Math;->round(F)I

    move-result v3

    move-object v0, p0

    move v4, p5

    move v5, p6

    .line 138
    invoke-direct/range {v0 .. v5}, Lorg/amazon/chime/webrtc/TextureBufferImpl;->applyTransformMatrix(Landroid/graphics/Matrix;IIII)Lorg/amazon/chime/webrtc/TextureBufferImpl;

    move-result-object p1

    return-object p1
.end method

.method public getHeight()I
    .locals 1

    .line 107
    iget v0, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->height:I

    return v0
.end method

.method public getTextureId()I
    .locals 1

    .line 92
    iget v0, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->id:I

    return v0
.end method

.method public getToI420Handler()Landroid/os/Handler;
    .locals 1

    .line 160
    iget-object v0, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->toI420Handler:Landroid/os/Handler;

    return-object v0
.end method

.method public getTransformMatrix()Landroid/graphics/Matrix;
    .locals 1

    .line 97
    iget-object v0, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->transformMatrix:Landroid/graphics/Matrix;

    return-object v0
.end method

.method public getType()Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;
    .locals 1

    .line 87
    iget-object v0, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->type:Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;

    return-object v0
.end method

.method public getUnscaledHeight()I
    .locals 1

    .line 156
    iget v0, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->unscaledHeight:I

    return v0
.end method

.method public getUnscaledWidth()I
    .locals 1

    .line 148
    iget v0, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->unscaledWidth:I

    return v0
.end method

.method public getWidth()I
    .locals 1

    .line 102
    iget v0, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->width:I

    return v0
.end method

.method public getYuvConverter()Lorg/amazon/chime/webrtc/YuvConverter;
    .locals 1

    .line 164
    iget-object v0, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->yuvConverter:Lorg/amazon/chime/webrtc/YuvConverter;

    return-object v0
.end method

.method public synthetic lambda$new$0$org-amazon-chime-webrtc-TextureBufferImpl(Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;)V
    .locals 0

    .line 81
    invoke-interface {p1, p0}, Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;->onDestroy(Lorg/amazon/chime/webrtc/TextureBufferImpl;)V

    return-void
.end method

.method public synthetic lambda$toI420$1$org-amazon-chime-webrtc-TextureBufferImpl()Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/Exception;
        }
    .end annotation

    .line 113
    iget-object v0, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->yuvConverter:Lorg/amazon/chime/webrtc/YuvConverter;

    invoke-virtual {v0, p0}, Lorg/amazon/chime/webrtc/YuvConverter;->convert(Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;)Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

    move-result-object v0

    return-object v0
.end method

.method public release()V
    .locals 1

    .line 124
    iget-object v0, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->refCountMonitor:Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;

    invoke-interface {v0, p0}, Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;->onRelease(Lorg/amazon/chime/webrtc/TextureBufferImpl;)V

    .line 125
    iget-object v0, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->refCountDelegate:Lorg/amazon/chime/webrtc/RefCountDelegate;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/RefCountDelegate;->release()V

    return-void
.end method

.method public retain()V
    .locals 1

    .line 118
    iget-object v0, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->refCountMonitor:Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;

    invoke-interface {v0, p0}, Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;->onRetain(Lorg/amazon/chime/webrtc/TextureBufferImpl;)V

    .line 119
    iget-object v0, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->refCountDelegate:Lorg/amazon/chime/webrtc/RefCountDelegate;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/RefCountDelegate;->retain()V

    return-void
.end method

.method public toI420()Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;
    .locals 2

    .line 112
    iget-object v0, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl;->toI420Handler:Landroid/os/Handler;

    new-instance v1, Lorg/amazon/chime/webrtc/TextureBufferImpl$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lorg/amazon/chime/webrtc/TextureBufferImpl$$ExternalSyntheticLambda1;-><init>(Lorg/amazon/chime/webrtc/TextureBufferImpl;)V

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/ThreadUtils;->invokeAtFrontUninterruptibly(Landroid/os/Handler;Ljava/util/concurrent/Callable;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

    return-object v0
.end method
