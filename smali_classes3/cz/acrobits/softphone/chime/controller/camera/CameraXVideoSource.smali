.class public final Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;
.super Ljava/lang/Object;
.source "CameraXVideoSource.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nCameraXVideoSource.kt\nKotlin\n*S Kotlin\n*F\n+ 1 CameraXVideoSource.kt\ncz/acrobits/softphone/chime/controller/camera/CameraXVideoSource\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,177:1\n1851#2,2:178\n*S KotlinDebug\n*F\n+ 1 CameraXVideoSource.kt\ncz/acrobits/softphone/chime/controller/camera/CameraXVideoSource\n*L\n159#1:178,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000j\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0005\n\u0002\u0010\u0002\n\u0002\u0008\u000e\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\u0010\u0010(\u001a\u00020)2\u0006\u0010*\u001a\u00020\u001fH\u0016J\u0010\u0010+\u001a\u00020)2\u0006\u0010,\u001a\u00020!H\u0016J\u0008\u0010-\u001a\u00020)H\u0002J\u0006\u0010.\u001a\u00020\u0018J\u0008\u0010/\u001a\u00020#H\u0002J\u0010\u00100\u001a\u00020)2\u0006\u0010*\u001a\u00020\u001fH\u0016J\u0010\u00101\u001a\u00020)2\u0006\u0010,\u001a\u00020!H\u0016J\u0008\u00102\u001a\u00020)H\u0002J\u000e\u00103\u001a\u00020)2\u0006\u00104\u001a\u00020\u0018J\u0008\u00105\u001a\u00020)H\u0016J\u0010\u00106\u001a\u00020)2\u0006\u00107\u001a\u000208H\u0002J\u0008\u00109\u001a\u00020)H\u0016J\u0008\u0010:\u001a\u00020)H\u0016R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0007\u001a\u00020\u0008X\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\t\u0010\nR\u001c\u0010\u000b\u001a\u0004\u0018\u00010\u000cX\u0096\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\r\u0010\u000e\"\u0004\u0008\u000f\u0010\u0010R\u001a\u0010\u0011\u001a\u00020\u0012X\u0096\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0013\u0010\u0014\"\u0004\u0008\u0015\u0010\u0016R\u000e\u0010\u0017\u001a\u00020\u0018X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0019\u001a\u0004\u0018\u00010\u001aX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u001b\u001a\u0004\u0018\u00010\u001cX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u001d\u001a\u0008\u0012\u0004\u0012\u00020\u001f0\u001eX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010 \u001a\u0008\u0012\u0004\u0012\u00020!0\u001eX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001a\u0010\"\u001a\u00020#X\u0096\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008$\u0010%\"\u0004\u0008&\u0010\'\u00a8\u0006;"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;",
        "lifecycleOwner",
        "Landroidx/lifecycle/LifecycleOwner;",
        "(Landroidx/lifecycle/LifecycleOwner;)V",
        "LOG",
        "Lcz/acrobits/ali/Log;",
        "contentHint",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;",
        "getContentHint",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;",
        "device",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
        "getDevice",
        "()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
        "setDevice",
        "(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;)V",
        "format",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;",
        "getFormat",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;",
        "setFormat",
        "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;)V",
        "frameProcessing",
        "Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;",
        "frameProcessor",
        "Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;",
        "mCameraController",
        "Lcz/acrobits/camera/CameraXController;",
        "observers",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceObserver;",
        "sinks",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;",
        "torchEnabled",
        "",
        "getTorchEnabled",
        "()Z",
        "setTorchEnabled",
        "(Z)V",
        "addCaptureSourceObserver",
        "",
        "observer",
        "addVideoSink",
        "sink",
        "destroyFrameProcessor",
        "getFrameProcessing",
        "isCameraStarted",
        "removeCaptureSourceObserver",
        "removeVideoSink",
        "restartCamera",
        "setFrameProcessing",
        "processing",
        "start",
        "startCamera",
        "callback",
        "Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;",
        "stop",
        "switchCamera",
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

.field private final contentHint:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

.field private device:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

.field private format:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

.field private frameProcessing:Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;

.field private frameProcessor:Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;

.field private final lifecycleOwner:Landroidx/lifecycle/LifecycleOwner;

.field private mCameraController:Lcz/acrobits/camera/CameraXController;

.field private final observers:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceObserver;",
            ">;"
        }
    .end annotation
.end field

.field private final sinks:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;",
            ">;"
        }
    .end annotation
.end field

.field private torchEnabled:Z


# direct methods
.method public constructor <init>(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 3

    const-string v0, "lifecycleOwner"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 20
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->lifecycleOwner:Landroidx/lifecycle/LifecycleOwner;

    .line 23
    new-instance p1, Lcz/acrobits/ali/Log;

    const-class v0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;

    invoke-direct {p1, v0}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->LOG:Lcz/acrobits/ali/Log;

    .line 27
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;->None:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->contentHint:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    .line 29
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    const/16 v0, 0x280

    const/16 v1, 0x1e0

    const/16 v2, 0xf

    invoke-direct {p1, v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;-><init>(III)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->format:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    .line 32
    sget-object p1, Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;->NONE:Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->frameProcessing:Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;

    .line 34
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast p1, Ljava/util/Set;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->sinks:Ljava/util/Set;

    .line 35
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast p1, Ljava/util/Set;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->observers:Ljava/util/Set;

    return-void
.end method

.method public static final synthetic access$destroyFrameProcessor(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;)V
    .locals 0

    .line 20
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->destroyFrameProcessor()V

    return-void
.end method

.method public static final synthetic access$getFrameProcessing$p(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;)Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;
    .locals 0

    .line 20
    iget-object p0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->frameProcessing:Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;

    return-object p0
.end method

.method public static final synthetic access$getFrameProcessor$p(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;)Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;
    .locals 0

    .line 20
    iget-object p0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->frameProcessor:Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;

    return-object p0
.end method

.method public static final synthetic access$getMCameraController$p(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;)Lcz/acrobits/camera/CameraXController;
    .locals 0

    .line 20
    iget-object p0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->mCameraController:Lcz/acrobits/camera/CameraXController;

    return-object p0
.end method

.method public static final synthetic access$getObservers$p(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;)Ljava/util/Set;
    .locals 0

    .line 20
    iget-object p0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->observers:Ljava/util/Set;

    return-object p0
.end method

.method public static final synthetic access$getSinks$p(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;)Ljava/util/Set;
    .locals 0

    .line 20
    iget-object p0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->sinks:Ljava/util/Set;

    return-object p0
.end method

.method public static final synthetic access$setFrameProcessor$p(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;)V
    .locals 0

    .line 20
    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->frameProcessor:Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;

    return-void
.end method

.method private final destroyFrameProcessor()V
    .locals 1

    .line 166
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->mCameraController:Lcz/acrobits/camera/CameraXController;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/camera/CameraXController;->clearOnImageAnalysisCallback()V

    .line 167
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->frameProcessor:Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;

    if-eqz v0, :cond_1

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;->destroy()V

    :cond_1
    const/4 v0, 0x0

    .line 168
    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->frameProcessor:Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;

    return-void
.end method

.method private final isCameraStarted()Z
    .locals 1

    .line 88
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->mCameraController:Lcz/acrobits/camera/CameraXController;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method private final restartCamera()V
    .locals 0

    .line 61
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->stop()V

    .line 62
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->start()V

    return-void
.end method

.method private final startCamera(Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;)V
    .locals 7

    .line 69
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->isCameraStarted()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 71
    :cond_0
    new-instance v0, Lcz/acrobits/camera/CameraXController;

    .line 72
    iget-object v2, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->lifecycleOwner:Landroidx/lifecycle/LifecycleOwner;

    const/4 v4, 0x0

    .line 75
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->frameProcessing:Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;

    sget-object v3, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;->ordinal()I

    move-result v1

    aget v1, v3, v1

    const/4 v3, 0x1

    if-ne v1, v3, :cond_1

    const/16 v1, 0x8

    move v5, v1

    goto :goto_0

    :cond_1
    move v5, v3

    :goto_0
    const/4 v6, 0x0

    move-object v1, v0

    move-object v3, p1

    .line 71
    invoke-direct/range {v1 .. v6}, Lcz/acrobits/camera/CameraXController;-><init>(Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;Landroidx/camera/view/PreviewView;II)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->mCameraController:Lcz/acrobits/camera/CameraXController;

    return-void
.end method


# virtual methods
.method public addCaptureSourceObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 50
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->observers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public addVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V
    .locals 1

    const-string v0, "sink"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 95
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->sinks:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public getContentHint()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;
    .locals 1

    .line 27
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->contentHint:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    return-object v0
.end method

.method public getDevice()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;
    .locals 1

    .line 28
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->device:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    return-object v0
.end method

.method public getFormat()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;
    .locals 1

    .line 29
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->format:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    return-object v0
.end method

.method public final getFrameProcessing()Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;
    .locals 1

    .line 46
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->frameProcessing:Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;

    return-object v0
.end method

.method public getTorchEnabled()Z
    .locals 1

    .line 30
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->torchEnabled:Z

    return v0
.end method

.method public removeCaptureSourceObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 55
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->observers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public removeVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V
    .locals 1

    const-string v0, "sink"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 102
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->sinks:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public setDevice(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;)V
    .locals 0

    .line 28
    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->device:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    return-void
.end method

.method public setFormat(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;)V
    .locals 1

    const-string v0, "<set-?>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 29
    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->format:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    return-void
.end method

.method public final setFrameProcessing(Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;)V
    .locals 1

    const-string v0, "processing"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 40
    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->frameProcessing:Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;

    .line 42
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->isCameraStarted()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 43
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->restartCamera()V

    :cond_0
    return-void
.end method

.method public setTorchEnabled(Z)V
    .locals 0

    .line 30
    iput-boolean p1, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->torchEnabled:Z

    return-void
.end method

.method public start()V
    .locals 1

    .line 109
    new-instance v0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource$start$1;-><init>(Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;)V

    check-cast v0, Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->startCamera(Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;)V

    return-void
.end method

.method public stop()V
    .locals 2

    .line 154
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->destroyFrameProcessor()V

    .line 156
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->mCameraController:Lcz/acrobits/camera/CameraXController;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/camera/CameraXController;->destroyCameraController()V

    :cond_0
    const/4 v0, 0x0

    .line 157
    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->mCameraController:Lcz/acrobits/camera/CameraXController;

    .line 159
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->observers:Ljava/util/Set;

    check-cast v0, Ljava/lang/Iterable;

    .line 178
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceObserver;

    .line 159
    invoke-interface {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceObserver;->onCaptureStopped()V

    goto :goto_0

    :cond_1
    return-void
.end method

.method public switchCamera()V
    .locals 1

    .line 175
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/CameraXVideoSource;->mCameraController:Lcz/acrobits/camera/CameraXController;

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {v0}, Lcz/acrobits/camera/CameraXController;->switchCameraFacing()V

    return-void
.end method
