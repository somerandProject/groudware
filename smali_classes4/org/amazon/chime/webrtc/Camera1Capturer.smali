.class public Lorg/amazon/chime/webrtc/Camera1Capturer;
.super Lorg/amazon/chime/webrtc/CameraCapturer;
.source "Camera1Capturer.java"


# instance fields
.field private final captureToTexture:Z


# direct methods
.method public constructor <init>(Ljava/lang/String;Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraEventsHandler;Z)V
    .locals 1

    .line 20
    new-instance v0, Lorg/amazon/chime/webrtc/Camera1Enumerator;

    invoke-direct {v0, p3}, Lorg/amazon/chime/webrtc/Camera1Enumerator;-><init>(Z)V

    invoke-direct {p0, p1, p2, v0}, Lorg/amazon/chime/webrtc/CameraCapturer;-><init>(Ljava/lang/String;Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraEventsHandler;Lorg/amazon/chime/webrtc/CameraEnumerator;)V

    .line 22
    iput-boolean p3, p0, Lorg/amazon/chime/webrtc/Camera1Capturer;->captureToTexture:Z

    return-void
.end method


# virtual methods
.method public bridge synthetic changeCaptureFormat(III)V
    .locals 0

    .line 15
    invoke-super {p0, p1, p2, p3}, Lorg/amazon/chime/webrtc/CameraCapturer;->changeCaptureFormat(III)V

    return-void
.end method

.method protected createCameraSession(Lorg/amazon/chime/webrtc/CameraSession$CreateSessionCallback;Lorg/amazon/chime/webrtc/CameraSession$Events;Landroid/content/Context;Lorg/amazon/chime/webrtc/SurfaceTextureHelper;Ljava/lang/String;III)V
    .locals 10

    move-object v0, p0

    .line 30
    iget-boolean v3, v0, Lorg/amazon/chime/webrtc/Camera1Capturer;->captureToTexture:Z

    .line 31
    invoke-static {p5}, Lorg/amazon/chime/webrtc/Camera1Enumerator;->getCameraIndex(Ljava/lang/String;)I

    move-result v6

    move-object v1, p1

    move-object v2, p2

    move-object v4, p3

    move-object v5, p4

    move/from16 v7, p6

    move/from16 v8, p7

    move/from16 v9, p8

    .line 30
    invoke-static/range {v1 .. v9}, Lorg/amazon/chime/webrtc/Camera1Session;->create(Lorg/amazon/chime/webrtc/CameraSession$CreateSessionCallback;Lorg/amazon/chime/webrtc/CameraSession$Events;ZLandroid/content/Context;Lorg/amazon/chime/webrtc/SurfaceTextureHelper;IIII)V

    return-void
.end method

.method public bridge synthetic dispose()V
    .locals 0

    .line 15
    invoke-super {p0}, Lorg/amazon/chime/webrtc/CameraCapturer;->dispose()V

    return-void
.end method

.method public bridge synthetic initialize(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;Landroid/content/Context;Lorg/amazon/chime/webrtc/CapturerObserver;)V
    .locals 0

    .line 15
    invoke-super {p0, p1, p2, p3}, Lorg/amazon/chime/webrtc/CameraCapturer;->initialize(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;Landroid/content/Context;Lorg/amazon/chime/webrtc/CapturerObserver;)V

    return-void
.end method

.method public bridge synthetic isScreencast()Z
    .locals 1

    .line 15
    invoke-super {p0}, Lorg/amazon/chime/webrtc/CameraCapturer;->isScreencast()Z

    move-result v0

    return v0
.end method

.method public bridge synthetic printStackTrace()V
    .locals 0

    .line 15
    invoke-super {p0}, Lorg/amazon/chime/webrtc/CameraCapturer;->printStackTrace()V

    return-void
.end method

.method public bridge synthetic startCapture(III)V
    .locals 0

    .line 15
    invoke-super {p0, p1, p2, p3}, Lorg/amazon/chime/webrtc/CameraCapturer;->startCapture(III)V

    return-void
.end method

.method public bridge synthetic stopCapture()V
    .locals 0

    .line 15
    invoke-super {p0}, Lorg/amazon/chime/webrtc/CameraCapturer;->stopCapture()V

    return-void
.end method

.method public bridge synthetic switchCamera(Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;)V
    .locals 0

    .line 15
    invoke-super {p0, p1}, Lorg/amazon/chime/webrtc/CameraCapturer;->switchCamera(Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;)V

    return-void
.end method

.method public bridge synthetic switchCamera(Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;Ljava/lang/String;)V
    .locals 0

    .line 15
    invoke-super {p0, p1, p2}, Lorg/amazon/chime/webrtc/CameraCapturer;->switchCamera(Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;Ljava/lang/String;)V

    return-void
.end method
