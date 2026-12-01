.class public abstract Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;
.super Ljava/lang/Object;
.source "SegmenterProcessor.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000`\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u0008\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0014\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\r\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008&\u0018\u00002\u00020\u0001B\u0005\u00a2\u0006\u0002\u0010\u0002J<\u0010\u0016\u001a\u00020\u00172\u000c\u0010\u0018\u001a\u0008\u0012\u0004\u0012\u00020\u00170\u00192\u0006\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001d2\u0014\u0010\u001e\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010 \u0012\u0004\u0012\u00020\u00170\u001fH$J\u0010\u0010!\u001a\u00020\u00172\u0006\u0010\u001a\u001a\u00020\u001bH\u0002J\u0010\u0010\"\u001a\u00020\u00172\u0006\u0010\u001a\u001a\u00020\u001bH\u0002J\u0008\u0010#\u001a\u00020\u0011H\u0002J\u0008\u0010$\u001a\u00020\u0017H\u0016J4\u0010%\u001a\u00020\u00172\u000c\u0010\u0018\u001a\u0008\u0012\u0004\u0012\u00020\u00170\u00192\u0006\u0010\u001a\u001a\u00020\u001b2\u0014\u0010\u001e\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010 \u0012\u0004\u0012\u00020\u00170\u001fH\u0003J\u0012\u0010&\u001a\u0004\u0018\u00010\u001d2\u0006\u0010\'\u001a\u00020\u001bH\u0002J\u0010\u0010(\u001a\u00020\u000c2\u0006\u0010\'\u001a\u00020\u001bH\u0002J\u0010\u0010\u0014\u001a\u00020\u00122\u0006\u0010\'\u001a\u00020\u001bH\u0002J\u0008\u0010)\u001a\u00020\u0017H$J\u0008\u0010*\u001a\u00020\u0017H$J\u0008\u0010+\u001a\u00020\u0017H$J&\u0010,\u001a\u00020\u00172\u0006\u0010\u001a\u001a\u00020\u001b2\u0014\u0010\u001e\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010 \u0012\u0004\u0012\u00020\u00170\u001fH\u0017J\u001b\u0010-\u001a\u0004\u0018\u00010.2\u0006\u0010\'\u001a\u00020\u001bH\u0083@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010/R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001e\u0010\t\u001a\u00020\u00082\u0006\u0010\u0007\u001a\u00020\u0008@BX\u0084\u000e\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\n\u0010\u000bR\u001e\u0010\r\u001a\u00020\u000c2\u0006\u0010\u0007\u001a\u00020\u000c@BX\u0084\u000e\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000e\u0010\u000fR\u000e\u0010\u0010\u001a\u00020\u0011X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001e\u0010\u0013\u001a\u00020\u00122\u0006\u0010\u0007\u001a\u00020\u0012@BX\u0084\u000e\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0014\u0010\u0015\u0082\u0002\u0004\n\u0002\u0008\u0019\u00a8\u00060"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;",
        "Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;",
        "()V",
        "LOG",
        "Lcz/acrobits/ali/Log;",
        "frameDispatcher",
        "Lkotlinx/coroutines/CoroutineScope;",
        "<set-?>",
        "Landroid/util/Size;",
        "frameSize",
        "getFrameSize",
        "()Landroid/util/Size;",
        "",
        "rotation",
        "getRotation",
        "()I",
        "segmenter",
        "Lcom/google/mlkit/vision/segmentation/Segmenter;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;",
        "videoRotation",
        "getVideoRotation",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;",
        "applyImageProcessing",
        "",
        "cont",
        "Lkotlin/coroutines/Continuation;",
        "frame",
        "Landroidx/camera/core/ImageProxy;",
        "mask",
        "",
        "callback",
        "Lkotlin/Function1;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
        "checkFrameSize",
        "checkRotation",
        "createSegmenter",
        "destroy",
        "doProcessFrame",
        "getImageMask",
        "imageProxy",
        "getMaskRotation",
        "onDestroy",
        "onFrameRotationChanged",
        "onFrameSizeChanged",
        "processFrame",
        "runSegmenter",
        "Lcom/google/mlkit/vision/segmentation/SegmentationMask;",
        "(Landroidx/camera/core/ImageProxy;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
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
.field private final LOG:Lcz/acrobits/ali/Log;

.field private final frameDispatcher:Lkotlinx/coroutines/CoroutineScope;

.field private frameSize:Landroid/util/Size;

.field private rotation:I

.field private final segmenter:Lcom/google/mlkit/vision/segmentation/Segmenter;

.field private videoRotation:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;


# direct methods
.method public constructor <init>()V
    .locals 3

    .line 34
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 37
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->LOG:Lcz/acrobits/ali/Log;

    .line 39
    new-instance v0, Landroid/util/Size;

    const/16 v1, 0x280

    const/16 v2, 0x1e0

    invoke-direct {v0, v1, v2}, Landroid/util/Size;-><init>(II)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->frameSize:Landroid/util/Size;

    const/16 v0, 0x10e

    .line 41
    iput v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->rotation:I

    .line 43
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->Rotation270:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->videoRotation:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    .line 47
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getDefault()Lkotlinx/coroutines/CoroutineDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    invoke-static {v0}, Lkotlinx/coroutines/CoroutineScopeKt;->CoroutineScope(Lkotlin/coroutines/CoroutineContext;)Lkotlinx/coroutines/CoroutineScope;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->frameDispatcher:Lkotlinx/coroutines/CoroutineScope;

    .line 51
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->createSegmenter()Lcom/google/mlkit/vision/segmentation/Segmenter;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->segmenter:Lcom/google/mlkit/vision/segmentation/Segmenter;

    return-void
.end method

.method public static final synthetic access$doProcessFrame(Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;Lkotlin/coroutines/Continuation;Landroidx/camera/core/ImageProxy;Lkotlin/jvm/functions/Function1;)V
    .locals 0

    .line 34
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->doProcessFrame(Lkotlin/coroutines/Continuation;Landroidx/camera/core/ImageProxy;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public static final synthetic access$runSegmenter(Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;Landroidx/camera/core/ImageProxy;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 0

    .line 34
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->runSegmenter(Landroidx/camera/core/ImageProxy;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method private final checkFrameSize(Landroidx/camera/core/ImageProxy;)V
    .locals 2

    .line 97
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->frameSize:Landroid/util/Size;

    invoke-virtual {v0}, Landroid/util/Size;->getWidth()I

    move-result v0

    invoke-interface {p1}, Landroidx/camera/core/ImageProxy;->getWidth()I

    move-result v1

    if-ne v0, v1, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->frameSize:Landroid/util/Size;

    invoke-virtual {v0}, Landroid/util/Size;->getHeight()I

    move-result v0

    invoke-interface {p1}, Landroidx/camera/core/ImageProxy;->getHeight()I

    move-result v1

    if-eq v0, v1, :cond_1

    .line 99
    :cond_0
    new-instance v0, Landroid/util/Size;

    invoke-interface {p1}, Landroidx/camera/core/ImageProxy;->getWidth()I

    move-result v1

    invoke-interface {p1}, Landroidx/camera/core/ImageProxy;->getHeight()I

    move-result p1

    invoke-direct {v0, v1, p1}, Landroid/util/Size;-><init>(II)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->frameSize:Landroid/util/Size;

    .line 100
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->onFrameSizeChanged()V

    :cond_1
    return-void
.end method

.method private final checkRotation(Landroidx/camera/core/ImageProxy;)V
    .locals 2

    .line 106
    iget v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->rotation:I

    invoke-interface {p1}, Landroidx/camera/core/ImageProxy;->getImageInfo()Landroidx/camera/core/ImageInfo;

    move-result-object v1

    invoke-interface {v1}, Landroidx/camera/core/ImageInfo;->getRotationDegrees()I

    move-result v1

    if-eq v0, v1, :cond_0

    .line 108
    invoke-interface {p1}, Landroidx/camera/core/ImageProxy;->getImageInfo()Landroidx/camera/core/ImageInfo;

    move-result-object v0

    invoke-interface {v0}, Landroidx/camera/core/ImageInfo;->getRotationDegrees()I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->rotation:I

    .line 109
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->getVideoRotation(Landroidx/camera/core/ImageProxy;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->videoRotation:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    .line 110
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->onFrameRotationChanged()V

    :cond_0
    return-void
.end method

.method private final createSegmenter()Lcom/google/mlkit/vision/segmentation/Segmenter;
    .locals 2

    .line 175
    new-instance v0, Lcom/google/mlkit/vision/segmentation/selfie/SelfieSegmenterOptions$Builder;

    invoke-direct {v0}, Lcom/google/mlkit/vision/segmentation/selfie/SelfieSegmenterOptions$Builder;-><init>()V

    const/4 v1, 0x1

    .line 176
    invoke-virtual {v0, v1}, Lcom/google/mlkit/vision/segmentation/selfie/SelfieSegmenterOptions$Builder;->setDetectorMode(I)Lcom/google/mlkit/vision/segmentation/selfie/SelfieSegmenterOptions$Builder;

    move-result-object v0

    .line 177
    invoke-virtual {v0}, Lcom/google/mlkit/vision/segmentation/selfie/SelfieSegmenterOptions$Builder;->build()Lcom/google/mlkit/vision/segmentation/selfie/SelfieSegmenterOptions;

    move-result-object v0

    const-string v1, "Builder()\n            .s\u2026ODE)\n            .build()"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 179
    invoke-static {v0}, Lcom/google/mlkit/vision/segmentation/Segmentation;->getClient(Lcom/google/mlkit/vision/segmentation/selfie/SelfieSegmenterOptions;)Lcom/google/mlkit/vision/segmentation/Segmenter;

    move-result-object v0

    const-string v1, "getClient(options)"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object v0
.end method

.method private final doProcessFrame(Lkotlin/coroutines/Continuation;Landroidx/camera/core/ImageProxy;Lkotlin/jvm/functions/Function1;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lkotlin/Unit;",
            ">;",
            "Landroidx/camera/core/ImageProxy;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    .line 79
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->checkFrameSize(Landroidx/camera/core/ImageProxy;)V

    .line 80
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->checkRotation(Landroidx/camera/core/ImageProxy;)V

    .line 82
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->getImageMask(Landroidx/camera/core/ImageProxy;)[F

    move-result-object v0

    if-nez v0, :cond_0

    const/4 v0, 0x0

    .line 86
    invoke-interface {p3, v0}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    .line 87
    invoke-interface {p2}, Landroidx/camera/core/ImageProxy;->close()V

    .line 88
    sget-object p2, Lkotlin/Result;->Companion:Lkotlin/Result$Companion;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-static {p2}, Lkotlin/Result;->constructor-impl(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p2

    invoke-interface {p1, p2}, Lkotlin/coroutines/Continuation;->resumeWith(Ljava/lang/Object;)V

    return-void

    .line 92
    :cond_0
    invoke-virtual {p0, p1, p2, v0, p3}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->applyImageProcessing(Lkotlin/coroutines/Continuation;Landroidx/camera/core/ImageProxy;[FLkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method private final getImageMask(Landroidx/camera/core/ImageProxy;)[F
    .locals 2

    .line 115
    new-instance v0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$getImageMask$1;

    const/4 v1, 0x0

    invoke-direct {v0, p0, p1, v1}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$getImageMask$1;-><init>(Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;Landroidx/camera/core/ImageProxy;Lkotlin/coroutines/Continuation;)V

    check-cast v0, Lkotlin/jvm/functions/Function2;

    const/4 p1, 0x1

    invoke-static {v1, v0, p1, v1}, Lkotlinx/coroutines/BuildersKt;->runBlocking$default(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, [F

    return-object p1
.end method

.method private final getMaskRotation(Landroidx/camera/core/ImageProxy;)I
    .locals 4

    .line 147
    invoke-interface {p1}, Landroidx/camera/core/ImageProxy;->getImageInfo()Landroidx/camera/core/ImageInfo;

    move-result-object p1

    invoke-interface {p1}, Landroidx/camera/core/ImageInfo;->getRotationDegrees()I

    move-result p1

    const/4 v0, 0x0

    const/16 v1, 0x10e

    const/16 v2, 0xb4

    const/16 v3, 0x5a

    if-eqz p1, :cond_2

    if-eq p1, v3, :cond_3

    if-eq p1, v2, :cond_1

    if-eq p1, v1, :cond_0

    goto :goto_0

    :cond_0
    move v0, v2

    goto :goto_0

    :cond_1
    move v0, v3

    goto :goto_0

    :cond_2
    move v0, v1

    :cond_3
    :goto_0
    return v0
.end method

.method private final getVideoRotation(Landroidx/camera/core/ImageProxy;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;
    .locals 1

    .line 161
    invoke-interface {p1}, Landroidx/camera/core/ImageProxy;->getImageInfo()Landroidx/camera/core/ImageInfo;

    move-result-object p1

    invoke-interface {p1}, Landroidx/camera/core/ImageInfo;->getRotationDegrees()I

    move-result p1

    if-eqz p1, :cond_3

    const/16 v0, 0x5a

    if-eq p1, v0, :cond_2

    const/16 v0, 0xb4

    if-eq p1, v0, :cond_1

    const/16 v0, 0x10e

    if-eq p1, v0, :cond_0

    .line 167
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->Rotation0:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    goto :goto_0

    .line 166
    :cond_0
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->Rotation270:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    goto :goto_0

    .line 165
    :cond_1
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->Rotation180:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    goto :goto_0

    .line 164
    :cond_2
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->Rotation90:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    goto :goto_0

    .line 163
    :cond_3
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->Rotation0:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    :goto_0
    return-object p1
.end method

.method private final runSegmenter(Landroidx/camera/core/ImageProxy;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroidx/camera/core/ImageProxy;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcom/google/mlkit/vision/segmentation/SegmentationMask;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 131
    new-instance v0, Lkotlin/coroutines/SafeContinuation;

    invoke-static {p2}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->intercepted(Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object v1

    invoke-direct {v0, v1}, Lkotlin/coroutines/SafeContinuation;-><init>(Lkotlin/coroutines/Continuation;)V

    move-object v1, v0

    check-cast v1, Lkotlin/coroutines/Continuation;

    .line 132
    iget-object v2, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->segmenter:Lcom/google/mlkit/vision/segmentation/Segmenter;

    invoke-interface {p1}, Landroidx/camera/core/ImageProxy;->getImage()Landroid/media/Image;

    move-result-object v3

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->getMaskRotation(Landroidx/camera/core/ImageProxy;)I

    move-result p1

    invoke-static {v3, p1}, Lcom/google/mlkit/vision/common/InputImage;->fromMediaImage(Landroid/media/Image;I)Lcom/google/mlkit/vision/common/InputImage;

    move-result-object p1

    invoke-interface {v2, p1}, Lcom/google/mlkit/vision/segmentation/Segmenter;->process(Lcom/google/mlkit/vision/common/InputImage;)Lcom/google/android/gms/tasks/Task;

    move-result-object p1

    .line 133
    new-instance v2, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$runSegmenter$2$1;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$runSegmenter$2$1;-><init>(Lkotlin/coroutines/Continuation;)V

    check-cast v2, Lkotlin/jvm/functions/Function1;

    new-instance v3, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$sam$com_google_android_gms_tasks_OnSuccessListener$0;

    invoke-direct {v3, v2}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$sam$com_google_android_gms_tasks_OnSuccessListener$0;-><init>(Lkotlin/jvm/functions/Function1;)V

    check-cast v3, Lcom/google/android/gms/tasks/OnSuccessListener;

    invoke-virtual {p1, v3}, Lcom/google/android/gms/tasks/Task;->addOnSuccessListener(Lcom/google/android/gms/tasks/OnSuccessListener;)Lcom/google/android/gms/tasks/Task;

    move-result-object p1

    .line 134
    new-instance v2, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$runSegmenter$2$2;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$runSegmenter$2$2;-><init>(Lkotlin/coroutines/Continuation;)V

    check-cast v2, Lcom/google/android/gms/tasks/OnFailureListener;

    invoke-virtual {p1, v2}, Lcom/google/android/gms/tasks/Task;->addOnFailureListener(Lcom/google/android/gms/tasks/OnFailureListener;)Lcom/google/android/gms/tasks/Task;

    .line 131
    invoke-virtual {v0}, Lkotlin/coroutines/SafeContinuation;->getOrThrow()Ljava/lang/Object;

    move-result-object p1

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    if-ne p1, v0, :cond_0

    invoke-static {p2}, Lkotlin/coroutines/jvm/internal/DebugProbesKt;->probeCoroutineSuspended(Lkotlin/coroutines/Continuation;)V

    :cond_0
    return-object p1
.end method


# virtual methods
.method protected abstract applyImageProcessing(Lkotlin/coroutines/Continuation;Landroidx/camera/core/ImageProxy;[FLkotlin/jvm/functions/Function1;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lkotlin/Unit;",
            ">;",
            "Landroidx/camera/core/ImageProxy;",
            "[F",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation
.end method

.method public destroy()V
    .locals 1

    .line 141
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->segmenter:Lcom/google/mlkit/vision/segmentation/Segmenter;

    invoke-interface {v0}, Lcom/google/mlkit/vision/segmentation/Segmenter;->close()V

    .line 142
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->onDestroy()V

    return-void
.end method

.method protected final getFrameSize()Landroid/util/Size;
    .locals 1

    .line 39
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->frameSize:Landroid/util/Size;

    return-object v0
.end method

.method protected final getRotation()I
    .locals 1

    .line 41
    iget v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->rotation:I

    return v0
.end method

.method protected final getVideoRotation()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;
    .locals 1

    .line 43
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->videoRotation:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    return-object v0
.end method

.method protected abstract onDestroy()V
.end method

.method protected abstract onFrameRotationChanged()V
.end method

.method protected abstract onFrameSizeChanged()V
.end method

.method public processFrame(Landroidx/camera/core/ImageProxy;Lkotlin/jvm/functions/Function1;)V
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroidx/camera/core/ImageProxy;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "frame"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "callback"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 57
    invoke-interface {p1}, Landroidx/camera/core/ImageProxy;->getImage()Landroid/media/Image;

    move-result-object v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    .line 59
    invoke-interface {p2, v1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    .line 60
    invoke-interface {p1}, Landroidx/camera/core/ImageProxy;->close()V

    return-void

    .line 65
    :cond_0
    iget-object v2, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->frameDispatcher:Lkotlinx/coroutines/CoroutineScope;

    const/4 v3, 0x0

    const/4 v4, 0x0

    new-instance v0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1;

    invoke-direct {v0, p0, p1, p2, v1}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1;-><init>(Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;Landroidx/camera/core/ImageProxy;Lkotlin/jvm/functions/Function1;Lkotlin/coroutines/Continuation;)V

    move-object v5, v0

    check-cast v5, Lkotlin/jvm/functions/Function2;

    const/4 v6, 0x3

    const/4 v7, 0x0

    invoke-static/range {v2 .. v7}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method
