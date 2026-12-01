.class public final synthetic Lorg/amazon/chime/webrtc/VideoFileRenderer$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lorg/amazon/chime/webrtc/VideoFileRenderer;

.field public final synthetic f$1:Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

.field public final synthetic f$2:Lorg/amazon/chime/webrtc/VideoFrame;


# direct methods
.method public synthetic constructor <init>(Lorg/amazon/chime/webrtc/VideoFileRenderer;Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;Lorg/amazon/chime/webrtc/VideoFrame;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lorg/amazon/chime/webrtc/VideoFileRenderer$$ExternalSyntheticLambda2;->f$0:Lorg/amazon/chime/webrtc/VideoFileRenderer;

    iput-object p2, p0, Lorg/amazon/chime/webrtc/VideoFileRenderer$$ExternalSyntheticLambda2;->f$1:Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

    iput-object p3, p0, Lorg/amazon/chime/webrtc/VideoFileRenderer$$ExternalSyntheticLambda2;->f$2:Lorg/amazon/chime/webrtc/VideoFrame;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 3

    iget-object v0, p0, Lorg/amazon/chime/webrtc/VideoFileRenderer$$ExternalSyntheticLambda2;->f$0:Lorg/amazon/chime/webrtc/VideoFileRenderer;

    iget-object v1, p0, Lorg/amazon/chime/webrtc/VideoFileRenderer$$ExternalSyntheticLambda2;->f$1:Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

    iget-object v2, p0, Lorg/amazon/chime/webrtc/VideoFileRenderer$$ExternalSyntheticLambda2;->f$2:Lorg/amazon/chime/webrtc/VideoFrame;

    invoke-virtual {v0, v1, v2}, Lorg/amazon/chime/webrtc/VideoFileRenderer;->lambda$renderFrameOnRenderThread$1$org-amazon-chime-webrtc-VideoFileRenderer(Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;Lorg/amazon/chime/webrtc/VideoFrame;)V

    return-void
.end method
