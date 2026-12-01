.class public abstract Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;
.super Ljava/lang/Object;
.source "OutgoingVideoDataProvider.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field protected mOnDataReadyCallback:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 23
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method constructor <init>(Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;)V
    .locals 0

    .line 30
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 31
    iput-object p1, p0, Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;->mOnDataReadyCallback:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;

    return-void
.end method

.method public static canHandleCameraId(Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;Ljava/lang/String;)Z
    .locals 1

    .line 78
    instance-of v0, p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;

    if-eqz v0, :cond_0

    .line 80
    invoke-static {p1}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->canHandleCameraId(Ljava/lang/String;)Z

    move-result p0

    return p0

    .line 82
    :cond_0
    instance-of p0, p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;

    if-eqz p0, :cond_1

    .line 84
    invoke-static {p1}, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->canHandleCameraId(Ljava/lang/String;)Z

    move-result p0

    return p0

    .line 88
    :cond_1
    sget-object p0, Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;->LOG:Lcz/acrobits/ali/Log;

    const-string p1, "Unknown child of provider! It should be implemented here!!"

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    const/4 p0, 0x0

    return p0
.end method

.method public static getCameraInfo(Ljava/lang/String;Landroid/hardware/camera2/CameraCharacteristics;)Lcz/acrobits/libsoftphone/data/CameraInfo;
    .locals 2

    .line 113
    new-instance v0, Lcz/acrobits/libsoftphone/data/CameraInfo;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/data/CameraInfo;-><init>()V

    .line 114
    iput-object p0, v0, Lcz/acrobits/libsoftphone/data/CameraInfo;->id:Ljava/lang/String;

    .line 115
    iput-object p0, v0, Lcz/acrobits/libsoftphone/data/CameraInfo;->name:Ljava/lang/String;

    .line 116
    sget-object p0, Landroid/hardware/camera2/CameraCharacteristics;->FLASH_INFO_AVAILABLE:Landroid/hardware/camera2/CameraCharacteristics$Key;

    invoke-virtual {p1, p0}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    iput-boolean p0, v0, Lcz/acrobits/libsoftphone/data/CameraInfo;->hasFlash:Z

    .line 117
    iget-boolean p0, v0, Lcz/acrobits/libsoftphone/data/CameraInfo;->hasFlash:Z

    iput-boolean p0, v0, Lcz/acrobits/libsoftphone/data/CameraInfo;->hasTorch:Z

    .line 118
    sget-object p0, Landroid/hardware/camera2/CameraCharacteristics;->LENS_FACING:Landroid/hardware/camera2/CameraCharacteristics$Key;

    invoke-virtual {p1, p0}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Integer;

    invoke-virtual {p0}, Ljava/lang/Integer;->intValue()I

    move-result p0

    if-nez p0, :cond_0

    .line 120
    sget-object p0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Front:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    iput-object p0, v0, Lcz/acrobits/libsoftphone/data/CameraInfo;->position:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    goto :goto_0

    :cond_0
    const/4 v1, 0x1

    if-ne p0, v1, :cond_1

    .line 122
    sget-object p0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Back:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    iput-object p0, v0, Lcz/acrobits/libsoftphone/data/CameraInfo;->position:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    goto :goto_0

    .line 124
    :cond_1
    sget-object p0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Unknown:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    iput-object p0, v0, Lcz/acrobits/libsoftphone/data/CameraInfo;->position:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    .line 126
    :goto_0
    sget-object p0, Landroid/hardware/camera2/CameraCharacteristics;->SENSOR_ORIENTATION:Landroid/hardware/camera2/CameraCharacteristics$Key;

    .line 127
    invoke-virtual {p1, p0}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Integer;

    invoke-virtual {p0}, Ljava/lang/Integer;->intValue()I

    move-result p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;->fromDegrees(I)Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    move-result-object p0

    iput-object p0, v0, Lcz/acrobits/libsoftphone/data/CameraInfo;->orientation:Lcz/acrobits/libsoftphone/data/CameraInfo$Rotation;

    return-object v0
.end method

.method public static getInstanceForCamera(Ljava/lang/String;Lorg/webrtc/EglBase$Context;Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;)Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;
    .locals 1

    .line 97
    invoke-static {p0}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;->canHandleCameraId(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 99
    new-instance p0, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;

    invoke-direct {p0, p2, p1}, Lcz/acrobits/libsoftphone/video/providers/WebrtcCameraDataProvider;-><init>(Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;Lorg/webrtc/EglBase$Context;)V

    return-object p0

    .line 103
    :cond_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;->canHandleCameraId(Ljava/lang/String;)Z

    move-result p0

    if-eqz p0, :cond_1

    .line 104
    new-instance p0, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;

    invoke-direct {p0, p2, p1}, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;-><init>(Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;Lorg/webrtc/EglBase$Context;)V

    return-object p0

    :cond_1
    const/4 p0, 0x0

    return-object p0
.end method


# virtual methods
.method public deInit()V
    .locals 0

    return-void
.end method

.method public abstract getCurrentCameraInfo()Lcz/acrobits/libsoftphone/data/CameraInfo;
.end method

.method public abstract isRunning()Z
.end method

.method public abstract pause()V
.end method

.method public abstract requestKeyframe()V
.end method

.method public abstract start(Lcz/acrobits/libsoftphone/video/VideoCallConfig;)V
.end method

.method public abstract stop()V
.end method
