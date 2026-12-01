.class public final synthetic Lorg/amazon/chime/webrtc/VideoSource$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lorg/amazon/chime/webrtc/VideoSink;


# instance fields
.field public final synthetic f$0:Lorg/amazon/chime/webrtc/VideoSource;


# direct methods
.method public synthetic constructor <init>(Lorg/amazon/chime/webrtc/VideoSource;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lorg/amazon/chime/webrtc/VideoSource$$ExternalSyntheticLambda1;->f$0:Lorg/amazon/chime/webrtc/VideoSource;

    return-void
.end method


# virtual methods
.method public final onFrame(Lorg/amazon/chime/webrtc/VideoFrame;)V
    .locals 1

    iget-object v0, p0, Lorg/amazon/chime/webrtc/VideoSource$$ExternalSyntheticLambda1;->f$0:Lorg/amazon/chime/webrtc/VideoSource;

    invoke-virtual {v0, p1}, Lorg/amazon/chime/webrtc/VideoSource;->lambda$setVideoProcessor$1$org-amazon-chime-webrtc-VideoSource(Lorg/amazon/chime/webrtc/VideoFrame;)V

    return-void
.end method
