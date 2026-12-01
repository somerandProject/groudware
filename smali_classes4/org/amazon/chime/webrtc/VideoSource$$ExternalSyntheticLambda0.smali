.class public final synthetic Lorg/amazon/chime/webrtc/VideoSource$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lorg/amazon/chime/webrtc/VideoSource;

.field public final synthetic f$1:Lorg/amazon/chime/webrtc/VideoFrame;


# direct methods
.method public synthetic constructor <init>(Lorg/amazon/chime/webrtc/VideoSource;Lorg/amazon/chime/webrtc/VideoFrame;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lorg/amazon/chime/webrtc/VideoSource$$ExternalSyntheticLambda0;->f$0:Lorg/amazon/chime/webrtc/VideoSource;

    iput-object p2, p0, Lorg/amazon/chime/webrtc/VideoSource$$ExternalSyntheticLambda0;->f$1:Lorg/amazon/chime/webrtc/VideoFrame;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lorg/amazon/chime/webrtc/VideoSource$$ExternalSyntheticLambda0;->f$0:Lorg/amazon/chime/webrtc/VideoSource;

    iget-object v1, p0, Lorg/amazon/chime/webrtc/VideoSource$$ExternalSyntheticLambda0;->f$1:Lorg/amazon/chime/webrtc/VideoFrame;

    invoke-virtual {v0, v1}, Lorg/amazon/chime/webrtc/VideoSource;->lambda$setVideoProcessor$0$org-amazon-chime-webrtc-VideoSource(Lorg/amazon/chime/webrtc/VideoFrame;)V

    return-void
.end method
