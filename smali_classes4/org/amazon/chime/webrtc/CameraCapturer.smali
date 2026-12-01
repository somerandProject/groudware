.class abstract Lorg/amazon/chime/webrtc/CameraCapturer;
.super Ljava/lang/Object;
.source "CameraCapturer.java"

# interfaces
.implements Lorg/amazon/chime/webrtc/CameraVideoCapturer;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lorg/amazon/chime/webrtc/CameraCapturer$SwitchState;
    }
.end annotation


# static fields
.field private static final MAX_OPEN_CAMERA_ATTEMPTS:I = 0x3

.field private static final OPEN_CAMERA_DELAY_MS:I = 0x1f4

.field private static final OPEN_CAMERA_TIMEOUT:I = 0x2710

.field private static final TAG:Ljava/lang/String; = "CameraCapturer"


# instance fields
.field private applicationContext:Landroid/content/Context;

.field private final cameraEnumerator:Lorg/amazon/chime/webrtc/CameraEnumerator;

.field private cameraName:Ljava/lang/String;

.field private final cameraSessionEventsHandler:Lorg/amazon/chime/webrtc/CameraSession$Events;

.field private cameraStatistics:Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraStatistics;

.field private cameraThreadHandler:Landroid/os/Handler;

.field private capturerObserver:Lorg/amazon/chime/webrtc/CapturerObserver;

.field private final createSessionCallback:Lorg/amazon/chime/webrtc/CameraSession$CreateSessionCallback;

.field private currentSession:Lorg/amazon/chime/webrtc/CameraSession;

.field private final eventsHandler:Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraEventsHandler;

.field private firstFrameObserved:Z

.field private framerate:I

.field private height:I

.field private openAttemptsRemaining:I

.field private final openCameraTimeoutRunnable:Ljava/lang/Runnable;

.field private pendingCameraName:Ljava/lang/String;

.field private sessionOpening:Z

.field private final stateLock:Ljava/lang/Object;

.field private surfaceHelper:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

.field private switchEventsHandler:Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;

.field private switchState:Lorg/amazon/chime/webrtc/CameraCapturer$SwitchState;

.field private final uiThreadHandler:Landroid/os/Handler;

.field private width:I


# direct methods
.method public constructor <init>(Ljava/lang/String;Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraEventsHandler;Lorg/amazon/chime/webrtc/CameraEnumerator;)V
    .locals 1

    .line 202
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 37
    new-instance v0, Lorg/amazon/chime/webrtc/CameraCapturer$1;

    invoke-direct {v0, p0}, Lorg/amazon/chime/webrtc/CameraCapturer$1;-><init>(Lorg/amazon/chime/webrtc/CameraCapturer;)V

    iput-object v0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->createSessionCallback:Lorg/amazon/chime/webrtc/CameraSession$CreateSessionCallback;

    .line 102
    new-instance v0, Lorg/amazon/chime/webrtc/CameraCapturer$2;

    invoke-direct {v0, p0}, Lorg/amazon/chime/webrtc/CameraCapturer$2;-><init>(Lorg/amazon/chime/webrtc/CameraCapturer;)V

    iput-object v0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraSessionEventsHandler:Lorg/amazon/chime/webrtc/CameraSession$Events;

    .line 172
    new-instance v0, Lorg/amazon/chime/webrtc/CameraCapturer$3;

    invoke-direct {v0, p0}, Lorg/amazon/chime/webrtc/CameraCapturer$3;-><init>(Lorg/amazon/chime/webrtc/CameraCapturer;)V

    iput-object v0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->openCameraTimeoutRunnable:Ljava/lang/Runnable;

    .line 186
    new-instance v0, Ljava/lang/Object;

    invoke-direct {v0}, Ljava/lang/Object;-><init>()V

    iput-object v0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->stateLock:Ljava/lang/Object;

    .line 195
    sget-object v0, Lorg/amazon/chime/webrtc/CameraCapturer$SwitchState;->IDLE:Lorg/amazon/chime/webrtc/CameraCapturer$SwitchState;

    iput-object v0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->switchState:Lorg/amazon/chime/webrtc/CameraCapturer$SwitchState;

    if-nez p2, :cond_0

    .line 204
    new-instance p2, Lorg/amazon/chime/webrtc/CameraCapturer$4;

    invoke-direct {p2, p0}, Lorg/amazon/chime/webrtc/CameraCapturer$4;-><init>(Lorg/amazon/chime/webrtc/CameraCapturer;)V

    .line 220
    :cond_0
    iput-object p2, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->eventsHandler:Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraEventsHandler;

    .line 221
    iput-object p3, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraEnumerator:Lorg/amazon/chime/webrtc/CameraEnumerator;

    .line 222
    iput-object p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraName:Ljava/lang/String;

    .line 223
    invoke-interface {p3}, Lorg/amazon/chime/webrtc/CameraEnumerator;->getDeviceNames()[Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object p1

    .line 224
    new-instance p2, Landroid/os/Handler;

    invoke-static {}, Landroid/os/Looper;->getMainLooper()Landroid/os/Looper;

    move-result-object p3

    invoke-direct {p2, p3}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    iput-object p2, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->uiThreadHandler:Landroid/os/Handler;

    .line 226
    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result p2

    if-nez p2, :cond_2

    .line 229
    iget-object p2, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraName:Ljava/lang/String;

    invoke-interface {p1, p2}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_1

    return-void

    .line 230
    :cond_1
    new-instance p1, Ljava/lang/IllegalArgumentException;

    new-instance p2, Ljava/lang/StringBuilder;

    invoke-direct {p2}, Ljava/lang/StringBuilder;-><init>()V

    const-string p3, "Camera name "

    invoke-virtual {p2, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object p3, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraName:Ljava/lang/String;

    invoke-virtual {p2, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p3, " does not match any known camera device."

    invoke-virtual {p2, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-direct {p1, p2}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 227
    :cond_2
    new-instance p1, Ljava/lang/RuntimeException;

    const-string p2, "No cameras attached."

    invoke-direct {p1, p2}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method static synthetic access$000(Lorg/amazon/chime/webrtc/CameraCapturer;)V
    .locals 0

    .line 21
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/CameraCapturer;->checkIsOnCameraThread()V

    return-void
.end method

.method static synthetic access$100(Lorg/amazon/chime/webrtc/CameraCapturer;)Lorg/amazon/chime/webrtc/CameraCapturer$SwitchState;
    .locals 0

    .line 21
    iget-object p0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->switchState:Lorg/amazon/chime/webrtc/CameraCapturer$SwitchState;

    return-object p0
.end method

.method static synthetic access$1000(Lorg/amazon/chime/webrtc/CameraCapturer;)Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraEventsHandler;
    .locals 0

    .line 21
    iget-object p0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->eventsHandler:Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraEventsHandler;

    return-object p0
.end method

.method static synthetic access$102(Lorg/amazon/chime/webrtc/CameraCapturer;Lorg/amazon/chime/webrtc/CameraCapturer$SwitchState;)Lorg/amazon/chime/webrtc/CameraCapturer$SwitchState;
    .locals 0

    .line 21
    iput-object p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->switchState:Lorg/amazon/chime/webrtc/CameraCapturer$SwitchState;

    return-object p1
.end method

.method static synthetic access$1100(Lorg/amazon/chime/webrtc/CameraCapturer;)Z
    .locals 0

    .line 21
    iget-boolean p0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->firstFrameObserved:Z

    return p0
.end method

.method static synthetic access$1102(Lorg/amazon/chime/webrtc/CameraCapturer;Z)Z
    .locals 0

    .line 21
    iput-boolean p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->firstFrameObserved:Z

    return p1
.end method

.method static synthetic access$1200(Lorg/amazon/chime/webrtc/CameraCapturer;)Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;
    .locals 0

    .line 21
    iget-object p0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->switchEventsHandler:Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;

    return-object p0
.end method

.method static synthetic access$1202(Lorg/amazon/chime/webrtc/CameraCapturer;Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;)Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;
    .locals 0

    .line 21
    iput-object p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->switchEventsHandler:Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;

    return-object p1
.end method

.method static synthetic access$1300(Lorg/amazon/chime/webrtc/CameraCapturer;)Ljava/lang/String;
    .locals 0

    .line 21
    iget-object p0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraName:Ljava/lang/String;

    return-object p0
.end method

.method static synthetic access$1400(Lorg/amazon/chime/webrtc/CameraCapturer;)Lorg/amazon/chime/webrtc/CameraEnumerator;
    .locals 0

    .line 21
    iget-object p0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraEnumerator:Lorg/amazon/chime/webrtc/CameraEnumerator;

    return-object p0
.end method

.method static synthetic access$1500(Lorg/amazon/chime/webrtc/CameraCapturer;)Ljava/lang/String;
    .locals 0

    .line 21
    iget-object p0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->pendingCameraName:Ljava/lang/String;

    return-object p0
.end method

.method static synthetic access$1502(Lorg/amazon/chime/webrtc/CameraCapturer;Ljava/lang/String;)Ljava/lang/String;
    .locals 0

    .line 21
    iput-object p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->pendingCameraName:Ljava/lang/String;

    return-object p1
.end method

.method static synthetic access$1600(Lorg/amazon/chime/webrtc/CameraCapturer;Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;Ljava/lang/String;)V
    .locals 0

    .line 21
    invoke-direct {p0, p1, p2}, Lorg/amazon/chime/webrtc/CameraCapturer;->switchCameraInternal(Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;Ljava/lang/String;)V

    return-void
.end method

.method static synthetic access$1700(Lorg/amazon/chime/webrtc/CameraCapturer;)I
    .locals 0

    .line 21
    iget p0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->openAttemptsRemaining:I

    return p0
.end method

.method static synthetic access$1710(Lorg/amazon/chime/webrtc/CameraCapturer;)I
    .locals 2

    .line 21
    iget v0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->openAttemptsRemaining:I

    add-int/lit8 v1, v0, -0x1

    iput v1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->openAttemptsRemaining:I

    return v0
.end method

.method static synthetic access$1800(Lorg/amazon/chime/webrtc/CameraCapturer;I)V
    .locals 0

    .line 21
    invoke-direct {p0, p1}, Lorg/amazon/chime/webrtc/CameraCapturer;->createSessionInternal(I)V

    return-void
.end method

.method static synthetic access$1900(Lorg/amazon/chime/webrtc/CameraCapturer;)Lorg/amazon/chime/webrtc/CameraSession$CreateSessionCallback;
    .locals 0

    .line 21
    iget-object p0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->createSessionCallback:Lorg/amazon/chime/webrtc/CameraSession$CreateSessionCallback;

    return-object p0
.end method

.method static synthetic access$200(Lorg/amazon/chime/webrtc/CameraCapturer;)Ljava/lang/Runnable;
    .locals 0

    .line 21
    iget-object p0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->openCameraTimeoutRunnable:Ljava/lang/Runnable;

    return-object p0
.end method

.method static synthetic access$2000(Lorg/amazon/chime/webrtc/CameraCapturer;)Lorg/amazon/chime/webrtc/CameraSession$Events;
    .locals 0

    .line 21
    iget-object p0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraSessionEventsHandler:Lorg/amazon/chime/webrtc/CameraSession$Events;

    return-object p0
.end method

.method static synthetic access$2100(Lorg/amazon/chime/webrtc/CameraCapturer;)Landroid/content/Context;
    .locals 0

    .line 21
    iget-object p0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->applicationContext:Landroid/content/Context;

    return-object p0
.end method

.method static synthetic access$2200(Lorg/amazon/chime/webrtc/CameraCapturer;)I
    .locals 0

    .line 21
    iget p0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->width:I

    return p0
.end method

.method static synthetic access$2300(Lorg/amazon/chime/webrtc/CameraCapturer;)I
    .locals 0

    .line 21
    iget p0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->height:I

    return p0
.end method

.method static synthetic access$2400(Lorg/amazon/chime/webrtc/CameraCapturer;)I
    .locals 0

    .line 21
    iget p0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->framerate:I

    return p0
.end method

.method static synthetic access$2500(Lorg/amazon/chime/webrtc/CameraCapturer;Ljava/lang/String;Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;)V
    .locals 0

    .line 21
    invoke-direct {p0, p1, p2}, Lorg/amazon/chime/webrtc/CameraCapturer;->reportCameraSwitchError(Ljava/lang/String;Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;)V

    return-void
.end method

.method static synthetic access$300(Lorg/amazon/chime/webrtc/CameraCapturer;)Landroid/os/Handler;
    .locals 0

    .line 21
    iget-object p0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->uiThreadHandler:Landroid/os/Handler;

    return-object p0
.end method

.method static synthetic access$400(Lorg/amazon/chime/webrtc/CameraCapturer;)Ljava/lang/Object;
    .locals 0

    .line 21
    iget-object p0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->stateLock:Ljava/lang/Object;

    return-object p0
.end method

.method static synthetic access$500(Lorg/amazon/chime/webrtc/CameraCapturer;)Lorg/amazon/chime/webrtc/CapturerObserver;
    .locals 0

    .line 21
    iget-object p0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->capturerObserver:Lorg/amazon/chime/webrtc/CapturerObserver;

    return-object p0
.end method

.method static synthetic access$602(Lorg/amazon/chime/webrtc/CameraCapturer;Z)Z
    .locals 0

    .line 21
    iput-boolean p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->sessionOpening:Z

    return p1
.end method

.method static synthetic access$700(Lorg/amazon/chime/webrtc/CameraCapturer;)Lorg/amazon/chime/webrtc/CameraSession;
    .locals 0

    .line 21
    iget-object p0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->currentSession:Lorg/amazon/chime/webrtc/CameraSession;

    return-object p0
.end method

.method static synthetic access$702(Lorg/amazon/chime/webrtc/CameraCapturer;Lorg/amazon/chime/webrtc/CameraSession;)Lorg/amazon/chime/webrtc/CameraSession;
    .locals 0

    .line 21
    iput-object p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->currentSession:Lorg/amazon/chime/webrtc/CameraSession;

    return-object p1
.end method

.method static synthetic access$800(Lorg/amazon/chime/webrtc/CameraCapturer;)Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraStatistics;
    .locals 0

    .line 21
    iget-object p0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraStatistics:Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraStatistics;

    return-object p0
.end method

.method static synthetic access$802(Lorg/amazon/chime/webrtc/CameraCapturer;Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraStatistics;)Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraStatistics;
    .locals 0

    .line 21
    iput-object p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraStatistics:Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraStatistics;

    return-object p1
.end method

.method static synthetic access$900(Lorg/amazon/chime/webrtc/CameraCapturer;)Lorg/amazon/chime/webrtc/SurfaceTextureHelper;
    .locals 0

    .line 21
    iget-object p0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->surfaceHelper:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    return-object p0
.end method

.method private checkIsOnCameraThread()V
    .locals 2

    .line 442
    invoke-static {}, Ljava/lang/Thread;->currentThread()Ljava/lang/Thread;

    move-result-object v0

    iget-object v1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraThreadHandler:Landroid/os/Handler;

    invoke-virtual {v1}, Landroid/os/Handler;->getLooper()Landroid/os/Looper;

    move-result-object v1

    invoke-virtual {v1}, Landroid/os/Looper;->getThread()Ljava/lang/Thread;

    move-result-object v1

    if-ne v0, v1, :cond_0

    return-void

    :cond_0
    const-string v0, "CameraCapturer"

    const-string v1, "Check is on camera thread failed."

    .line 443
    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;)V

    .line 444
    new-instance v0, Ljava/lang/RuntimeException;

    const-string v1, "Not on camera thread."

    invoke-direct {v0, v1}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method private createSessionInternal(I)V
    .locals 4

    .line 268
    iget-object v0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->uiThreadHandler:Landroid/os/Handler;

    iget-object v1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->openCameraTimeoutRunnable:Ljava/lang/Runnable;

    add-int/lit16 v2, p1, 0x2710

    int-to-long v2, v2

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    .line 269
    iget-object v0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraThreadHandler:Landroid/os/Handler;

    new-instance v1, Lorg/amazon/chime/webrtc/CameraCapturer$5;

    invoke-direct {v1, p0}, Lorg/amazon/chime/webrtc/CameraCapturer$5;-><init>(Lorg/amazon/chime/webrtc/CameraCapturer;)V

    int-to-long v2, p1

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method private reportCameraSwitchError(Ljava/lang/String;Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;)V
    .locals 1

    const-string v0, "CameraCapturer"

    .line 384
    invoke-static {v0, p1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;)V

    if-eqz p2, :cond_0

    .line 386
    invoke-interface {p2, p1}, Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;->onCameraSwitchError(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method private switchCameraInternal(Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;Ljava/lang/String;)V
    .locals 4

    const-string v0, "CameraCapturer"

    const-string v1, "switchCamera internal"

    .line 392
    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 393
    iget-object v0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraEnumerator:Lorg/amazon/chime/webrtc/CameraEnumerator;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/CameraEnumerator;->getDeviceNames()[Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v0

    .line 395
    invoke-interface {v0, p2}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_0

    .line 396
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Attempted to switch to unknown camera device "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-direct {p0, p2, p1}, Lorg/amazon/chime/webrtc/CameraCapturer;->reportCameraSwitchError(Ljava/lang/String;Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;)V

    return-void

    .line 401
    :cond_0
    iget-object v0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->stateLock:Ljava/lang/Object;

    monitor-enter v0

    .line 402
    :try_start_0
    iget-object v1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->switchState:Lorg/amazon/chime/webrtc/CameraCapturer$SwitchState;

    sget-object v2, Lorg/amazon/chime/webrtc/CameraCapturer$SwitchState;->IDLE:Lorg/amazon/chime/webrtc/CameraCapturer$SwitchState;

    if-eq v1, v2, :cond_1

    const-string p2, "Camera switch already in progress."

    .line 403
    invoke-direct {p0, p2, p1}, Lorg/amazon/chime/webrtc/CameraCapturer;->reportCameraSwitchError(Ljava/lang/String;Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;)V

    .line 404
    monitor-exit v0

    return-void

    .line 406
    :cond_1
    iget-boolean v1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->sessionOpening:Z

    if-nez v1, :cond_2

    iget-object v2, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->currentSession:Lorg/amazon/chime/webrtc/CameraSession;

    if-nez v2, :cond_2

    const-string p2, "switchCamera: camera is not running."

    .line 407
    invoke-direct {p0, p2, p1}, Lorg/amazon/chime/webrtc/CameraCapturer;->reportCameraSwitchError(Ljava/lang/String;Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;)V

    .line 408
    monitor-exit v0

    return-void

    .line 411
    :cond_2
    iput-object p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->switchEventsHandler:Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;

    if-eqz v1, :cond_3

    .line 413
    sget-object p1, Lorg/amazon/chime/webrtc/CameraCapturer$SwitchState;->PENDING:Lorg/amazon/chime/webrtc/CameraCapturer$SwitchState;

    iput-object p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->switchState:Lorg/amazon/chime/webrtc/CameraCapturer$SwitchState;

    .line 414
    iput-object p2, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->pendingCameraName:Ljava/lang/String;

    .line 415
    monitor-exit v0

    return-void

    .line 417
    :cond_3
    sget-object p1, Lorg/amazon/chime/webrtc/CameraCapturer$SwitchState;->IN_PROGRESS:Lorg/amazon/chime/webrtc/CameraCapturer$SwitchState;

    iput-object p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->switchState:Lorg/amazon/chime/webrtc/CameraCapturer$SwitchState;

    const-string p1, "CameraCapturer"

    const-string v1, "switchCamera: Stopping session"

    .line 420
    invoke-static {p1, v1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 421
    iget-object p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraStatistics:Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraStatistics;

    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraStatistics;->release()V

    const/4 p1, 0x0

    .line 422
    iput-object p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraStatistics:Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraStatistics;

    .line 423
    iget-object v1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->currentSession:Lorg/amazon/chime/webrtc/CameraSession;

    .line 424
    iget-object v2, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraThreadHandler:Landroid/os/Handler;

    new-instance v3, Lorg/amazon/chime/webrtc/CameraCapturer$9;

    invoke-direct {v3, p0, v1}, Lorg/amazon/chime/webrtc/CameraCapturer$9;-><init>(Lorg/amazon/chime/webrtc/CameraCapturer;Lorg/amazon/chime/webrtc/CameraSession;)V

    invoke-virtual {v2, v3}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    .line 430
    iput-object p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->currentSession:Lorg/amazon/chime/webrtc/CameraSession;

    .line 432
    iput-object p2, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraName:Ljava/lang/String;

    const/4 p1, 0x1

    .line 434
    iput-boolean p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->sessionOpening:Z

    .line 435
    iput p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->openAttemptsRemaining:I

    const/4 p1, 0x0

    .line 436
    invoke-direct {p0, p1}, Lorg/amazon/chime/webrtc/CameraCapturer;->createSessionInternal(I)V

    .line 437
    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    const-string p1, "CameraCapturer"

    const-string p2, "switchCamera done"

    .line 438
    invoke-static {p1, p2}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    :catchall_0
    move-exception p1

    .line 437
    :try_start_1
    monitor-exit v0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw p1
.end method


# virtual methods
.method public synthetic addMediaRecorderToCamera(Landroid/media/MediaRecorder;Lorg/amazon/chime/webrtc/CameraVideoCapturer$MediaRecorderHandler;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lorg/amazon/chime/webrtc/CameraVideoCapturer$-CC;->$default$addMediaRecorderToCamera(Lorg/amazon/chime/webrtc/CameraVideoCapturer;Landroid/media/MediaRecorder;Lorg/amazon/chime/webrtc/CameraVideoCapturer$MediaRecorderHandler;)V

    return-void
.end method

.method public changeCaptureFormat(III)V
    .locals 3

    const-string v0, "CameraCapturer"

    .line 317
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "changeCaptureFormat: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v2, "x"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v2, "@"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p3}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 318
    iget-object v0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->stateLock:Ljava/lang/Object;

    monitor-enter v0

    .line 319
    :try_start_0
    invoke-virtual {p0}, Lorg/amazon/chime/webrtc/CameraCapturer;->stopCapture()V

    .line 320
    invoke-virtual {p0, p1, p2, p3}, Lorg/amazon/chime/webrtc/CameraCapturer;->startCapture(III)V

    .line 321
    monitor-exit v0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw p1
.end method

.method protected abstract createCameraSession(Lorg/amazon/chime/webrtc/CameraSession$CreateSessionCallback;Lorg/amazon/chime/webrtc/CameraSession$Events;Landroid/content/Context;Lorg/amazon/chime/webrtc/SurfaceTextureHelper;Ljava/lang/String;III)V
.end method

.method public dispose()V
    .locals 2

    const-string v0, "CameraCapturer"

    const-string v1, "dispose"

    .line 326
    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 327
    invoke-virtual {p0}, Lorg/amazon/chime/webrtc/CameraCapturer;->stopCapture()V

    return-void
.end method

.method protected getCameraName()Ljava/lang/String;
    .locals 2

    .line 449
    iget-object v0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->stateLock:Ljava/lang/Object;

    monitor-enter v0

    .line 450
    :try_start_0
    iget-object v1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraName:Ljava/lang/String;

    monitor-exit v0

    return-object v1

    :catchall_0
    move-exception v1

    .line 451
    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw v1
.end method

.method public initialize(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;Landroid/content/Context;Lorg/amazon/chime/webrtc/CapturerObserver;)V
    .locals 0

    .line 238
    iput-object p2, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->applicationContext:Landroid/content/Context;

    .line 239
    iput-object p3, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->capturerObserver:Lorg/amazon/chime/webrtc/CapturerObserver;

    .line 240
    iput-object p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->surfaceHelper:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    .line 241
    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->getHandler()Landroid/os/Handler;

    move-result-object p1

    iput-object p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraThreadHandler:Landroid/os/Handler;

    return-void
.end method

.method public isScreencast()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public printStackTrace()V
    .locals 5

    .line 368
    iget-object v0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraThreadHandler:Landroid/os/Handler;

    if-eqz v0, :cond_0

    .line 369
    invoke-virtual {v0}, Landroid/os/Handler;->getLooper()Landroid/os/Looper;

    move-result-object v0

    invoke-virtual {v0}, Landroid/os/Looper;->getThread()Ljava/lang/Thread;

    move-result-object v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    if-eqz v0, :cond_1

    .line 372
    invoke-virtual {v0}, Ljava/lang/Thread;->getStackTrace()[Ljava/lang/StackTraceElement;

    move-result-object v0

    .line 373
    array-length v1, v0

    if-lez v1, :cond_1

    const-string v1, "CameraCapturer"

    const-string v2, "CameraCapturer stack trace:"

    .line 374
    invoke-static {v1, v2}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 375
    array-length v2, v0

    const/4 v3, 0x0

    :goto_1
    if-ge v3, v2, :cond_1

    aget-object v4, v0, v3

    .line 376
    invoke-virtual {v4}, Ljava/lang/StackTraceElement;->toString()Ljava/lang/String;

    move-result-object v4

    invoke-static {v1, v4}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    add-int/lit8 v3, v3, 0x1

    goto :goto_1

    :cond_1
    return-void
.end method

.method public synthetic removeMediaRecorderFromCamera(Lorg/amazon/chime/webrtc/CameraVideoCapturer$MediaRecorderHandler;)V
    .locals 0

    invoke-static {p0, p1}, Lorg/amazon/chime/webrtc/CameraVideoCapturer$-CC;->$default$removeMediaRecorderFromCamera(Lorg/amazon/chime/webrtc/CameraVideoCapturer;Lorg/amazon/chime/webrtc/CameraVideoCapturer$MediaRecorderHandler;)V

    return-void
.end method

.method public startCapture(III)V
    .locals 3

    const-string v0, "CameraCapturer"

    .line 246
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "startCapture: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v2, "x"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v2, "@"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p3}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 247
    iget-object v0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->applicationContext:Landroid/content/Context;

    if-eqz v0, :cond_2

    .line 251
    iget-object v0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->stateLock:Ljava/lang/Object;

    monitor-enter v0

    .line 252
    :try_start_0
    iget-boolean v1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->sessionOpening:Z

    if-nez v1, :cond_1

    iget-object v1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->currentSession:Lorg/amazon/chime/webrtc/CameraSession;

    if-eqz v1, :cond_0

    goto :goto_0

    .line 257
    :cond_0
    iput p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->width:I

    .line 258
    iput p2, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->height:I

    .line 259
    iput p3, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->framerate:I

    const/4 p1, 0x1

    .line 261
    iput-boolean p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->sessionOpening:Z

    const/4 p1, 0x3

    .line 262
    iput p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->openAttemptsRemaining:I

    const/4 p1, 0x0

    .line 263
    invoke-direct {p0, p1}, Lorg/amazon/chime/webrtc/CameraCapturer;->createSessionInternal(I)V

    .line 264
    monitor-exit v0

    return-void

    :cond_1
    :goto_0
    const-string p1, "CameraCapturer"

    const-string p2, "Session already open"

    .line 253
    invoke-static {p1, p2}, Lorg/amazon/chime/webrtc/Logging;->w(Ljava/lang/String;Ljava/lang/String;)V

    .line 254
    monitor-exit v0

    return-void

    :catchall_0
    move-exception p1

    .line 264
    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw p1

    .line 248
    :cond_2
    new-instance p1, Ljava/lang/RuntimeException;

    const-string p2, "CameraCapturer must be initialized before calling startCapture."

    invoke-direct {p1, p2}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method public stopCapture()V
    .locals 5

    const-string v0, "CameraCapturer"

    const-string v1, "Stop capture"

    .line 280
    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 282
    iget-object v0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->stateLock:Ljava/lang/Object;

    monitor-enter v0

    .line 283
    :goto_0
    :try_start_0
    iget-boolean v1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->sessionOpening:Z

    if-eqz v1, :cond_0

    const-string v1, "CameraCapturer"

    const-string v2, "Stop capture: Waiting for session to open"

    .line 284
    invoke-static {v1, v2}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 286
    :try_start_1
    iget-object v1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->stateLock:Ljava/lang/Object;

    invoke-virtual {v1}, Ljava/lang/Object;->wait()V
    :try_end_1
    .catch Ljava/lang/InterruptedException; {:try_start_1 .. :try_end_1} :catch_0
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    goto :goto_0

    :catch_0
    :try_start_2
    const-string v1, "CameraCapturer"

    const-string v2, "Stop capture interrupted while waiting for the session to open."

    .line 288
    invoke-static {v1, v2}, Lorg/amazon/chime/webrtc/Logging;->w(Ljava/lang/String;Ljava/lang/String;)V

    .line 289
    invoke-static {}, Ljava/lang/Thread;->currentThread()Ljava/lang/Thread;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Thread;->interrupt()V

    .line 290
    monitor-exit v0

    return-void

    .line 294
    :cond_0
    iget-object v1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->currentSession:Lorg/amazon/chime/webrtc/CameraSession;

    if-eqz v1, :cond_1

    const-string v1, "CameraCapturer"

    const-string v2, "Stop capture: Nulling session"

    .line 295
    invoke-static {v1, v2}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 296
    iget-object v1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraStatistics:Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraStatistics;

    invoke-virtual {v1}, Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraStatistics;->release()V

    const/4 v1, 0x0

    .line 297
    iput-object v1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraStatistics:Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraStatistics;

    .line 298
    iget-object v2, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->currentSession:Lorg/amazon/chime/webrtc/CameraSession;

    .line 299
    iget-object v3, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraThreadHandler:Landroid/os/Handler;

    new-instance v4, Lorg/amazon/chime/webrtc/CameraCapturer$6;

    invoke-direct {v4, p0, v2}, Lorg/amazon/chime/webrtc/CameraCapturer$6;-><init>(Lorg/amazon/chime/webrtc/CameraCapturer;Lorg/amazon/chime/webrtc/CameraSession;)V

    invoke-virtual {v3, v4}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    .line 305
    iput-object v1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->currentSession:Lorg/amazon/chime/webrtc/CameraSession;

    .line 306
    iget-object v1, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->capturerObserver:Lorg/amazon/chime/webrtc/CapturerObserver;

    invoke-interface {v1}, Lorg/amazon/chime/webrtc/CapturerObserver;->onCapturerStopped()V

    goto :goto_1

    :cond_1
    const-string v1, "CameraCapturer"

    const-string v2, "Stop capture: No session open"

    .line 308
    invoke-static {v1, v2}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 310
    :goto_1
    monitor-exit v0
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    const-string v0, "CameraCapturer"

    const-string v1, "Stop capture done"

    .line 312
    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    :catchall_0
    move-exception v1

    .line 310
    :try_start_3
    monitor-exit v0
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_0

    throw v1
.end method

.method public switchCamera(Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;)V
    .locals 2

    const-string v0, "CameraCapturer"

    const-string v1, "switchCamera"

    .line 332
    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 333
    iget-object v0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraThreadHandler:Landroid/os/Handler;

    new-instance v1, Lorg/amazon/chime/webrtc/CameraCapturer$7;

    invoke-direct {v1, p0, p1}, Lorg/amazon/chime/webrtc/CameraCapturer$7;-><init>(Lorg/amazon/chime/webrtc/CameraCapturer;Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public switchCamera(Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;Ljava/lang/String;)V
    .locals 2

    const-string v0, "CameraCapturer"

    const-string v1, "switchCamera"

    .line 352
    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 353
    iget-object v0, p0, Lorg/amazon/chime/webrtc/CameraCapturer;->cameraThreadHandler:Landroid/os/Handler;

    new-instance v1, Lorg/amazon/chime/webrtc/CameraCapturer$8;

    invoke-direct {v1, p0, p1, p2}, Lorg/amazon/chime/webrtc/CameraCapturer$8;-><init>(Lorg/amazon/chime/webrtc/CameraCapturer;Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;Ljava/lang/String;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method
