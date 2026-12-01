.class public Lorg/amazon/chime/webrtc/SurfaceTextureHelper;
.super Ljava/lang/Object;
.source "SurfaceTextureHelper.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;
    }
.end annotation


# static fields
.field private static final TAG:Ljava/lang/String; = "SurfaceTextureHelper"


# instance fields
.field private final eglBase:Lorg/amazon/chime/webrtc/EglBase;

.field private final frameRefMonitor:Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;

.field private frameRotation:I

.field private final handler:Landroid/os/Handler;

.field private hasPendingTexture:Z

.field private isQuitting:Z

.field private volatile isTextureInUse:Z

.field private listener:Lorg/amazon/chime/webrtc/VideoSink;

.field private final oesTextureId:I

.field private pendingListener:Lorg/amazon/chime/webrtc/VideoSink;

.field final setListenerRunnable:Ljava/lang/Runnable;

.field private final surfaceTexture:Landroid/graphics/SurfaceTexture;

.field private textureHeight:I

.field private final textureRefCountMonitor:Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;

.field private textureWidth:I

.field private final timestampAligner:Lorg/amazon/chime/webrtc/TimestampAligner;

.field private final yuvConverter:Lorg/amazon/chime/webrtc/YuvConverter;


# direct methods
.method private constructor <init>(Lorg/amazon/chime/webrtc/EglBase$Context;Landroid/os/Handler;ZLorg/amazon/chime/webrtc/YuvConverter;Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;)V
    .locals 2

    .line 178
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 118
    new-instance v0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$2;

    invoke-direct {v0, p0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$2;-><init>(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;)V

    iput-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->textureRefCountMonitor:Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;

    .line 162
    new-instance v0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$3;

    invoke-direct {v0, p0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$3;-><init>(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;)V

    iput-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->setListenerRunnable:Ljava/lang/Runnable;

    .line 179
    invoke-virtual {p2}, Landroid/os/Handler;->getLooper()Landroid/os/Looper;

    move-result-object v0

    invoke-virtual {v0}, Landroid/os/Looper;->getThread()Ljava/lang/Thread;

    move-result-object v0

    invoke-static {}, Ljava/lang/Thread;->currentThread()Ljava/lang/Thread;

    move-result-object v1

    if-ne v0, v1, :cond_1

    .line 182
    iput-object p2, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->handler:Landroid/os/Handler;

    if-eqz p3, :cond_0

    .line 183
    new-instance p3, Lorg/amazon/chime/webrtc/TimestampAligner;

    invoke-direct {p3}, Lorg/amazon/chime/webrtc/TimestampAligner;-><init>()V

    goto :goto_0

    :cond_0
    const/4 p3, 0x0

    :goto_0
    iput-object p3, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->timestampAligner:Lorg/amazon/chime/webrtc/TimestampAligner;

    .line 184
    iput-object p4, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->yuvConverter:Lorg/amazon/chime/webrtc/YuvConverter;

    .line 185
    iput-object p5, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->frameRefMonitor:Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;

    .line 187
    sget-object p3, Lorg/amazon/chime/webrtc/EglBase;->CONFIG_PIXEL_BUFFER:[I

    invoke-static {p1, p3}, Lorg/amazon/chime/webrtc/EglBase$-CC;->create(Lorg/amazon/chime/webrtc/EglBase$Context;[I)Lorg/amazon/chime/webrtc/EglBase;

    move-result-object p1

    iput-object p1, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->eglBase:Lorg/amazon/chime/webrtc/EglBase;

    .line 190
    :try_start_0
    invoke-interface {p1}, Lorg/amazon/chime/webrtc/EglBase;->createDummyPbufferSurface()V

    .line 191
    invoke-interface {p1}, Lorg/amazon/chime/webrtc/EglBase;->makeCurrent()V
    :try_end_0
    .catch Ljava/lang/RuntimeException; {:try_start_0 .. :try_end_0} :catch_0

    const p1, 0x8d65

    .line 199
    invoke-static {p1}, Lorg/amazon/chime/webrtc/GlUtil;->generateTexture(I)I

    move-result p1

    iput p1, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->oesTextureId:I

    .line 200
    new-instance p3, Landroid/graphics/SurfaceTexture;

    invoke-direct {p3, p1}, Landroid/graphics/SurfaceTexture;-><init>(I)V

    iput-object p3, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->surfaceTexture:Landroid/graphics/SurfaceTexture;

    .line 201
    new-instance p1, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$$ExternalSyntheticLambda0;

    invoke-direct {p1, p0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$$ExternalSyntheticLambda0;-><init>(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;)V

    invoke-static {p3, p1, p2}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->setOnFrameAvailableListener(Landroid/graphics/SurfaceTexture;Landroid/graphics/SurfaceTexture$OnFrameAvailableListener;Landroid/os/Handler;)V

    return-void

    :catch_0
    move-exception p1

    .line 194
    iget-object p3, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->eglBase:Lorg/amazon/chime/webrtc/EglBase;

    invoke-interface {p3}, Lorg/amazon/chime/webrtc/EglBase;->release()V

    .line 195
    invoke-virtual {p2}, Landroid/os/Handler;->getLooper()Landroid/os/Looper;

    move-result-object p2

    invoke-virtual {p2}, Landroid/os/Looper;->quit()V

    .line 196
    throw p1

    .line 180
    :cond_1
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string p2, "SurfaceTextureHelper must be created on the handler thread"

    invoke-direct {p1, p2}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method synthetic constructor <init>(Lorg/amazon/chime/webrtc/EglBase$Context;Landroid/os/Handler;ZLorg/amazon/chime/webrtc/YuvConverter;Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;Lorg/amazon/chime/webrtc/SurfaceTextureHelper$1;)V
    .locals 0

    .line 33
    invoke-direct/range {p0 .. p5}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;-><init>(Lorg/amazon/chime/webrtc/EglBase$Context;Landroid/os/Handler;ZLorg/amazon/chime/webrtc/YuvConverter;Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;)V

    return-void
.end method

.method static synthetic access$100(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;)Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;
    .locals 0

    .line 33
    iget-object p0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->frameRefMonitor:Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;

    return-object p0
.end method

.method static synthetic access$200(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;)V
    .locals 0

    .line 33
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->returnTextureFrame()V

    return-void
.end method

.method static synthetic access$300(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;)Lorg/amazon/chime/webrtc/VideoSink;
    .locals 0

    .line 33
    iget-object p0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->pendingListener:Lorg/amazon/chime/webrtc/VideoSink;

    return-object p0
.end method

.method static synthetic access$302(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;Lorg/amazon/chime/webrtc/VideoSink;)Lorg/amazon/chime/webrtc/VideoSink;
    .locals 0

    .line 33
    iput-object p1, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->pendingListener:Lorg/amazon/chime/webrtc/VideoSink;

    return-object p1
.end method

.method static synthetic access$402(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;Lorg/amazon/chime/webrtc/VideoSink;)Lorg/amazon/chime/webrtc/VideoSink;
    .locals 0

    .line 33
    iput-object p1, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->listener:Lorg/amazon/chime/webrtc/VideoSink;

    return-object p1
.end method

.method static synthetic access$500(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;)Z
    .locals 0

    .line 33
    iget-boolean p0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->hasPendingTexture:Z

    return p0
.end method

.method static synthetic access$502(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;Z)Z
    .locals 0

    .line 33
    iput-boolean p1, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->hasPendingTexture:Z

    return p1
.end method

.method static synthetic access$600(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;)V
    .locals 0

    .line 33
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->updateTexImage()V

    return-void
.end method

.method public static create(Ljava/lang/String;Lorg/amazon/chime/webrtc/EglBase$Context;)Lorg/amazon/chime/webrtc/SurfaceTextureHelper;
    .locals 3

    .line 92
    new-instance v0, Lorg/amazon/chime/webrtc/YuvConverter;

    invoke-direct {v0}, Lorg/amazon/chime/webrtc/YuvConverter;-><init>()V

    const/4 v1, 0x0

    const/4 v2, 0x0

    invoke-static {p0, p1, v1, v0, v2}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->create(Ljava/lang/String;Lorg/amazon/chime/webrtc/EglBase$Context;ZLorg/amazon/chime/webrtc/YuvConverter;Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;)Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    move-result-object p0

    return-object p0
.end method

.method public static create(Ljava/lang/String;Lorg/amazon/chime/webrtc/EglBase$Context;Z)Lorg/amazon/chime/webrtc/SurfaceTextureHelper;
    .locals 2

    .line 103
    new-instance v0, Lorg/amazon/chime/webrtc/YuvConverter;

    invoke-direct {v0}, Lorg/amazon/chime/webrtc/YuvConverter;-><init>()V

    const/4 v1, 0x0

    invoke-static {p0, p1, p2, v0, v1}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->create(Ljava/lang/String;Lorg/amazon/chime/webrtc/EglBase$Context;ZLorg/amazon/chime/webrtc/YuvConverter;Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;)Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    move-result-object p0

    return-object p0
.end method

.method public static create(Ljava/lang/String;Lorg/amazon/chime/webrtc/EglBase$Context;ZLorg/amazon/chime/webrtc/YuvConverter;)Lorg/amazon/chime/webrtc/SurfaceTextureHelper;
    .locals 1

    const/4 v0, 0x0

    .line 114
    invoke-static {p0, p1, p2, p3, v0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->create(Ljava/lang/String;Lorg/amazon/chime/webrtc/EglBase$Context;ZLorg/amazon/chime/webrtc/YuvConverter;Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;)Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    move-result-object p0

    return-object p0
.end method

.method public static create(Ljava/lang/String;Lorg/amazon/chime/webrtc/EglBase$Context;ZLorg/amazon/chime/webrtc/YuvConverter;Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;)Lorg/amazon/chime/webrtc/SurfaceTextureHelper;
    .locals 9

    .line 62
    new-instance v0, Landroid/os/HandlerThread;

    invoke-direct {v0, p0}, Landroid/os/HandlerThread;-><init>(Ljava/lang/String;)V

    .line 63
    invoke-virtual {v0}, Landroid/os/HandlerThread;->start()V

    .line 64
    new-instance v8, Landroid/os/Handler;

    invoke-virtual {v0}, Landroid/os/HandlerThread;->getLooper()Landroid/os/Looper;

    move-result-object v0

    invoke-direct {v8, v0}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    .line 70
    new-instance v0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$1;

    move-object v1, v0

    move-object v2, p1

    move-object v3, v8

    move v4, p2

    move-object v5, p3

    move-object v6, p4

    move-object v7, p0

    invoke-direct/range {v1 .. v7}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$1;-><init>(Lorg/amazon/chime/webrtc/EglBase$Context;Landroid/os/Handler;ZLorg/amazon/chime/webrtc/YuvConverter;Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;Ljava/lang/String;)V

    invoke-static {v8, v0}, Lorg/amazon/chime/webrtc/ThreadUtils;->invokeAtFrontUninterruptibly(Landroid/os/Handler;Ljava/util/concurrent/Callable;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    return-object p0
.end method

.method private release()V
    .locals 4

    .line 389
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->handler:Landroid/os/Handler;

    invoke-virtual {v0}, Landroid/os/Handler;->getLooper()Landroid/os/Looper;

    move-result-object v0

    invoke-virtual {v0}, Landroid/os/Looper;->getThread()Ljava/lang/Thread;

    move-result-object v0

    invoke-static {}, Ljava/lang/Thread;->currentThread()Ljava/lang/Thread;

    move-result-object v1

    if-ne v0, v1, :cond_2

    .line 392
    iget-boolean v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->isTextureInUse:Z

    if-nez v0, :cond_1

    iget-boolean v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->isQuitting:Z

    if-eqz v0, :cond_1

    .line 395
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->yuvConverter:Lorg/amazon/chime/webrtc/YuvConverter;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/YuvConverter;->release()V

    const/4 v0, 0x1

    new-array v1, v0, [I

    .line 396
    iget v2, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->oesTextureId:I

    const/4 v3, 0x0

    aput v2, v1, v3

    invoke-static {v0, v1, v3}, Landroid/opengl/GLES20;->glDeleteTextures(I[II)V

    .line 397
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->surfaceTexture:Landroid/graphics/SurfaceTexture;

    invoke-virtual {v0}, Landroid/graphics/SurfaceTexture;->release()V

    .line 398
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->eglBase:Lorg/amazon/chime/webrtc/EglBase;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/EglBase;->release()V

    .line 399
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->handler:Landroid/os/Handler;

    invoke-virtual {v0}, Landroid/os/Handler;->getLooper()Landroid/os/Looper;

    move-result-object v0

    invoke-virtual {v0}, Landroid/os/Looper;->quit()V

    .line 400
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->timestampAligner:Lorg/amazon/chime/webrtc/TimestampAligner;

    if-eqz v0, :cond_0

    .line 401
    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/TimestampAligner;->dispose()V

    :cond_0
    return-void

    .line 393
    :cond_1
    new-instance v0, Ljava/lang/IllegalStateException;

    const-string v1, "Unexpected release."

    invoke-direct {v0, v1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v0

    .line 390
    :cond_2
    new-instance v0, Ljava/lang/IllegalStateException;

    const-string v1, "Wrong thread."

    invoke-direct {v0, v1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method private returnTextureFrame()V
    .locals 2

    .line 304
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->handler:Landroid/os/Handler;

    new-instance v1, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$$ExternalSyntheticLambda3;

    invoke-direct {v1, p0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$$ExternalSyntheticLambda3;-><init>(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method private static setOnFrameAvailableListener(Landroid/graphics/SurfaceTexture;Landroid/graphics/SurfaceTexture$OnFrameAvailableListener;Landroid/os/Handler;)V
    .locals 2

    .line 214
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x15

    if-lt v0, v1, :cond_0

    .line 215
    invoke-virtual {p0, p1, p2}, Landroid/graphics/SurfaceTexture;->setOnFrameAvailableListener(Landroid/graphics/SurfaceTexture$OnFrameAvailableListener;Landroid/os/Handler;)V

    goto :goto_0

    .line 221
    :cond_0
    invoke-virtual {p0, p1}, Landroid/graphics/SurfaceTexture;->setOnFrameAvailableListener(Landroid/graphics/SurfaceTexture$OnFrameAvailableListener;)V

    :goto_0
    return-void
.end method

.method private tryDeliverTextureFrame()V
    .locals 13

    .line 353
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->handler:Landroid/os/Handler;

    invoke-virtual {v0}, Landroid/os/Handler;->getLooper()Landroid/os/Looper;

    move-result-object v0

    invoke-virtual {v0}, Landroid/os/Looper;->getThread()Ljava/lang/Thread;

    move-result-object v0

    invoke-static {}, Ljava/lang/Thread;->currentThread()Ljava/lang/Thread;

    move-result-object v1

    if-ne v0, v1, :cond_6

    .line 356
    iget-boolean v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->isQuitting:Z

    if-nez v0, :cond_5

    iget-boolean v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->hasPendingTexture:Z

    if-eqz v0, :cond_5

    iget-boolean v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->isTextureInUse:Z

    if-nez v0, :cond_5

    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->listener:Lorg/amazon/chime/webrtc/VideoSink;

    if-nez v0, :cond_0

    goto :goto_1

    .line 359
    :cond_0
    iget v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->textureWidth:I

    if-eqz v0, :cond_4

    iget v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->textureHeight:I

    if-nez v0, :cond_1

    goto :goto_0

    :cond_1
    const/4 v0, 0x1

    .line 365
    iput-boolean v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->isTextureInUse:Z

    const/4 v0, 0x0

    .line 366
    iput-boolean v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->hasPendingTexture:Z

    .line 368
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->updateTexImage()V

    const/16 v0, 0x10

    new-array v0, v0, [F

    .line 371
    iget-object v1, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->surfaceTexture:Landroid/graphics/SurfaceTexture;

    invoke-virtual {v1, v0}, Landroid/graphics/SurfaceTexture;->getTransformMatrix([F)V

    .line 372
    iget-object v1, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->surfaceTexture:Landroid/graphics/SurfaceTexture;

    invoke-virtual {v1}, Landroid/graphics/SurfaceTexture;->getTimestamp()J

    move-result-wide v1

    .line 373
    iget-object v3, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->timestampAligner:Lorg/amazon/chime/webrtc/TimestampAligner;

    if-eqz v3, :cond_2

    .line 374
    invoke-virtual {v3, v1, v2}, Lorg/amazon/chime/webrtc/TimestampAligner;->translateTimestamp(J)J

    move-result-wide v1

    .line 376
    :cond_2
    new-instance v12, Lorg/amazon/chime/webrtc/TextureBufferImpl;

    iget v4, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->textureWidth:I

    iget v5, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->textureHeight:I

    sget-object v6, Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;->OES:Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;

    iget v7, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->oesTextureId:I

    .line 378
    invoke-static {v0}, Lorg/amazon/chime/webrtc/RendererCommon;->convertMatrixToAndroidGraphicsMatrix([F)Landroid/graphics/Matrix;

    move-result-object v8

    iget-object v9, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->handler:Landroid/os/Handler;

    iget-object v10, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->yuvConverter:Lorg/amazon/chime/webrtc/YuvConverter;

    iget-object v11, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->textureRefCountMonitor:Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;

    move-object v3, v12

    invoke-direct/range {v3 .. v11}, Lorg/amazon/chime/webrtc/TextureBufferImpl;-><init>(IILorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;ILandroid/graphics/Matrix;Landroid/os/Handler;Lorg/amazon/chime/webrtc/YuvConverter;Lorg/amazon/chime/webrtc/TextureBufferImpl$RefCountMonitor;)V

    .line 380
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->frameRefMonitor:Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;

    if-eqz v0, :cond_3

    .line 381
    invoke-interface {v0, v12}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$FrameRefMonitor;->onNewBuffer(Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;)V

    .line 383
    :cond_3
    new-instance v0, Lorg/amazon/chime/webrtc/VideoFrame;

    iget v3, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->frameRotation:I

    invoke-direct {v0, v12, v3, v1, v2}, Lorg/amazon/chime/webrtc/VideoFrame;-><init>(Lorg/amazon/chime/webrtc/VideoFrame$Buffer;IJ)V

    .line 384
    iget-object v1, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->listener:Lorg/amazon/chime/webrtc/VideoSink;

    invoke-interface {v1, v0}, Lorg/amazon/chime/webrtc/VideoSink;->onFrame(Lorg/amazon/chime/webrtc/VideoFrame;)V

    .line 385
    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/VideoFrame;->release()V

    return-void

    :cond_4
    :goto_0
    const-string v0, "SurfaceTextureHelper"

    const-string v1, "Texture size has not been set."

    .line 362
    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->w(Ljava/lang/String;Ljava/lang/String;)V

    :cond_5
    :goto_1
    return-void

    .line 354
    :cond_6
    new-instance v0, Ljava/lang/IllegalStateException;

    const-string v1, "Wrong thread."

    invoke-direct {v0, v1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method private updateTexImage()V
    .locals 2

    .line 347
    sget-object v0, Lorg/amazon/chime/webrtc/EglBase;->lock:Ljava/lang/Object;

    monitor-enter v0

    .line 348
    :try_start_0
    iget-object v1, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->surfaceTexture:Landroid/graphics/SurfaceTexture;

    invoke-virtual {v1}, Landroid/graphics/SurfaceTexture;->updateTexImage()V

    .line 349
    monitor-exit v0

    return-void

    :catchall_0
    move-exception v1

    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw v1
.end method


# virtual methods
.method public dispose()V
    .locals 2

    const-string v0, "SurfaceTextureHelper"

    const-string v1, "dispose()"

    .line 324
    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 325
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->handler:Landroid/os/Handler;

    new-instance v1, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$$ExternalSyntheticLambda1;-><init>(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;)V

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/ThreadUtils;->invokeAtFrontUninterruptibly(Landroid/os/Handler;Ljava/lang/Runnable;)V

    return-void
.end method

.method public forceFrame()V
    .locals 2

    .line 275
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->handler:Landroid/os/Handler;

    new-instance v1, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$$ExternalSyntheticLambda2;-><init>(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public getHandler()Landroid/os/Handler;
    .locals 1

    .line 296
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->handler:Landroid/os/Handler;

    return-object v0
.end method

.method public getSurfaceTexture()Landroid/graphics/SurfaceTexture;
    .locals 1

    .line 291
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->surfaceTexture:Landroid/graphics/SurfaceTexture;

    return-object v0
.end method

.method public isTextureInUse()Z
    .locals 1

    .line 315
    iget-boolean v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->isTextureInUse:Z

    return v0
.end method

.method public synthetic lambda$dispose$6$org-amazon-chime-webrtc-SurfaceTextureHelper()V
    .locals 1

    const/4 v0, 0x1

    .line 326
    iput-boolean v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->isQuitting:Z

    .line 327
    iget-boolean v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->isTextureInUse:Z

    if-nez v0, :cond_0

    .line 328
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->release()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$forceFrame$3$org-amazon-chime-webrtc-SurfaceTextureHelper()V
    .locals 1

    const/4 v0, 0x1

    .line 276
    iput-boolean v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->hasPendingTexture:Z

    .line 277
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->tryDeliverTextureFrame()V

    return-void
.end method

.method public synthetic lambda$new$0$org-amazon-chime-webrtc-SurfaceTextureHelper(Landroid/graphics/SurfaceTexture;)V
    .locals 1

    .line 202
    iget-boolean p1, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->hasPendingTexture:Z

    if-eqz p1, :cond_0

    const-string p1, "SurfaceTextureHelper"

    const-string v0, "A frame is already pending, dropping frame."

    .line 203
    invoke-static {p1, v0}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    :cond_0
    const/4 p1, 0x1

    .line 206
    iput-boolean p1, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->hasPendingTexture:Z

    .line 207
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->tryDeliverTextureFrame()V

    return-void
.end method

.method public synthetic lambda$returnTextureFrame$5$org-amazon-chime-webrtc-SurfaceTextureHelper()V
    .locals 1

    const/4 v0, 0x0

    .line 305
    iput-boolean v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->isTextureInUse:Z

    .line 306
    iget-boolean v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->isQuitting:Z

    if-eqz v0, :cond_0

    .line 307
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->release()V

    goto :goto_0

    .line 309
    :cond_0
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->tryDeliverTextureFrame()V

    :goto_0
    return-void
.end method

.method public synthetic lambda$setFrameRotation$4$org-amazon-chime-webrtc-SurfaceTextureHelper(I)V
    .locals 0

    .line 283
    iput p1, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->frameRotation:I

    return-void
.end method

.method public synthetic lambda$setTextureSize$2$org-amazon-chime-webrtc-SurfaceTextureHelper(II)V
    .locals 0

    .line 264
    iput p1, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->textureWidth:I

    .line 265
    iput p2, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->textureHeight:I

    .line 266
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->tryDeliverTextureFrame()V

    return-void
.end method

.method public synthetic lambda$stopListening$1$org-amazon-chime-webrtc-SurfaceTextureHelper()V
    .locals 1

    const/4 v0, 0x0

    .line 245
    iput-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->listener:Lorg/amazon/chime/webrtc/VideoSink;

    .line 246
    iput-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->pendingListener:Lorg/amazon/chime/webrtc/VideoSink;

    return-void
.end method

.method public setFrameRotation(I)V
    .locals 2

    .line 283
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->handler:Landroid/os/Handler;

    new-instance v1, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$$ExternalSyntheticLambda5;

    invoke-direct {v1, p0, p1}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$$ExternalSyntheticLambda5;-><init>(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;I)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public setTextureSize(II)V
    .locals 2

    if-lez p1, :cond_1

    if-lez p2, :cond_0

    .line 262
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->surfaceTexture:Landroid/graphics/SurfaceTexture;

    invoke-virtual {v0, p1, p2}, Landroid/graphics/SurfaceTexture;->setDefaultBufferSize(II)V

    .line 263
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->handler:Landroid/os/Handler;

    new-instance v1, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$$ExternalSyntheticLambda6;

    invoke-direct {v1, p0, p1, p2}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$$ExternalSyntheticLambda6;-><init>(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;II)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    .line 259
    :cond_0
    new-instance p1, Ljava/lang/IllegalArgumentException;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Texture height must be positive, but was "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-direct {p1, p2}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 256
    :cond_1
    new-instance p2, Ljava/lang/IllegalArgumentException;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Texture width must be positive, but was "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p2, p1}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p2
.end method

.method public startListening(Lorg/amazon/chime/webrtc/VideoSink;)V
    .locals 1

    .line 230
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->listener:Lorg/amazon/chime/webrtc/VideoSink;

    if-nez v0, :cond_0

    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->pendingListener:Lorg/amazon/chime/webrtc/VideoSink;

    if-nez v0, :cond_0

    .line 233
    iput-object p1, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->pendingListener:Lorg/amazon/chime/webrtc/VideoSink;

    .line 234
    iget-object p1, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->handler:Landroid/os/Handler;

    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->setListenerRunnable:Ljava/lang/Runnable;

    invoke-virtual {p1, v0}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    .line 231
    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "SurfaceTextureHelper listener has already been set."

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method public stopListening()V
    .locals 2

    const-string v0, "SurfaceTextureHelper"

    const-string v1, "stopListening()"

    .line 242
    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 243
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->setListenerRunnable:Ljava/lang/Runnable;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 244
    iget-object v0, p0, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->handler:Landroid/os/Handler;

    new-instance v1, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$$ExternalSyntheticLambda4;

    invoke-direct {v1, p0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper$$ExternalSyntheticLambda4;-><init>(Lorg/amazon/chime/webrtc/SurfaceTextureHelper;)V

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/ThreadUtils;->invokeAtFrontUninterruptibly(Landroid/os/Handler;Ljava/lang/Runnable;)V

    return-void
.end method

.method public textureToYuv(Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;)Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;
    .locals 0
    .annotation runtime Ljava/lang/Deprecated;
    .end annotation

    .line 340
    invoke-interface {p1}, Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;->toI420()Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

    move-result-object p1

    return-object p1
.end method
