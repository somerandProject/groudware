.class public final synthetic Lorg/amazon/chime/webrtc/Camera2Session$CaptureSessionCallback$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lorg/amazon/chime/webrtc/VideoSink;


# instance fields
.field public final synthetic f$0:Lorg/amazon/chime/webrtc/Camera2Session$CaptureSessionCallback;


# direct methods
.method public synthetic constructor <init>(Lorg/amazon/chime/webrtc/Camera2Session$CaptureSessionCallback;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lorg/amazon/chime/webrtc/Camera2Session$CaptureSessionCallback$$ExternalSyntheticLambda0;->f$0:Lorg/amazon/chime/webrtc/Camera2Session$CaptureSessionCallback;

    return-void
.end method


# virtual methods
.method public final onFrame(Lorg/amazon/chime/webrtc/VideoFrame;)V
    .locals 1

    iget-object v0, p0, Lorg/amazon/chime/webrtc/Camera2Session$CaptureSessionCallback$$ExternalSyntheticLambda0;->f$0:Lorg/amazon/chime/webrtc/Camera2Session$CaptureSessionCallback;

    invoke-virtual {v0, p1}, Lorg/amazon/chime/webrtc/Camera2Session$CaptureSessionCallback;->lambda$onConfigured$0$org-amazon-chime-webrtc-Camera2Session$CaptureSessionCallback(Lorg/amazon/chime/webrtc/VideoFrame;)V

    return-void
.end method
