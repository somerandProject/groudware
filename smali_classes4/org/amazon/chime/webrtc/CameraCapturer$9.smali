.class Lorg/amazon/chime/webrtc/CameraCapturer$9;
.super Ljava/lang/Object;
.source "CameraCapturer.java"

# interfaces
.implements Ljava/lang/Runnable;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lorg/amazon/chime/webrtc/CameraCapturer;->switchCameraInternal(Lorg/amazon/chime/webrtc/CameraVideoCapturer$CameraSwitchHandler;Ljava/lang/String;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lorg/amazon/chime/webrtc/CameraCapturer;

.field final synthetic val$oldSession:Lorg/amazon/chime/webrtc/CameraSession;


# direct methods
.method constructor <init>(Lorg/amazon/chime/webrtc/CameraCapturer;Lorg/amazon/chime/webrtc/CameraSession;)V
    .locals 0

    .line 424
    iput-object p1, p0, Lorg/amazon/chime/webrtc/CameraCapturer$9;->this$0:Lorg/amazon/chime/webrtc/CameraCapturer;

    iput-object p2, p0, Lorg/amazon/chime/webrtc/CameraCapturer$9;->val$oldSession:Lorg/amazon/chime/webrtc/CameraSession;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public run()V
    .locals 1

    .line 427
    iget-object v0, p0, Lorg/amazon/chime/webrtc/CameraCapturer$9;->val$oldSession:Lorg/amazon/chime/webrtc/CameraSession;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/CameraSession;->stop()V

    return-void
.end method
