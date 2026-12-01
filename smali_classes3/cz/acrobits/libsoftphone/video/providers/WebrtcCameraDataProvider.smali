.class public Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;
.super Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;
.source "WebrtcCameraDataProvider.java"

# interfaces
.implements Lorg/webrtc/CapturerObserver;
.implements Lorg/webrtc/CameraVideoCapturer$CameraSwitchHandler;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mCameraInfo:Lcz/acrobits/libsoftphone/data/CameraInfo;

.field private mCapturer:Lorg/webrtc/Camera2Capturer;

.field private mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

.field private mDriverState:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

.field private mEncoder:Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

.field private mSharedContext:Lorg/webrtc/EglBase$Context;

.field private mShouldRun:Z

.field private mSurfaceTextureHelper:Lorg/webrtc/SurfaceTextureHelper;


# direct methods
.method public static synthetic $r8$lambda$fGdmB9BfbYHhXsqTgXAfF6CwCmY(Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->updateCameraInfo()V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 37
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method constructor <init>(Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;Lorg/webrtc/EglBase$Context;)V
    .locals 0

    .line 51
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;-><init>(Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;)V

    const/4 p1, 0x0

    .line 39
    iput-object p1, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    .line 40
    sget-object p1, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->IDLE:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    iput-object p1, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mDriverState:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    .line 52
    iput-object p2, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mSharedContext:Lorg/webrtc/EglBase$Context;

    .line 53
    sget-object p1, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "Constructing"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void
.end method

.method public static canHandleCameraId(Ljava/lang/String;)Z
    .locals 5

    .line 287
    const-class v0, Landroid/hardware/camera2/CameraManager;

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/hardware/camera2/CameraManager;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 294
    :cond_0
    :try_start_0
    invoke-virtual {v0}, Landroid/hardware/camera2/CameraManager;->getCameraIdList()[Ljava/lang/String;

    move-result-object v0

    array-length v2, v0

    move v3, v1

    :goto_0
    if-ge v3, v2, :cond_2

    aget-object v4, v0, v3

    .line 296
    invoke-virtual {v4, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v4
    :try_end_0
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_0 .. :try_end_0} :catch_0

    if-eqz v4, :cond_1

    const/4 p0, 0x1

    return p0

    :cond_1
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :catch_0
    :cond_2
    return v1
.end method

.method private initialize()V
    .locals 3

    .line 104
    sget-object v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Initialize"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 105
    sget-object v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->INITIALIZING:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->setProviderState(Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;)V

    .line 106
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mSharedContext:Lorg/webrtc/EglBase$Context;

    const-string v1, "camera"

    const/4 v2, 0x0

    invoke-static {v1, v0, v2}, Lorg/webrtc/SurfaceTextureHelper;->create(Ljava/lang/String;Lorg/webrtc/EglBase$Context;Z)Lorg/webrtc/SurfaceTextureHelper;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mSurfaceTextureHelper:Lorg/webrtc/SurfaceTextureHelper;

    .line 107
    sget-object v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->INITIALIZED:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->setProviderState(Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;)V

    .line 108
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->start()V

    return-void
.end method

.method private isInitialized()Z
    .locals 2

    .line 271
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mDriverState:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    sget-object v1, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->INITIALIZED:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method private setProviderState(Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;)V
    .locals 3

    .line 278
    sget-object v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Switching from "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mDriverState:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->name()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v2, " to "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->name()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 279
    iput-object p1, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mDriverState:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    return-void
.end method

.method private start()V
    .locals 4

    .line 115
    sget-object v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x3

    new-array v1, v1, [Ljava/lang/Object;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->getWidth()I

    move-result v2

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    const/4 v3, 0x0

    aput-object v2, v1, v3

    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->getHeight()I

    move-result v2

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    const/4 v3, 0x1

    aput-object v2, v1, v3

    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    iget v2, v2, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->preferredFps:I

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    const/4 v3, 0x2

    aput-object v2, v1, v3

    const-string v2, "Starting capture %d*%d at %d fps"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 116
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    .line 117
    new-instance v1, Lorg/webrtc/Camera2Capturer;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    iget-object v2, v2, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->cameraId:Ljava/lang/String;

    const/4 v3, 0x0

    invoke-direct {v1, v0, v2, v3}, Lorg/webrtc/Camera2Capturer;-><init>(Landroid/content/Context;Ljava/lang/String;Lorg/webrtc/CameraVideoCapturer$CameraEventsHandler;)V

    iput-object v1, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mCapturer:Lorg/webrtc/Camera2Capturer;

    .line 118
    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mSurfaceTextureHelper:Lorg/webrtc/SurfaceTextureHelper;

    invoke-virtual {v1, v2, v0, p0}, Lorg/webrtc/Camera2Capturer;->initialize(Lorg/webrtc/SurfaceTextureHelper;Landroid/content/Context;Lorg/webrtc/CapturerObserver;)V

    .line 119
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mCapturer:Lorg/webrtc/Camera2Capturer;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->size:Lcz/acrobits/libsoftphone/video/VideoSize;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/video/VideoSize;->getWidth()I

    move-result v1

    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    iget-object v2, v2, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->size:Lcz/acrobits/libsoftphone/video/VideoSize;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/video/VideoSize;->getHeight()I

    move-result v2

    iget-object v3, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    iget v3, v3, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->preferredFps:I

    invoke-virtual {v0, v1, v2, v3}, Lorg/webrtc/Camera2Capturer;->startCapture(III)V

    .line 120
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->updateCameraInfo()V

    .line 121
    sget-object v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->RUNNING:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->setProviderState(Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;)V

    return-void
.end method

.method private updateCameraInfo()V
    .locals 2

    .line 235
    :try_start_0
    const-class v0, Landroid/hardware/camera2/CameraManager;

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/hardware/camera2/CameraManager;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->cameraId:Ljava/lang/String;

    invoke-virtual {v0, v1}, Landroid/hardware/camera2/CameraManager;->getCameraCharacteristics(Ljava/lang/String;)Landroid/hardware/camera2/CameraCharacteristics;

    move-result-object v0

    .line 236
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->cameraId:Ljava/lang/String;

    invoke-static {v1, v0}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->getCameraInfo(Ljava/lang/String;Landroid/hardware/camera2/CameraCharacteristics;)Lcz/acrobits/libsoftphone/data/CameraInfo;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mCameraInfo:Lcz/acrobits/libsoftphone/data/CameraInfo;
    :try_end_0
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception v0

    .line 240
    invoke-virtual {v0}, Landroid/hardware/camera2/CameraAccessException;->printStackTrace()V

    :goto_0
    return-void
.end method


# virtual methods
.method public deInit()V
    .locals 1

    .line 159
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->isRunning()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 160
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->stop()V

    .line 162
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mSurfaceTextureHelper:Lorg/webrtc/SurfaceTextureHelper;

    if-eqz v0, :cond_1

    .line 164
    invoke-virtual {v0}, Lorg/webrtc/SurfaceTextureHelper;->dispose()V

    const/4 v0, 0x0

    .line 165
    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mSurfaceTextureHelper:Lorg/webrtc/SurfaceTextureHelper;

    .line 168
    :cond_1
    sget-object v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->IDLE:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->setProviderState(Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;)V

    return-void
.end method

.method public getCurrentCameraInfo()Lcz/acrobits/libsoftphone/data/CameraInfo;
    .locals 1

    .line 248
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mCameraInfo:Lcz/acrobits/libsoftphone/data/CameraInfo;

    return-object v0
.end method

.method public isRunning()Z
    .locals 2

    .line 264
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mDriverState:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    sget-object v1, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->RUNNING:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public onCameraSwitchDone(Z)V
    .locals 1

    .line 184
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;)V

    invoke-virtual {p1, v0}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public onCameraSwitchError(Ljava/lang/String;)V
    .locals 3

    .line 192
    sget-object v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    const-string p1, "Camera switch failed, reason: %s"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public onCapturerStarted(Z)V
    .locals 1

    .line 200
    sget-object p1, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Capturer started"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void
.end method

.method public onCapturerStopped()V
    .locals 2

    .line 208
    sget-object v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Capturer stopped"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void
.end method

.method public onFrameCaptured(Lorg/webrtc/VideoFrame;)V
    .locals 4

    .line 216
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mEncoder:Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    if-nez v0, :cond_0

    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mShouldRun:Z

    if-eqz v0, :cond_0

    .line 218
    new-instance v0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/video/VideoCallConfig;-><init>(Lcz/acrobits/libsoftphone/video/VideoCallConfig;)V

    .line 219
    new-instance v1, Lcz/acrobits/libsoftphone/video/VideoSize;

    invoke-virtual {p1}, Lorg/webrtc/VideoFrame;->getRotatedWidth()I

    move-result v2

    invoke-virtual {p1}, Lorg/webrtc/VideoFrame;->getRotatedHeight()I

    move-result v3

    invoke-direct {v1, v2, v3}, Lcz/acrobits/libsoftphone/video/VideoSize;-><init>(II)V

    iput-object v1, v0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->size:Lcz/acrobits/libsoftphone/video/VideoSize;

    .line 220
    new-instance v1, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mOnDataReadyCallback:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;

    iget-object v3, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mSharedContext:Lorg/webrtc/EglBase$Context;

    invoke-direct {v1, v0, v2, v3}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;-><init>(Lcz/acrobits/libsoftphone/video/VideoCallConfig;Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;Lorg/webrtc/EglBase$Context;)V

    iput-object v1, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mEncoder:Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    .line 221
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->start()V

    .line 223
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mEncoder:Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    if-eqz v0, :cond_1

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->isStarted()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 224
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mEncoder:Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->onFrame(Lorg/webrtc/VideoFrame;)V

    .line 225
    :cond_1
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mOnDataReadyCallback:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;

    if-eqz v0, :cond_2

    .line 226
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mOnDataReadyCallback:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;

    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;->onFrame(Lorg/webrtc/VideoFrame;)V

    :cond_2
    return-void
.end method

.method public pause()V
    .locals 0

    return-void
.end method

.method public requestKeyframe()V
    .locals 1

    .line 256
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mEncoder:Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->requestKeyframe()V

    return-void
.end method

.method public start(Lcz/acrobits/libsoftphone/video/VideoCallConfig;)V
    .locals 5

    .line 61
    sget-object v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v2, v1, [Ljava/lang/Object;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->toString()Ljava/lang/String;

    move-result-object v3

    const/4 v4, 0x0

    aput-object v3, v2, v4

    const-string v3, "Start with config %s"

    invoke-virtual {v0, v3, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 62
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->isRunning()Z

    move-result v2

    if-eqz v2, :cond_1

    .line 65
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->cameraId:Ljava/lang/String;

    iget-object v2, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->cameraId:Ljava/lang/String;

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_0

    .line 67
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->cameraId:Ljava/lang/String;

    iput-object p1, v0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->cameraId:Ljava/lang/String;

    .line 68
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->switchCamera()V

    return-void

    :cond_0
    const-string p1, "Same camera id, nothing to do here..."

    .line 73
    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void

    .line 79
    :cond_1
    new-instance v2, Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    invoke-direct {v2, p1}, Lcz/acrobits/libsoftphone/video/VideoCallConfig;-><init>(Lcz/acrobits/libsoftphone/video/VideoCallConfig;)V

    iput-object v2, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    .line 80
    iget-object p1, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mDriverState:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    .line 81
    iput-boolean v1, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mShouldRun:Z

    .line 82
    sget-object v2, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$1;->$SwitchMap$cz$acrobits$libsoftphone$video$providers$WebrtcCameraDataProvider$State:[I

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->ordinal()I

    move-result v3

    aget v2, v2, v3

    if-eq v2, v1, :cond_3

    const/4 v1, 0x2

    if-eq v2, v1, :cond_4

    const/4 v1, 0x3

    if-eq v2, v1, :cond_2

    .line 96
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Driver was in invalid state when starting: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    goto :goto_0

    .line 92
    :cond_2
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->start()V

    goto :goto_0

    .line 86
    :cond_3
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->initialize()V

    :cond_4
    :goto_0
    return-void
.end method

.method public stop()V
    .locals 2

    .line 129
    sget-object v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Stop"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    const/4 v0, 0x0

    .line 130
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mShouldRun:Z

    .line 131
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mSurfaceTextureHelper:Lorg/webrtc/SurfaceTextureHelper;

    invoke-virtual {v0}, Lorg/webrtc/SurfaceTextureHelper;->stopListening()V

    .line 132
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mCapturer:Lorg/webrtc/Camera2Capturer;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    .line 134
    invoke-virtual {v0}, Lorg/webrtc/Camera2Capturer;->stopCapture()V

    .line 135
    iput-object v1, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mCapturer:Lorg/webrtc/Camera2Capturer;

    .line 137
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mEncoder:Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    if-eqz v0, :cond_1

    .line 139
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->stop()V

    .line 140
    iput-object v1, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mEncoder:Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    .line 143
    :cond_1
    sget-object v0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;->INITIALIZED:Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;

    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->setProviderState(Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider$State;)V

    return-void
.end method

.method public switchCamera()V
    .locals 2

    .line 175
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mSurfaceTextureHelper:Lorg/webrtc/SurfaceTextureHelper;

    invoke-virtual {v0}, Lorg/webrtc/SurfaceTextureHelper;->stopListening()V

    .line 176
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mCapturer:Lorg/webrtc/Camera2Capturer;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->cameraId:Ljava/lang/String;

    invoke-virtual {v0, p0, v1}, Lorg/webrtc/Camera2Capturer;->switchCamera(Lorg/webrtc/CameraVideoCapturer$CameraSwitchHandler;Ljava/lang/String;)V

    return-void
.end method
