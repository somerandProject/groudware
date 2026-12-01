.class public final synthetic Lorg/amazon/chime/webrtc/TextureBufferImpl$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/util/concurrent/Callable;


# instance fields
.field public final synthetic f$0:Lorg/amazon/chime/webrtc/TextureBufferImpl;


# direct methods
.method public synthetic constructor <init>(Lorg/amazon/chime/webrtc/TextureBufferImpl;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl$$ExternalSyntheticLambda1;->f$0:Lorg/amazon/chime/webrtc/TextureBufferImpl;

    return-void
.end method


# virtual methods
.method public final call()Ljava/lang/Object;
    .locals 1

    iget-object v0, p0, Lorg/amazon/chime/webrtc/TextureBufferImpl$$ExternalSyntheticLambda1;->f$0:Lorg/amazon/chime/webrtc/TextureBufferImpl;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/TextureBufferImpl;->lambda$toI420$1$org-amazon-chime-webrtc-TextureBufferImpl()Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

    move-result-object v0

    return-object v0
.end method
