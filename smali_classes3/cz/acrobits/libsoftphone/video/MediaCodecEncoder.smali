.class public Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;
.super Ljava/lang/Object;
.source "MediaCodecEncoder.java"


# static fields
.field private static final DEQUEUE_OUTPUT_BUFFER_TIMEOUT_US:I = 0x186a0

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final MEDIA_CODEC_RELEASE_TIMEOUT_MS:I = 0x1388

.field private static codecErrors:I

.field private static runningInstance:Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;


# instance fields
.field private mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

.field private mDrawer:Lorg/webrtc/RendererCommon$GlDrawer;

.field private mEglBase:Lorg/webrtc/EglBase;

.field private mEncodeHandler:Landroid/os/Handler;

.field private mEncodeThread:Landroid/os/HandlerThread;

.field private mFrameDrawer:Lorg/webrtc/VideoFrameDrawer;

.field private final mFrameLock:Ljava/lang/Object;

.field private mInputSurface:Landroid/view/Surface;

.field private mMediaCodec:Landroid/media/MediaCodec;

.field private mOnDataReadyCallback:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;

.field private mOutputDrainThread:Ljava/lang/Thread;

.field private mPendingFrame:Lorg/webrtc/VideoFrame;

.field private mRunning:Ljava/util/concurrent/atomic/AtomicBoolean;


# direct methods
.method public static synthetic $r8$lambda$8ioxNeF0imyRSmiqfI3AuLBY9-w(Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;)Z
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->encodeBlankFrame()Z

    move-result p0

    return p0
.end method

.method public static synthetic $r8$lambda$KUu-Tfx-6bmPg29DOk3dWZHGJNY(Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->encodeFrame()V

    return-void
.end method

.method public static synthetic $r8$lambda$wlMzTkUobeUFet1Y1PFmV28QibM(Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->startInternal()V

    return-void
.end method

.method static bridge synthetic -$$Nest$fgetmRunning(Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;)Ljava/util/concurrent/atomic/AtomicBoolean;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$mreleaseCodecOnOutputThread(Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->releaseCodecOnOutputThread()V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 31
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x0

    .line 36
    sput v0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->codecErrors:I

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/video/VideoCallConfig;Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;Lorg/webrtc/EglBase$Context;)V
    .locals 1

    const/4 v0, 0x0

    .line 72
    invoke-direct {p0, p1, p2, p3, v0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;-><init>(Lcz/acrobits/libsoftphone/video/VideoCallConfig;Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;Lorg/webrtc/EglBase$Context;Lorg/webrtc/RendererCommon$GlDrawer;)V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/video/VideoCallConfig;Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;Lorg/webrtc/EglBase$Context;Lorg/webrtc/RendererCommon$GlDrawer;)V
    .locals 1

    .line 78
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 63
    new-instance v0, Ljava/util/concurrent/atomic/AtomicBoolean;

    invoke-direct {v0}, Ljava/util/concurrent/atomic/AtomicBoolean;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

    .line 64
    new-instance v0, Ljava/lang/Object;

    invoke-direct {v0}, Ljava/lang/Object;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mFrameLock:Ljava/lang/Object;

    .line 79
    iput-object p1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    .line 80
    iput-object p2, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mOnDataReadyCallback:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;

    .line 81
    new-instance p1, Landroid/os/HandlerThread;

    const-string p2, "MediaCodecEncoder"

    invoke-direct {p1, p2}, Landroid/os/HandlerThread;-><init>(Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mEncodeThread:Landroid/os/HandlerThread;

    .line 82
    invoke-virtual {p1}, Landroid/os/HandlerThread;->start()V

    .line 83
    new-instance p1, Landroid/os/Handler;

    iget-object p2, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mEncodeThread:Landroid/os/HandlerThread;

    invoke-virtual {p2}, Landroid/os/HandlerThread;->getLooper()Landroid/os/Looper;

    move-result-object p2

    invoke-direct {p1, p2}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mEncodeHandler:Landroid/os/Handler;

    .line 85
    new-instance p1, Lcz/acrobits/libsoftphone/video/EncoderFactory;

    invoke-direct {p1}, Lcz/acrobits/libsoftphone/video/EncoderFactory;-><init>()V

    iget-object p2, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    invoke-virtual {p1, p2}, Lcz/acrobits/libsoftphone/video/EncoderFactory;->createCodec(Lcz/acrobits/libsoftphone/video/VideoCallConfig;)Landroid/media/MediaCodec;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mMediaCodec:Landroid/media/MediaCodec;

    .line 87
    sget-object p1, Lorg/webrtc/EglBase;->CONFIG_RECORDABLE:[I

    invoke-static {p3, p1}, Lorg/webrtc/EglBase$-CC;->create(Lorg/webrtc/EglBase$Context;[I)Lorg/webrtc/EglBase;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mEglBase:Lorg/webrtc/EglBase;

    .line 89
    iget-object p1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mMediaCodec:Landroid/media/MediaCodec;

    invoke-virtual {p1}, Landroid/media/MediaCodec;->createInputSurface()Landroid/view/Surface;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mInputSurface:Landroid/view/Surface;

    .line 90
    iget-object p2, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mEglBase:Lorg/webrtc/EglBase;

    invoke-interface {p2, p1}, Lorg/webrtc/EglBase;->createSurface(Landroid/view/Surface;)V

    .line 91
    new-instance p1, Lorg/webrtc/VideoFrameDrawer;

    invoke-direct {p1}, Lorg/webrtc/VideoFrameDrawer;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mFrameDrawer:Lorg/webrtc/VideoFrameDrawer;

    if-eqz p4, :cond_0

    goto :goto_0

    .line 92
    :cond_0
    new-instance p4, Lorg/webrtc/GlRectDrawer;

    invoke-direct {p4}, Lorg/webrtc/GlRectDrawer;-><init>()V

    :goto_0
    iput-object p4, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mDrawer:Lorg/webrtc/RendererCommon$GlDrawer;

    return-void
.end method

.method private createOutputThread()Ljava/lang/Thread;
    .locals 1

    .line 338
    new-instance v0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder$1;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder$1;-><init>(Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;)V

    return-object v0
.end method

.method private encodeBlankFrame()Z
    .locals 6

    .line 197
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result v0

    if-nez v0, :cond_0

    .line 199
    sget-object v0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Not started, returning"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    const/4 v0, 0x0

    return v0

    :cond_0
    const/high16 v0, 0x3f800000    # 1.0f

    const/4 v1, 0x0

    .line 203
    invoke-static {v0, v1, v1, v0}, Landroid/opengl/GLES20;->glClearColor(FFFF)V

    .line 204
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mEglBase:Lorg/webrtc/EglBase;

    sget-object v1, Ljava/util/concurrent/TimeUnit;->MICROSECONDS:Ljava/util/concurrent/TimeUnit;

    invoke-static {}, Landroid/os/SystemClock;->uptimeMillis()J

    move-result-wide v2

    const-wide/16 v4, 0x3e8

    mul-long/2addr v2, v4

    invoke-virtual {v1, v2, v3}, Ljava/util/concurrent/TimeUnit;->toNanos(J)J

    move-result-wide v1

    invoke-interface {v0, v1, v2}, Lorg/webrtc/EglBase;->swapBuffers(J)V

    const/4 v0, 0x1

    return v0
.end method

.method private encodeFrame()V
    .locals 6

    .line 151
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mFrameLock:Ljava/lang/Object;

    monitor-enter v0

    .line 153
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mPendingFrame:Lorg/webrtc/VideoFrame;

    if-nez v1, :cond_0

    .line 155
    monitor-exit v0

    return-void

    :cond_0
    const/4 v2, 0x0

    .line 158
    iput-object v2, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mPendingFrame:Lorg/webrtc/VideoFrame;

    .line 159
    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_1

    .line 160
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result v0

    if-nez v0, :cond_1

    .line 162
    invoke-virtual {v1}, Lorg/webrtc/VideoFrame;->release()V

    .line 163
    sget-object v0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Not started, returning"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    :cond_1
    const/16 v0, 0x4000

    .line 174
    :try_start_1
    invoke-static {v0}, Landroid/opengl/GLES20;->glClear(I)V

    .line 179
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mFrameDrawer:Lorg/webrtc/VideoFrameDrawer;

    iget-object v3, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mDrawer:Lorg/webrtc/RendererCommon$GlDrawer;

    invoke-virtual {v0, v1, v3, v2}, Lorg/webrtc/VideoFrameDrawer;->drawFrame(Lorg/webrtc/VideoFrame;Lorg/webrtc/RendererCommon$GlDrawer;Landroid/graphics/Matrix;)V

    .line 180
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mEglBase:Lorg/webrtc/EglBase;

    invoke-virtual {v1}, Lorg/webrtc/VideoFrame;->getTimestampNs()J

    move-result-wide v2

    invoke-interface {v0, v2, v3}, Lorg/webrtc/EglBase;->swapBuffers(J)V
    :try_end_1
    .catch Ljava/lang/RuntimeException; {:try_start_1 .. :try_end_1} :catch_0
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 189
    invoke-virtual {v1}, Lorg/webrtc/VideoFrame;->release()V

    return-void

    :catchall_0
    move-exception v0

    goto :goto_0

    :catch_0
    move-exception v0

    .line 184
    :try_start_2
    sget-object v2, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->LOG:Lcz/acrobits/ali/Log;

    const-string v3, "encodeFrame failed"

    const/4 v4, 0x1

    new-array v4, v4, [Ljava/lang/Object;

    const/4 v5, 0x0

    aput-object v0, v4, v5

    invoke-virtual {v2, v3, v4}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    .line 189
    invoke-virtual {v1}, Lorg/webrtc/VideoFrame;->release()V

    return-void

    :goto_0
    invoke-virtual {v1}, Lorg/webrtc/VideoFrame;->release()V

    .line 190
    throw v0

    :catchall_1
    move-exception v1

    .line 159
    :try_start_3
    monitor-exit v0
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    throw v1
.end method

.method private releaseCodecOnOutputThread()V
    .locals 4

    .line 398
    sget-object v0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Releasing MediaCodec on output thread"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 404
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mMediaCodec:Landroid/media/MediaCodec;

    invoke-virtual {v0}, Landroid/media/MediaCodec;->stop()V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    .line 407
    :catch_0
    sget-object v0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Media encoder stop failed"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 411
    :goto_0
    :try_start_1
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mMediaCodec:Landroid/media/MediaCodec;

    invoke-virtual {v0}, Landroid/media/MediaCodec;->release()V
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_1

    goto :goto_1

    :catch_1
    move-exception v0

    .line 415
    sget-object v1, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object v0, v2, v3

    const-string v0, "Media encoder release failed"

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 418
    :goto_1
    sget-object v0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Release on output thread done"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    return-void
.end method

.method private startInternal()V
    .locals 2

    .line 114
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 116
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mMediaCodec:Landroid/media/MediaCodec;

    invoke-virtual {v0}, Landroid/media/MediaCodec;->start()V

    .line 117
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mEglBase:Lorg/webrtc/EglBase;

    invoke-interface {v0}, Lorg/webrtc/EglBase;->makeCurrent()V

    .line 118
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->createOutputThread()Ljava/lang/Thread;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mOutputDrainThread:Ljava/lang/Thread;

    .line 119
    invoke-virtual {v0}, Ljava/lang/Thread;->start()V

    .line 120
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

    const/4 v1, 0x1

    invoke-virtual {v0, v1}, Ljava/util/concurrent/atomic/AtomicBoolean;->set(Z)V

    return-void
.end method

.method private writeVideoEncodedBuffer(ILandroid/media/MediaCodec$BufferInfo;)Z
    .locals 6

    const/4 v0, 0x0

    if-gez p1, :cond_0

    .line 218
    sget-object p2, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Output buffer should not have negative index: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p2, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return v0

    .line 223
    :cond_0
    iget v1, p2, Landroid/media/MediaCodec$BufferInfo;->flags:I

    and-int/lit8 v1, v1, 0x4

    if-eqz v1, :cond_1

    const/4 p1, 0x1

    return p1

    .line 227
    :cond_1
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mMediaCodec:Landroid/media/MediaCodec;

    invoke-virtual {v1, p1}, Landroid/media/MediaCodec;->getOutputBuffer(I)Ljava/nio/ByteBuffer;

    move-result-object v1

    if-nez v1, :cond_2

    .line 232
    sget-object p1, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "OutputBuffer was null."

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    return v0

    .line 236
    :cond_2
    invoke-static {}, Ljava/lang/System;->nanoTime()J

    move-result-wide v2

    const-wide/16 v4, 0x3e8

    div-long/2addr v2, v4

    iput-wide v2, p2, Landroid/media/MediaCodec$BufferInfo;->presentationTimeUs:J

    .line 239
    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mOnDataReadyCallback:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;

    if-eqz v2, :cond_3

    .line 245
    invoke-virtual {v1}, Ljava/nio/ByteBuffer;->capacity()I

    move-result v2

    invoke-static {v2}, Ljava/nio/ByteBuffer;->allocate(I)Ljava/nio/ByteBuffer;

    move-result-object v2

    .line 246
    invoke-virtual {v1}, Ljava/nio/ByteBuffer;->rewind()Ljava/nio/Buffer;

    .line 247
    invoke-virtual {v2, v1}, Ljava/nio/ByteBuffer;->put(Ljava/nio/ByteBuffer;)Ljava/nio/ByteBuffer;

    .line 248
    invoke-virtual {v1}, Ljava/nio/ByteBuffer;->rewind()Ljava/nio/Buffer;

    .line 249
    invoke-virtual {v2}, Ljava/nio/ByteBuffer;->flip()Ljava/nio/Buffer;

    .line 251
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mOnDataReadyCallback:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;

    invoke-interface {v1, v2, p2}, Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;->gotEncodedBuffer(Ljava/nio/ByteBuffer;Landroid/media/MediaCodec$BufferInfo;)V

    .line 255
    :cond_3
    iget-object p2, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mMediaCodec:Landroid/media/MediaCodec;

    invoke-virtual {p2, p1, v0}, Landroid/media/MediaCodec;->releaseOutputBuffer(IZ)V

    return v0
.end method


# virtual methods
.method public drainEncoder()V
    .locals 4

    .line 357
    new-instance v0, Landroid/media/MediaCodec$BufferInfo;

    invoke-direct {v0}, Landroid/media/MediaCodec$BufferInfo;-><init>()V

    .line 365
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mMediaCodec:Landroid/media/MediaCodec;

    const-wide/32 v2, 0x186a0

    .line 366
    invoke-virtual {v1, v0, v2, v3}, Landroid/media/MediaCodec;->dequeueOutputBuffer(Landroid/media/MediaCodec$BufferInfo;J)I

    move-result v1
    :try_end_0
    .catch Ljava/lang/IllegalStateException; {:try_start_0 .. :try_end_0} :catch_0

    const/4 v2, -0x2

    if-ne v1, v2, :cond_0

    .line 384
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mOnDataReadyCallback:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mMediaCodec:Landroid/media/MediaCodec;

    invoke-virtual {v1}, Landroid/media/MediaCodec;->getOutputFormat()Landroid/media/MediaFormat;

    move-result-object v1

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;->outputFormatChanged(Landroid/media/MediaFormat;)V

    goto :goto_0

    :cond_0
    const/4 v2, -0x1

    if-ne v1, v2, :cond_1

    return-void

    .line 390
    :cond_1
    invoke-direct {p0, v1, v0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->writeVideoEncodedBuffer(ILandroid/media/MediaCodec$BufferInfo;)Z

    :goto_0
    return-void

    .line 370
    :catch_0
    sget-object v0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Encoder has not been started yet. Skipping this drainEncoder cycle."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    const-wide/16 v0, 0x32

    .line 373
    :try_start_1
    invoke-static {v0, v1}, Ljava/lang/Thread;->sleep(J)V
    :try_end_1
    .catch Ljava/lang/InterruptedException; {:try_start_1 .. :try_end_1} :catch_1

    goto :goto_1

    .line 377
    :catch_1
    sget-object v0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Interrupted Exception while sleeping"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :goto_1
    return-void
.end method

.method public isStarted()Z
    .locals 1

    .line 450
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result v0

    return v0
.end method

.method public onBlankFrame()V
    .locals 2

    .line 127
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mEncodeHandler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public onFrame(Lorg/webrtc/VideoFrame;)V
    .locals 3

    .line 134
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mFrameLock:Ljava/lang/Object;

    monitor-enter v0

    .line 136
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mPendingFrame:Lorg/webrtc/VideoFrame;

    if-eqz v1, :cond_0

    const/4 v2, 0x1

    goto :goto_0

    :cond_0
    const/4 v2, 0x0

    :goto_0
    if-eqz v2, :cond_1

    .line 138
    invoke-virtual {v1}, Lorg/webrtc/VideoFrame;->release()V

    .line 140
    :cond_1
    iput-object p1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mPendingFrame:Lorg/webrtc/VideoFrame;

    .line 141
    invoke-virtual {p1}, Lorg/webrtc/VideoFrame;->retain()V

    .line 142
    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 143
    iget-object p1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mEncodeHandler:Landroid/os/Handler;

    new-instance v0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;)V

    invoke-virtual {p1, v0}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    :catchall_0
    move-exception p1

    .line 142
    :try_start_1
    monitor-exit v0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw p1
.end method

.method releaseInternal()V
    .locals 7

    .line 265
    sget-object v0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "releaseInternal"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 267
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

    invoke-virtual {v1}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result v1

    if-nez v1, :cond_0

    const-string v1, "not started, returning"

    .line 269
    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 272
    :cond_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

    const/4 v2, 0x0

    invoke-virtual {v1, v2}, Ljava/util/concurrent/atomic/AtomicBoolean;->set(Z)V

    .line 274
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mFrameLock:Ljava/lang/Object;

    monitor-enter v1

    .line 276
    :try_start_0
    iget-object v3, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mPendingFrame:Lorg/webrtc/VideoFrame;

    const/4 v4, 0x0

    if-eqz v3, :cond_1

    .line 278
    invoke-virtual {v3}, Lorg/webrtc/VideoFrame;->release()V

    .line 279
    iput-object v4, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mPendingFrame:Lorg/webrtc/VideoFrame;

    .line 281
    :cond_1
    monitor-exit v1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 285
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mEncodeThread:Landroid/os/HandlerThread;

    if-eqz v1, :cond_2

    .line 287
    invoke-virtual {v1}, Landroid/os/HandlerThread;->quitSafely()Z

    .line 288
    iput-object v4, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mEncodeThread:Landroid/os/HandlerThread;

    .line 289
    iput-object v4, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mEncodeHandler:Landroid/os/Handler;

    .line 292
    :cond_2
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mMediaCodec:Landroid/media/MediaCodec;

    const/4 v3, 0x1

    if-eqz v1, :cond_4

    .line 294
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mOutputDrainThread:Ljava/lang/Thread;

    const-wide/16 v5, 0x1388

    invoke-static {v1, v5, v6}, Lorg/webrtc/ThreadUtils;->joinUninterruptibly(Ljava/lang/Thread;J)Z

    move-result v1

    if-nez v1, :cond_3

    const-string v1, "Media encoder release timeout"

    .line 295
    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    move v2, v3

    .line 299
    :cond_3
    iput-object v4, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mMediaCodec:Landroid/media/MediaCodec;

    .line 302
    :cond_4
    iput-object v4, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mOutputDrainThread:Ljava/lang/Thread;

    .line 303
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mEncodeThread:Landroid/os/HandlerThread;

    if-eqz v1, :cond_5

    .line 305
    invoke-virtual {v1}, Landroid/os/HandlerThread;->quitSafely()Z

    .line 306
    iput-object v4, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mEncodeThread:Landroid/os/HandlerThread;

    .line 307
    iput-object v4, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mEncodeHandler:Landroid/os/Handler;

    .line 309
    :cond_5
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mDrawer:Lorg/webrtc/RendererCommon$GlDrawer;

    if-eqz v1, :cond_6

    .line 310
    invoke-interface {v1}, Lorg/webrtc/RendererCommon$GlDrawer;->release()V

    .line 311
    iput-object v4, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mDrawer:Lorg/webrtc/RendererCommon$GlDrawer;

    .line 313
    :cond_6
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mEglBase:Lorg/webrtc/EglBase;

    if-eqz v1, :cond_7

    .line 314
    invoke-interface {v1}, Lorg/webrtc/EglBase;->detachCurrent()V

    .line 315
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mEglBase:Lorg/webrtc/EglBase;

    invoke-interface {v1}, Lorg/webrtc/EglBase;->release()V

    .line 316
    iput-object v4, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mEglBase:Lorg/webrtc/EglBase;

    .line 318
    :cond_7
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mInputSurface:Landroid/view/Surface;

    if-eqz v1, :cond_8

    .line 319
    invoke-virtual {v1}, Landroid/view/Surface;->release()V

    .line 320
    iput-object v4, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mInputSurface:Landroid/view/Surface;

    .line 323
    :cond_8
    sput-object v4, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->runningInstance:Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    if-nez v2, :cond_9

    const-string v1, "Java releaseEncoder done"

    .line 331
    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void

    .line 327
    :cond_9
    sget v1, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->codecErrors:I

    add-int/2addr v1, v3

    sput v1, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->codecErrors:I

    const-string v1, "This is error %d"

    .line 328
    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 329
    new-instance v0, Ljava/lang/RuntimeException;

    const-string v1, "Media encoder release timeout."

    invoke-direct {v0, v1}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw v0

    :catchall_0
    move-exception v0

    .line 281
    :try_start_1
    monitor-exit v1
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw v0
.end method

.method public requestKeyframe()V
    .locals 3

    .line 438
    sget-object v0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Requesting keyframe from the codec!"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 439
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 441
    :cond_0
    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    const/4 v1, 0x0

    const-string v2, "request-sync"

    .line 442
    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 443
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mMediaCodec:Landroid/media/MediaCodec;

    invoke-virtual {v1, v0}, Landroid/media/MediaCodec;->setParameters(Landroid/os/Bundle;)V

    return-void
.end method

.method public setDesiredBitrate(I)I
    .locals 2

    .line 425
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    iget v0, v0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->maxBitrate:I

    if-ne v0, p1, :cond_0

    return p1

    .line 427
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mConfig:Lcz/acrobits/libsoftphone/video/VideoCallConfig;

    iput p1, v0, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->maxBitrate:I

    .line 428
    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    const-string v1, "video-bitrate"

    .line 429
    invoke-virtual {v0, v1, p1}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 430
    iget-object p1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mMediaCodec:Landroid/media/MediaCodec;

    invoke-virtual {p1, v0}, Landroid/media/MediaCodec;->setParameters(Landroid/os/Bundle;)V

    .line 431
    iget-object p1, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mMediaCodec:Landroid/media/MediaCodec;

    invoke-virtual {p1}, Landroid/media/MediaCodec;->getOutputFormat()Landroid/media/MediaFormat;

    move-result-object p1

    const-string v0, "bitrate"

    invoke-virtual {p1, v0}, Landroid/media/MediaFormat;->getInteger(Ljava/lang/String;)I

    move-result p1

    return p1
.end method

.method public start()V
    .locals 2

    .line 99
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mEncodeHandler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder$$ExternalSyntheticLambda3;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public stop()V
    .locals 2

    .line 106
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 107
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;->mEncodeHandler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    :cond_0
    return-void
.end method
