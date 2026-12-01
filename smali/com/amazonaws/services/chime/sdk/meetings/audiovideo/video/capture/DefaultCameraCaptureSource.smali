.class public final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;
.super Ljava/lang/Object;
.source "DefaultCameraCaptureSource.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultCameraCaptureSource.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultCameraCaptureSource.kt\ncom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 _Arrays.kt\nkotlin/collections/ArraysKt___ArraysKt\n+ 4 Runnable.kt\nkotlinx/coroutines/RunnableKt\n*L\n1#1,544:1\n240#2,2:545\n240#2,2:547\n1750#2,14:549\n1591#2,2:563\n1750#2,14:568\n240#2,2:603\n240#2,2:605\n3271#3:565\n3688#3,2:566\n11696#3,14:582\n10269#3,2:596\n10269#3,2:598\n10269#3,2:600\n17#4:602\n*E\n*S KotlinDebug\n*F\n+ 1 DefaultCameraCaptureSource.kt\ncom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource\n*L\n135#1,2:545\n136#1,2:547\n217#1,14:549\n264#1,2:563\n394#1,14:568\n110#1,2:603\n111#1,2:605\n393#1:565\n393#1,2:566\n395#1,14:582\n457#1,2:596\n470#1,2:598\n486#1,2:600\n541#1:602\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u00c7\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0008\u0003\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0008\u000b\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0010\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0008\u0005*\u0003\u0016\u0019 \u0018\u00002\u00020\u00012\u00020\u0002B)\u0008\u0007\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0006\u0010\u0007\u001a\u00020\u0008\u0012\u0008\u0008\u0002\u0010\t\u001a\u00020\n\u00a2\u0006\u0002\u0010\u000bJ\u0010\u0010H\u001a\u00020I2\u0006\u0010J\u001a\u00020>H\u0016J\u0010\u0010K\u001a\u00020I2\u0006\u0010L\u001a\u00020\u0002H\u0016J \u0010M\u001a\u00020N2\u0006\u0010O\u001a\u00020N2\u0006\u0010P\u001a\u00020;2\u0006\u0010Q\u001a\u00020\u000fH\u0002J\u0008\u0010R\u001a\u00020IH\u0002J\u0008\u0010S\u001a\u00020TH\u0002J\u0010\u0010U\u001a\u00020I2\u0006\u0010V\u001a\u00020WH\u0002J\u0010\u0010X\u001a\u00020I2\u0006\u0010Y\u001a\u00020ZH\u0016J\u0006\u0010[\u001a\u00020IJ\u0010\u0010\\\u001a\u00020I2\u0006\u0010J\u001a\u00020>H\u0016J\u0010\u0010]\u001a\u00020I2\u0006\u0010L\u001a\u00020\u0002H\u0016J\u0010\u0010^\u001a\u00020I2\u0006\u0010_\u001a\u00020`H\u0002J\u0010\u0010a\u001a\u00020I2\u0006\u0010_\u001a\u00020`H\u0002J\u0008\u0010b\u001a\u00020IH\u0016J\u0008\u0010c\u001a\u00020IH\u0016J\u0008\u0010d\u001a\u00020IH\u0016R\u000e\u0010\u000c\u001a\u00020\rX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u000fX\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082D\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0013\u001a\u0004\u0018\u00010\u0014X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0015\u001a\u00020\u0016X\u0082\u0004\u00a2\u0006\u0004\n\u0002\u0010\u0017R\u0010\u0010\u0018\u001a\u00020\u0019X\u0082\u0004\u00a2\u0006\u0004\n\u0002\u0010\u001aR\u0010\u0010\u001b\u001a\u0004\u0018\u00010\u001cX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u001d\u001a\u0004\u0018\u00010\u001eX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u001f\u001a\u00020 X\u0082\u0004\u00a2\u0006\u0004\n\u0002\u0010!R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\"\u001a\u00020#X\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008$\u0010%R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000R(\u0010(\u001a\u0004\u0018\u00010\'2\u0008\u0010&\u001a\u0004\u0018\u00010\'@VX\u0096\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008)\u0010*\"\u0004\u0008+\u0010,R(\u0010.\u001a\u0004\u0018\u00010-2\u0008\u0010&\u001a\u0004\u0018\u00010-@FX\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008/\u00100\"\u0004\u00081\u00102R$\u00103\u001a\u00020\r2\u0006\u0010&\u001a\u00020\r@VX\u0096\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u00084\u00105\"\u0004\u00086\u00107R\u000e\u00108\u001a\u000209X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010:\u001a\u00020;X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010<\u001a\u0008\u0012\u0004\u0012\u00020>0=X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010?\u001a\u00020\u000fX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0014\u0010@\u001a\u0008\u0012\u0004\u0012\u00020\u00020=X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010A\u001a\u0004\u0018\u00010BX\u0082\u000e\u00a2\u0006\u0002\n\u0000R$\u0010C\u001a\u00020;2\u0006\u0010&\u001a\u00020;@WX\u0096\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008D\u0010E\"\u0004\u0008F\u0010G\u00a8\u0006e"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;",
        "context",
        "Landroid/content/Context;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "surfaceTextureCaptureSourceFactory",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;",
        "cameraManager",
        "Landroid/hardware/camera2/CameraManager;",
        "(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;Landroid/hardware/camera2/CameraManager;)V",
        "DESIRED_CAPTURE_FORMAT",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;",
        "MAX_INTERNAL_SUPPORTED_FPS",
        "",
        "ROTATION_360_DEGREES",
        "TAG",
        "",
        "cameraCaptureSession",
        "Landroid/hardware/camera2/CameraCaptureSession;",
        "cameraCaptureSessionCaptureCallback",
        "com/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraCaptureSessionCaptureCallback$1",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraCaptureSessionCaptureCallback$1;",
        "cameraCaptureSessionStateCallback",
        "com/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraCaptureSessionStateCallback$1",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraCaptureSessionStateCallback$1;",
        "cameraCharacteristics",
        "Landroid/hardware/camera2/CameraCharacteristics;",
        "cameraDevice",
        "Landroid/hardware/camera2/CameraDevice;",
        "cameraDeviceStateCallback",
        "com/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraDeviceStateCallback$1",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraDeviceStateCallback$1;",
        "contentHint",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;",
        "getContentHint",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;",
        "value",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
        "device",
        "getDevice",
        "()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
        "setDevice",
        "(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;)V",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;",
        "eventAnalyticsController",
        "getEventAnalyticsController",
        "()Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;",
        "setEventAnalyticsController",
        "(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;)V",
        "format",
        "getFormat",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;",
        "setFormat",
        "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;)V",
        "handler",
        "Landroid/os/Handler;",
        "isCameraFrontFacing",
        "",
        "observers",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceObserver;",
        "sensorOrientation",
        "sinks",
        "surfaceTextureSource",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;",
        "torchEnabled",
        "getTorchEnabled",
        "()Z",
        "setTorchEnabled",
        "(Z)V",
        "addCaptureSourceObserver",
        "",
        "observer",
        "addVideoSink",
        "sink",
        "createBufferWithUpdatedTransformMatrix",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;",
        "buffer",
        "mirror",
        "rotation",
        "createCaptureRequest",
        "getCaptureFrameRotation",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;",
        "handleCameraCaptureFail",
        "error",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;",
        "onVideoFrameReceived",
        "frame",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
        "release",
        "removeCaptureSourceObserver",
        "removeVideoSink",
        "setFocusMode",
        "captureRequestBuilder",
        "Landroid/hardware/camera2/CaptureRequest$Builder;",
        "setStabilizationMode",
        "start",
        "stop",
        "switchCamera",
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
.field private final DESIRED_CAPTURE_FORMAT:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

.field private final MAX_INTERNAL_SUPPORTED_FPS:I

.field private final ROTATION_360_DEGREES:I

.field private final TAG:Ljava/lang/String;

.field private cameraCaptureSession:Landroid/hardware/camera2/CameraCaptureSession;

.field private final cameraCaptureSessionCaptureCallback:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraCaptureSessionCaptureCallback$1;

.field private final cameraCaptureSessionStateCallback:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraCaptureSessionStateCallback$1;

.field private cameraCharacteristics:Landroid/hardware/camera2/CameraCharacteristics;

.field private cameraDevice:Landroid/hardware/camera2/CameraDevice;

.field private final cameraDeviceStateCallback:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraDeviceStateCallback$1;

.field private final cameraManager:Landroid/hardware/camera2/CameraManager;

.field private final contentHint:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

.field private final context:Landroid/content/Context;

.field private device:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

.field private eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

.field private format:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

.field private final handler:Landroid/os/Handler;

.field private isCameraFrontFacing:Z

.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

.field private final observers:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceObserver;",
            ">;"
        }
    .end annotation
.end field

.field private sensorOrientation:I

.field private final sinks:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;",
            ">;"
        }
    .end annotation
.end field

.field private final surfaceTextureCaptureSourceFactory:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;

.field private surfaceTextureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;

.field private torchEnabled:Z


# direct methods
.method public constructor <init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;)V
    .locals 7

    const/4 v4, 0x0

    const/16 v5, 0x8

    const/4 v6, 0x0

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    move-object v3, p3

    invoke-direct/range {v0 .. v6}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;-><init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;Landroid/hardware/camera2/CameraManager;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;Landroid/hardware/camera2/CameraManager;)V
    .locals 3

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "logger"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "surfaceTextureCaptureSourceFactory"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "cameraManager"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 53
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->context:Landroid/content/Context;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->surfaceTextureCaptureSourceFactory:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraManager:Landroid/hardware/camera2/CameraManager;

    .line 82
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast p1, Ljava/util/Set;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->observers:Ljava/util/Set;

    .line 86
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ConcurrentSet;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ConcurrentSet$Companion;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ConcurrentSet$Companion;->createConcurrentSet()Ljava/util/Set;

    move-result-object p1

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->sinks:Ljava/util/Set;

    .line 88
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;->Motion:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->contentHint:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    const/16 p1, 0xf

    .line 90
    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->MAX_INTERNAL_SUPPORTED_FPS:I

    .line 91
    new-instance p2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    const/16 p3, 0x3c0

    const/16 v0, 0x2d0

    invoke-direct {p2, p3, v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;-><init>(III)V

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->DESIRED_CAPTURE_FORMAT:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    const/16 p1, 0x168

    .line 92
    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->ROTATION_360_DEGREES:I

    const-string p1, "DefaultCameraCaptureSource"

    .line 94
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    const-string p2, "amazon_chime_media_client"

    .line 103
    invoke-static {p2}, Ljava/lang/System;->loadLibrary(Ljava/lang/String;)V

    .line 104
    new-instance p2, Landroid/os/HandlerThread;

    invoke-direct {p2, p1}, Landroid/os/HandlerThread;-><init>(Ljava/lang/String;)V

    .line 105
    invoke-virtual {p2}, Landroid/os/HandlerThread;->start()V

    .line 106
    new-instance p1, Landroid/os/Handler;

    invoke-virtual {p2}, Landroid/os/HandlerThread;->getLooper()Landroid/os/Looper;

    move-result-object p2

    invoke-direct {p1, p2}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->handler:Landroid/os/Handler;

    .line 109
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice$Companion;

    invoke-virtual {p1, p4}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice$Companion;->listVideoDevices(Landroid/hardware/camera2/CameraManager;)Ljava/util/List;

    move-result-object p1

    check-cast p1, Ljava/lang/Iterable;

    .line 603
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result p2

    const/4 p3, 0x1

    const/4 p4, 0x0

    const/4 v0, 0x0

    if-eqz p2, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p2

    move-object v1, p2

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 110
    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v1

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->VIDEO_FRONT_CAMERA:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    if-ne v1, v2, :cond_1

    move v1, p3

    goto :goto_0

    :cond_1
    move v1, p4

    :goto_0
    if-eqz v1, :cond_0

    goto :goto_1

    :cond_2
    move-object p2, v0

    .line 604
    :goto_1
    check-cast p2, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    if-eqz p2, :cond_3

    goto :goto_3

    .line 110
    :cond_3
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice$Companion;

    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraManager:Landroid/hardware/camera2/CameraManager;

    invoke-virtual {p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice$Companion;->listVideoDevices(Landroid/hardware/camera2/CameraManager;)Ljava/util/List;

    move-result-object p1

    check-cast p1, Ljava/lang/Iterable;

    .line 605
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_4
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result p2

    if-eqz p2, :cond_6

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p2

    move-object v1, p2

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 111
    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v1

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->VIDEO_BACK_CAMERA:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    if-ne v1, v2, :cond_5

    move v1, p3

    goto :goto_2

    :cond_5
    move v1, p4

    :goto_2
    if-eqz v1, :cond_4

    move-object v0, p2

    .line 606
    :cond_6
    move-object p2, v0

    check-cast p2, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    :goto_3
    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->device:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 164
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->DESIRED_CAPTURE_FORMAT:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->format:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    .line 295
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraDeviceStateCallback$1;

    invoke-direct {p1, p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraDeviceStateCallback$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;)V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraDeviceStateCallback:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraDeviceStateCallback$1;

    .line 331
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraCaptureSessionStateCallback$1;

    invoke-direct {p1, p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraCaptureSessionStateCallback$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;)V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraCaptureSessionStateCallback:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraCaptureSessionStateCallback$1;

    .line 361
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraCaptureSessionCaptureCallback$1;

    invoke-direct {p1, p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraCaptureSessionCaptureCallback$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;)V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraCaptureSessionCaptureCallback:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraCaptureSessionCaptureCallback$1;

    return-void
.end method

.method public synthetic constructor <init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;Landroid/hardware/camera2/CameraManager;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p5, p5, 0x8

    if-eqz p5, :cond_1

    const-string p4, "camera"

    .line 57
    invoke-virtual {p1, p4}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object p4

    if-eqz p4, :cond_0

    check-cast p4, Landroid/hardware/camera2/CameraManager;

    goto :goto_0

    :cond_0
    new-instance p1, Lkotlin/TypeCastException;

    const-string p2, "null cannot be cast to non-null type android.hardware.camera2.CameraManager"

    invoke-direct {p1, p2}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    :goto_0
    invoke-direct {p0, p1, p2, p3, p4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;-><init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;Landroid/hardware/camera2/CameraManager;)V

    return-void
.end method

.method public static final synthetic access$createCaptureRequest(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;)V
    .locals 0

    .line 53
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->createCaptureRequest()V

    return-void
.end method

.method public static final synthetic access$getCameraCaptureSession$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;)Landroid/hardware/camera2/CameraCaptureSession;
    .locals 0

    .line 53
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraCaptureSession:Landroid/hardware/camera2/CameraCaptureSession;

    return-object p0
.end method

.method public static final synthetic access$getCameraCaptureSessionStateCallback$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraCaptureSessionStateCallback$1;
    .locals 0

    .line 53
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraCaptureSessionStateCallback:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraCaptureSessionStateCallback$1;

    return-object p0
.end method

.method public static final synthetic access$getCameraDevice$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;)Landroid/hardware/camera2/CameraDevice;
    .locals 0

    .line 53
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraDevice:Landroid/hardware/camera2/CameraDevice;

    return-object p0
.end method

.method public static final synthetic access$getHandler$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;)Landroid/os/Handler;
    .locals 0

    .line 53
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->handler:Landroid/os/Handler;

    return-object p0
.end method

.method public static final synthetic access$getLogger$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;)Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;
    .locals 0

    .line 53
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    return-object p0
.end method

.method public static final synthetic access$getObservers$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;)Ljava/util/Set;
    .locals 0

    .line 53
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->observers:Ljava/util/Set;

    return-object p0
.end method

.method public static final synthetic access$getSurfaceTextureSource$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;
    .locals 0

    .line 53
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->surfaceTextureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;

    return-object p0
.end method

.method public static final synthetic access$getTAG$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;)Ljava/lang/String;
    .locals 0

    .line 53
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    return-object p0
.end method

.method public static final synthetic access$handleCameraCaptureFail(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;)V
    .locals 0

    .line 53
    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->handleCameraCaptureFail(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;)V

    return-void
.end method

.method public static final synthetic access$setCameraCaptureSession$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;Landroid/hardware/camera2/CameraCaptureSession;)V
    .locals 0

    .line 53
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraCaptureSession:Landroid/hardware/camera2/CameraCaptureSession;

    return-void
.end method

.method public static final synthetic access$setCameraDevice$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;Landroid/hardware/camera2/CameraDevice;)V
    .locals 0

    .line 53
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraDevice:Landroid/hardware/camera2/CameraDevice;

    return-void
.end method

.method public static final synthetic access$setSurfaceTextureSource$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;)V
    .locals 0

    .line 53
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->surfaceTextureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;

    return-void
.end method

.method private final createBufferWithUpdatedTransformMatrix(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;ZI)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;
    .locals 8

    .line 521
    new-instance v0, Landroid/graphics/Matrix;

    invoke-direct {v0}, Landroid/graphics/Matrix;-><init>()V

    const/high16 v1, 0x3f000000    # 0.5f

    .line 523
    invoke-virtual {v0, v1, v1}, Landroid/graphics/Matrix;->preTranslate(FF)Z

    if-eqz p2, :cond_0

    const/high16 p2, -0x40800000    # -1.0f

    const/high16 v1, 0x3f800000    # 1.0f

    .line 526
    invoke-virtual {v0, p2, v1}, Landroid/graphics/Matrix;->preScale(FF)Z

    :cond_0
    int-to-float p2, p3

    .line 528
    invoke-virtual {v0, p2}, Landroid/graphics/Matrix;->preRotate(F)Z

    const/high16 p2, -0x41000000    # -0.5f

    .line 529
    invoke-virtual {v0, p2, p2}, Landroid/graphics/Matrix;->preTranslate(FF)Z

    .line 532
    new-instance v5, Landroid/graphics/Matrix;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->getTransformMatrix()Landroid/graphics/Matrix;

    move-result-object p2

    invoke-direct {v5, p2}, Landroid/graphics/Matrix;-><init>(Landroid/graphics/Matrix;)V

    .line 533
    invoke-virtual {v5, v0}, Landroid/graphics/Matrix;->preConcat(Landroid/graphics/Matrix;)Z

    .line 534
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->retain()V

    .line 536
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->getWidth()I

    move-result v2

    .line 537
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->getHeight()I

    move-result v3

    .line 538
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->getTextureId()I

    move-result v4

    .line 540
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->getType()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;

    move-result-object v6

    .line 602
    new-instance p2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$createBufferWithUpdatedTransformMatrix$$inlined$Runnable$1;

    invoke-direct {p2, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$createBufferWithUpdatedTransformMatrix$$inlined$Runnable$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;)V

    move-object v7, p2

    check-cast v7, Ljava/lang/Runnable;

    .line 535
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;

    move-object v1, p1

    invoke-direct/range {v1 .. v7}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;-><init>(IIILandroid/graphics/Matrix;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;Ljava/lang/Runnable;)V

    return-object p1
.end method

.method private final createCaptureRequest()V
    .locals 13

    .line 373
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraDevice:Landroid/hardware/camera2/CameraDevice;

    if-eqz v0, :cond_14

    const/4 v1, 0x3

    const/4 v2, 0x0

    .line 381
    :try_start_0
    invoke-virtual {v0, v1}, Landroid/hardware/camera2/CameraDevice;->createCaptureRequest(I)Landroid/hardware/camera2/CaptureRequest$Builder;

    move-result-object v0

    const-string v1, "cameraDevice.createCaptu\u2026raDevice.TEMPLATE_RECORD)"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 385
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraCharacteristics:Landroid/hardware/camera2/CameraCharacteristics;

    if-eqz v1, :cond_12

    sget-object v3, Landroid/hardware/camera2/CameraCharacteristics;->CONTROL_AE_AVAILABLE_TARGET_FPS_RANGES:Landroid/hardware/camera2/CameraCharacteristics$Key;

    invoke-virtual {v1, v3}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, [Landroid/util/Range;

    if-eqz v1, :cond_12

    .line 565
    new-instance v3, Ljava/util/ArrayList;

    invoke-direct {v3}, Ljava/util/ArrayList;-><init>()V

    check-cast v3, Ljava/util/Collection;

    .line 566
    array-length v4, v1

    const/4 v5, 0x0

    move v6, v5

    :goto_0
    const/4 v7, 0x1

    if-ge v6, v4, :cond_2

    aget-object v8, v1, v6

    .line 393
    invoke-virtual {v8}, Landroid/util/Range;->getUpper()Ljava/lang/Comparable;

    move-result-object v9

    check-cast v9, Ljava/lang/Number;

    invoke-virtual {v9}, Ljava/lang/Number;->intValue()I

    move-result v9

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->getFormat()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    move-result-object v10

    invoke-virtual {v10}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getMaxFps()I

    move-result v10

    invoke-static {v9, v10}, Lkotlin/jvm/internal/Intrinsics;->compare(II)I

    move-result v9

    if-gtz v9, :cond_0

    goto :goto_1

    :cond_0
    move v7, v5

    :goto_1
    if-eqz v7, :cond_1

    invoke-interface {v3, v8}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    :cond_1
    add-int/lit8 v6, v6, 0x1

    goto :goto_0

    .line 567
    :cond_2
    check-cast v3, Ljava/util/List;

    check-cast v3, Ljava/lang/Iterable;

    .line 568
    invoke-interface {v3}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v3

    .line 569
    invoke-interface {v3}, Ljava/util/Iterator;->hasNext()Z

    move-result v4
    :try_end_0
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_0 .. :try_end_0} :catch_0

    const-string v6, "it.upper"

    if-nez v4, :cond_3

    move-object v4, v2

    goto :goto_2

    .line 570
    :cond_3
    :try_start_1
    invoke-interface {v3}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    .line 571
    invoke-interface {v3}, Ljava/util/Iterator;->hasNext()Z

    move-result v8

    if-nez v8, :cond_4

    goto :goto_2

    .line 572
    :cond_4
    move-object v8, v4

    check-cast v8, Landroid/util/Range;

    .line 394
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->getFormat()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    move-result-object v9

    invoke-virtual {v9}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getMaxFps()I

    move-result v9

    invoke-virtual {v8}, Landroid/util/Range;->getUpper()Ljava/lang/Comparable;

    move-result-object v8

    invoke-static {v8, v6}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v8, Ljava/lang/Number;

    invoke-virtual {v8}, Ljava/lang/Number;->intValue()I

    move-result v8

    sub-int/2addr v9, v8

    .line 574
    :cond_5
    invoke-interface {v3}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v8

    .line 575
    move-object v10, v8

    check-cast v10, Landroid/util/Range;

    .line 394
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->getFormat()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    move-result-object v11

    invoke-virtual {v11}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getMaxFps()I

    move-result v11

    invoke-virtual {v10}, Landroid/util/Range;->getUpper()Ljava/lang/Comparable;

    move-result-object v10

    invoke-static {v10, v6}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v10, Ljava/lang/Number;

    invoke-virtual {v10}, Ljava/lang/Number;->intValue()I

    move-result v10

    sub-int/2addr v11, v10

    if-le v9, v11, :cond_6

    move-object v4, v8

    move v9, v11

    .line 580
    :cond_6
    invoke-interface {v3}, Ljava/util/Iterator;->hasNext()Z

    move-result v8

    if-nez v8, :cond_5

    .line 581
    :goto_2
    check-cast v4, Landroid/util/Range;

    if-eqz v4, :cond_7

    goto/16 :goto_5

    .line 395
    :cond_7
    move-object v3, p0

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;

    .line 396
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    const-string v8, "No FPS ranges below set max FPS"

    invoke-interface {v3, v4, v8}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->warn(Ljava/lang/String;Ljava/lang/String;)V

    .line 582
    array-length v3, v1

    if-nez v3, :cond_8

    move v3, v7

    goto :goto_3

    :cond_8
    move v3, v5

    :goto_3
    if-eqz v3, :cond_9

    move-object v4, v2

    goto :goto_5

    .line 583
    :cond_9
    aget-object v3, v1, v5

    .line 584
    invoke-static {v1}, Lkotlin/collections/ArraysKt;->getLastIndex([Ljava/lang/Object;)I

    move-result v4

    if-nez v4, :cond_b

    :cond_a
    move-object v4, v3

    goto :goto_5

    .line 398
    :cond_b
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->getFormat()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    move-result-object v8

    invoke-virtual {v8}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getMaxFps()I

    move-result v8

    invoke-virtual {v3}, Landroid/util/Range;->getUpper()Ljava/lang/Comparable;

    move-result-object v9

    invoke-static {v9, v6}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v9, Ljava/lang/Number;

    invoke-virtual {v9}, Ljava/lang/Number;->intValue()I

    move-result v9

    sub-int/2addr v8, v9

    invoke-static {v8}, Ljava/lang/Math;->abs(I)I

    move-result v8

    if-gt v7, v4, :cond_a

    move v9, v7

    .line 588
    :goto_4
    aget-object v10, v1, v9

    .line 398
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->getFormat()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    move-result-object v11

    invoke-virtual {v11}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getMaxFps()I

    move-result v11

    invoke-virtual {v10}, Landroid/util/Range;->getUpper()Ljava/lang/Comparable;

    move-result-object v12

    invoke-static {v12, v6}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v12, Ljava/lang/Number;

    invoke-virtual {v12}, Ljava/lang/Number;->intValue()I

    move-result v12

    sub-int/2addr v11, v12

    invoke-static {v11}, Ljava/lang/Math;->abs(I)I

    move-result v11

    if-le v8, v11, :cond_c

    move-object v3, v10

    move v8, v11

    :cond_c
    if-eq v9, v4, :cond_a

    add-int/lit8 v9, v9, 0x1

    goto :goto_4

    :goto_5
    if-eqz v4, :cond_11

    .line 405
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    new-instance v6, Ljava/lang/StringBuilder;

    invoke-direct {v6}, Ljava/lang/StringBuilder;-><init>()V

    const-string v8, "Setting target FPS range to "

    invoke-virtual {v6, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v6}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v6

    invoke-interface {v1, v3, v6}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 407
    sget-object v1, Landroid/hardware/camera2/CaptureRequest;->CONTROL_AE_TARGET_FPS_RANGE:Landroid/hardware/camera2/CaptureRequest$Key;

    .line 408
    new-instance v3, Landroid/util/Range;

    invoke-virtual {v4}, Landroid/util/Range;->getLower()Ljava/lang/Comparable;

    move-result-object v6

    invoke-virtual {v4}, Landroid/util/Range;->getUpper()Ljava/lang/Comparable;

    move-result-object v4

    invoke-direct {v3, v6, v4}, Landroid/util/Range;-><init>(Ljava/lang/Comparable;Ljava/lang/Comparable;)V

    .line 406
    invoke-virtual {v0, v1, v3}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 413
    sget-object v1, Landroid/hardware/camera2/CaptureRequest;->CONTROL_AE_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    invoke-static {v7}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    .line 412
    invoke-virtual {v0, v1, v3}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 415
    sget-object v1, Landroid/hardware/camera2/CaptureRequest;->CONTROL_AE_LOCK:Landroid/hardware/camera2/CaptureRequest$Key;

    invoke-static {v5}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v3

    invoke-virtual {v0, v1, v3}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 418
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->getTorchEnabled()Z

    move-result v1

    if-eqz v1, :cond_d

    .line 420
    sget-object v1, Landroid/hardware/camera2/CaptureRequest;->FLASH_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    const/4 v3, 0x2

    .line 421
    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    .line 419
    invoke-virtual {v0, v1, v3}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    goto :goto_6

    .line 424
    :cond_d
    sget-object v1, Landroid/hardware/camera2/CaptureRequest;->FLASH_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    invoke-static {v5}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    invoke-virtual {v0, v1, v3}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 427
    :goto_6
    invoke-direct {p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->setStabilizationMode(Landroid/hardware/camera2/CaptureRequest$Builder;)V

    .line 428
    invoke-direct {p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->setFocusMode(Landroid/hardware/camera2/CaptureRequest$Builder;)V

    .line 431
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->surfaceTextureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;

    if-eqz v1, :cond_10

    invoke-interface {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;->getSurface()Landroid/view/Surface;

    move-result-object v1

    if-eqz v1, :cond_10

    .line 430
    invoke-virtual {v0, v1}, Landroid/hardware/camera2/CaptureRequest$Builder;->addTarget(Landroid/view/Surface;)V

    .line 434
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraCaptureSession:Landroid/hardware/camera2/CameraCaptureSession;

    if-eqz v1, :cond_e

    .line 435
    invoke-virtual {v0}, Landroid/hardware/camera2/CaptureRequest$Builder;->build()Landroid/hardware/camera2/CaptureRequest;

    move-result-object v0

    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraCaptureSessionCaptureCallback:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraCaptureSessionCaptureCallback$1;

    check-cast v3, Landroid/hardware/camera2/CameraCaptureSession$CaptureCallback;

    iget-object v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->handler:Landroid/os/Handler;

    .line 434
    invoke-virtual {v1, v0, v3, v4}, Landroid/hardware/camera2/CameraCaptureSession;->setRepeatingRequest(Landroid/hardware/camera2/CaptureRequest;Landroid/hardware/camera2/CameraCaptureSession$CaptureCallback;Landroid/os/Handler;)I

    .line 437
    :cond_e
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 438
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    .line 439
    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Capture request completed with device ID: "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraCaptureSession:Landroid/hardware/camera2/CameraCaptureSession;

    if-eqz v4, :cond_f

    invoke-virtual {v4}, Landroid/hardware/camera2/CameraCaptureSession;->getDevice()Landroid/hardware/camera2/CameraDevice;

    move-result-object v4

    if-eqz v4, :cond_f

    invoke-virtual {v4}, Landroid/hardware/camera2/CameraDevice;->getId()Ljava/lang/String;

    move-result-object v4

    goto :goto_7

    :cond_f
    move-object v4, v2

    :goto_7
    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    .line 437
    invoke-interface {v0, v1, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 441
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->observers:Ljava/util/Set;

    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$createCaptureRequest$1;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$createCaptureRequest$1;

    check-cast v3, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v0, v1, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    return-void

    .line 432
    :cond_10
    new-instance v0, Ljava/lang/UnknownError;

    const-string v1, "Surface texture source should not be null"

    invoke-direct {v0, v1}, Ljava/lang/UnknownError;-><init>(Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Throwable;

    throw v0

    .line 399
    :cond_11
    move-object v0, p0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;

    .line 400
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    const-string v3, "No valid FPS ranges"

    invoke-interface {v0, v1, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->error(Ljava/lang/String;Ljava/lang/String;)V

    .line 401
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;->ConfigurationFailure:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;

    invoke-direct {p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->handleCameraCaptureFail(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;)V

    return-void

    .line 386
    :cond_12
    move-object v0, p0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;

    .line 387
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    const-string v3, "Could not retrieve camera FPS ranges"

    invoke-interface {v0, v1, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->error(Ljava/lang/String;Ljava/lang/String;)V

    .line 388
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;->ConfigurationFailure:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;

    invoke-direct {p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->handleCameraCaptureFail(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;)V
    :try_end_1
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_1 .. :try_end_1} :catch_0

    return-void

    :catch_0
    move-exception v0

    .line 445
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 446
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    .line 447
    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "Failed to start capture request with device ID: "

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v5, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraCaptureSession:Landroid/hardware/camera2/CameraCaptureSession;

    if-eqz v5, :cond_13

    invoke-virtual {v5}, Landroid/hardware/camera2/CameraCaptureSession;->getDevice()Landroid/hardware/camera2/CameraDevice;

    move-result-object v5

    if-eqz v5, :cond_13

    invoke-virtual {v5}, Landroid/hardware/camera2/CameraDevice;->getId()Ljava/lang/String;

    move-result-object v2

    :cond_13
    invoke-virtual {v4, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v2, ", exception:"

    invoke-virtual {v4, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    .line 445
    invoke-interface {v1, v3, v0}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->error(Ljava/lang/String;Ljava/lang/String;)V

    .line 449
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;->SystemFailure:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;

    invoke-direct {p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->handleCameraCaptureFail(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;)V

    return-void

    .line 373
    :cond_14
    move-object v0, p0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;

    .line 376
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    const-string v2, "createCaptureRequest called without device set, may be mid restart"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->warn(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method private final getCaptureFrameRotation()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;
    .locals 3

    .line 499
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->context:Landroid/content/Context;

    const-string v1, "window"

    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    if-eqz v0, :cond_6

    check-cast v0, Landroid/view/WindowManager;

    .line 500
    invoke-interface {v0}, Landroid/view/WindowManager;->getDefaultDisplay()Landroid/view/Display;

    move-result-object v0

    const-string v1, "windowManager.defaultDisplay"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v0}, Landroid/view/Display;->getRotation()I

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_3

    const/4 v2, 0x1

    if-eq v0, v2, :cond_2

    const/4 v2, 0x2

    if-eq v0, v2, :cond_1

    const/4 v2, 0x3

    if-eq v0, v2, :cond_0

    goto :goto_0

    :cond_0
    const/16 v1, 0x10e

    goto :goto_0

    :cond_1
    const/16 v1, 0xb4

    goto :goto_0

    :cond_2
    const/16 v1, 0x5a

    .line 508
    :cond_3
    :goto_0
    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->isCameraFrontFacing:Z

    if-nez v0, :cond_4

    .line 509
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->ROTATION_360_DEGREES:I

    sub-int v1, v0, v1

    .line 512
    :cond_4
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->sensorOrientation:I

    add-int/2addr v0, v1

    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->ROTATION_360_DEGREES:I

    rem-int/2addr v0, v1

    .line 513
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation$Companion;

    invoke-virtual {v1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation$Companion;->from(I)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    move-result-object v0

    if-eqz v0, :cond_5

    goto :goto_1

    :cond_5
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->Rotation0:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    :goto_1
    return-object v0

    .line 499
    :cond_6
    new-instance v0, Lkotlin/TypeCastException;

    const-string v1, "null cannot be cast to non-null type android.view.WindowManager"

    invoke-direct {v0, v1}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method private final handleCameraCaptureFail(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;)V
    .locals 3

    const/4 v0, 0x1

    new-array v0, v0, [Lkotlin/Pair;

    .line 352
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->videoInputError:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    invoke-static {v1, p1}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v1

    const/4 v2, 0x0

    aput-object v1, v0, v2

    .line 351
    invoke-static {v0}, Lkotlin/collections/MapsKt;->mutableMapOf([Lkotlin/Pair;)Ljava/util/Map;

    move-result-object v0

    .line 354
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    if-eqz v1, :cond_0

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->videoInputFailed:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;

    invoke-interface {v1, v2, v0}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;->publishEvent(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;Ljava/util/Map;)V

    .line 355
    :cond_0
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->observers:Ljava/util/Set;

    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$handleCameraCaptureFail$1;

    invoke-direct {v2, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$handleCameraCaptureFail$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;)V

    check-cast v2, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method private final setFocusMode(Landroid/hardware/camera2/CaptureRequest$Builder;)V
    .locals 7

    .line 486
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraCharacteristics:Landroid/hardware/camera2/CameraCharacteristics;

    if-eqz v0, :cond_3

    .line 485
    sget-object v1, Landroid/hardware/camera2/CameraCharacteristics;->CONTROL_AF_AVAILABLE_MODES:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 484
    invoke-virtual {v0, v1}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [I

    if-eqz v0, :cond_3

    .line 600
    array-length v1, v0

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    const/4 v4, 0x3

    const/4 v5, 0x1

    if-ge v3, v1, :cond_2

    aget v6, v0, v3

    if-ne v6, v4, :cond_0

    move v6, v5

    goto :goto_1

    :cond_0
    move v6, v2

    :goto_1
    if-eqz v6, :cond_1

    move v2, v5

    goto :goto_2

    :cond_1
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_2
    :goto_2
    if-ne v2, v5, :cond_3

    .line 489
    sget-object v0, Landroid/hardware/camera2/CaptureRequest;->CONTROL_AF_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    invoke-static {v4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    .line 488
    invoke-virtual {p1, v0, v1}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 491
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    const-string v1, "Using optical stabilization."

    invoke-interface {p1, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    .line 495
    :cond_3
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    const-string v1, "Auto-focus is not available."

    invoke-interface {p1, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method private final setStabilizationMode(Landroid/hardware/camera2/CaptureRequest$Builder;)V
    .locals 8

    .line 457
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraCharacteristics:Landroid/hardware/camera2/CameraCharacteristics;

    const/4 v1, 0x0

    .line 461
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    const/4 v3, 0x1

    .line 459
    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v4

    if-eqz v0, :cond_3

    .line 456
    sget-object v5, Landroid/hardware/camera2/CameraCharacteristics;->LENS_INFO_AVAILABLE_OPTICAL_STABILIZATION:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 455
    invoke-virtual {v0, v5}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [I

    if-eqz v0, :cond_3

    .line 596
    array-length v5, v0

    move v6, v1

    :goto_0
    if-ge v6, v5, :cond_2

    aget v7, v0, v6

    if-ne v7, v3, :cond_0

    move v7, v3

    goto :goto_1

    :cond_0
    move v7, v1

    :goto_1
    if-eqz v7, :cond_1

    move v0, v3

    goto :goto_2

    :cond_1
    add-int/lit8 v6, v6, 0x1

    goto :goto_0

    :cond_2
    move v0, v1

    :goto_2
    if-ne v0, v3, :cond_3

    .line 459
    sget-object v0, Landroid/hardware/camera2/CaptureRequest;->LENS_OPTICAL_STABILIZATION_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    invoke-virtual {p1, v0, v4}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 461
    sget-object v0, Landroid/hardware/camera2/CaptureRequest;->CONTROL_VIDEO_STABILIZATION_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    invoke-virtual {p1, v0, v2}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 463
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    const-string v1, "Using optical stabilization."

    invoke-interface {p1, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    .line 470
    :cond_3
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraCharacteristics:Landroid/hardware/camera2/CameraCharacteristics;

    if-eqz v0, :cond_7

    .line 469
    sget-object v5, Landroid/hardware/camera2/CameraCharacteristics;->CONTROL_AVAILABLE_VIDEO_STABILIZATION_MODES:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 468
    invoke-virtual {v0, v5}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [I

    if-eqz v0, :cond_7

    .line 598
    array-length v5, v0

    move v6, v1

    :goto_3
    if-ge v6, v5, :cond_6

    aget v7, v0, v6

    if-ne v7, v3, :cond_4

    move v7, v3

    goto :goto_4

    :cond_4
    move v7, v1

    :goto_4
    if-eqz v7, :cond_5

    move v1, v3

    goto :goto_5

    :cond_5
    add-int/lit8 v6, v6, 0x1

    goto :goto_3

    :cond_6
    :goto_5
    if-ne v1, v3, :cond_7

    .line 472
    sget-object v0, Landroid/hardware/camera2/CaptureRequest;->CONTROL_VIDEO_STABILIZATION_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    invoke-virtual {p1, v0, v4}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 474
    sget-object v0, Landroid/hardware/camera2/CaptureRequest;->LENS_OPTICAL_STABILIZATION_MODE:Landroid/hardware/camera2/CaptureRequest$Key;

    invoke-virtual {p1, v0, v2}, Landroid/hardware/camera2/CaptureRequest$Builder;->set(Landroid/hardware/camera2/CaptureRequest$Key;Ljava/lang/Object;)V

    .line 476
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    const-string v1, "Using video stabilization."

    invoke-interface {p1, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    .line 480
    :cond_7
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    const-string v1, "Stabilization not available."

    invoke-interface {p1, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method


# virtual methods
.method public addCaptureSourceObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 277
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->observers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public addVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V
    .locals 1

    const-string v0, "sink"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 269
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->sinks:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public getContentHint()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;
    .locals 1

    .line 88
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->contentHint:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    return-object v0
.end method

.method public getDevice()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;
    .locals 1

    .line 109
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->device:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    return-object v0
.end method

.method public final getEventAnalyticsController()Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;
    .locals 1

    .line 96
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    return-object v0
.end method

.method public getFormat()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;
    .locals 1

    .line 164
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->format:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    return-object v0
.end method

.method public getTorchEnabled()Z
    .locals 1

    .line 143
    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->torchEnabled:Z

    return v0
.end method

.method public onVideoFrameReceived(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V
    .locals 4

    const-string v0, "frame"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 258
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getBuffer()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    move-result-object v0

    if-eqz v0, :cond_1

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;

    .line 259
    iget-boolean v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->isCameraFrontFacing:Z

    iget v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->sensorOrientation:I

    neg-int v2, v2

    .line 257
    invoke-direct {p0, v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->createBufferWithUpdatedTransformMatrix(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;ZI)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;

    move-result-object v0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    .line 263
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getTimestampNs()J

    move-result-wide v2

    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->getCaptureFrameRotation()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    move-result-object p1

    invoke-direct {v1, v2, v3, v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;-><init>(JLcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;)V

    .line 264
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->sinks:Ljava/util/Set;

    check-cast p1, Ljava/lang/Iterable;

    .line 563
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;

    .line 264
    invoke-interface {v2, v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;->onVideoFrameReceived(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V

    goto :goto_0

    .line 265
    :cond_0
    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;->release()V

    return-void

    .line 258
    :cond_1
    new-instance p1, Lkotlin/TypeCastException;

    const-string v0, "null cannot be cast to non-null type com.amazonaws.services.chime.sdk.meetings.audiovideo.video.buffer.VideoFrameTextureBuffer"

    invoke-direct {p1, v0}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method public final release()V
    .locals 3

    .line 285
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->handler:Landroid/os/Handler;

    const/4 v1, 0x0

    const/4 v2, 0x1

    invoke-static {v0, v1, v2, v1}, Lkotlinx/coroutines/android/HandlerDispatcherKt;->from$default(Landroid/os/Handler;Ljava/lang/String;ILjava/lang/Object;)Lkotlinx/coroutines/android/HandlerDispatcher;

    move-result-object v0

    invoke-virtual {v0}, Lkotlinx/coroutines/android/HandlerDispatcher;->getImmediate()Lkotlinx/coroutines/android/HandlerDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$release$1;

    invoke-direct {v2, p0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$release$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;Lkotlin/coroutines/Continuation;)V

    check-cast v2, Lkotlin/jvm/functions/Function2;

    invoke-static {v0, v2}, Lkotlinx/coroutines/BuildersKt;->runBlocking(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;)Ljava/lang/Object;

    return-void
.end method

.method public removeCaptureSourceObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 281
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->observers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public removeVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V
    .locals 1

    const-string v0, "sink"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 273
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->sinks:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public setDevice(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;)V
    .locals 4

    .line 113
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Setting capture device: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 114
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->device:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    invoke-static {v0, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 115
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Already using device: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string p1, "; ignoring"

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-interface {v0, v1, p1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    .line 119
    :cond_0
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->device:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 122
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->surfaceTextureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;

    if-eqz p1, :cond_1

    .line 123
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->stop()V

    .line 124
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->start()V

    :cond_1
    return-void
.end method

.method public final setEventAnalyticsController(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;)V
    .locals 0

    .line 98
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    return-void
.end method

.method public setFormat(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;)V
    .locals 4

    const-string v0, "value"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 166
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Setting capture format: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 167
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->format:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    invoke-static {v0, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 168
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Already using format: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string p1, "; ignoring"

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-interface {v0, v1, p1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    .line 172
    :cond_0
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getMaxFps()I

    move-result v0

    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->MAX_INTERNAL_SUPPORTED_FPS:I

    if-le v0, v1, :cond_1

    .line 173
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    const-string v2, "Limiting capture to 15 FPS to avoid frame drops"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 176
    :cond_1
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getWidth()I

    move-result v0

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getHeight()I

    move-result v1

    .line 177
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getMaxFps()I

    move-result p1

    .line 178
    iget v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->MAX_INTERNAL_SUPPORTED_FPS:I

    .line 176
    invoke-static {p1, v2}, Ljava/lang/Math;->min(II)I

    move-result p1

    .line 175
    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    invoke-direct {v2, v0, v1, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;-><init>(III)V

    iput-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->format:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    .line 183
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->surfaceTextureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;

    if-eqz p1, :cond_2

    .line 184
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->stop()V

    .line 185
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->start()V

    :cond_2
    return-void
.end method

.method public setTorchEnabled(Z)V
    .locals 2

    .line 146
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraCharacteristics:Landroid/hardware/camera2/CameraCharacteristics;

    if-eqz v0, :cond_0

    sget-object v1, Landroid/hardware/camera2/CameraCharacteristics;->FLASH_INFO_AVAILABLE:Landroid/hardware/camera2/CameraCharacteristics$Key;

    invoke-virtual {v0, v1}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 147
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 148
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    const-string v1, "Torch not supported on current camera, setting value and returning"

    .line 147
    invoke-interface {p1, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->warn(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    .line 154
    :cond_1
    iput-boolean p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->torchEnabled:Z

    .line 155
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraDevice:Landroid/hardware/camera2/CameraDevice;

    if-nez p1, :cond_2

    .line 157
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->getDevice()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    move-result-object p1

    if-eqz p1, :cond_3

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getId()Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_3

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraManager:Landroid/hardware/camera2/CameraManager;

    iget-boolean v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->torchEnabled:Z

    invoke-virtual {v0, p1, v1}, Landroid/hardware/camera2/CameraManager;->setTorchMode(Ljava/lang/String;Z)V

    goto :goto_1

    .line 160
    :cond_2
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->createCaptureRequest()V

    :cond_3
    :goto_1
    return-void
.end method

.method public start()V
    .locals 8

    .line 191
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->context:Landroid/content/Context;

    const-string v1, "android.permission.CAMERA"

    .line 190
    invoke-static {v0, v1}, Landroidx/core/app/ActivityCompat;->checkSelfPermission(Landroid/content/Context;Ljava/lang/String;)I

    move-result v0

    if-nez v0, :cond_c

    .line 199
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Camera capture start requested with device: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->getDevice()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    move-result-object v3

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 200
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->getDevice()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    move-result-object v0

    if-eqz v0, :cond_b

    .line 204
    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getId()Ljava/lang/String;

    move-result-object v1

    if-eqz v1, :cond_a

    .line 209
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraManager:Landroid/hardware/camera2/CameraManager;

    invoke-virtual {v2, v1}, Landroid/hardware/camera2/CameraManager;->getCameraCharacteristics(Ljava/lang/String;)Landroid/hardware/camera2/CameraCharacteristics;

    move-result-object v2

    .line 211
    sget-object v3, Landroid/hardware/camera2/CameraCharacteristics;->SENSOR_ORIENTATION:Landroid/hardware/camera2/CameraCharacteristics$Key;

    invoke-virtual {v2, v3}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/Integer;

    const/4 v4, 0x0

    if-eqz v3, :cond_0

    invoke-virtual {v3}, Ljava/lang/Integer;->intValue()I

    move-result v3

    goto :goto_0

    :cond_0
    move v3, v4

    :goto_0
    iput v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->sensorOrientation:I

    .line 213
    sget-object v3, Landroid/hardware/camera2/CameraCharacteristics;->LENS_FACING:Landroid/hardware/camera2/CameraCharacteristics$Key;

    invoke-virtual {v2, v3}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/Integer;

    if-nez v3, :cond_1

    goto :goto_1

    :cond_1
    invoke-virtual {v3}, Ljava/lang/Integer;->intValue()I

    move-result v3

    if-nez v3, :cond_2

    const/4 v4, 0x1

    :cond_2
    :goto_1
    iput-boolean v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->isCameraFrontFacing:Z

    .line 209
    iput-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraCharacteristics:Landroid/hardware/camera2/CameraCharacteristics;

    .line 217
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice$Companion;

    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraManager:Landroid/hardware/camera2/CameraManager;

    invoke-virtual {v2, v3, v0}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice$Companion;->listSupportedVideoCaptureFormats(Landroid/hardware/camera2/CameraManager;Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;)Ljava/util/List;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 549
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    .line 550
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-nez v2, :cond_3

    const/4 v0, 0x0

    goto :goto_3

    .line 551
    :cond_3
    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    .line 552
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-nez v3, :cond_4

    :goto_2
    move-object v0, v2

    goto :goto_3

    .line 553
    :cond_4
    move-object v3, v2

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    .line 218
    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getWidth()I

    move-result v4

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->getFormat()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    move-result-object v5

    invoke-virtual {v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getWidth()I

    move-result v5

    sub-int/2addr v4, v5

    invoke-static {v4}, Ljava/lang/Math;->abs(I)I

    move-result v4

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getHeight()I

    move-result v3

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->getFormat()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    move-result-object v5

    invoke-virtual {v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getHeight()I

    move-result v5

    sub-int/2addr v3, v5

    invoke-static {v3}, Ljava/lang/Math;->abs(I)I

    move-result v3

    add-int/2addr v4, v3

    .line 555
    :cond_5
    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    .line 556
    move-object v5, v3

    check-cast v5, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    .line 218
    invoke-virtual {v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getWidth()I

    move-result v6

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->getFormat()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    move-result-object v7

    invoke-virtual {v7}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getWidth()I

    move-result v7

    sub-int/2addr v6, v7

    invoke-static {v6}, Ljava/lang/Math;->abs(I)I

    move-result v6

    invoke-virtual {v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getHeight()I

    move-result v5

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->getFormat()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    move-result-object v7

    invoke-virtual {v7}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getHeight()I

    move-result v7

    sub-int/2addr v5, v7

    invoke-static {v5}, Ljava/lang/Math;->abs(I)I

    move-result v5

    add-int/2addr v6, v5

    if-le v4, v6, :cond_6

    move-object v2, v3

    move v4, v6

    .line 561
    :cond_6
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-nez v3, :cond_5

    goto :goto_2

    .line 216
    :goto_3
    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    if-eqz v0, :cond_9

    .line 225
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->surfaceTextureCaptureSourceFactory:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;

    .line 226
    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getWidth()I

    move-result v3

    .line 227
    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getHeight()I

    move-result v0

    .line 228
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->getContentHint()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    move-result-object v4

    .line 225
    invoke-interface {v2, v3, v0, v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;->createSurfaceTextureCaptureSource(IILcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;

    move-result-object v0

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->surfaceTextureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;

    if-eqz v0, :cond_7

    .line 230
    move-object v2, p0

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;

    invoke-interface {v0, v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;->addVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V

    .line 231
    :cond_7
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->surfaceTextureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;

    if-eqz v0, :cond_8

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;->start()V

    .line 233
    :cond_8
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraManager:Landroid/hardware/camera2/CameraManager;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraDeviceStateCallback:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$cameraDeviceStateCallback$1;

    check-cast v2, Landroid/hardware/camera2/CameraDevice$StateCallback;

    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->handler:Landroid/os/Handler;

    invoke-virtual {v0, v1, v2, v3}, Landroid/hardware/camera2/CameraManager;->openCamera(Ljava/lang/String;Landroid/hardware/camera2/CameraDevice$StateCallback;Landroid/os/Handler;)V

    return-void

    .line 220
    :cond_9
    move-object v0, p0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;

    .line 221
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;->ConfigurationFailure:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;

    invoke-direct {p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->handleCameraCaptureFail(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;)V

    return-void

    .line 204
    :cond_a
    move-object v0, p0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;

    .line 205
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    const-string v2, "Cannot start camera capture with null device id"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    .line 200
    :cond_b
    move-object v0, p0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;

    .line 201
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    const-string v2, "Cannot start camera capture with null device"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    .line 195
    :cond_c
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;->PermissionError:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;

    invoke-direct {p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->handleCameraCaptureFail(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceError;)V

    .line 196
    new-instance v0, Ljava/lang/SecurityException;

    const-string v1, "Missing necessary camera permissions"

    invoke-direct {v0, v1}, Ljava/lang/SecurityException;-><init>(Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Throwable;

    throw v0
.end method

.method public stop()V
    .locals 4

    .line 237
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->TAG:Ljava/lang/String;

    const-string v2, "Stopping camera capture source"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 238
    move-object v0, p0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;

    .line 239
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->handler:Landroid/os/Handler;

    const/4 v2, 0x0

    const/4 v3, 0x1

    invoke-static {v1, v2, v3, v2}, Lkotlinx/coroutines/android/HandlerDispatcherKt;->from$default(Landroid/os/Handler;Ljava/lang/String;ILjava/lang/Object;)Lkotlinx/coroutines/android/HandlerDispatcher;

    move-result-object v1

    invoke-virtual {v1}, Lkotlinx/coroutines/android/HandlerDispatcher;->getImmediate()Lkotlinx/coroutines/android/HandlerDispatcher;

    move-result-object v1

    check-cast v1, Lkotlin/coroutines/CoroutineContext;

    new-instance v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$stop$1;

    invoke-direct {v3, p0, v0, v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource$stop$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;Lkotlin/coroutines/Continuation;)V

    check-cast v3, Lkotlin/jvm/functions/Function2;

    invoke-static {v1, v3}, Lkotlinx/coroutines/BuildersKt;->runBlocking(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;)Ljava/lang/Object;

    return-void
.end method

.method public switchCamera()V
    .locals 7

    .line 129
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->getDevice()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    move-result-object v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v0

    goto :goto_0

    :cond_0
    move-object v0, v1

    :goto_0
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->VIDEO_FRONT_CAMERA:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    if-ne v0, v2, :cond_1

    .line 130
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->VIDEO_BACK_CAMERA:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    goto :goto_1

    .line 132
    :cond_1
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->VIDEO_FRONT_CAMERA:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    .line 135
    :goto_1
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice$Companion;

    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraManager:Landroid/hardware/camera2/CameraManager;

    invoke-virtual {v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice$Companion;->listVideoDevices(Landroid/hardware/camera2/CameraManager;)Ljava/util/List;

    move-result-object v2

    check-cast v2, Ljava/lang/Iterable;

    .line 545
    invoke-interface {v2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :cond_2
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    const/4 v4, 0x1

    const/4 v5, 0x0

    if-eqz v3, :cond_4

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    move-object v6, v3

    check-cast v6, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 135
    invoke-virtual {v6}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v6

    if-ne v6, v0, :cond_3

    move v6, v4

    goto :goto_2

    :cond_3
    move v6, v5

    :goto_2
    if-eqz v6, :cond_2

    goto :goto_3

    :cond_4
    move-object v3, v1

    .line 546
    :goto_3
    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    if-eqz v3, :cond_5

    goto :goto_5

    .line 135
    :cond_5
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice$Companion;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->cameraManager:Landroid/hardware/camera2/CameraManager;

    invoke-virtual {v0, v2}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice$Companion;->listVideoDevices(Landroid/hardware/camera2/CameraManager;)Ljava/util/List;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 547
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_6
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_8

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    move-object v3, v2

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 136
    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v3

    sget-object v6, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->VIDEO_BACK_CAMERA:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    if-ne v3, v6, :cond_7

    move v3, v4

    goto :goto_4

    :cond_7
    move v3, v5

    :goto_4
    if-eqz v3, :cond_6

    move-object v1, v2

    .line 548
    :cond_8
    move-object v3, v1

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    :goto_5
    invoke-virtual {p0, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->setDevice(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;)V

    .line 138
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->getDevice()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    move-result-object v0

    if-eqz v0, :cond_9

    .line 139
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    if-eqz v0, :cond_9

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->videoInputSelected:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    invoke-interface {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;->pushHistory(Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;)V

    :cond_9
    return-void
.end method
