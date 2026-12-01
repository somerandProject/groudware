.class Lorg/amazon/chime/webrtc/CameraCapturer$4;
.super Ljava/lang/Object;
.source "CameraCapturer.java"

# interfaces
.implements Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraEventsHandler;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lorg/amazon/chime/webrtc/CameraCapturer;-><init>(Ljava/lang/String;Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraEventsHandler;Lorg/amazon/chime/webrtc/CameraEnumerator;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lorg/amazon/chime/webrtc/CameraCapturer;


# direct methods
.method constructor <init>(Lorg/amazon/chime/webrtc/CameraCapturer;)V
    .locals 0

    .line 204
    iput-object p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer$4;->this$0:Lorg/amazon/chime/webrtc/CameraCapturer;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onCameraClosed()V
    .locals 0

    return-void
.end method

.method public onCameraDisconnected()V
    .locals 0

    return-void
.end method

.method public onCameraError(Ljava/lang/String;)V
    .locals 0

    return-void
.end method

.method public onCameraFreezed(Ljava/lang/String;)V
    .locals 0

    return-void
.end method

.method public onCameraOpening(Ljava/lang/String;)V
    .locals 0

    return-void
.end method

.method public onFirstFrameAvailable()V
    .locals 0

    return-void
.end method
