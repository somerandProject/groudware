.class Lorg/amazon/chime/webrtc/CameraCapturer$3;
.super Ljava/lang/Object;
.source "CameraCapturer.java"

# interfaces
.implements Ljava/lang/Runnable;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lorg/amazon/chime/webrtc/CameraCapturer;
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

    .line 172
    iput-object p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer$3;->this$0:Lorg/amazon/chime/webrtc/CameraCapturer;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public run()V
    .locals 2

    .line 175
    iget-object v0, p0, Lorg/amazon/chime/webrtc/CameraCapturer$3;->this$0:Lorg/amazon/chime/webrtc/CameraCapturer;

    invoke-static {v0}, Lorg/amazon/chime/webrtc/CameraCapturer;->access$1000(Lorg/amazon/chime/webrtc/CameraCapturer;)Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraEventsHandler;

    move-result-object v0

    const-string v1, "Camera failed to start within timeout."

    invoke-interface {v0, v1}, Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraEventsHandler;->onCameraError(Ljava/lang/String;)V

    return-void
.end method
