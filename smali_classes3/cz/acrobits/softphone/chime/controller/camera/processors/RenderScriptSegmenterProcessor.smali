.class public abstract Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;
.super Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;
.source "RenderScriptSegmenterProcessor.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000B\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0014\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\t\u0008&\u0018\u00002\u00020\u0001B\u0005\u00a2\u0006\u0002\u0010\u0002J<\u0010\t\u001a\u00020\n2\u000c\u0010\u000b\u001a\u0008\u0012\u0004\u0012\u00020\n0\u000c2\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u00102\u0014\u0010\u0011\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010\u0013\u0012\u0004\u0012\u00020\n0\u0012H\u0015J\u0008\u0010\u0014\u001a\u00020\u0006H$J\u0008\u0010\u0015\u001a\u00020\nH\u0002J\u0008\u0010\u0016\u001a\u00020\nH\u0002J\u0008\u0010\u0017\u001a\u00020\nH\u0014J\u0008\u0010\u0018\u001a\u00020\nH\u0014J\u0008\u0010\u0019\u001a\u00020\nH\u0014J\u0008\u0010\u001a\u001a\u00020\nH\u0014J\u0008\u0010\u001b\u001a\u00020\nH\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0005\u001a\u0004\u0018\u00010\u0006X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0007\u001a\u0004\u0018\u00010\u0008X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u001c"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;",
        "Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;",
        "()V",
        "LOG",
        "Lcz/acrobits/ali/Log;",
        "maskApplier",
        "Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;",
        "maskApplierInput",
        "Landroid/media/ImageWriter;",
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
        "createApplier",
        "destroyConversionScript",
        "initApplier",
        "onConfigChanged",
        "onDestroy",
        "onFrameRotationChanged",
        "onFrameSizeChanged",
        "updateConversionScript",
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

.field private maskApplier:Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;

.field private maskApplierInput:Landroid/media/ImageWriter;


# direct methods
.method public constructor <init>()V
    .locals 2

    .line 15
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;-><init>()V

    .line 18
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method private final destroyConversionScript()V
    .locals 1

    .line 80
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->maskApplierInput:Landroid/media/ImageWriter;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Landroid/media/ImageWriter;->close()V

    .line 81
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->maskApplier:Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;

    if-eqz v0, :cond_1

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->destroy()V

    :cond_1
    const/4 v0, 0x0

    .line 83
    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->maskApplierInput:Landroid/media/ImageWriter;

    .line 84
    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->maskApplier:Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;

    return-void
.end method

.method private final initApplier()V
    .locals 2

    .line 69
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->createApplier()Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->maskApplier:Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;

    .line 70
    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->getInputSurface()Landroid/view/Surface;

    move-result-object v0

    const/4 v1, 0x1

    invoke-static {v0, v1}, Landroid/media/ImageWriter;->newInstance(Landroid/view/Surface;I)Landroid/media/ImageWriter;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->maskApplierInput:Landroid/media/ImageWriter;

    return-void
.end method

.method private final updateConversionScript()V
    .locals 0

    .line 94
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->destroyConversionScript()V

    .line 95
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->initApplier()V

    return-void
.end method


# virtual methods
.method protected applyImageProcessing(Lkotlin/coroutines/Continuation;Landroidx/camera/core/ImageProxy;[FLkotlin/jvm/functions/Function1;)V
    .locals 7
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

    const-string v0, "cont"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "frame"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "mask"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "callback"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 32
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->maskApplier:Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;

    if-nez v0, :cond_0

    .line 33
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->initApplier()V

    .line 36
    :cond_0
    invoke-interface {p2}, Landroidx/camera/core/ImageProxy;->getPlanes()[Landroidx/camera/core/ImageProxy$PlaneProxy;

    move-result-object v0

    const/4 v1, 0x0

    aget-object v0, v0, v1

    invoke-interface {v0}, Landroidx/camera/core/ImageProxy$PlaneProxy;->getRowStride()I

    move-result v0

    mul-int/lit8 v5, v0, 0x4

    .line 38
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->maskApplier:Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {v0, p3}, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->setMask([F)V

    .line 40
    iget-object p3, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->maskApplier:Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;

    invoke-static {p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    new-instance v0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor$applyImageProcessing$1;

    move-object v1, v0

    move-object v2, p4

    move-object v3, p2

    move-object v4, p0

    move-object v6, p1

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor$applyImageProcessing$1;-><init>(Lkotlin/jvm/functions/Function1;Landroidx/camera/core/ImageProxy;Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;ILkotlin/coroutines/Continuation;)V

    check-cast v0, Lkotlin/jvm/functions/Function1;

    invoke-virtual {p3, v0}, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;->setBufferCallback(Lkotlin/jvm/functions/Function1;)V

    .line 54
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->maskApplierInput:Landroid/media/ImageWriter;

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-interface {p2}, Landroidx/camera/core/ImageProxy;->getImage()Landroid/media/Image;

    move-result-object p2

    invoke-static {p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {p1, p2}, Landroid/media/ImageWriter;->queueInputImage(Landroid/media/Image;)V

    return-void
.end method

.method protected abstract createApplier()Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;
.end method

.method protected onConfigChanged()V
    .locals 0

    .line 75
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->updateConversionScript()V

    return-void
.end method

.method protected onDestroy()V
    .locals 0

    .line 89
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->destroyConversionScript()V

    return-void
.end method

.method protected onFrameRotationChanged()V
    .locals 0

    .line 64
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->onConfigChanged()V

    return-void
.end method

.method protected onFrameSizeChanged()V
    .locals 0

    .line 59
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;->onConfigChanged()V

    return-void
.end method
