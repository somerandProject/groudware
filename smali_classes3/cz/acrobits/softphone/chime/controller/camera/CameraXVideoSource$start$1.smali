.class public final Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1;
.super Ljava/lang/Object;
.source "CameraXVideoSource.kt"

# interfaces
.implements Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->start()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = null
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nCameraXVideoSource.kt\nKotlin\n*S Kotlin\n*F\n+ 1 CameraXVideoSource.kt\ncz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,177:1\n1851#2,2:178\n1851#2,2:180\n*S KotlinDebug\n*F\n+ 1 CameraXVideoSource.kt\ncz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1\n*L\n113#1:178,2\n145#1:180,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0013\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002*\u0001\u0000\u0008\n\u0018\u00002\u00020\u0001J\u0008\u0010\u0002\u001a\u00020\u0003H\u0016J\u0008\u0010\u0004\u001a\u00020\u0003H\u0016\u00a8\u0006\u0005"
    }
    d2 = {
        "cz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1",
        "Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;",
        "onCameraFailure",
        "",
        "onCameraStarted",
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
.field final synthetic this$0:Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;


# direct methods
.method public static synthetic $r8$lambda$1bi4ZjNRpCihisSowCYnewpxl0g(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;Landroidx/camera/core/ImageProxy;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1;->onCameraStarted$lambda$1(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;Landroidx/camera/core/ImageProxy;)V

    return-void
.end method

.method constructor <init>(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;

    .line 109
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private static final onCameraStarted$lambda$1(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;Landroidx/camera/core/ImageProxy;)V
    .locals 2

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 126
    invoke-static {p0}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->access$getFrameProcessor$p(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;)Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    const-string v1, "inputFrame"

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v1, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1$onCameraStarted$2$1;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1$onCameraStarted$2$1;-><init>(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;Landroidx/camera/core/ImageProxy;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    invoke-interface {v0, p1, v1}, Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;->processFrame(Landroidx/camera/core/ImageProxy;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method


# virtual methods
.method public onCameraFailure()V
    .locals 3

    .line 145
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->access$getObservers$p(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;)Ljava/util/Set;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 180
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceObserver;

    .line 145
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;->SystemFailure:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;

    invoke-interface {v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceObserver;->onCaptureFailed(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onCameraStarted()V
    .locals 4

    .line 113
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->access$getObservers$p(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;)Ljava/util/Set;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 178
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceObserver;

    .line 113
    invoke-interface {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceObserver;->onCaptureStarted()V

    goto :goto_0

    .line 115
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->access$getMCameraController$p(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;)Lcz/acrobits/camera/CameraXController;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    new-instance v1, Landroid/util/Size;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->getFormat()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    move-result-object v2

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getWidth()I

    move-result v2

    iget-object v3, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->getFormat()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    move-result-object v3

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getHeight()I

    move-result v3

    invoke-direct {v1, v2, v3}, Landroid/util/Size;-><init>(II)V

    invoke-virtual {v0, v1}, Lcz/acrobits/camera/CameraXController;->setPreviewSize(Landroid/util/Size;)V

    .line 117
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->access$getMCameraController$p(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;)Lcz/acrobits/camera/CameraXController;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {v0}, Lcz/acrobits/camera/CameraXController;->getCameraFacing()I

    move-result v0

    if-eqz v0, :cond_1

    .line 118
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->access$getMCameraController$p(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;)Lcz/acrobits/camera/CameraXController;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {v0}, Lcz/acrobits/camera/CameraXController;->switchCameraFacing()V

    .line 120
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->access$getFrameProcessing$p(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;)Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;->NONE:Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;

    if-eq v0, v1, :cond_2

    .line 122
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->access$destroyFrameProcessor(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;)V

    .line 124
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;

    sget-object v1, Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;->Companion:Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$Companion;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;

    invoke-static {v2}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->access$getFrameProcessing$p(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;)Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$Companion;->getFrameProcessor(Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;)Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;

    move-result-object v1

    invoke-static {v0, v1}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->access$setFrameProcessor$p(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;)V

    .line 125
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->access$getMCameraController$p(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;)Lcz/acrobits/camera/CameraXController;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;

    new-instance v2, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1$$ExternalSyntheticLambda0;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;)V

    invoke-virtual {v0, v2}, Lcz/acrobits/camera/CameraXController;->setImageAnalysisCallback(Lcz/acrobits/camera/CameraXController$ImageAnalyzeCallback;)V

    .line 137
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->access$getMCameraController$p(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;)Lcz/acrobits/camera/CameraXController;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {v0}, Lcz/acrobits/camera/CameraXController;->startImageAnalysis()Z

    :cond_2
    return-void
.end method
