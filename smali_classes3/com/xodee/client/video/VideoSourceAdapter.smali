.class public Lcom/xodee/client/video/VideoSourceAdapter;
.super Ljava/lang/Object;
.source "VideoSourceAdapter.java"

# interfaces
.implements Lcom/xodee/client/video/VideoSink;


# instance fields
.field private captureObserver:Lorg/amazon/chime/webrtc/CapturerObserver;

.field private eglBase:Lorg/amazon/chime/webrtc/EglBase;

.field private final handler:Landroid/os/Handler;

.field private source:Lcom/xodee/client/video/VideoSource;

.field private yuvConverter:Lorg/amazon/chime/webrtc/YuvConverter;


# direct methods
.method constructor <init>(Lorg/amazon/chime/webrtc/CapturerObserver;Landroid/opengl/EGLContext;)V
    .locals 1

    .line 20
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 14
    new-instance v0, Lorg/amazon/chime/webrtc/YuvConverter;

    invoke-direct {v0}, Lorg/amazon/chime/webrtc/YuvConverter;-><init>()V

    iput-object v0, p0, Lcom/xodee/client/video/VideoSourceAdapter;->yuvConverter:Lorg/amazon/chime/webrtc/YuvConverter;

    .line 21
    iput-object p1, p0, Lcom/xodee/client/video/VideoSourceAdapter;->captureObserver:Lorg/amazon/chime/webrtc/CapturerObserver;

    .line 23
    new-instance p1, Landroid/os/HandlerThread;

    const-string v0, "Media.VideoSourceAdapter"

    invoke-direct {p1, v0}, Landroid/os/HandlerThread;-><init>(Ljava/lang/String;)V

    .line 24
    invoke-virtual {p1}, Landroid/os/HandlerThread;->start()V

    .line 25
    new-instance v0, Landroid/os/Handler;

    invoke-virtual {p1}, Landroid/os/HandlerThread;->getLooper()Landroid/os/Looper;

    move-result-object p1

    invoke-direct {v0, p1}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    iput-object v0, p0, Lcom/xodee/client/video/VideoSourceAdapter;->handler:Landroid/os/Handler;

    .line 27
    new-instance p1, Lcom/xodee/client/video/VideoSourceAdapter$$ExternalSyntheticLambda1;

    invoke-direct {p1, p0, p2}, Lcom/xodee/client/video/VideoSourceAdapter$$ExternalSyntheticLambda1;-><init>(Lcom/xodee/client/video/VideoSourceAdapter;Landroid/opengl/EGLContext;)V

    invoke-virtual {v0, p1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method


# virtual methods
.method public synthetic lambda$new$0$com-xodee-client-video-VideoSourceAdapter(Landroid/opengl/EGLContext;)V
    .locals 1

    .line 28
    sget-object v0, Lorg/amazon/chime/webrtc/EglBase;->CONFIG_PIXEL_BUFFER:[I

    invoke-static {p1, v0}, Lorg/amazon/chime/webrtc/EglBase$-CC;->createEgl14(Landroid/opengl/EGLContext;[I)Lorg/amazon/chime/webrtc/EglBase14;

    move-result-object p1

    iput-object p1, p0, Lcom/xodee/client/video/VideoSourceAdapter;->eglBase:Lorg/amazon/chime/webrtc/EglBase;

    .line 29
    invoke-interface {p1}, Lorg/amazon/chime/webrtc/EglBase;->createDummyPbufferSurface()V

    .line 30
    iget-object p1, p0, Lcom/xodee/client/video/VideoSourceAdapter;->eglBase:Lorg/amazon/chime/webrtc/EglBase;

    invoke-interface {p1}, Lorg/amazon/chime/webrtc/EglBase;->makeCurrent()V

    return-void
.end method

.method public synthetic lambda$release$1$com-xodee-client-video-VideoSourceAdapter()V
    .locals 1

    .line 36
    iget-object v0, p0, Lcom/xodee/client/video/VideoSourceAdapter;->yuvConverter:Lorg/amazon/chime/webrtc/YuvConverter;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/YuvConverter;->release()V

    .line 37
    iget-object v0, p0, Lcom/xodee/client/video/VideoSourceAdapter;->eglBase:Lorg/amazon/chime/webrtc/EglBase;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/EglBase;->release()V

    .line 38
    iget-object v0, p0, Lcom/xodee/client/video/VideoSourceAdapter;->handler:Landroid/os/Handler;

    invoke-virtual {v0}, Landroid/os/Handler;->getLooper()Landroid/os/Looper;

    move-result-object v0

    invoke-virtual {v0}, Landroid/os/Looper;->quit()V

    return-void
.end method

.method public onFrameCaptured(Lcom/xodee/client/video/VideoFrame;)V
    .locals 3

    .line 52
    iget-object v0, p0, Lcom/xodee/client/video/VideoSourceAdapter;->captureObserver:Lorg/amazon/chime/webrtc/CapturerObserver;

    iget-object v1, p0, Lcom/xodee/client/video/VideoSourceAdapter;->handler:Landroid/os/Handler;

    iget-object v2, p0, Lcom/xodee/client/video/VideoSourceAdapter;->yuvConverter:Lorg/amazon/chime/webrtc/YuvConverter;

    invoke-virtual {p1, v1, v2}, Lcom/xodee/client/video/VideoFrame;->toWebRTCVideoFrame(Landroid/os/Handler;Lorg/amazon/chime/webrtc/YuvConverter;)Lorg/amazon/chime/webrtc/VideoFrame;

    move-result-object p1

    invoke-interface {v0, p1}, Lorg/amazon/chime/webrtc/CapturerObserver;->onFrameCaptured(Lorg/amazon/chime/webrtc/VideoFrame;)V

    return-void
.end method

.method public release()V
    .locals 2

    .line 35
    iget-object v0, p0, Lcom/xodee/client/video/VideoSourceAdapter;->handler:Landroid/os/Handler;

    new-instance v1, Lcom/xodee/client/video/VideoSourceAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcom/xodee/client/video/VideoSourceAdapter$$ExternalSyntheticLambda0;-><init>(Lcom/xodee/client/video/VideoSourceAdapter;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public setSource(Lcom/xodee/client/video/VideoSource;)V
    .locals 1

    .line 43
    iget-object v0, p0, Lcom/xodee/client/video/VideoSourceAdapter;->source:Lcom/xodee/client/video/VideoSource;

    if-eqz v0, :cond_0

    .line 44
    invoke-interface {v0, p0}, Lcom/xodee/client/video/VideoSource;->removeSink(Lcom/xodee/client/video/VideoSink;)V

    .line 46
    :cond_0
    invoke-interface {p1, p0}, Lcom/xodee/client/video/VideoSource;->addSink(Lcom/xodee/client/video/VideoSink;)V

    .line 47
    iput-object p1, p0, Lcom/xodee/client/video/VideoSourceAdapter;->source:Lcom/xodee/client/video/VideoSource;

    return-void
.end method
