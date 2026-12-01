.class public final synthetic Lorg/amazon/chime/webrtc/TextureBufferImpl$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lorg/amazon/chime/webrtc/TextureBufferImpl;

.field public final synthetic f$1:Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;


# direct methods
.method public synthetic constructor <init>(Lorg/amazon/chime/webrtc/TextureBufferImpl;Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl$$ExternalSyntheticLambda0;->f$0:Lorg/amazon/chime/webrtc/TextureBufferImpl;

    iput-object p2, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl$$ExternalSyntheticLambda0;->f$1:Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl$$ExternalSyntheticLambda0;->f$0:Lorg/amazon/chime/webrtc/TextureBufferImpl;

    iget-object v1, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl$$ExternalSyntheticLambda0;->f$1:Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;

    invoke-virtual {v0, v1}, Lorg/amazon/chime/webrtc/TextureBufferImpl;->lambda$new$0$org-amazon-chime-webrtc-TextureBufferImpl(Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;)V

    return-void
.end method
