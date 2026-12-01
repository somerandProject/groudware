.class Lorg/amazon/chime/webrtc/HardwareVideoEncoder;
.super Ljava/lang/Object;
.source "HardwareVideoEncoder.java"

# interfaces
.implements Lorg/amazon/chime/webrtc/VideoEncoder;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lorg/amazon/chime/webrtc/HardwareVideoEncoder$YuvFormat;,
        Lorg/amazon/chime/webrtc/HardwareVideoEncoder$BusyCount;
    }
.end annotation


# static fields
.field private static final DEQUEUE_OUTPUT_BUFFER_TIMEOUT_US:I = 0x186a0

.field private static final KEY_BITRATE_MODE:Ljava/lang/String; = "bitrate-mode"

.field private static final MAX_ENCODER_Q_SIZE:I = 0x2

.field private static final MAX_VIDEO_FRAMERATE:I = 0x1e

.field private static final MEDIA_CODEC_RELEASE_TIMEOUT_MS:I = 0x1388

.field private static final TAG:Ljava/lang/String; = "HardwareVideoEncoder"

.field private static final VIDEO_AVC_LEVEL_3:I = 0x100

.field private static final VIDEO_AVC_PROFILE_HIGH:I = 0x8

.field private static final VIDEO_ControlRateConstant:I = 0x2


# instance fields
.field private adjustedBitrate:I

.field private automaticResizeOn:Z

.field private final bitrateAdjuster:Lorg/amazon/chime/webrtc/BitrateAdjuster;

.field private callback:Lorg/amazon/chime/webrtc/VideoEncoder$Callback;

.field private codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

.field private final codecName:Ljava/lang/String;

.field private final codecType:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

.field private configBuffer:Ljava/nio/ByteBuffer;

.field private final encodeThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

.field private final forcedKeyFrameNs:J

.field private height:I

.field private final keyFrameIntervalSec:I

.field private lastKeyFrameNs:J

.field private final mediaCodecWrapperFactory:Lorg/amazon/chime/webrtc/MediaCodecWrapperFactory;

.field private outputBuffers:[Ljava/nio/ByteBuffer;

.field private final outputBuffersBusyCount:Lorg/amazon/chime/webrtc/HardwareVideoEncoder$BusyCount;

.field private final outputBuilders:Ljava/util/concurrent/BlockingDeque;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/concurrent/BlockingDeque<",
            "Lorg/amazon/chime/webrtc/EncodedImage$Builder;",
            ">;"
        }
    .end annotation
.end field

.field private outputThread:Ljava/lang/Thread;

.field private final outputThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

.field private final params:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private volatile running:Z

.field private final sharedContext:Lorg/amazon/chime/webrtc/EglBase14$Context;

.field private volatile shutdownException:Ljava/lang/Exception;

.field private final surfaceColorFormat:Ljava/lang/Integer;

.field private final textureDrawer:Lorg/amazon/chime/webrtc/GlRectDrawer;

.field private textureEglBase:Lorg/amazon/chime/webrtc/EglBase14;

.field private textureInputSurface:Landroid/view/Surface;

.field private useSurfaceMode:Z

.field private final videoFrameDrawer:Lorg/amazon/chime/webrtc/VideoFrameDrawer;

.field private width:I

.field private final yuvColorFormat:Ljava/lang/Integer;

.field private final yuvFormat:Lorg/amazon/chime/webrtc/HardwareVideoEncoder$YuvFormat;


# direct methods
.method public constructor <init>(Lorg/amazon/chime/webrtc/MediaCodecWrapperFactory;Ljava/lang/String;Lorg/amazon/chime/webrtc/VideoCodecMimeType;Ljava/lang/Integer;Ljava/lang/Integer;Ljava/util/Map;IILorg/amazon/chime/webrtc/BitrateAdjuster;Lorg/amazon/chime/webrtc/EglBase14$Context;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lorg/amazon/chime/webrtc/MediaCodecWrapperFactory;",
            "Ljava/lang/String;",
            "Lorg/amazon/chime/webrtc/VideoCodecMimeType;",
            "Ljava/lang/Integer;",
            "Ljava/lang/Integer;",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;II",
            "Lorg/amazon/chime/webrtc/BitrateAdjuster;",
            "Lorg/amazon/chime/webrtc/EglBase14$Context;",
            ")V"
        }
    .end annotation

    .line 185
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 120
    new-instance v0, Lorg/amazon/chime/webrtc/GlRectDrawer;

    invoke-direct {v0}, Lorg/amazon/chime/webrtc/GlRectDrawer;-><init>()V

    iput-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->textureDrawer:Lorg/amazon/chime/webrtc/GlRectDrawer;

    .line 121
    new-instance v0, Lorg/amazon/chime/webrtc/VideoFrameDrawer;

    invoke-direct {v0}, Lorg/amazon/chime/webrtc/VideoFrameDrawer;-><init>()V

    iput-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->videoFrameDrawer:Lorg/amazon/chime/webrtc/VideoFrameDrawer;

    .line 124
    new-instance v0, Ljava/util/concurrent/LinkedBlockingDeque;

    invoke-direct {v0}, Ljava/util/concurrent/LinkedBlockingDeque;-><init>()V

    iput-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputBuilders:Ljava/util/concurrent/BlockingDeque;

    .line 126
    new-instance v0, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-direct {v0}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;-><init>()V

    iput-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->encodeThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    .line 127
    new-instance v1, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-direct {v1}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;-><init>()V

    iput-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    .line 128
    new-instance v1, Lorg/amazon/chime/webrtc/HardwareVideoEncoder$BusyCount;

    const/4 v2, 0x0

    invoke-direct {v1, v2}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder$BusyCount;-><init>(Lorg/amazon/chime/webrtc/HardwareVideoEncoder$1;)V

    iput-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputBuffersBusyCount:Lorg/amazon/chime/webrtc/HardwareVideoEncoder$BusyCount;

    .line 186
    iput-object p1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->mediaCodecWrapperFactory:Lorg/amazon/chime/webrtc/MediaCodecWrapperFactory;

    .line 187
    iput-object p2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codecName:Ljava/lang/String;

    .line 188
    iput-object p3, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codecType:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    .line 189
    iput-object p4, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->surfaceColorFormat:Ljava/lang/Integer;

    .line 190
    iput-object p5, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->yuvColorFormat:Ljava/lang/Integer;

    .line 191
    invoke-virtual {p5}, Ljava/lang/Integer;->intValue()I

    move-result p1

    invoke-static {p1}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder$YuvFormat;->valueOf(I)Lorg/amazon/chime/webrtc/HardwareVideoEncoder$YuvFormat;

    move-result-object p1

    iput-object p1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->yuvFormat:Lorg/amazon/chime/webrtc/HardwareVideoEncoder$YuvFormat;

    .line 192
    iput-object p6, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->params:Ljava/util/Map;

    .line 193
    iput p7, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->keyFrameIntervalSec:I

    .line 194
    sget-object p1, Ljava/util/concurrent/TimeUnit;->MILLISECONDS:Ljava/util/concurrent/TimeUnit;

    int-to-long p2, p8

    invoke-virtual {p1, p2, p3}, Ljava/util/concurrent/TimeUnit;->toNanos(J)J

    move-result-wide p1

    iput-wide p1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->forcedKeyFrameNs:J

    .line 195
    iput-object p9, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->bitrateAdjuster:Lorg/amazon/chime/webrtc/BitrateAdjuster;

    .line 196
    iput-object p10, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->sharedContext:Lorg/amazon/chime/webrtc/EglBase14$Context;

    .line 199
    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->detachThread()V

    return-void
.end method

.method static synthetic access$100(Lorg/amazon/chime/webrtc/HardwareVideoEncoder;)Z
    .locals 0

    .line 36
    iget-boolean p0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->running:Z

    return p0
.end method

.method static synthetic access$200(Lorg/amazon/chime/webrtc/HardwareVideoEncoder;)V
    .locals 0

    .line 36
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->releaseCodecOnOutputThread()V

    return-void
.end method

.method private canUseSurface()Z
    .locals 1

    .line 645
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->sharedContext:Lorg/amazon/chime/webrtc/EglBase14$Context;

    if-eqz v0, :cond_0

    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->surfaceColorFormat:Ljava/lang/Integer;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method private createOutputThread()Ljava/lang/Thread;
    .locals 1

    .line 520
    new-instance v0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder$1;

    invoke-direct {v0, p0}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder$1;-><init>(Lorg/amazon/chime/webrtc/HardwareVideoEncoder;)V

    return-object v0
.end method

.method private encodeByteBuffer(Lorg/amazon/chime/webrtc/VideoFrame;Lorg/amazon/chime/webrtc/VideoFrame$Buffer;I)Lorg/amazon/chime/webrtc/VideoCodecStatus;
    .locals 12

    const-string v0, "HardwareVideoEncoder"

    .line 414
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->encodeThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {v1}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->checkIsOnValidThread()V

    .line 416
    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getTimestampNs()J

    move-result-wide v1

    const-wide/16 v3, 0x1f4

    add-long/2addr v1, v3

    const-wide/16 v3, 0x3e8

    div-long v9, v1, v3

    .line 421
    :try_start_0
    iget-object p1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    const-wide/16 v1, 0x0

    invoke-interface {p1, v1, v2}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->dequeueInputBuffer(J)I

    move-result v6
    :try_end_0
    .catch Ljava/lang/IllegalStateException; {:try_start_0 .. :try_end_0} :catch_2

    const/4 p1, -0x1

    if-ne v6, p1, :cond_0

    const-string p1, "Dropped frame, no input buffers available"

    .line 429
    invoke-static {v0, p1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 430
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->NO_OUTPUT:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1

    .line 435
    :cond_0
    :try_start_1
    iget-object p1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    invoke-interface {p1}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->getInputBuffers()[Ljava/nio/ByteBuffer;

    move-result-object p1

    aget-object p1, p1, v6
    :try_end_1
    .catch Ljava/lang/IllegalStateException; {:try_start_1 .. :try_end_1} :catch_1

    .line 440
    invoke-virtual {p0, p1, p2}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->fillInputBuffer(Ljava/nio/ByteBuffer;Lorg/amazon/chime/webrtc/VideoFrame$Buffer;)V

    .line 443
    :try_start_2
    iget-object v5, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    const/4 v7, 0x0

    const/4 v11, 0x0

    move v8, p3

    invoke-interface/range {v5 .. v11}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->queueInputBuffer(IIIJI)V
    :try_end_2
    .catch Ljava/lang/IllegalStateException; {:try_start_2 .. :try_end_2} :catch_0

    .line 450
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->OK:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1

    :catch_0
    move-exception p1

    const-string p2, "queueInputBuffer failed"

    .line 446
    invoke-static {v0, p2, p1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    .line 448
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->ERROR:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1

    :catch_1
    move-exception p1

    const-string p2, "getInputBuffers failed"

    .line 437
    invoke-static {v0, p2, p1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    .line 438
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->ERROR:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1

    :catch_2
    move-exception p1

    const-string p2, "dequeueInputBuffer failed"

    .line 423
    invoke-static {v0, p2, p1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    .line 424
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->ERROR:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1
.end method

.method private encodeTextureBuffer(Lorg/amazon/chime/webrtc/VideoFrame;)Lorg/amazon/chime/webrtc/VideoCodecStatus;
    .locals 5

    .line 395
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->encodeThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->checkIsOnValidThread()V

    const/16 v0, 0x4000

    .line 399
    :try_start_0
    invoke-static {v0}, Landroid/opengl/GLES20;->glClear(I)V

    .line 401
    new-instance v0, Lorg/amazon/chime/webrtc/VideoFrame;

    .line 402
    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getBuffer()Lorg/amazon/chime/webrtc/VideoFrame$Buffer;

    move-result-object v1

    const/4 v2, 0x0

    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getTimestampNs()J

    move-result-wide v3

    invoke-direct {v0, v1, v2, v3, v4}, Lorg/amazon/chime/webrtc/VideoFrame;-><init>(Lorg/amazon/chime/webrtc/VideoFrame$Buffer;IJ)V

    .line 403
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->videoFrameDrawer:Lorg/amazon/chime/webrtc/VideoFrameDrawer;

    iget-object v2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->textureDrawer:Lorg/amazon/chime/webrtc/GlRectDrawer;

    const/4 v3, 0x0

    invoke-virtual {v1, v0, v2, v3}, Lorg/amazon/chime/webrtc/VideoFrameDrawer;->drawFrame(Lorg/amazon/chime/webrtc/VideoFrame;Lorg/amazon/chime/webrtc/RendererCommon$GlDrawer;Landroid/graphics/Matrix;)V

    .line 404
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->textureEglBase:Lorg/amazon/chime/webrtc/EglBase14;

    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getTimestampNs()J

    move-result-wide v1

    invoke-interface {v0, v1, v2}, Lorg/amazon/chime/webrtc/EglBase14;->swapBuffers(J)V
    :try_end_0
    .catch Ljava/lang/RuntimeException; {:try_start_0 .. :try_end_0} :catch_0

    .line 409
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->OK:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1

    :catch_0
    move-exception p1

    const-string v0, "HardwareVideoEncoder"

    const-string v1, "encodeTexture failed"

    .line 406
    invoke-static {v0, v1, p1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    .line 407
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->ERROR:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1
.end method

.method private initEncodeInternal()Lorg/amazon/chime/webrtc/VideoCodecStatus;
    .locals 8

    const-string v0, "HardwareVideoEncoder"

    .line 224
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->encodeThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {v1}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->checkIsOnValidThread()V

    const-wide/16 v1, -0x1

    .line 226
    iput-wide v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->lastKeyFrameNs:J

    .line 229
    :try_start_0
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->mediaCodecWrapperFactory:Lorg/amazon/chime/webrtc/MediaCodecWrapperFactory;

    iget-object v2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codecName:Ljava/lang/String;

    invoke-interface {v1, v2}, Lorg/amazon/chime/webrtc/MediaCodecWrapperFactory;->createByCodecName(Ljava/lang/String;)Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    move-result-object v1

    iput-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_1
    .catch Ljava/lang/IllegalArgumentException; {:try_start_0 .. :try_end_0} :catch_1

    .line 235
    iget-boolean v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->useSurfaceMode:Z

    if-eqz v1, :cond_0

    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->surfaceColorFormat:Ljava/lang/Integer;

    goto :goto_0

    :cond_0
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->yuvColorFormat:Ljava/lang/Integer;

    :goto_0
    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    .line 237
    :try_start_1
    iget-object v2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codecType:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    invoke-virtual {v2}, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->mimeType()Ljava/lang/String;

    move-result-object v2

    iget v3, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->width:I

    iget v4, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->height:I

    invoke-static {v2, v3, v4}, Landroid/media/MediaFormat;->createVideoFormat(Ljava/lang/String;II)Landroid/media/MediaFormat;

    move-result-object v2

    const-string v3, "bitrate"

    .line 238
    iget v4, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->adjustedBitrate:I

    invoke-virtual {v2, v3, v4}, Landroid/media/MediaFormat;->setInteger(Ljava/lang/String;I)V

    const-string v3, "bitrate-mode"

    const/4 v4, 0x2

    .line 239
    invoke-virtual {v2, v3, v4}, Landroid/media/MediaFormat;->setInteger(Ljava/lang/String;I)V

    const-string v3, "color-format"

    .line 240
    invoke-virtual {v2, v3, v1}, Landroid/media/MediaFormat;->setInteger(Ljava/lang/String;I)V

    const-string v1, "frame-rate"

    .line 241
    iget-object v3, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->bitrateAdjuster:Lorg/amazon/chime/webrtc/BitrateAdjuster;

    invoke-interface {v3}, Lorg/amazon/chime/webrtc/BitrateAdjuster;->getCodecConfigFramerate()I

    move-result v3

    invoke-virtual {v2, v1, v3}, Landroid/media/MediaFormat;->setInteger(Ljava/lang/String;I)V

    const-string v1, "i-frame-interval"

    .line 242
    iget v3, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->keyFrameIntervalSec:I

    invoke-virtual {v2, v1, v3}, Landroid/media/MediaFormat;->setInteger(Ljava/lang/String;I)V

    .line 243
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codecType:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    sget-object v3, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->H264:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    const/4 v4, 0x1

    if-ne v1, v3, :cond_6

    .line 244
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->params:Ljava/util/Map;

    const-string v3, "profile-level-id"

    invoke-interface {v1, v3}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;
    :try_end_1
    .catch Ljava/lang/IllegalStateException; {:try_start_1 .. :try_end_1} :catch_0

    const-string v3, "42e01f"

    if-nez v1, :cond_1

    move-object v1, v3

    :cond_1
    const/4 v5, -0x1

    .line 248
    :try_start_2
    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    move-result v6

    const v7, 0x5bab3b7e

    if-eq v6, v7, :cond_3

    const v3, 0x5f19c386

    if-eq v6, v3, :cond_2

    goto :goto_1

    :cond_2
    const-string v3, "640c1f"

    invoke-virtual {v1, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_4

    const/4 v5, 0x0

    goto :goto_1

    :cond_3
    invoke-virtual {v1, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_4

    move v5, v4

    :cond_4
    :goto_1
    if-eqz v5, :cond_5

    if-eq v5, v4, :cond_6

    .line 256
    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "Unknown profile level id: "

    invoke-virtual {v3, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->w(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_2

    :cond_5
    const-string v1, "profile"

    const/16 v3, 0x8

    .line 250
    invoke-virtual {v2, v1, v3}, Landroid/media/MediaFormat;->setInteger(Ljava/lang/String;I)V

    const-string v1, "level"

    const/16 v3, 0x100

    .line 251
    invoke-virtual {v2, v1, v3}, Landroid/media/MediaFormat;->setInteger(Ljava/lang/String;I)V

    .line 259
    :cond_6
    :goto_2
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Format: "

    invoke-virtual {v1, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 260
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    const/4 v3, 0x0

    invoke-interface {v1, v2, v3, v3, v4}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->configure(Landroid/media/MediaFormat;Landroid/view/Surface;Landroid/media/MediaCrypto;I)V

    .line 263
    iget-boolean v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->useSurfaceMode:Z

    if-eqz v1, :cond_7

    .line 264
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->sharedContext:Lorg/amazon/chime/webrtc/EglBase14$Context;

    sget-object v2, Lorg/amazon/chime/webrtc/EglBase;->CONFIG_RECORDABLE:[I

    invoke-static {v1, v2}, Lorg/amazon/chime/webrtc/EglBase$-CC;->createEgl14(Lorg/amazon/chime/webrtc/EglBase14$Context;[I)Lorg/amazon/chime/webrtc/EglBase14;

    move-result-object v1

    iput-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->textureEglBase:Lorg/amazon/chime/webrtc/EglBase14;

    .line 265
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    invoke-interface {v1}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->createInputSurface()Landroid/view/Surface;

    move-result-object v1

    iput-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->textureInputSurface:Landroid/view/Surface;

    .line 266
    iget-object v2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->textureEglBase:Lorg/amazon/chime/webrtc/EglBase14;

    invoke-interface {v2, v1}, Lorg/amazon/chime/webrtc/EglBase14;->createSurface(Landroid/view/Surface;)V

    .line 267
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->textureEglBase:Lorg/amazon/chime/webrtc/EglBase14;

    invoke-interface {v1}, Lorg/amazon/chime/webrtc/EglBase14;->makeCurrent()V

    .line 270
    :cond_7
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    invoke-interface {v1}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->start()V

    .line 271
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    invoke-interface {v1}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->getOutputBuffers()[Ljava/nio/ByteBuffer;

    move-result-object v1

    iput-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputBuffers:[Ljava/nio/ByteBuffer;
    :try_end_2
    .catch Ljava/lang/IllegalStateException; {:try_start_2 .. :try_end_2} :catch_0

    .line 278
    iput-boolean v4, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->running:Z

    .line 279
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->detachThread()V

    .line 280
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->createOutputThread()Ljava/lang/Thread;

    move-result-object v0

    iput-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputThread:Ljava/lang/Thread;

    .line 281
    invoke-virtual {v0}, Ljava/lang/Thread;->start()V

    .line 283
    sget-object v0, Lorg/amazon/chime/webrtc/VideoCodecStatus;->OK:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object v0

    :catch_0
    move-exception v1

    const-string v2, "initEncodeInternal failed"

    .line 273
    invoke-static {v0, v2, v1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    .line 274
    invoke-virtual {p0}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->release()Lorg/amazon/chime/webrtc/VideoCodecStatus;

    .line 275
    sget-object v0, Lorg/amazon/chime/webrtc/VideoCodecStatus;->FALLBACK_SOFTWARE:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object v0

    .line 231
    :catch_1
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Cannot create media encoder "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codecName:Ljava/lang/String;

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;)V

    .line 232
    sget-object v0, Lorg/amazon/chime/webrtc/VideoCodecStatus;->FALLBACK_SOFTWARE:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object v0
.end method

.method private releaseCodecOnOutputThread()V
    .locals 3

    .line 611
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->checkIsOnValidThread()V

    const-string v0, "HardwareVideoEncoder"

    const-string v1, "Releasing MediaCodec on output thread"

    .line 612
    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 613
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputBuffersBusyCount:Lorg/amazon/chime/webrtc/HardwareVideoEncoder$BusyCount;

    invoke-virtual {v1}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder$BusyCount;->waitForZero()V

    .line 615
    :try_start_0
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    invoke-interface {v1}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->stop()V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception v1

    const-string v2, "Media encoder stop failed"

    .line 617
    invoke-static {v0, v2, v1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    .line 620
    :goto_0
    :try_start_1
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    invoke-interface {v1}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->release()V
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_1

    goto :goto_1

    :catch_1
    move-exception v1

    const-string v2, "Media encoder release failed"

    .line 622
    invoke-static {v0, v2, v1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    .line 624
    iput-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->shutdownException:Ljava/lang/Exception;

    :goto_1
    const/4 v1, 0x0

    .line 626
    iput-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->configBuffer:Ljava/nio/ByteBuffer;

    const-string v1, "Release on output thread done"

    .line 627
    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method private requestKeyFrame(J)V
    .locals 3

    .line 503
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->encodeThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->checkIsOnValidThread()V

    .line 509
    :try_start_0
    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    const-string v1, "request-sync"

    const/4 v2, 0x0

    .line 510
    invoke-virtual {v0, v1, v2}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 511
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    invoke-interface {v1, v0}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->setParameters(Landroid/os/Bundle;)V
    :try_end_0
    .catch Ljava/lang/IllegalStateException; {:try_start_0 .. :try_end_0} :catch_0

    .line 516
    iput-wide p1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->lastKeyFrameNs:J

    return-void

    :catch_0
    move-exception p1

    const-string p2, "HardwareVideoEncoder"

    const-string v0, "requestKeyFrame failed"

    .line 513
    invoke-static {p2, v0, p1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    return-void
.end method

.method private resetCodec(IIZ)Lorg/amazon/chime/webrtc/VideoCodecStatus;
    .locals 2

    .line 486
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->encodeThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->checkIsOnValidThread()V

    .line 487
    invoke-virtual {p0}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->release()Lorg/amazon/chime/webrtc/VideoCodecStatus;

    move-result-object v0

    .line 488
    sget-object v1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->OK:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    if-eq v0, v1, :cond_0

    return-object v0

    .line 491
    :cond_0
    iput p1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->width:I

    .line 492
    iput p2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->height:I

    .line 493
    iput-boolean p3, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->useSurfaceMode:Z

    .line 494
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->initEncodeInternal()Lorg/amazon/chime/webrtc/VideoCodecStatus;

    move-result-object p1

    return-object p1
.end method

.method private shouldForceKeyFrame(J)Z
    .locals 4

    .line 498
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->encodeThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->checkIsOnValidThread()V

    .line 499
    iget-wide v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->forcedKeyFrameNs:J

    const-wide/16 v2, 0x0

    cmp-long v2, v0, v2

    if-lez v2, :cond_0

    iget-wide v2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->lastKeyFrameNs:J

    add-long/2addr v2, v0

    cmp-long p1, p1, v2

    if-lez p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method private updateBitrate()Lorg/amazon/chime/webrtc/VideoCodecStatus;
    .locals 3

    .line 631
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->checkIsOnValidThread()V

    .line 632
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->bitrateAdjuster:Lorg/amazon/chime/webrtc/BitrateAdjuster;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/BitrateAdjuster;->getAdjustedBitrateBps()I

    move-result v0

    iput v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->adjustedBitrate:I

    .line 634
    :try_start_0
    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    const-string v1, "video-bitrate"

    .line 635
    iget v2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->adjustedBitrate:I

    invoke-virtual {v0, v1, v2}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 636
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    invoke-interface {v1, v0}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->setParameters(Landroid/os/Bundle;)V

    .line 637
    sget-object v0, Lorg/amazon/chime/webrtc/VideoCodecStatus;->OK:Lorg/amazon/chime/webrtc/VideoCodecStatus;
    :try_end_0
    .catch Ljava/lang/IllegalStateException; {:try_start_0 .. :try_end_0} :catch_0

    return-object v0

    :catch_0
    move-exception v0

    const-string v1, "HardwareVideoEncoder"

    const-string v2, "updateBitrate failed"

    .line 639
    invoke-static {v1, v2, v0}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    .line 640
    sget-object v0, Lorg/amazon/chime/webrtc/VideoCodecStatus;->ERROR:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object v0
.end method


# virtual methods
.method public synthetic createNativeVideoEncoder()J
    .locals 2

    invoke-static {p0}, Lorg/amazon/chime/webrtc/VideoEncoder$-CC;->$default$createNativeVideoEncoder(Lorg/amazon/chime/webrtc/VideoEncoder;)J

    move-result-wide v0

    return-wide v0
.end method

.method protected deliverEncodedImage()V
    .locals 7

    const-string v0, "HardwareVideoEncoder"

    .line 533
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {v1}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->checkIsOnValidThread()V

    .line 535
    :try_start_0
    new-instance v1, Landroid/media/MediaCodec$BufferInfo;

    invoke-direct {v1}, Landroid/media/MediaCodec$BufferInfo;-><init>()V

    .line 536
    iget-object v2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    const-wide/32 v3, 0x186a0

    invoke-interface {v2, v1, v3, v4}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->dequeueOutputBuffer(Landroid/media/MediaCodec$BufferInfo;J)I

    move-result v2

    if-gez v2, :cond_1

    const/4 v1, -0x3

    if-ne v2, v1, :cond_0

    .line 539
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputBuffersBusyCount:Lorg/amazon/chime/webrtc/HardwareVideoEncoder$BusyCount;

    invoke-virtual {v1}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder$BusyCount;->waitForZero()V

    .line 540
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    invoke-interface {v1}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->getOutputBuffers()[Ljava/nio/ByteBuffer;

    move-result-object v1

    iput-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputBuffers:[Ljava/nio/ByteBuffer;

    :cond_0
    return-void

    .line 545
    :cond_1
    iget-object v3, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputBuffers:[Ljava/nio/ByteBuffer;

    aget-object v3, v3, v2

    .line 546
    iget v4, v1, Landroid/media/MediaCodec$BufferInfo;->offset:I

    invoke-virtual {v3, v4}, Ljava/nio/ByteBuffer;->position(I)Ljava/nio/Buffer;

    .line 547
    iget v4, v1, Landroid/media/MediaCodec$BufferInfo;->offset:I

    iget v5, v1, Landroid/media/MediaCodec$BufferInfo;->size:I

    add-int/2addr v4, v5

    invoke-virtual {v3, v4}, Ljava/nio/ByteBuffer;->limit(I)Ljava/nio/Buffer;

    .line 549
    iget v4, v1, Landroid/media/MediaCodec$BufferInfo;->flags:I

    and-int/lit8 v4, v4, 0x2

    if-eqz v4, :cond_2

    .line 550
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Config frame generated. Offset: "

    invoke-virtual {v2, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v4, v1, Landroid/media/MediaCodec$BufferInfo;->offset:I

    invoke-virtual {v2, v4}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v4, ". Size: "

    invoke-virtual {v2, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v4, v1, Landroid/media/MediaCodec$BufferInfo;->size:I

    invoke-virtual {v2, v4}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-static {v0, v2}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 551
    iget v1, v1, Landroid/media/MediaCodec$BufferInfo;->size:I

    invoke-static {v1}, Ljava/nio/ByteBuffer;->allocateDirect(I)Ljava/nio/ByteBuffer;

    move-result-object v1

    iput-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->configBuffer:Ljava/nio/ByteBuffer;

    .line 552
    invoke-virtual {v1, v3}, Ljava/nio/ByteBuffer;->put(Ljava/nio/ByteBuffer;)Ljava/nio/ByteBuffer;

    goto/16 :goto_3

    .line 554
    :cond_2
    iget-object v4, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->bitrateAdjuster:Lorg/amazon/chime/webrtc/BitrateAdjuster;

    iget v5, v1, Landroid/media/MediaCodec$BufferInfo;->size:I

    invoke-interface {v4, v5}, Lorg/amazon/chime/webrtc/BitrateAdjuster;->reportEncodedFrame(I)V

    .line 555
    iget v4, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->adjustedBitrate:I

    iget-object v5, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->bitrateAdjuster:Lorg/amazon/chime/webrtc/BitrateAdjuster;

    invoke-interface {v5}, Lorg/amazon/chime/webrtc/BitrateAdjuster;->getAdjustedBitrateBps()I

    move-result v5

    if-eq v4, v5, :cond_3

    .line 556
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->updateBitrate()Lorg/amazon/chime/webrtc/VideoCodecStatus;

    .line 559
    :cond_3
    iget v4, v1, Landroid/media/MediaCodec$BufferInfo;->flags:I

    const/4 v5, 0x1

    and-int/2addr v4, v5

    if-eqz v4, :cond_4

    goto :goto_0

    :cond_4
    const/4 v5, 0x0

    :goto_0
    if-eqz v5, :cond_5

    const-string v4, "Sync frame generated"

    .line 561
    invoke-static {v0, v4}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    :cond_5
    if-eqz v5, :cond_6

    .line 565
    iget-object v4, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codecType:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    sget-object v6, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->H264:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    if-ne v4, v6, :cond_6

    .line 566
    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v6, "Prepending config frame of size "

    invoke-virtual {v4, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v6, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->configBuffer:Ljava/nio/ByteBuffer;

    .line 567
    invoke-virtual {v6}, Ljava/nio/ByteBuffer;->capacity()I

    move-result v6

    invoke-virtual {v4, v6}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v6, " to output buffer with offset "

    invoke-virtual {v4, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v6, v1, Landroid/media/MediaCodec$BufferInfo;->offset:I

    invoke-virtual {v4, v6}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v6, ", size "

    invoke-virtual {v4, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v6, v1, Landroid/media/MediaCodec$BufferInfo;->size:I

    invoke-virtual {v4, v6}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v4

    .line 566
    invoke-static {v0, v4}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 570
    iget v1, v1, Landroid/media/MediaCodec$BufferInfo;->size:I

    iget-object v4, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->configBuffer:Ljava/nio/ByteBuffer;

    invoke-virtual {v4}, Ljava/nio/ByteBuffer;->capacity()I

    move-result v4

    add-int/2addr v1, v4

    invoke-static {v1}, Ljava/nio/ByteBuffer;->allocateDirect(I)Ljava/nio/ByteBuffer;

    move-result-object v1

    .line 571
    iget-object v4, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->configBuffer:Ljava/nio/ByteBuffer;

    invoke-virtual {v4}, Ljava/nio/ByteBuffer;->rewind()Ljava/nio/Buffer;

    .line 572
    iget-object v4, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->configBuffer:Ljava/nio/ByteBuffer;

    invoke-virtual {v1, v4}, Ljava/nio/ByteBuffer;->put(Ljava/nio/ByteBuffer;)Ljava/nio/ByteBuffer;

    .line 573
    invoke-virtual {v1, v3}, Ljava/nio/ByteBuffer;->put(Ljava/nio/ByteBuffer;)Ljava/nio/ByteBuffer;

    .line 574
    invoke-virtual {v1}, Ljava/nio/ByteBuffer;->rewind()Ljava/nio/Buffer;

    goto :goto_1

    .line 576
    :cond_6
    invoke-virtual {v3}, Ljava/nio/ByteBuffer;->slice()Ljava/nio/ByteBuffer;

    move-result-object v1

    :goto_1
    if-eqz v5, :cond_7

    .line 580
    sget-object v3, Lorg/amazon/chime/webrtc/EncodedImage$FrameType;->VideoFrameKey:Lorg/amazon/chime/webrtc/EncodedImage$FrameType;

    goto :goto_2

    .line 581
    :cond_7
    sget-object v3, Lorg/amazon/chime/webrtc/EncodedImage$FrameType;->VideoFrameDelta:Lorg/amazon/chime/webrtc/EncodedImage$FrameType;

    .line 583
    :goto_2
    iget-object v4, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputBuffersBusyCount:Lorg/amazon/chime/webrtc/HardwareVideoEncoder$BusyCount;

    invoke-virtual {v4}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder$BusyCount;->increment()V

    .line 584
    iget-object v4, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputBuilders:Ljava/util/concurrent/BlockingDeque;

    invoke-interface {v4}, Ljava/util/concurrent/BlockingDeque;->poll()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lorg/amazon/chime/webrtc/EncodedImage$Builder;

    .line 585
    new-instance v5, Lorg/amazon/chime/webrtc/HardwareVideoEncoder$$ExternalSyntheticLambda0;

    invoke-direct {v5, p0, v2}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder$$ExternalSyntheticLambda0;-><init>(Lorg/amazon/chime/webrtc/HardwareVideoEncoder;I)V

    .line 586
    invoke-virtual {v4, v1, v5}, Lorg/amazon/chime/webrtc/EncodedImage$Builder;->setBuffer(Ljava/nio/ByteBuffer;Ljava/lang/Runnable;)Lorg/amazon/chime/webrtc/EncodedImage$Builder;

    move-result-object v1

    .line 598
    invoke-virtual {v1, v3}, Lorg/amazon/chime/webrtc/EncodedImage$Builder;->setFrameType(Lorg/amazon/chime/webrtc/EncodedImage$FrameType;)Lorg/amazon/chime/webrtc/EncodedImage$Builder;

    move-result-object v1

    .line 599
    invoke-virtual {v1}, Lorg/amazon/chime/webrtc/EncodedImage$Builder;->createEncodedImage()Lorg/amazon/chime/webrtc/EncodedImage;

    move-result-object v1

    .line 601
    iget-object v2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->callback:Lorg/amazon/chime/webrtc/VideoEncoder$Callback;

    new-instance v3, Lorg/amazon/chime/webrtc/VideoEncoder$CodecSpecificInfo;

    invoke-direct {v3}, Lorg/amazon/chime/webrtc/VideoEncoder$CodecSpecificInfo;-><init>()V

    invoke-interface {v2, v1, v3}, Lorg/amazon/chime/webrtc/VideoEncoder$Callback;->onEncodedFrame(Lorg/amazon/chime/webrtc/EncodedImage;Lorg/amazon/chime/webrtc/VideoEncoder$CodecSpecificInfo;)V

    .line 603
    invoke-virtual {v1}, Lorg/amazon/chime/webrtc/EncodedImage;->release()V
    :try_end_0
    .catch Ljava/lang/IllegalStateException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_3

    :catch_0
    move-exception v1

    const-string v2, "deliverOutput failed"

    .line 606
    invoke-static {v0, v2, v1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    :goto_3
    return-void
.end method

.method public encode(Lorg/amazon/chime/webrtc/VideoFrame;Lorg/amazon/chime/webrtc/VideoEncoder$EncodeInfo;)Lorg/amazon/chime/webrtc/VideoCodecStatus;
    .locals 8

    .line 332
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->encodeThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->checkIsOnValidThread()V

    .line 333
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    if-nez v0, :cond_0

    .line 334
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->UNINITIALIZED:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1

    .line 337
    :cond_0
    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getBuffer()Lorg/amazon/chime/webrtc/VideoFrame$Buffer;

    move-result-object v0

    .line 338
    instance-of v1, v0, Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;

    .line 341
    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getBuffer()Lorg/amazon/chime/webrtc/VideoFrame$Buffer;

    move-result-object v2

    invoke-interface {v2}, Lorg/amazon/chime/webrtc/VideoFrame$Buffer;->getWidth()I

    move-result v2

    .line 342
    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getBuffer()Lorg/amazon/chime/webrtc/VideoFrame$Buffer;

    move-result-object v3

    invoke-interface {v3}, Lorg/amazon/chime/webrtc/VideoFrame$Buffer;->getHeight()I

    move-result v3

    .line 343
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->canUseSurface()Z

    move-result v4

    const/4 v5, 0x1

    const/4 v6, 0x0

    if-eqz v4, :cond_1

    if-eqz v1, :cond_1

    move v1, v5

    goto :goto_0

    :cond_1
    move v1, v6

    .line 344
    :goto_0
    iget v4, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->width:I

    if-ne v2, v4, :cond_2

    iget v4, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->height:I

    if-ne v3, v4, :cond_2

    iget-boolean v4, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->useSurfaceMode:Z

    if-eq v1, v4, :cond_3

    .line 345
    :cond_2
    invoke-direct {p0, v2, v3, v1}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->resetCodec(IIZ)Lorg/amazon/chime/webrtc/VideoCodecStatus;

    move-result-object v1

    .line 346
    sget-object v2, Lorg/amazon/chime/webrtc/VideoCodecStatus;->OK:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    if-eq v1, v2, :cond_3

    return-object v1

    .line 351
    :cond_3
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputBuilders:Ljava/util/concurrent/BlockingDeque;

    invoke-interface {v1}, Ljava/util/concurrent/BlockingDeque;->size()I

    move-result v1

    const/4 v2, 0x2

    if-le v1, v2, :cond_4

    const-string p1, "HardwareVideoEncoder"

    const-string p2, "Dropped frame, encoder queue full"

    .line 353
    invoke-static {p1, p2}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;)V

    .line 354
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->NO_OUTPUT:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1

    .line 358
    :cond_4
    iget-object p2, p2, Lorg/amazon/chime/webrtc/VideoEncoder$EncodeInfo;->frameTypes:[Lorg/amazon/chime/webrtc/EncodedImage$FrameType;

    array-length v1, p2

    move v3, v6

    :goto_1
    if-ge v6, v1, :cond_6

    aget-object v4, p2, v6

    .line 359
    sget-object v7, Lorg/amazon/chime/webrtc/EncodedImage$FrameType;->VideoFrameKey:Lorg/amazon/chime/webrtc/EncodedImage$FrameType;

    if-ne v4, v7, :cond_5

    move v3, v5

    :cond_5
    add-int/lit8 v6, v6, 0x1

    goto :goto_1

    :cond_6
    if-nez v3, :cond_7

    .line 364
    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getTimestampNs()J

    move-result-wide v3

    invoke-direct {p0, v3, v4}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->shouldForceKeyFrame(J)Z

    move-result p2

    if-eqz p2, :cond_8

    .line 365
    :cond_7
    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getTimestampNs()J

    move-result-wide v3

    invoke-direct {p0, v3, v4}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->requestKeyFrame(J)V

    .line 370
    :cond_8
    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$Buffer;->getHeight()I

    move-result p2

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$Buffer;->getWidth()I

    move-result v1

    mul-int/2addr p2, v1

    mul-int/lit8 p2, p2, 0x3

    div-int/2addr p2, v2

    .line 371
    invoke-static {}, Lorg/amazon/chime/webrtc/EncodedImage;->builder()Lorg/amazon/chime/webrtc/EncodedImage$Builder;

    move-result-object v1

    .line 372
    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getTimestampNs()J

    move-result-wide v2

    invoke-virtual {v1, v2, v3}, Lorg/amazon/chime/webrtc/EncodedImage$Builder;->setCaptureTimeNs(J)Lorg/amazon/chime/webrtc/EncodedImage$Builder;

    move-result-object v1

    .line 373
    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getBuffer()Lorg/amazon/chime/webrtc/VideoFrame$Buffer;

    move-result-object v2

    invoke-interface {v2}, Lorg/amazon/chime/webrtc/VideoFrame$Buffer;->getWidth()I

    move-result v2

    invoke-virtual {v1, v2}, Lorg/amazon/chime/webrtc/EncodedImage$Builder;->setEncodedWidth(I)Lorg/amazon/chime/webrtc/EncodedImage$Builder;

    move-result-object v1

    .line 374
    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getBuffer()Lorg/amazon/chime/webrtc/VideoFrame$Buffer;

    move-result-object v2

    invoke-interface {v2}, Lorg/amazon/chime/webrtc/VideoFrame$Buffer;->getHeight()I

    move-result v2

    invoke-virtual {v1, v2}, Lorg/amazon/chime/webrtc/EncodedImage$Builder;->setEncodedHeight(I)Lorg/amazon/chime/webrtc/EncodedImage$Builder;

    move-result-object v1

    .line 375
    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getRotation()I

    move-result v2

    invoke-virtual {v1, v2}, Lorg/amazon/chime/webrtc/EncodedImage$Builder;->setRotation(I)Lorg/amazon/chime/webrtc/EncodedImage$Builder;

    move-result-object v1

    .line 376
    iget-object v2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputBuilders:Ljava/util/concurrent/BlockingDeque;

    invoke-interface {v2, v1}, Ljava/util/concurrent/BlockingDeque;->offer(Ljava/lang/Object;)Z

    .line 379
    iget-boolean v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->useSurfaceMode:Z

    if-eqz v1, :cond_9

    .line 380
    invoke-direct {p0, p1}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->encodeTextureBuffer(Lorg/amazon/chime/webrtc/VideoFrame;)Lorg/amazon/chime/webrtc/VideoCodecStatus;

    move-result-object p1

    goto :goto_2

    .line 382
    :cond_9
    invoke-direct {p0, p1, v0, p2}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->encodeByteBuffer(Lorg/amazon/chime/webrtc/VideoFrame;Lorg/amazon/chime/webrtc/VideoFrame$Buffer;I)Lorg/amazon/chime/webrtc/VideoCodecStatus;

    move-result-object p1

    .line 386
    :goto_2
    sget-object p2, Lorg/amazon/chime/webrtc/VideoCodecStatus;->OK:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    if-eq p1, p2, :cond_a

    .line 388
    iget-object p2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputBuilders:Ljava/util/concurrent/BlockingDeque;

    invoke-interface {p2}, Ljava/util/concurrent/BlockingDeque;->pollLast()Ljava/lang/Object;

    :cond_a
    return-object p1
.end method

.method protected fillInputBuffer(Ljava/nio/ByteBuffer;Lorg/amazon/chime/webrtc/VideoFrame$Buffer;)V
    .locals 1

    .line 650
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->yuvFormat:Lorg/amazon/chime/webrtc/HardwareVideoEncoder$YuvFormat;

    invoke-virtual {v0, p1, p2}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder$YuvFormat;->fillBuffer(Ljava/nio/ByteBuffer;Lorg/amazon/chime/webrtc/VideoFrame$Buffer;)V

    return-void
.end method

.method public getImplementationName()Ljava/lang/String;
    .locals 1

    const-string v0, "HWEncoder"

    return-object v0
.end method

.method public synthetic getResolutionBitrateLimits()[Lorg/amazon/chime/webrtc/VideoEncoder$ResolutionBitrateLimits;
    .locals 1

    invoke-static {p0}, Lorg/amazon/chime/webrtc/VideoEncoder$-CC;->$default$getResolutionBitrateLimits(Lorg/amazon/chime/webrtc/VideoEncoder;)[Lorg/amazon/chime/webrtc/VideoEncoder$ResolutionBitrateLimits;

    move-result-object v0

    return-object v0
.end method

.method public getScalingSettings()Lorg/amazon/chime/webrtc/VideoEncoder$ScalingSettings;
    .locals 3

    .line 465
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->encodeThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->checkIsOnValidThread()V

    .line 466
    iget-boolean v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->automaticResizeOn:Z

    if-eqz v0, :cond_1

    .line 467
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codecType:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    sget-object v1, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->VP8:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    if-ne v0, v1, :cond_0

    .line 470
    new-instance v0, Lorg/amazon/chime/webrtc/VideoEncoder$ScalingSettings;

    const/16 v1, 0x1d

    const/16 v2, 0x5f

    invoke-direct {v0, v1, v2}, Lorg/amazon/chime/webrtc/VideoEncoder$ScalingSettings;-><init>(II)V

    return-object v0

    .line 471
    :cond_0
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codecType:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    sget-object v1, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->H264:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    if-ne v0, v1, :cond_1

    .line 474
    new-instance v0, Lorg/amazon/chime/webrtc/VideoEncoder$ScalingSettings;

    const/16 v1, 0x18

    const/16 v2, 0x25

    invoke-direct {v0, v1, v2}, Lorg/amazon/chime/webrtc/VideoEncoder$ScalingSettings;-><init>(II)V

    return-object v0

    .line 477
    :cond_1
    sget-object v0, Lorg/amazon/chime/webrtc/VideoEncoder$ScalingSettings;->OFF:Lorg/amazon/chime/webrtc/VideoEncoder$ScalingSettings;

    return-object v0
.end method

.method public initEncode(Lorg/amazon/chime/webrtc/VideoEncoder$Settings;Lorg/amazon/chime/webrtc/VideoEncoder$Callback;)Lorg/amazon/chime/webrtc/VideoCodecStatus;
    .locals 2

    .line 204
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->encodeThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->checkIsOnValidThread()V

    .line 206
    iput-object p2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->callback:Lorg/amazon/chime/webrtc/VideoEncoder$Callback;

    .line 207
    iget-boolean p2, p1, Lorg/amazon/chime/webrtc/VideoEncoder$Settings;->automaticResizeOn:Z

    iput-boolean p2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->automaticResizeOn:Z

    .line 208
    iget p2, p1, Lorg/amazon/chime/webrtc/VideoEncoder$Settings;->width:I

    iput p2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->width:I

    .line 209
    iget p2, p1, Lorg/amazon/chime/webrtc/VideoEncoder$Settings;->height:I

    iput p2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->height:I

    .line 210
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->canUseSurface()Z

    move-result p2

    iput-boolean p2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->useSurfaceMode:Z

    .line 212
    iget p2, p1, Lorg/amazon/chime/webrtc/VideoEncoder$Settings;->startBitrate:I

    if-eqz p2, :cond_0

    iget p2, p1, Lorg/amazon/chime/webrtc/VideoEncoder$Settings;->maxFramerate:I

    if-eqz p2, :cond_0

    .line 213
    iget-object p2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->bitrateAdjuster:Lorg/amazon/chime/webrtc/BitrateAdjuster;

    iget v0, p1, Lorg/amazon/chime/webrtc/VideoEncoder$Settings;->startBitrate:I

    mul-int/lit16 v0, v0, 0x3e8

    iget v1, p1, Lorg/amazon/chime/webrtc/VideoEncoder$Settings;->maxFramerate:I

    invoke-interface {p2, v0, v1}, Lorg/amazon/chime/webrtc/BitrateAdjuster;->setTargets(II)V

    .line 215
    :cond_0
    iget-object p2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->bitrateAdjuster:Lorg/amazon/chime/webrtc/BitrateAdjuster;

    invoke-interface {p2}, Lorg/amazon/chime/webrtc/BitrateAdjuster;->getAdjustedBitrateBps()I

    move-result p2

    iput p2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->adjustedBitrate:I

    .line 217
    new-instance p2, Ljava/lang/StringBuilder;

    invoke-direct {p2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v0, "initEncode: "

    invoke-virtual {p2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->width:I

    invoke-virtual {p2, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v0, " x "

    invoke-virtual {p2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->height:I

    invoke-virtual {p2, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v0, ". @ "

    invoke-virtual {p2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v0, p1, Lorg/amazon/chime/webrtc/VideoEncoder$Settings;->startBitrate:I

    invoke-virtual {p2, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v0, "kbps. Fps: "

    invoke-virtual {p2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget p1, p1, Lorg/amazon/chime/webrtc/VideoEncoder$Settings;->maxFramerate:I

    invoke-virtual {p2, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string p1, " Use surface mode: "

    invoke-virtual {p2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-boolean p1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->useSurfaceMode:Z

    invoke-virtual {p2, p1}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    invoke-virtual {p2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    const-string p2, "HardwareVideoEncoder"

    invoke-static {p2, p1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 220
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->initEncodeInternal()Lorg/amazon/chime/webrtc/VideoCodecStatus;

    move-result-object p1

    return-object p1
.end method

.method public synthetic isHardwareEncoder()Z
    .locals 1

    invoke-static {p0}, Lorg/amazon/chime/webrtc/VideoEncoder$-CC;->$default$isHardwareEncoder(Lorg/amazon/chime/webrtc/VideoEncoder;)Z

    move-result v0

    return v0
.end method

.method public synthetic lambda$deliverEncodedImage$0$org-amazon-chime-webrtc-HardwareVideoEncoder(I)V
    .locals 2

    .line 592
    :try_start_0
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    const/4 v1, 0x0

    invoke-interface {v0, p1, v1}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->releaseOutputBuffer(IZ)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception p1

    const-string v0, "HardwareVideoEncoder"

    const-string v1, "releaseOutputBuffer failed"

    .line 594
    invoke-static {v0, v1, p1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    .line 596
    :goto_0
    iget-object p1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputBuffersBusyCount:Lorg/amazon/chime/webrtc/HardwareVideoEncoder$BusyCount;

    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/HardwareVideoEncoder$BusyCount;->decrement()V

    return-void
.end method

.method public release()Lorg/amazon/chime/webrtc/VideoCodecStatus;
    .locals 3

    .line 288
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->encodeThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->checkIsOnValidThread()V

    .line 291
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputThread:Ljava/lang/Thread;

    if-nez v0, :cond_0

    .line 292
    sget-object v0, Lorg/amazon/chime/webrtc/VideoCodecStatus;->OK:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    .line 295
    iput-boolean v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->running:Z

    .line 296
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputThread:Ljava/lang/Thread;

    const-wide/16 v1, 0x1388

    invoke-static {v0, v1, v2}, Lorg/amazon/chime/webrtc/ThreadUtils;->joinUninterruptibly(Ljava/lang/Thread;J)Z

    move-result v0

    const-string v1, "HardwareVideoEncoder"

    if-nez v0, :cond_1

    const-string v0, "Media encoder release timeout"

    .line 297
    invoke-static {v1, v0}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;)V

    .line 298
    sget-object v0, Lorg/amazon/chime/webrtc/VideoCodecStatus;->TIMEOUT:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    goto :goto_0

    .line 299
    :cond_1
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->shutdownException:Ljava/lang/Exception;

    if-eqz v0, :cond_2

    .line 301
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->shutdownException:Ljava/lang/Exception;

    const-string v2, "Media encoder release exception"

    invoke-static {v1, v2, v0}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    .line 302
    sget-object v0, Lorg/amazon/chime/webrtc/VideoCodecStatus;->ERROR:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    goto :goto_0

    .line 304
    :cond_2
    sget-object v0, Lorg/amazon/chime/webrtc/VideoCodecStatus;->OK:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    .line 308
    :goto_0
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->textureDrawer:Lorg/amazon/chime/webrtc/GlRectDrawer;

    invoke-virtual {v1}, Lorg/amazon/chime/webrtc/GlRectDrawer;->release()V

    .line 309
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->videoFrameDrawer:Lorg/amazon/chime/webrtc/VideoFrameDrawer;

    invoke-virtual {v1}, Lorg/amazon/chime/webrtc/VideoFrameDrawer;->release()V

    .line 310
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->textureEglBase:Lorg/amazon/chime/webrtc/EglBase14;

    const/4 v2, 0x0

    if-eqz v1, :cond_3

    .line 311
    invoke-interface {v1}, Lorg/amazon/chime/webrtc/EglBase14;->release()V

    .line 312
    iput-object v2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->textureEglBase:Lorg/amazon/chime/webrtc/EglBase14;

    .line 314
    :cond_3
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->textureInputSurface:Landroid/view/Surface;

    if-eqz v1, :cond_4

    .line 315
    invoke-virtual {v1}, Landroid/view/Surface;->release()V

    .line 316
    iput-object v2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->textureInputSurface:Landroid/view/Surface;

    .line 318
    :cond_4
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputBuilders:Ljava/util/concurrent/BlockingDeque;

    invoke-interface {v1}, Ljava/util/concurrent/BlockingDeque;->clear()V

    .line 320
    iput-object v2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    .line 321
    iput-object v2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputBuffers:[Ljava/nio/ByteBuffer;

    .line 322
    iput-object v2, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->outputThread:Ljava/lang/Thread;

    .line 325
    iget-object v1, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->encodeThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {v1}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->detachThread()V

    return-object v0
.end method

.method public setRateAllocation(Lorg/amazon/chime/webrtc/VideoEncoder$BitrateAllocation;I)Lorg/amazon/chime/webrtc/VideoCodecStatus;
    .locals 1

    .line 455
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->encodeThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->checkIsOnValidThread()V

    const/16 v0, 0x1e

    if-le p2, v0, :cond_0

    move p2, v0

    .line 459
    :cond_0
    iget-object v0, p0, Lorg/amazon/chime/webrtc/HardwareVideoEncoder;->bitrateAdjuster:Lorg/amazon/chime/webrtc/BitrateAdjuster;

    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoEncoder$BitrateAllocation;->getSum()I

    move-result p1

    invoke-interface {v0, p1, p2}, Lorg/amazon/chime/webrtc/BitrateAdjuster;->setTargets(II)V

    .line 460
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->OK:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1
.end method
