.class public interface abstract Lorg/amazon/chime/webrtc/CameraSession$Events;
.super Ljava/lang/Object;
.source "CameraSession.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lorg/amazon/chime/webrtc/CameraSession;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "Events"
.end annotation


# virtual methods
.method public abstract onCameraClosed(Lorg/amazon/chime/webrtc/CameraSession;)V
.end method

.method public abstract onCameraDisconnected(Lorg/amazon/chime/webrtc/CameraSession;)V
.end method

.method public abstract onCameraError(Lorg/amazon/chime/webrtc/CameraSession;Ljava/lang/String;)V
.end method

.method public abstract onCameraOpening()V
.end method

.method public abstract onFrameCaptured(Lorg/amazon/chime/webrtc/CameraSession;Lorg/amazon/chime/webrtc/VideoFrame;)V
.end method
