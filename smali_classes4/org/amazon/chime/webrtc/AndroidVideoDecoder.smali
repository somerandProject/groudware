.class Lorg/amazon/chime/webrtc/AndroidVideoDecoder;
.super Ljava/lang/Object;
.source "AndroidVideoDecoder.java"

# interfaces
.implements Lorg/amazon/chime/webrtc/VideoDecoder;
.implements Lorg/amazon/chime/webrtc/VideoSink;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lorg/amazon/chime/webrtc/AndroidVideoDecoder$DecodedTextureMetadata;,
        Lorg/amazon/chime/webrtc/AndroidVideoDecoder$FrameInfo;
    }
.end annotation


# static fields
.field private static final DEQUEUE_INPUT_TIMEOUT_US:I = 0x7a120

.field private static final DEQUEUE_OUTPUT_BUFFER_TIMEOUT_US:I = 0x186a0

.field private static final MEDIA_CODEC_RELEASE_TIMEOUT_MS:I = 0x1388

.field private static final MEDIA_FORMAT_KEY_CROP_BOTTOM:Ljava/lang/String; = "crop-bottom"

.field private static final MEDIA_FORMAT_KEY_CROP_LEFT:Ljava/lang/String; = "crop-left"

.field private static final MEDIA_FORMAT_KEY_CROP_RIGHT:Ljava/lang/String; = "crop-right"

.field private static final MEDIA_FORMAT_KEY_CROP_TOP:Ljava/lang/String; = "crop-top"

.field private static final MEDIA_FORMAT_KEY_SLICE_HEIGHT:Ljava/lang/String; = "slice-height"

.field private static final MEDIA_FORMAT_KEY_STRIDE:Ljava/lang/String; = "stride"

.field private static final TAG:Ljava/lang/String; = "AndroidVideoDecoder"


# instance fields
.field private callback:Lorg/amazon/chime/webrtc/VideoDecoder$Callback;

.field private codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

.field private final codecName:Ljava/lang/String;

.field private final codecType:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

.field private colorFormat:I

.field private decoderThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

.field private final dimensionLock:Ljava/lang/Object;

.field private final frameInfos:Ljava/util/concurrent/BlockingDeque;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/concurrent/BlockingDeque<",
            "Lorg/amazon/chime/webrtc/AndroidVideoDecoder$FrameInfo;",
            ">;"
        }
    .end annotation
.end field

.field private hasDecodedFirstFrame:Z

.field private height:I

.field private keyFrameRequired:Z

.field private final mediaCodecWrapperFactory:Lorg/amazon/chime/webrtc/MediaCodecWrapperFactory;

.field private outputThread:Ljava/lang/Thread;

.field private outputThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

.field private renderedTextureMetadata:Lorg/amazon/chime/webrtc/AndroidVideoDecoder$DecodedTextureMetadata;

.field private final renderedTextureMetadataLock:Ljava/lang/Object;

.field private volatile running:Z

.field private final sharedContext:Lorg/amazon/chime/webrtc/EglBase$Context;

.field private volatile shutdownException:Ljava/lang/Exception;

.field private sliceHeight:I

.field private stride:I

.field private surface:Landroid/view/Surface;

.field private surfaceTextureHelper:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

.field private width:I


# direct methods
.method constructor <init>(Lorg/amazon/chime/webrtc/MediaCodecWrapperFactory;Ljava/lang/String;Lorg/amazon/chime/webrtc/VideoCodecMimeType;ILorg/amazon/chime/webrtc/EglBase$Context;)V
    .locals 2

    .line 132
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 91
    new-instance v0, Ljava/lang/Object;

    invoke-direct {v0}, Ljava/lang/Object;-><init>()V

    iput-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->dimensionLock:Ljava/lang/Object;

    .line 121
    new-instance v0, Ljava/lang/Object;

    invoke-direct {v0}, Ljava/lang/Object;-><init>()V

    iput-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->renderedTextureMetadataLock:Ljava/lang/Object;

    .line 133
    invoke-direct {p0, p4}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->isSupportedColorFormat(I)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 136
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "ctor name: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, " type: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v1, " color format: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p4}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v1, " context: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p5}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    const-string v1, "AndroidVideoDecoder"

    invoke-static {v1, v0}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 139
    iput-object p1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->mediaCodecWrapperFactory:Lorg/amazon/chime/webrtc/MediaCodecWrapperFactory;

    .line 140
    iput-object p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codecName:Ljava/lang/String;

    .line 141
    iput-object p3, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codecType:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    .line 142
    iput p4, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->colorFormat:I

    .line 143
    iput-object p5, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->sharedContext:Lorg/amazon/chime/webrtc/EglBase$Context;

    .line 144
    new-instance p1, Ljava/util/concurrent/LinkedBlockingDeque;

    invoke-direct {p1}, Ljava/util/concurrent/LinkedBlockingDeque;-><init>()V

    iput-object p1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->frameInfos:Ljava/util/concurrent/BlockingDeque;

    return-void

    .line 134
    :cond_0
    new-instance p1, Ljava/lang/IllegalArgumentException;

    new-instance p2, Ljava/lang/StringBuilder;

    invoke-direct {p2}, Ljava/lang/StringBuilder;-><init>()V

    const-string p3, "Unsupported color format: "

    invoke-virtual {p2, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p2, p4}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {p2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-direct {p1, p2}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method static synthetic access$002(Lorg/amazon/chime/webrtc/AndroidVideoDecoder;Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;)Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;
    .locals 0

    .line 32
    iput-object p1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->outputThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    return-object p1
.end method

.method static synthetic access$100(Lorg/amazon/chime/webrtc/AndroidVideoDecoder;)Z
    .locals 0

    .line 32
    iget-boolean p0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->running:Z

    return p0
.end method

.method static synthetic access$200(Lorg/amazon/chime/webrtc/AndroidVideoDecoder;)V
    .locals 0

    .line 32
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->releaseCodecOnOutputThread()V

    return-void
.end method

.method private copyI420Buffer(Ljava/nio/ByteBuffer;IIII)Lorg/amazon/chime/webrtc/VideoFrame$Buffer;
    .locals 18

    move-object/from16 v0, p1

    move/from16 v3, p2

    move/from16 v6, p4

    move/from16 v7, p5

    .line 539
    rem-int/lit8 v1, v3, 0x2

    if-nez v1, :cond_3

    add-int/lit8 v1, v6, 0x1

    .line 549
    div-int/lit8 v9, v1, 0x2

    .line 550
    rem-int/lit8 v10, p3, 0x2

    if-nez v10, :cond_0

    add-int/lit8 v1, v7, 0x1

    div-int/lit8 v1, v1, 0x2

    goto :goto_0

    :cond_0
    div-int/lit8 v1, v7, 0x2

    :goto_0
    move v11, v1

    .line 552
    div-int/lit8 v12, v3, 0x2

    mul-int v1, v3, v7

    const/4 v2, 0x0

    add-int/2addr v1, v2

    mul-int v4, v3, p3

    add-int/lit8 v13, v4, 0x0

    mul-int v4, v12, v11

    add-int v8, v13, v4

    mul-int v5, v12, p3

    .line 558
    div-int/lit8 v5, v5, 0x2

    add-int v14, v13, v5

    add-int v15, v14, v4

    move-object/from16 v5, p0

    .line 561
    invoke-virtual {v5, v6, v7}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->allocateI420Buffer(II)Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

    move-result-object v16

    .line 563
    invoke-virtual {v0, v1}, Ljava/nio/ByteBuffer;->limit(I)Ljava/nio/Buffer;

    .line 564
    invoke-virtual {v0, v2}, Ljava/nio/ByteBuffer;->position(I)Ljava/nio/Buffer;

    .line 566
    invoke-virtual/range {p1 .. p1}, Ljava/nio/ByteBuffer;->slice()Ljava/nio/ByteBuffer;

    move-result-object v2

    invoke-interface/range {v16 .. v16}, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;->getDataY()Ljava/nio/ByteBuffer;

    move-result-object v4

    invoke-interface/range {v16 .. v16}, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;->getStrideY()I

    move-result v17

    move-object/from16 v1, p0

    move/from16 v3, p2

    move/from16 v5, v17

    move/from16 v6, p4

    move/from16 v7, p5

    .line 565
    invoke-virtual/range {v1 .. v7}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->copyPlane(Ljava/nio/ByteBuffer;ILjava/nio/ByteBuffer;III)V

    .line 568
    invoke-virtual {v0, v8}, Ljava/nio/ByteBuffer;->limit(I)Ljava/nio/Buffer;

    .line 569
    invoke-virtual {v0, v13}, Ljava/nio/ByteBuffer;->position(I)Ljava/nio/Buffer;

    .line 570
    invoke-virtual/range {p1 .. p1}, Ljava/nio/ByteBuffer;->slice()Ljava/nio/ByteBuffer;

    move-result-object v3

    invoke-interface/range {v16 .. v16}, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;->getDataU()Ljava/nio/ByteBuffer;

    move-result-object v5

    invoke-interface/range {v16 .. v16}, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;->getStrideU()I

    move-result v6

    move-object/from16 v2, p0

    move v4, v12

    move v7, v9

    move v8, v11

    invoke-virtual/range {v2 .. v8}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->copyPlane(Ljava/nio/ByteBuffer;ILjava/nio/ByteBuffer;III)V

    const/4 v1, 0x1

    if-ne v10, v1, :cond_1

    add-int/lit8 v2, v11, -0x1

    mul-int/2addr v2, v12

    add-int/2addr v13, v2

    .line 573
    invoke-virtual {v0, v13}, Ljava/nio/ByteBuffer;->position(I)Ljava/nio/Buffer;

    .line 575
    invoke-interface/range {v16 .. v16}, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;->getDataU()Ljava/nio/ByteBuffer;

    move-result-object v2

    .line 576
    invoke-interface/range {v16 .. v16}, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;->getStrideU()I

    move-result v3

    mul-int/2addr v3, v11

    invoke-virtual {v2, v3}, Ljava/nio/ByteBuffer;->position(I)Ljava/nio/Buffer;

    .line 577
    invoke-virtual {v2, v0}, Ljava/nio/ByteBuffer;->put(Ljava/nio/ByteBuffer;)Ljava/nio/ByteBuffer;

    .line 580
    :cond_1
    invoke-virtual {v0, v15}, Ljava/nio/ByteBuffer;->limit(I)Ljava/nio/Buffer;

    .line 581
    invoke-virtual {v0, v14}, Ljava/nio/ByteBuffer;->position(I)Ljava/nio/Buffer;

    .line 582
    invoke-virtual/range {p1 .. p1}, Ljava/nio/ByteBuffer;->slice()Ljava/nio/ByteBuffer;

    move-result-object v3

    invoke-interface/range {v16 .. v16}, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;->getDataV()Ljava/nio/ByteBuffer;

    move-result-object v5

    invoke-interface/range {v16 .. v16}, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;->getStrideV()I

    move-result v6

    move-object/from16 v2, p0

    move v4, v12

    move v7, v9

    move v8, v11

    invoke-virtual/range {v2 .. v8}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->copyPlane(Ljava/nio/ByteBuffer;ILjava/nio/ByteBuffer;III)V

    if-ne v10, v1, :cond_2

    add-int/lit8 v1, v11, -0x1

    mul-int/2addr v12, v1

    add-int/2addr v14, v12

    .line 585
    invoke-virtual {v0, v14}, Ljava/nio/ByteBuffer;->position(I)Ljava/nio/Buffer;

    .line 587
    invoke-interface/range {v16 .. v16}, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;->getDataV()Ljava/nio/ByteBuffer;

    move-result-object v1

    .line 588
    invoke-interface/range {v16 .. v16}, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;->getStrideV()I

    move-result v2

    mul-int/2addr v2, v11

    invoke-virtual {v1, v2}, Ljava/nio/ByteBuffer;->position(I)Ljava/nio/Buffer;

    .line 589
    invoke-virtual {v1, v0}, Ljava/nio/ByteBuffer;->put(Ljava/nio/ByteBuffer;)Ljava/nio/ByteBuffer;

    :cond_2
    return-object v16

    .line 540
    :cond_3
    new-instance v0, Ljava/lang/AssertionError;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Stride is not divisible by two: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, v3}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/lang/AssertionError;-><init>(Ljava/lang/Object;)V

    throw v0
.end method

.method private copyNV12ToI420Buffer(Ljava/nio/ByteBuffer;IIII)Lorg/amazon/chime/webrtc/VideoFrame$Buffer;
    .locals 8

    .line 533
    new-instance v7, Lorg/amazon/chime/webrtc/NV12Buffer;

    const/4 v6, 0x0

    move-object v0, v7

    move v1, p4

    move v2, p5

    move v3, p2

    move v4, p3

    move-object v5, p1

    invoke-direct/range {v0 .. v6}, Lorg/amazon/chime/webrtc/NV12Buffer;-><init>(IIIILjava/nio/ByteBuffer;Ljava/lang/Runnable;)V

    .line 534
    invoke-virtual {v7}, Lorg/amazon/chime/webrtc/NV12Buffer;->toI420()Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

    move-result-object p1

    return-object p1
.end method

.method private createOutputThread()Ljava/lang/Thread;
    .locals 2

    .line 385
    new-instance v0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder$1;

    const-string v1, "AndroidVideoDecoder.outputThread"

    invoke-direct {v0, p0, v1}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder$1;-><init>(Lorg/amazon/chime/webrtc/AndroidVideoDecoder;Ljava/lang/String;)V

    return-object v0
.end method

.method private deliverByteFrame(ILandroid/media/MediaCodec$BufferInfo;ILjava/lang/Integer;)V
    .locals 7

    .line 487
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->dimensionLock:Ljava/lang/Object;

    monitor-enter v0

    .line 488
    :try_start_0
    iget v5, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->width:I

    .line 489
    iget v6, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->height:I

    .line 490
    iget v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->stride:I

    .line 491
    iget v4, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->sliceHeight:I

    .line 492
    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 496
    iget v0, p2, Landroid/media/MediaCodec$BufferInfo;->size:I

    mul-int v2, v5, v6

    mul-int/lit8 v2, v2, 0x3

    div-int/lit8 v2, v2, 0x2

    if-ge v0, v2, :cond_0

    const-string p1, "AndroidVideoDecoder"

    .line 497
    new-instance p3, Ljava/lang/StringBuilder;

    invoke-direct {p3}, Ljava/lang/StringBuilder;-><init>()V

    const-string p4, "Insufficient output buffer size: "

    invoke-virtual {p3, p4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget p2, p2, Landroid/media/MediaCodec$BufferInfo;->size:I

    invoke-virtual {p3, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {p3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-static {p1, p2}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    .line 501
    :cond_0
    iget v0, p2, Landroid/media/MediaCodec$BufferInfo;->size:I

    mul-int v2, v1, v6

    mul-int/lit8 v2, v2, 0x3

    div-int/lit8 v2, v2, 0x2

    if-ge v0, v2, :cond_1

    if-ne v4, v6, :cond_1

    if-le v1, v5, :cond_1

    .line 505
    iget v0, p2, Landroid/media/MediaCodec$BufferInfo;->size:I

    mul-int/lit8 v0, v0, 0x2

    mul-int/lit8 v1, v6, 0x3

    div-int/2addr v0, v1

    move v3, v0

    goto :goto_0

    :cond_1
    move v3, v1

    .line 508
    :goto_0
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->getOutputBuffers()[Ljava/nio/ByteBuffer;

    move-result-object v0

    aget-object v0, v0, p1

    .line 509
    iget v1, p2, Landroid/media/MediaCodec$BufferInfo;->offset:I

    invoke-virtual {v0, v1}, Ljava/nio/ByteBuffer;->position(I)Ljava/nio/Buffer;

    .line 510
    iget v1, p2, Landroid/media/MediaCodec$BufferInfo;->offset:I

    iget v2, p2, Landroid/media/MediaCodec$BufferInfo;->size:I

    add-int/2addr v1, v2

    invoke-virtual {v0, v1}, Ljava/nio/ByteBuffer;->limit(I)Ljava/nio/Buffer;

    .line 511
    invoke-virtual {v0}, Ljava/nio/ByteBuffer;->slice()Ljava/nio/ByteBuffer;

    move-result-object v2

    .line 514
    iget v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->colorFormat:I

    const/16 v1, 0x13

    if-ne v0, v1, :cond_2

    move-object v1, p0

    .line 515
    invoke-direct/range {v1 .. v6}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->copyI420Buffer(Ljava/nio/ByteBuffer;IIII)Lorg/amazon/chime/webrtc/VideoFrame$Buffer;

    move-result-object v0

    goto :goto_1

    :cond_2
    move-object v1, p0

    .line 518
    invoke-direct/range {v1 .. v6}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->copyNV12ToI420Buffer(Ljava/nio/ByteBuffer;IIII)Lorg/amazon/chime/webrtc/VideoFrame$Buffer;

    move-result-object v0

    .line 520
    :goto_1
    iget-object v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    const/4 v2, 0x0

    invoke-interface {v1, p1, v2}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->releaseOutputBuffer(IZ)V

    .line 522
    iget-wide p1, p2, Landroid/media/MediaCodec$BufferInfo;->presentationTimeUs:J

    const-wide/16 v1, 0x3e8

    mul-long/2addr p1, v1

    .line 523
    new-instance v1, Lorg/amazon/chime/webrtc/VideoFrame;

    invoke-direct {v1, v0, p3, p1, p2}, Lorg/amazon/chime/webrtc/VideoFrame;-><init>(Lorg/amazon/chime/webrtc/VideoFrame$Buffer;IJ)V

    .line 526
    iget-object p1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->callback:Lorg/amazon/chime/webrtc/VideoDecoder$Callback;

    const/4 p2, 0x0

    invoke-interface {p1, v1, p4, p2}, Lorg/amazon/chime/webrtc/VideoDecoder$Callback;->onDecodedFrame(Lorg/amazon/chime/webrtc/VideoFrame;Ljava/lang/Integer;Ljava/lang/Integer;)V

    .line 527
    invoke-virtual {v1}, Lorg/amazon/chime/webrtc/VideoFrame;->release()V

    return-void

    :catchall_0
    move-exception p1

    .line 492
    :try_start_1
    monitor-exit v0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw p1
.end method

.method private deliverTextureFrame(ILandroid/media/MediaCodec$BufferInfo;ILjava/lang/Integer;)V
    .locals 4

    .line 443
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->dimensionLock:Ljava/lang/Object;

    monitor-enter v0

    .line 444
    :try_start_0
    iget v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->width:I

    .line 445
    iget v2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->height:I

    .line 446
    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_1

    .line 448
    iget-object v3, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->renderedTextureMetadataLock:Ljava/lang/Object;

    monitor-enter v3

    .line 449
    :try_start_1
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->renderedTextureMetadata:Lorg/amazon/chime/webrtc/AndroidVideoDecoder$DecodedTextureMetadata;

    if-eqz v0, :cond_0

    .line 450
    iget-object p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    const/4 p3, 0x0

    invoke-interface {p2, p1, p3}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->releaseOutputBuffer(IZ)V

    .line 451
    monitor-exit v3

    return-void

    .line 453
    :cond_0
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->surfaceTextureHelper:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    invoke-virtual {v0, v1, v2}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->setTextureSize(II)V

    .line 454
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->surfaceTextureHelper:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    invoke-virtual {v0, p3}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->setFrameRotation(I)V

    .line 455
    new-instance p3, Lorg/amazon/chime/webrtc/AndroidVideoDecoder$DecodedTextureMetadata;

    iget-wide v0, p2, Landroid/media/MediaCodec$BufferInfo;->presentationTimeUs:J

    invoke-direct {p3, v0, v1, p4}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder$DecodedTextureMetadata;-><init>(JLjava/lang/Integer;)V

    iput-object p3, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->renderedTextureMetadata:Lorg/amazon/chime/webrtc/AndroidVideoDecoder$DecodedTextureMetadata;

    .line 456
    iget-object p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    const/4 p3, 0x1

    invoke-interface {p2, p1, p3}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->releaseOutputBuffer(IZ)V

    .line 457
    monitor-exit v3

    return-void

    :catchall_0
    move-exception p1

    monitor-exit v3
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw p1

    :catchall_1
    move-exception p1

    .line 446
    :try_start_2
    monitor-exit v0
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_1

    throw p1
.end method

.method private initDecodeInternal(II)Lorg/amazon/chime/webrtc/VideoCodecStatus;
    .locals 5

    .line 170
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->decoderThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->checkIsOnValidThread()V

    .line 171
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "initDecodeInternal name: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codecName:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, " type: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codecType:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v1, " width: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v1, " height: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    const-string v1, "AndroidVideoDecoder"

    invoke-static {v1, v0}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 174
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->outputThread:Ljava/lang/Thread;

    if-eqz v0, :cond_0

    const-string p1, "initDecodeInternal called while the codec is already running"

    .line 175
    invoke-static {v1, p1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;)V

    .line 176
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->FALLBACK_SOFTWARE:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1

    .line 181
    :cond_0
    iput p1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->width:I

    .line 182
    iput p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->height:I

    .line 184
    iput p1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->stride:I

    .line 185
    iput p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->sliceHeight:I

    const/4 v0, 0x0

    .line 186
    iput-boolean v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->hasDecodedFirstFrame:Z

    const/4 v2, 0x1

    .line 187
    iput-boolean v2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->keyFrameRequired:Z

    .line 190
    :try_start_0
    iget-object v3, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->mediaCodecWrapperFactory:Lorg/amazon/chime/webrtc/MediaCodecWrapperFactory;

    iget-object v4, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codecName:Ljava/lang/String;

    invoke-interface {v3, v4}, Lorg/amazon/chime/webrtc/MediaCodecWrapperFactory;->createByCodecName(Ljava/lang/String;)Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    move-result-object v3

    iput-object v3, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_2
    .catch Ljava/lang/IllegalArgumentException; {:try_start_0 .. :try_end_0} :catch_2
    .catch Ljava/lang/IllegalStateException; {:try_start_0 .. :try_end_0} :catch_2

    .line 196
    :try_start_1
    iget-object v3, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codecType:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    invoke-virtual {v3}, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->mimeType()Ljava/lang/String;

    move-result-object v3

    invoke-static {v3, p1, p2}, Landroid/media/MediaFormat;->createVideoFormat(Ljava/lang/String;II)Landroid/media/MediaFormat;

    move-result-object p1

    .line 197
    iget-object p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->sharedContext:Lorg/amazon/chime/webrtc/EglBase$Context;

    if-nez p2, :cond_1

    const-string p2, "color-format"

    .line 198
    iget v3, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->colorFormat:I

    invoke-virtual {p1, p2, v3}, Landroid/media/MediaFormat;->setInteger(Ljava/lang/String;I)V

    .line 204
    :cond_1
    iget-object p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codecType:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    sget-object v3, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->H264:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    if-ne p2, v3, :cond_2

    iget-object p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codecName:Ljava/lang/String;

    const-string v3, "OMX.MTK."

    .line 206
    invoke-virtual {p2, v3}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result p2

    if-eqz p2, :cond_2

    const-string p2, "vdec-lowlatency"

    .line 207
    invoke-virtual {p1, p2, v2}, Landroid/media/MediaFormat;->setInteger(Ljava/lang/String;I)V

    const-string p2, "MTK HW H.264 decoder set low latency parameter"

    .line 208
    invoke-static {v1, p2}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 210
    :cond_2
    iget-object p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    iget-object v3, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->surface:Landroid/view/Surface;

    const/4 v4, 0x0

    invoke-interface {p2, p1, v3, v4, v0}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->configure(Landroid/media/MediaFormat;Landroid/view/Surface;Landroid/media/MediaCrypto;I)V

    .line 211
    iget-object p1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    invoke-interface {p1}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->start()V
    :try_end_1
    .catch Ljava/lang/IllegalStateException; {:try_start_1 .. :try_end_1} :catch_1
    .catch Ljava/lang/IllegalArgumentException; {:try_start_1 .. :try_end_1} :catch_0

    .line 217
    iput-boolean v2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->running:Z

    .line 218
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->createOutputThread()Ljava/lang/Thread;

    move-result-object p1

    iput-object p1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->outputThread:Ljava/lang/Thread;

    .line 219
    invoke-virtual {p1}, Ljava/lang/Thread;->start()V

    const-string p1, "initDecodeInternal done"

    .line 221
    invoke-static {v1, p1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 222
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->OK:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1

    :catch_0
    move-exception p1

    goto :goto_0

    :catch_1
    move-exception p1

    :goto_0
    const-string p2, "initDecode failed"

    .line 213
    invoke-static {v1, p2, p1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    .line 214
    invoke-virtual {p0}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->release()Lorg/amazon/chime/webrtc/VideoCodecStatus;

    .line 215
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->FALLBACK_SOFTWARE:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1

    .line 192
    :catch_2
    new-instance p1, Ljava/lang/StringBuilder;

    invoke-direct {p1}, Ljava/lang/StringBuilder;-><init>()V

    const-string p2, "Cannot create media decoder "

    invoke-virtual {p1, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codecName:Ljava/lang/String;

    invoke-virtual {p1, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-static {v1, p1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;)V

    .line 193
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->FALLBACK_SOFTWARE:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1
.end method

.method private isSupportedColorFormat(I)Z
    .locals 5

    .line 673
    sget-object v0, Lorg/amazon/chime/webrtc/MediaCodecUtils;->DECODER_COLOR_FORMATS:[I

    array-length v1, v0

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    if-ge v3, v1, :cond_1

    aget v4, v0, v3

    if-ne v4, p1, :cond_0

    const/4 p1, 0x1

    return p1

    :cond_0
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_1
    return v2
.end method

.method private reformat(Landroid/media/MediaFormat;)V
    .locals 5

    .line 596
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->outputThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->checkIsOnValidThread()V

    const-string v0, "AndroidVideoDecoder"

    .line 597
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Decoder format changed: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Landroid/media/MediaFormat;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    const-string v0, "crop-left"

    .line 600
    invoke-virtual {p1, v0}, Landroid/media/MediaFormat;->containsKey(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    const-string v0, "crop-right"

    .line 601
    invoke-virtual {p1, v0}, Landroid/media/MediaFormat;->containsKey(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    const-string v0, "crop-bottom"

    .line 602
    invoke-virtual {p1, v0}, Landroid/media/MediaFormat;->containsKey(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    const-string v0, "crop-top"

    .line 603
    invoke-virtual {p1, v0}, Landroid/media/MediaFormat;->containsKey(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    const-string v0, "crop-right"

    .line 604
    invoke-virtual {p1, v0}, Landroid/media/MediaFormat;->getInteger(Ljava/lang/String;)I

    move-result v0

    add-int/lit8 v0, v0, 0x1

    const-string v1, "crop-left"

    .line 605
    invoke-virtual {p1, v1}, Landroid/media/MediaFormat;->getInteger(Ljava/lang/String;)I

    move-result v1

    sub-int/2addr v0, v1

    const-string v1, "crop-bottom"

    .line 606
    invoke-virtual {p1, v1}, Landroid/media/MediaFormat;->getInteger(Ljava/lang/String;)I

    move-result v1

    add-int/lit8 v1, v1, 0x1

    const-string v2, "crop-top"

    .line 607
    invoke-virtual {p1, v2}, Landroid/media/MediaFormat;->getInteger(Ljava/lang/String;)I

    move-result v2

    sub-int/2addr v1, v2

    goto :goto_0

    :cond_0
    const-string v0, "width"

    .line 609
    invoke-virtual {p1, v0}, Landroid/media/MediaFormat;->getInteger(Ljava/lang/String;)I

    move-result v0

    const-string v1, "height"

    .line 610
    invoke-virtual {p1, v1}, Landroid/media/MediaFormat;->getInteger(Ljava/lang/String;)I

    move-result v1

    .line 613
    :goto_0
    iget-object v2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->dimensionLock:Ljava/lang/Object;

    monitor-enter v2

    .line 614
    :try_start_0
    iget-boolean v3, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->hasDecodedFirstFrame:Z

    if-eqz v3, :cond_2

    iget v3, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->width:I

    if-ne v3, v0, :cond_1

    iget v3, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->height:I

    if-eq v3, v1, :cond_2

    .line 615
    :cond_1
    new-instance p1, Ljava/lang/RuntimeException;

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Unexpected size change. Configured "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v4, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->width:I

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v4, "*"

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v4, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->height:I

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v4, ". New "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v0, "*"

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p1, v0}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    invoke-direct {p0, p1}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->stopOnOutputThread(Ljava/lang/Exception;)V

    .line 617
    monitor-exit v2

    return-void

    .line 619
    :cond_2
    iput v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->width:I

    .line 620
    iput v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->height:I

    .line 621
    monitor-exit v2
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_1

    .line 625
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->surfaceTextureHelper:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    if-nez v0, :cond_3

    const-string v0, "color-format"

    invoke-virtual {p1, v0}, Landroid/media/MediaFormat;->containsKey(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_3

    const-string v0, "color-format"

    .line 626
    invoke-virtual {p1, v0}, Landroid/media/MediaFormat;->getInteger(Ljava/lang/String;)I

    move-result v0

    iput v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->colorFormat:I

    const-string v0, "AndroidVideoDecoder"

    .line 627
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Color: 0x"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->colorFormat:I

    invoke-static {v2}, Ljava/lang/Integer;->toHexString(I)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 628
    iget v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->colorFormat:I

    invoke-direct {p0, v0}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->isSupportedColorFormat(I)Z

    move-result v0

    if-nez v0, :cond_3

    .line 629
    new-instance p1, Ljava/lang/IllegalStateException;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Unsupported color format: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->colorFormat:I

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    invoke-direct {p0, p1}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->stopOnOutputThread(Ljava/lang/Exception;)V

    return-void

    .line 635
    :cond_3
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->dimensionLock:Ljava/lang/Object;

    monitor-enter v0

    :try_start_1
    const-string v1, "stride"

    .line 636
    invoke-virtual {p1, v1}, Landroid/media/MediaFormat;->containsKey(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_4

    const-string v1, "stride"

    .line 637
    invoke-virtual {p1, v1}, Landroid/media/MediaFormat;->getInteger(Ljava/lang/String;)I

    move-result v1

    iput v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->stride:I

    :cond_4
    const-string v1, "slice-height"

    .line 639
    invoke-virtual {p1, v1}, Landroid/media/MediaFormat;->containsKey(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_5

    const-string v1, "slice-height"

    .line 640
    invoke-virtual {p1, v1}, Landroid/media/MediaFormat;->getInteger(Ljava/lang/String;)I

    move-result p1

    iput p1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->sliceHeight:I

    :cond_5
    const-string p1, "AndroidVideoDecoder"

    .line 642
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Frame stride and slice height: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->stride:I

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v2, " x "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->sliceHeight:I

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {p1, v1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 643
    iget p1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->width:I

    iget v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->stride:I

    invoke-static {p1, v1}, Ljava/lang/Math;->max(II)I

    move-result p1

    iput p1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->stride:I

    .line 644
    iget p1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->height:I

    iget v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->sliceHeight:I

    invoke-static {p1, v1}, Ljava/lang/Math;->max(II)I

    move-result p1

    iput p1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->sliceHeight:I

    .line 645
    monitor-exit v0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit v0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw p1

    :catchall_1
    move-exception p1

    .line 621
    :try_start_2
    monitor-exit v2
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_1

    throw p1
.end method

.method private reinitDecode(II)Lorg/amazon/chime/webrtc/VideoCodecStatus;
    .locals 2

    .line 368
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->decoderThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->checkIsOnValidThread()V

    .line 369
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->releaseInternal()Lorg/amazon/chime/webrtc/VideoCodecStatus;

    move-result-object v0

    .line 370
    sget-object v1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->OK:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    if-eq v0, v1, :cond_0

    return-object v0

    .line 375
    :cond_0
    :try_start_0
    invoke-direct {p0, p1, p2}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->initDecodeInternal(II)Lorg/amazon/chime/webrtc/VideoCodecStatus;

    move-result-object p1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    return-object p1

    :catchall_0
    move-exception p1

    const-string p2, "AndroidVideoDecoder"

    const-string v0, "reinitDecode unhandled exception, falling back to software"

    .line 378
    invoke-static {p2, v0, p1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    .line 379
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->FALLBACK_SOFTWARE:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1
.end method

.method private releaseCodecOnOutputThread()V
    .locals 3

    .line 649
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->outputThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->checkIsOnValidThread()V

    const-string v0, "AndroidVideoDecoder"

    const-string v1, "Releasing MediaCodec on output thread"

    .line 650
    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 652
    :try_start_0
    iget-object v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    invoke-interface {v1}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->stop()V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception v1

    const-string v2, "Media decoder stop failed"

    .line 654
    invoke-static {v0, v2, v1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    .line 657
    :goto_0
    :try_start_1
    iget-object v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    invoke-interface {v1}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->release()V
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_1

    goto :goto_1

    :catch_1
    move-exception v1

    const-string v2, "Media decoder release failed"

    .line 659
    invoke-static {v0, v2, v1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    .line 661
    iput-object v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->shutdownException:Ljava/lang/Exception;

    :goto_1
    const-string v1, "Release on output thread done"

    .line 663
    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method private releaseInternal()Lorg/amazon/chime/webrtc/VideoCodecStatus;
    .locals 5

    .line 341
    iget-boolean v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->running:Z

    const-string v1, "AndroidVideoDecoder"

    if-nez v0, :cond_0

    const-string v0, "release: Decoder is not running."

    .line 342
    invoke-static {v1, v0}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 343
    sget-object v0, Lorg/amazon/chime/webrtc/VideoCodecStatus;->OK:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object v0

    :cond_0
    const/4 v0, 0x0

    const/4 v2, 0x0

    .line 347
    :try_start_0
    iput-boolean v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->running:Z

    .line 348
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->outputThread:Ljava/lang/Thread;

    const-wide/16 v3, 0x1388

    invoke-static {v0, v3, v4}, Lorg/amazon/chime/webrtc/ThreadUtils;->joinUninterruptibly(Ljava/lang/Thread;J)Z

    move-result v0

    if-nez v0, :cond_1

    const-string v0, "Media decoder release timeout"

    .line 350
    new-instance v3, Ljava/lang/RuntimeException;

    invoke-direct {v3}, Ljava/lang/RuntimeException;-><init>()V

    invoke-static {v1, v0, v3}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    .line 351
    sget-object v0, Lorg/amazon/chime/webrtc/VideoCodecStatus;->TIMEOUT:Lorg/amazon/chime/webrtc/VideoCodecStatus;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 361
    iput-object v2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    .line 362
    iput-object v2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->outputThread:Ljava/lang/Thread;

    return-object v0

    .line 353
    :cond_1
    :try_start_1
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->shutdownException:Ljava/lang/Exception;

    if-eqz v0, :cond_2

    const-string v0, "Media decoder release error"

    .line 356
    new-instance v3, Ljava/lang/RuntimeException;

    iget-object v4, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->shutdownException:Ljava/lang/Exception;

    invoke-direct {v3, v4}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/Throwable;)V

    invoke-static {v1, v0, v3}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    .line 357
    iput-object v2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->shutdownException:Ljava/lang/Exception;

    .line 358
    sget-object v0, Lorg/amazon/chime/webrtc/VideoCodecStatus;->ERROR:Lorg/amazon/chime/webrtc/VideoCodecStatus;
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 361
    iput-object v2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    .line 362
    iput-object v2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->outputThread:Ljava/lang/Thread;

    return-object v0

    .line 361
    :cond_2
    iput-object v2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    .line 362
    iput-object v2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->outputThread:Ljava/lang/Thread;

    .line 364
    sget-object v0, Lorg/amazon/chime/webrtc/VideoCodecStatus;->OK:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object v0

    :catchall_0
    move-exception v0

    .line 361
    iput-object v2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    .line 362
    iput-object v2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->outputThread:Ljava/lang/Thread;

    .line 363
    throw v0
.end method

.method private stopOnOutputThread(Ljava/lang/Exception;)V
    .locals 1

    .line 667
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->outputThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->checkIsOnValidThread()V

    const/4 v0, 0x0

    .line 668
    iput-boolean v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->running:Z

    .line 669
    iput-object p1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->shutdownException:Ljava/lang/Exception;

    return-void
.end method


# virtual methods
.method protected allocateI420Buffer(II)Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;
    .locals 0

    .line 694
    invoke-static {p1, p2}, Lorg/amazon/chime/webrtc/JavaI420Buffer;->allocate(II)Lorg/amazon/chime/webrtc/JavaI420Buffer;

    move-result-object p1

    return-object p1
.end method

.method protected copyPlane(Ljava/nio/ByteBuffer;ILjava/nio/ByteBuffer;III)V
    .locals 0

    .line 700
    invoke-static/range {p1 .. p6}, Lorg/amazon/chime/webrtc/YuvHelper;->copyPlane(Ljava/nio/ByteBuffer;ILjava/nio/ByteBuffer;III)V

    return-void
.end method

.method public synthetic createNativeVideoDecoder()J
    .locals 2

    invoke-static {p0}, Lorg/amazon/chime/webrtc/VideoDecoder$-CC;->$default$createNativeVideoDecoder(Lorg/amazon/chime/webrtc/VideoDecoder;)J

    move-result-wide v0

    return-wide v0
.end method

.method protected createSurfaceTextureHelper()Lorg/amazon/chime/webrtc/SurfaceTextureHelper;
    .locals 2

    .line 683
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->sharedContext:Lorg/amazon/chime/webrtc/EglBase$Context;

    const-string v1, "decoder-texture-thread"

    invoke-static {v1, v0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->create(Ljava/lang/String;Lorg/amazon/chime/webrtc/EglBase$Context;)Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    move-result-object v0

    return-object v0
.end method

.method public decode(Lorg/amazon/chime/webrtc/EncodedImage;Lorg/amazon/chime/webrtc/VideoDecoder$DecodeInfo;)Lorg/amazon/chime/webrtc/VideoCodecStatus;
    .locals 8

    .line 227
    iget-object p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->decoderThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {p2}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->checkIsOnValidThread()V

    .line 228
    iget-object p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    const/4 v0, 0x0

    if-eqz p2, :cond_9

    iget-object p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->callback:Lorg/amazon/chime/webrtc/VideoDecoder$Callback;

    if-nez p2, :cond_0

    goto/16 :goto_0

    .line 233
    :cond_0
    iget-object p2, p1, Lorg/amazon/chime/webrtc/EncodedImage;->buffer:Ljava/nio/ByteBuffer;

    if-nez p2, :cond_1

    const-string p1, "AndroidVideoDecoder"

    const-string p2, "decode() - no input data"

    .line 234
    invoke-static {p1, p2}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;)V

    .line 235
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->ERR_PARAMETER:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1

    .line 238
    :cond_1
    iget-object p2, p1, Lorg/amazon/chime/webrtc/EncodedImage;->buffer:Ljava/nio/ByteBuffer;

    invoke-virtual {p2}, Ljava/nio/ByteBuffer;->remaining()I

    move-result v4

    if-nez v4, :cond_2

    const-string p1, "AndroidVideoDecoder"

    const-string p2, "decode() - input buffer empty"

    .line 240
    invoke-static {p1, p2}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;)V

    .line 241
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->ERR_PARAMETER:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1

    .line 247
    :cond_2
    iget-object p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->dimensionLock:Ljava/lang/Object;

    monitor-enter p2

    .line 248
    :try_start_0
    iget v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->width:I

    .line 249
    iget v2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->height:I

    .line 250
    monitor-exit p2
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 253
    iget p2, p1, Lorg/amazon/chime/webrtc/EncodedImage;->encodedWidth:I

    iget v3, p1, Lorg/amazon/chime/webrtc/EncodedImage;->encodedHeight:I

    mul-int/2addr p2, v3

    if-lez p2, :cond_4

    iget p2, p1, Lorg/amazon/chime/webrtc/EncodedImage;->encodedWidth:I

    if-ne p2, v1, :cond_3

    iget p2, p1, Lorg/amazon/chime/webrtc/EncodedImage;->encodedHeight:I

    if-eq p2, v2, :cond_4

    .line 255
    :cond_3
    iget p2, p1, Lorg/amazon/chime/webrtc/EncodedImage;->encodedWidth:I

    iget v1, p1, Lorg/amazon/chime/webrtc/EncodedImage;->encodedHeight:I

    invoke-direct {p0, p2, v1}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->reinitDecode(II)Lorg/amazon/chime/webrtc/VideoCodecStatus;

    move-result-object p2

    .line 256
    sget-object v1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->OK:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    if-eq p2, v1, :cond_4

    return-object p2

    .line 261
    :cond_4
    iget-boolean p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->keyFrameRequired:Z

    if-eqz p2, :cond_5

    .line 263
    iget-object p2, p1, Lorg/amazon/chime/webrtc/EncodedImage;->frameType:Lorg/amazon/chime/webrtc/EncodedImage$FrameType;

    sget-object v1, Lorg/amazon/chime/webrtc/EncodedImage$FrameType;->VideoFrameKey:Lorg/amazon/chime/webrtc/EncodedImage$FrameType;

    if-eq p2, v1, :cond_5

    const-string p1, "AndroidVideoDecoder"

    const-string p2, "decode() - key frame required first"

    .line 264
    invoke-static {p1, p2}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;)V

    .line 265
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->NO_OUTPUT:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1

    .line 271
    :cond_5
    :try_start_1
    iget-object p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    const-wide/32 v1, 0x7a120

    invoke-interface {p2, v1, v2}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->dequeueInputBuffer(J)I

    move-result v2
    :try_end_1
    .catch Ljava/lang/IllegalStateException; {:try_start_1 .. :try_end_1} :catch_2

    if-gez v2, :cond_6

    const-string p1, "AndroidVideoDecoder"

    const-string p2, "decode() - no HW buffers available; decoder falling behind"

    .line 279
    invoke-static {p1, p2}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;)V

    .line 280
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->ERROR:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1

    .line 285
    :cond_6
    :try_start_2
    iget-object p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    invoke-interface {p2}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->getInputBuffers()[Ljava/nio/ByteBuffer;

    move-result-object p2

    aget-object p2, p2, v2
    :try_end_2
    .catch Ljava/lang/IllegalStateException; {:try_start_2 .. :try_end_2} :catch_1

    .line 291
    invoke-virtual {p2}, Ljava/nio/ByteBuffer;->capacity()I

    move-result v1

    if-ge v1, v4, :cond_7

    const-string p1, "AndroidVideoDecoder"

    const-string p2, "decode() - HW buffer too small"

    .line 292
    invoke-static {p1, p2}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;)V

    .line 293
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->ERROR:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1

    .line 295
    :cond_7
    iget-object v1, p1, Lorg/amazon/chime/webrtc/EncodedImage;->buffer:Ljava/nio/ByteBuffer;

    invoke-virtual {p2, v1}, Ljava/nio/ByteBuffer;->put(Ljava/nio/ByteBuffer;)Ljava/nio/ByteBuffer;

    .line 297
    iget-object p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->frameInfos:Ljava/util/concurrent/BlockingDeque;

    new-instance v1, Lorg/amazon/chime/webrtc/AndroidVideoDecoder$FrameInfo;

    invoke-static {}, Landroid/os/SystemClock;->elapsedRealtime()J

    move-result-wide v5

    iget v3, p1, Lorg/amazon/chime/webrtc/EncodedImage;->rotation:I

    invoke-direct {v1, v5, v6, v3}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder$FrameInfo;-><init>(JI)V

    invoke-interface {p2, v1}, Ljava/util/concurrent/BlockingDeque;->offer(Ljava/lang/Object;)Z

    .line 299
    :try_start_3
    iget-object v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    const/4 v3, 0x0

    sget-object p2, Ljava/util/concurrent/TimeUnit;->NANOSECONDS:Ljava/util/concurrent/TimeUnit;

    iget-wide v5, p1, Lorg/amazon/chime/webrtc/EncodedImage;->captureTimeNs:J

    .line 300
    invoke-virtual {p2, v5, v6}, Ljava/util/concurrent/TimeUnit;->toMicros(J)J

    move-result-wide v5

    const/4 v7, 0x0

    .line 299
    invoke-interface/range {v1 .. v7}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->queueInputBuffer(IIIJI)V
    :try_end_3
    .catch Ljava/lang/IllegalStateException; {:try_start_3 .. :try_end_3} :catch_0

    .line 306
    iget-boolean p1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->keyFrameRequired:Z

    if-eqz p1, :cond_8

    .line 307
    iput-boolean v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->keyFrameRequired:Z

    .line 309
    :cond_8
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->OK:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1

    :catch_0
    move-exception p1

    const-string p2, "AndroidVideoDecoder"

    const-string v0, "queueInputBuffer failed"

    .line 302
    invoke-static {p2, v0, p1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    .line 303
    iget-object p1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->frameInfos:Ljava/util/concurrent/BlockingDeque;

    invoke-interface {p1}, Ljava/util/concurrent/BlockingDeque;->pollLast()Ljava/lang/Object;

    .line 304
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->ERROR:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1

    :catch_1
    move-exception p1

    const-string p2, "AndroidVideoDecoder"

    const-string v0, "getInputBuffers failed"

    .line 287
    invoke-static {p2, v0, p1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    .line 288
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->ERROR:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1

    :catch_2
    move-exception p1

    const-string p2, "AndroidVideoDecoder"

    const-string v0, "dequeueInputBuffer failed"

    .line 273
    invoke-static {p2, v0, p1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    .line 274
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->ERROR:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1

    :catchall_0
    move-exception p1

    .line 250
    :try_start_4
    monitor-exit p2
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_0

    throw p1

    :cond_9
    :goto_0
    const-string p1, "AndroidVideoDecoder"

    .line 229
    new-instance p2, Ljava/lang/StringBuilder;

    invoke-direct {p2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "decode uninitalized, codec: "

    invoke-virtual {p2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    if-eqz v1, :cond_a

    const/4 v0, 0x1

    :cond_a
    invoke-virtual {p2, v0}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v0, ", callback: "

    invoke-virtual {p2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->callback:Lorg/amazon/chime/webrtc/VideoDecoder$Callback;

    invoke-virtual {p2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {p2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-static {p1, p2}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 230
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->UNINITIALIZED:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1
.end method

.method protected deliverDecodedFrame()V
    .locals 8

    const-string v0, "AndroidVideoDecoder"

    .line 399
    iget-object v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->outputThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-virtual {v1}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;->checkIsOnValidThread()V

    .line 401
    :try_start_0
    new-instance v1, Landroid/media/MediaCodec$BufferInfo;

    invoke-direct {v1}, Landroid/media/MediaCodec$BufferInfo;-><init>()V

    .line 406
    iget-object v2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    const-wide/32 v3, 0x186a0

    invoke-interface {v2, v1, v3, v4}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->dequeueOutputBuffer(Landroid/media/MediaCodec$BufferInfo;J)I

    move-result v2

    const/4 v3, -0x2

    if-ne v2, v3, :cond_0

    .line 408
    iget-object v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codec:Lorg/amazon/chime/webrtc/MediaCodecWrapper;

    invoke-interface {v1}, Lorg/amazon/chime/webrtc/MediaCodecWrapper;->getOutputFormat()Landroid/media/MediaFormat;

    move-result-object v1

    invoke-direct {p0, v1}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->reformat(Landroid/media/MediaFormat;)V

    return-void

    :cond_0
    if-gez v2, :cond_1

    .line 413
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "dequeueOutputBuffer returned "

    invoke-virtual {v1, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->v(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    .line 417
    :cond_1
    iget-object v3, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->frameInfos:Ljava/util/concurrent/BlockingDeque;

    invoke-interface {v3}, Ljava/util/concurrent/BlockingDeque;->poll()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lorg/amazon/chime/webrtc/AndroidVideoDecoder$FrameInfo;

    const/4 v4, 0x0

    const/4 v5, 0x0

    if-eqz v3, :cond_2

    .line 421
    invoke-static {}, Landroid/os/SystemClock;->elapsedRealtime()J

    move-result-wide v4

    iget-wide v6, v3, Lorg/amazon/chime/webrtc/AndroidVideoDecoder$FrameInfo;->decodeStartTimeMs:J

    sub-long/2addr v4, v6

    long-to-int v4, v4

    invoke-static {v4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v4

    .line 422
    iget v5, v3, Lorg/amazon/chime/webrtc/AndroidVideoDecoder$FrameInfo;->rotation:I

    :cond_2
    const/4 v3, 0x1

    .line 425
    iput-boolean v3, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->hasDecodedFirstFrame:Z

    .line 427
    iget-object v3, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->surfaceTextureHelper:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    if-eqz v3, :cond_3

    .line 428
    invoke-direct {p0, v2, v1, v5, v4}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->deliverTextureFrame(ILandroid/media/MediaCodec$BufferInfo;ILjava/lang/Integer;)V

    goto :goto_0

    .line 430
    :cond_3
    invoke-direct {p0, v2, v1, v5, v4}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->deliverByteFrame(ILandroid/media/MediaCodec$BufferInfo;ILjava/lang/Integer;)V
    :try_end_0
    .catch Ljava/lang/IllegalStateException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception v1

    const-string v2, "deliverDecodedFrame failed"

    .line 434
    invoke-static {v0, v2, v1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    :goto_0
    return-void
.end method

.method public getImplementationName()Ljava/lang/String;
    .locals 1

    .line 314
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->codecName:Ljava/lang/String;

    return-object v0
.end method

.method public synthetic getPrefersLateDecoding()Z
    .locals 1

    invoke-static {p0}, Lorg/amazon/chime/webrtc/VideoDecoder$-CC;->$default$getPrefersLateDecoding(Lorg/amazon/chime/webrtc/VideoDecoder;)Z

    move-result v0

    return v0
.end method

.method public initDecode(Lorg/amazon/chime/webrtc/VideoDecoder$Settings;Lorg/amazon/chime/webrtc/VideoDecoder$Callback;)Lorg/amazon/chime/webrtc/VideoCodecStatus;
    .locals 1

    .line 149
    new-instance v0, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    invoke-direct {v0}, Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;-><init>()V

    iput-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->decoderThreadChecker:Lorg/amazon/chime/webrtc/ThreadUtils$ThreadChecker;

    .line 151
    iput-object p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->callback:Lorg/amazon/chime/webrtc/VideoDecoder$Callback;

    .line 152
    iget-object p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->sharedContext:Lorg/amazon/chime/webrtc/EglBase$Context;

    if-eqz p2, :cond_0

    .line 153
    invoke-virtual {p0}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->createSurfaceTextureHelper()Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    move-result-object p2

    iput-object p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->surfaceTextureHelper:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    .line 154
    new-instance p2, Landroid/view/Surface;

    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->surfaceTextureHelper:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->getSurfaceTexture()Landroid/graphics/SurfaceTexture;

    move-result-object v0

    invoke-direct {p2, v0}, Landroid/view/Surface;-><init>(Landroid/graphics/SurfaceTexture;)V

    iput-object p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->surface:Landroid/view/Surface;

    .line 155
    iget-object p2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->surfaceTextureHelper:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    invoke-virtual {p2, p0}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->startListening(Lorg/amazon/chime/webrtc/VideoSink;)V

    .line 159
    :cond_0
    :try_start_0
    iget p2, p1, Lorg/amazon/chime/webrtc/VideoDecoder$Settings;->width:I

    iget p1, p1, Lorg/amazon/chime/webrtc/VideoDecoder$Settings;->height:I

    invoke-direct {p0, p2, p1}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->initDecodeInternal(II)Lorg/amazon/chime/webrtc/VideoCodecStatus;

    move-result-object p1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    return-object p1

    :catchall_0
    move-exception p1

    const-string p2, "AndroidVideoDecoder"

    const-string v0, "initDecode unhandled exception, falling back to software"

    .line 162
    invoke-static {p2, v0, p1}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    .line 163
    sget-object p1, Lorg/amazon/chime/webrtc/VideoCodecStatus;->FALLBACK_SOFTWARE:Lorg/amazon/chime/webrtc/VideoCodecStatus;

    return-object p1
.end method

.method public onFrame(Lorg/amazon/chime/webrtc/VideoFrame;)V
    .locals 6

    .line 465
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->renderedTextureMetadataLock:Ljava/lang/Object;

    monitor-enter v0

    .line 466
    :try_start_0
    iget-object v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->renderedTextureMetadata:Lorg/amazon/chime/webrtc/AndroidVideoDecoder$DecodedTextureMetadata;

    if-eqz v1, :cond_0

    .line 470
    iget-wide v1, v1, Lorg/amazon/chime/webrtc/AndroidVideoDecoder$DecodedTextureMetadata;->presentationTimestampUs:J

    const-wide/16 v3, 0x3e8

    mul-long/2addr v1, v3

    .line 471
    iget-object v3, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->renderedTextureMetadata:Lorg/amazon/chime/webrtc/AndroidVideoDecoder$DecodedTextureMetadata;

    iget-object v3, v3, Lorg/amazon/chime/webrtc/AndroidVideoDecoder$DecodedTextureMetadata;->decodeTimeMs:Ljava/lang/Integer;

    const/4 v4, 0x0

    .line 472
    iput-object v4, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->renderedTextureMetadata:Lorg/amazon/chime/webrtc/AndroidVideoDecoder$DecodedTextureMetadata;

    .line 473
    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 475
    new-instance v0, Lorg/amazon/chime/webrtc/VideoFrame;

    .line 476
    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getBuffer()Lorg/amazon/chime/webrtc/VideoFrame$Buffer;

    move-result-object v5

    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getRotation()I

    move-result p1

    invoke-direct {v0, v5, p1, v1, v2}, Lorg/amazon/chime/webrtc/VideoFrame;-><init>(Lorg/amazon/chime/webrtc/VideoFrame$Buffer;IJ)V

    .line 477
    iget-object p1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->callback:Lorg/amazon/chime/webrtc/VideoDecoder$Callback;

    invoke-interface {p1, v0, v3, v4}, Lorg/amazon/chime/webrtc/VideoDecoder$Callback;->onDecodedFrame(Lorg/amazon/chime/webrtc/VideoFrame;Ljava/lang/Integer;Ljava/lang/Integer;)V

    return-void

    .line 467
    :cond_0
    :try_start_1
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v1, "Rendered texture metadata was null in onTextureFrameAvailable."

    invoke-direct {p1, v1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :catchall_0
    move-exception p1

    .line 473
    monitor-exit v0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw p1
.end method

.method public release()Lorg/amazon/chime/webrtc/VideoCodecStatus;
    .locals 3

    const-string v0, "AndroidVideoDecoder"

    const-string v1, "release"

    .line 322
    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 323
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->releaseInternal()Lorg/amazon/chime/webrtc/VideoCodecStatus;

    move-result-object v0

    .line 324
    iget-object v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->surface:Landroid/view/Surface;

    const/4 v2, 0x0

    if-eqz v1, :cond_0

    .line 325
    invoke-virtual {p0}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->releaseSurface()V

    .line 326
    iput-object v2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->surface:Landroid/view/Surface;

    .line 327
    iget-object v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->surfaceTextureHelper:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    invoke-virtual {v1}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->stopListening()V

    .line 328
    iget-object v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->surfaceTextureHelper:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    invoke-virtual {v1}, Lorg/amazon/chime/webrtc/SurfaceTextureHelper;->dispose()V

    .line 329
    iput-object v2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->surfaceTextureHelper:Lorg/amazon/chime/webrtc/SurfaceTextureHelper;

    .line 331
    :cond_0
    iget-object v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->renderedTextureMetadataLock:Ljava/lang/Object;

    monitor-enter v1

    .line 332
    :try_start_0
    iput-object v2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->renderedTextureMetadata:Lorg/amazon/chime/webrtc/AndroidVideoDecoder$DecodedTextureMetadata;

    .line 333
    monitor-exit v1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 334
    iput-object v2, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->callback:Lorg/amazon/chime/webrtc/VideoDecoder$Callback;

    .line 335
    iget-object v1, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->frameInfos:Ljava/util/concurrent/BlockingDeque;

    invoke-interface {v1}, Ljava/util/concurrent/BlockingDeque;->clear()V

    return-object v0

    :catchall_0
    move-exception v0

    .line 333
    :try_start_1
    monitor-exit v1
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw v0
.end method

.method protected releaseSurface()V
    .locals 1

    .line 689
    iget-object v0, p0, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;->surface:Landroid/view/Surface;

    invoke-virtual {v0}, Landroid/view/Surface;->release()V

    return-void
.end method
