.class Lorg/amazon/chime/webrtc/SurfaceTextureHelper$2;
.super Ljava/lang/Object;
.source "SurfaceTextureHelper.java"

# interfaces
.implements Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lorg/amazon/chime/webrtc/SurfaceTextureHelper;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;


# direct methods
.method constructor <init>(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;)V
    .locals 0

    .line 118
    iput-object p1, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$2;->this$0:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onDestroy(Lorg/amazon/chime/webrtc/TextureBufferImpl;)V
    .locals 1

    .line 135
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$2;->this$0:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    invoke-static {v0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->access$200(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;)V

    .line 136
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$2;->this$0:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    invoke-static {v0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->access$100(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;)Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 137
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$2;->this$0:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    invoke-static {v0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->access$100(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;)Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;

    move-result-object v0

    invoke-interface {v0, p1}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;->onDestroyBuffer(Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;)V

    :cond_0
    return-void
.end method

.method public onRelease(Lorg/amazon/chime/webrtc/TextureBufferImpl;)V
    .locals 1

    .line 128
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$2;->this$0:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    invoke-static {v0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->access$100(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;)Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 129
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$2;->this$0:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    invoke-static {v0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->access$100(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;)Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;

    move-result-object v0

    invoke-interface {v0, p1}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;->onReleaseBuffer(Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;)V

    :cond_0
    return-void
.end method

.method public onRetain(Lorg/amazon/chime/webrtc/TextureBufferImpl;)V
    .locals 1

    .line 121
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$2;->this$0:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    invoke-static {v0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->access$100(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;)Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 122
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$2;->this$0:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    invoke-static {v0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->access$100(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;)Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;

    move-result-object v0

    invoke-interface {v0, p1}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;->onRetainBuffer(Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;)V

    :cond_0
    return-void
.end method
