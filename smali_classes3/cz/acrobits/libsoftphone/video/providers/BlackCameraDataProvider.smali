.class public Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;
.super Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;
.source "BlackCameraDataProvider.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final sBlackCameraId:Ljava/lang/String; = "__black_camera__"


# instance fields
.field private mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

.field private mEncoder:Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

.field private mHandler:Landroid/os/Handler;

.field private mInterval:I

.field private mOnFrame:Ljava/lang/Runnable;

.field private mRootContext:Lorg/webrtc/EglBase$Context;

.field private mRunning:Z


# direct methods
.method static bridge synthetic -$$Nest$fgetmConfig(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;)Lcz/acrobits/libsoftphone/video/VideoCallConfig;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmEncoder(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;)Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mEncoder:Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmHandler(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;)Landroid/os/Handler;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mHandler:Landroid/os/Handler;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmInterval(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mInterval:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmOnFrame(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;)Ljava/lang/Runnable;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mOnFrame:Ljava/lang/Runnable;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmRootContext(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;)Lorg/webrtc/EglBase$Context;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mRootContext:Lorg/webrtc/EglBase$Context;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fputmEncoder(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mEncoder:Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    return-void
.end method

.method static bridge synthetic -$$Nest$fputmRunning(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;Z)V
    .locals 0

    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mRunning:Z

    return-void
.end method

.method static bridge synthetic -$$Nest$mcreateFrame(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->createFrame()V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 17
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method protected constructor <init>(Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;Lorg/webrtc/EglBase$Context;)V
    .locals 0

    .line 57
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;-><init>(Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;)V

    const/4 p1, 0x0

    .line 22
    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mRunning:Z

    .line 29
    new-instance p1, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider$1;

    invoke-direct {p1, p0}, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider$1;-><init>(Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;)V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mOnFrame:Ljava/lang/Runnable;

    .line 59
    new-instance p1, Landroid/os/Handler;

    invoke-direct {p1}, Landroid/os/Handler;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mHandler:Landroid/os/Handler;

    .line 60
    iput-object p2, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mRootContext:Lorg/webrtc/EglBase$Context;

    return-void
.end method

.method static canHandleCameraId(Ljava/lang/String;)Z
    .locals 1

    const-string v0, "__black_camera__"

    .line 149
    invoke-virtual {p0, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method private createCameraInfo()Lcz/acrobits/libsoftphone/data/CameraInfo;
    .locals 2

    .line 135
    new-instance v0, Lcz/acrobits/libsoftphone/data/CameraInfo;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/data/CameraInfo;-><init>()V

    const/4 v1, 0x0

    .line 136
    iput-boolean v1, v0, Lcz/acrobits/libsoftphone/data/CameraInfo;->hasFlash:Z

    .line 137
    iput-boolean v1, v0, Lcz/acrobits/libsoftphone/data/CameraInfo;->hasTorch:Z

    const-string v1, "__black_camera__"

    .line 138
    iput-object v1, v0, Lcz/acrobits/libsoftphone/data/CameraInfo;->id:Ljava/lang/String;

    const-string v1, "BlackCamera"

    .line 139
    iput-object v1, v0, Lcz/acrobits/libsoftphone/data/CameraInfo;->name:Ljava/lang/String;

    .line 140
    sget-object v1, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;->Rotate_0:Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    iput-object v1, v0, Lcz/acrobits/libsoftphone/data/CameraInfo;->orientation:Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    .line 141
    sget-object v1, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Unknown:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    iput-object v1, v0, Lcz/acrobits/libsoftphone/data/CameraInfo;->position:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    return-object v0
.end method

.method private createFrame()V
    .locals 1

    .line 81
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mEncoder:Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->onBlankFrame()V

    return-void
.end method


# virtual methods
.method public getCurrentCameraInfo()Lcz/acrobits/libsoftphone/data/CameraInfo;
    .locals 1

    .line 120
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->createCameraInfo()Lcz/acrobits/libsoftphone/data/CameraInfo;

    move-result-object v0

    return-object v0
.end method

.method public isRunning()Z
    .locals 1

    .line 112
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mRunning:Z

    return v0
.end method

.method public pause()V
    .locals 2

    .line 103
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mHandler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mOnFrame:Ljava/lang/Runnable;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    const/4 v0, 0x0

    .line 104
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mRunning:Z

    return-void
.end method

.method public requestKeyframe()V
    .locals 1

    .line 128
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mEncoder:Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->requestKeyframe()V

    return-void
.end method

.method public start(Lcz/acrobits/libsoftphone/video/VideoCallConfig;)V
    .locals 2

    .line 69
    new-instance v0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    invoke-direct {v0, p1}, Lcz/acrobits/libsoftphone/video/VideoCallConfig;-><init>(Lcz/acrobits/libsoftphone/video/VideoCallConfig;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    .line 70
    new-instance v1, Lcz/acrobits/libsoftphone/video/VideoSize;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->size:Lcz/acrobits/libsoftphone/video/VideoSize;

    invoke-direct {v1, p1}, Lcz/acrobits/libsoftphone/video/VideoSize;-><init>(Lcz/acrobits/libsoftphone/video/VideoSize;)V

    iput-object v1, v0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->size:Lcz/acrobits/libsoftphone/video/VideoSize;

    .line 71
    iget-object p1, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->size:Lcz/acrobits/libsoftphone/video/VideoSize;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/video/VideoSize;->fixToActual()V

    .line 72
    iget-object p1, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    iget p1, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->preferredFps:I

    const/16 v0, 0x3e8

    div-int/2addr v0, p1

    iput v0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mInterval:I

    .line 74
    iget-object p1, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mOnFrame:Ljava/lang/Runnable;

    invoke-interface {p1}, Ljava/lang/Runnable;->run()V

    return-void
.end method

.method public stop()V
    .locals 2

    .line 89
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mHandler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mOnFrame:Ljava/lang/Runnable;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 90
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mEncoder:Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    if-eqz v0, :cond_0

    .line 92
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->stop()V

    const/4 v0, 0x0

    .line 93
    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mEncoder:Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    :cond_0
    const/4 v0, 0x0

    .line 95
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->mRunning:Z

    return-void
.end method
