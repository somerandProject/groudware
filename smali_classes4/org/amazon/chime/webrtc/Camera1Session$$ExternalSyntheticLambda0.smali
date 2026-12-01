.class public final synthetic Lorg/amazon/chime/webrtc/Camera1Session$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lorg/amazon/chime/webrtc/VideoSink;


# instance fields
.field public final synthetic f$0:Lorg/amazon/chime/webrtc/Camera1Session;


# direct methods
.method public synthetic constructor <init>(Lorg/amazon/chime/webrtc/Camera1Session;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lorg/amazon/chime/webrtc/Camera1Session$$ExternalSyntheticLambda0;->f$0:Lorg/amazon/chime/webrtc/Camera1Session;

    return-void
.end method


# virtual methods
.method public final onFrame(Lorg/amazon/chime/webrtc/VideoFrame;)V
    .locals 1

    iget-object v0, p0, Lorg/amazon/chime/webrtc/Camera1Session$$ExternalSyntheticLambda0;->f$0:Lorg/amazon/chime/webrtc/Camera1Session;

    invoke-virtual {v0, p1}, Lorg/amazon/chime/webrtc/Camera1Session;->lambda$listenForTextureFrames$0$org-amazon-chime-webrtc-Camera1Session(Lorg/amazon/chime/webrtc/VideoFrame;)V

    return-void
.end method
