.class public Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;
.super Ljava/lang/Object;
.source "IncomingVideoDriver.java"

# interfaces
.implements Lorg/webrtc/VideoSink;


# static fields
.field public static final ASK_LATER:I = -0x2

.field public static final H264_MIME:Ljava/lang/String; = "video/avc"

.field public static final IFRAME_NEEDED:I = -0x1

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final MAX_BUFFERS:I = 0x14


# instance fields
.field private final mBufferRepository:[Ljava/nio/ByteBuffer;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private final mBufferRepositoryIndices:[I

.field private mCodec:Landroid/media/MediaCodec;

.field private mCodecOutputSurface:Landroid/view/Surface;

.field private mCodecSettingsPassed:Z

.field private mContext:Lorg/webrtc/EglBase;

.field private mEnableExtendedVideoDebug:Z

.field private mMimeType:Ljava/lang/String;

.field private mOutputDrainThread:Ljava/lang/Thread;

.field private final mRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

.field private mSize:Lcz/acrobits/libsoftphone/video/VideoSize;

.field private final mStartAfterStop:Ljava/util/concurrent/atomic/AtomicBoolean;

.field private final mStopping:Ljava/util/concurrent/atomic/AtomicBoolean;

.field private mSurfaceTextureHelper:Lorg/webrtc/SurfaceTextureHelper;

.field private final mViewsRepository:Lcz/acrobits/libsoftphone/video/ViewsRepository;


# direct methods
.method static bridge synthetic -$$Nest$fgetmRunning(Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;)Ljava/util/concurrent/atomic/AtomicBoolean;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$mdrainDecoder(Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->drainDecoder()V

    return-void
.end method

.method static bridge synthetic -$$Nest$mreleaseCodecOnOutputThread(Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->releaseCodecOnOutputThread()V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 27
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 70
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 39
    new-instance v0, Lcz/acrobits/libsoftphone/video/ViewsRepository;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/video/ViewsRepository;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mViewsRepository:Lcz/acrobits/libsoftphone/video/ViewsRepository;

    .line 47
    new-instance v0, Lcz/acrobits/libsoftphone/video/VideoSize;

    const/16 v1, 0x400

    const/16 v2, 0x780

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/video/VideoSize;-><init>(II)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mSize:Lcz/acrobits/libsoftphone/video/VideoSize;

    const/16 v0, 0x14

    new-array v1, v0, [Ljava/nio/ByteBuffer;

    .line 49
    iput-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mBufferRepository:[Ljava/nio/ByteBuffer;

    new-array v0, v0, [I

    .line 51
    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mBufferRepositoryIndices:[I

    .line 54
    new-instance v0, Ljava/util/concurrent/atomic/AtomicBoolean;

    invoke-direct {v0}, Ljava/util/concurrent/atomic/AtomicBoolean;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

    .line 55
    new-instance v0, Ljava/util/concurrent/atomic/AtomicBoolean;

    invoke-direct {v0}, Ljava/util/concurrent/atomic/AtomicBoolean;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mStartAfterStop:Ljava/util/concurrent/atomic/AtomicBoolean;

    .line 56
    new-instance v0, Ljava/util/concurrent/atomic/AtomicBoolean;

    invoke-direct {v0}, Ljava/util/concurrent/atomic/AtomicBoolean;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mStopping:Ljava/util/concurrent/atomic/AtomicBoolean;

    const/4 v0, 0x0

    .line 57
    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mContext:Lorg/webrtc/EglBase;

    const/4 v0, 0x0

    .line 59
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mCodecSettingsPassed:Z

    const-string v1, "video/avc"

    .line 60
    iput-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mMimeType:Ljava/lang/String;

    .line 63
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mEnableExtendedVideoDebug:Z

    return-void
.end method

.method private drainDecoder()V
    .locals 5

    .line 228
    new-instance v0, Landroid/media/MediaCodec$BufferInfo;

    invoke-direct {v0}, Landroid/media/MediaCodec$BufferInfo;-><init>()V

    .line 232
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mCodec:Landroid/media/MediaCodec;

    const-wide/32 v2, 0x186a0

    invoke-virtual {v1, v0, v2, v3}, Landroid/media/MediaCodec;->dequeueOutputBuffer(Landroid/media/MediaCodec$BufferInfo;J)I

    move-result v0
    :try_end_0
    .catch Ljava/lang/IllegalStateException; {:try_start_0 .. :try_end_0} :catch_0

    const/4 v1, -0x2

    if-ne v0, v1, :cond_0

    .line 242
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mCodec:Landroid/media/MediaCodec;

    invoke-virtual {v1}, Landroid/media/MediaCodec;->getOutputFormat()Landroid/media/MediaFormat;

    move-result-object v1

    .line 243
    new-instance v2, Lcz/acrobits/libsoftphone/video/VideoSize;

    const-string v3, "width"

    invoke-virtual {v1, v3}, Landroid/media/MediaFormat;->getInteger(Ljava/lang/String;)I

    move-result v3

    const-string v4, "height"

    invoke-virtual {v1, v4}, Landroid/media/MediaFormat;->getInteger(Ljava/lang/String;)I

    move-result v4

    invoke-direct {v2, v3, v4}, Lcz/acrobits/libsoftphone/video/VideoSize;-><init>(II)V

    iput-object v2, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mSize:Lcz/acrobits/libsoftphone/video/VideoSize;

    .line 244
    iget-object v3, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mSurfaceTextureHelper:Lorg/webrtc/SurfaceTextureHelper;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/video/VideoSize;->getActualWidth()I

    move-result v2

    iget-object v4, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mSize:Lcz/acrobits/libsoftphone/video/VideoSize;

    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/video/VideoSize;->getActualHeight()I

    move-result v4

    invoke-virtual {v3, v2, v4}, Lorg/webrtc/SurfaceTextureHelper;->setTextureSize(II)V

    .line 245
    sget-object v2, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Set size to: "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v4, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mSize:Lcz/acrobits/libsoftphone/video/VideoSize;

    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/video/VideoSize;->getActualWidth()I

    move-result v4

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v4, "x"

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v4, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mSize:Lcz/acrobits/libsoftphone/video/VideoSize;

    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/video/VideoSize;->getActualHeight()I

    move-result v4

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 246
    invoke-virtual {p0, v1}, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->formatUpdated(Landroid/media/MediaFormat;)V

    :cond_0
    if-gez v0, :cond_1

    return-void

    .line 252
    :cond_1
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mCodec:Landroid/media/MediaCodec;

    const/4 v2, 0x1

    invoke-virtual {v1, v0, v2}, Landroid/media/MediaCodec;->releaseOutputBuffer(IZ)V

    return-void

    .line 236
    :catch_0
    sget-object v0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Decoder has not been started yet. Skipping this drainDecoder cycle."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void
.end method

.method private releaseCodecOnOutputThread()V
    .locals 2

    .line 184
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mStopping:Ljava/util/concurrent/atomic/AtomicBoolean;

    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result v0

    if-nez v0, :cond_0

    .line 185
    sget-object v0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Releasing while not stopping?!"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    .line 186
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mCodec:Landroid/media/MediaCodec;

    invoke-virtual {v0}, Landroid/media/MediaCodec;->stop()V

    .line 187
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mCodec:Landroid/media/MediaCodec;

    invoke-virtual {v0}, Landroid/media/MediaCodec;->release()V

    .line 188
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mCodecOutputSurface:Landroid/view/Surface;

    if-eqz v0, :cond_2

    .line 190
    invoke-virtual {v0}, Landroid/view/Surface;->release()V

    const/4 v0, 0x0

    .line 191
    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mCodecOutputSurface:Landroid/view/Surface;

    .line 192
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mSurfaceTextureHelper:Lorg/webrtc/SurfaceTextureHelper;

    invoke-virtual {v1}, Lorg/webrtc/SurfaceTextureHelper;->stopListening()V

    .line 193
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mSurfaceTextureHelper:Lorg/webrtc/SurfaceTextureHelper;

    invoke-virtual {v1}, Lorg/webrtc/SurfaceTextureHelper;->dispose()V

    .line 194
    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mSurfaceTextureHelper:Lorg/webrtc/SurfaceTextureHelper;

    .line 195
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mViewsRepository:Lcz/acrobits/libsoftphone/video/ViewsRepository;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/video/ViewsRepository;->release()V

    .line 196
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mContext:Lorg/webrtc/EglBase;

    if-eqz v1, :cond_1

    .line 197
    invoke-static {}, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->decrementRef()V

    .line 198
    :cond_1
    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mContext:Lorg/webrtc/EglBase;

    .line 200
    :cond_2
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mStopping:Ljava/util/concurrent/atomic/AtomicBoolean;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Ljava/util/concurrent/atomic/AtomicBoolean;->set(Z)V

    .line 201
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mStartAfterStop:Ljava/util/concurrent/atomic/AtomicBoolean;

    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result v0

    if-eqz v0, :cond_3

    .line 202
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->startPlayback()V

    :cond_3
    return-void
.end method

.method private declared-synchronized startPlayback()V
    .locals 5

    monitor-enter p0

    .line 77
    :try_start_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->isExtendedVideoDebugEnabled()Z

    move-result v0

    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mEnableExtendedVideoDebug:Z
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    const/4 v0, 0x0

    .line 81
    :try_start_1
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mCodecSettingsPassed:Z

    .line 83
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mContext:Lorg/webrtc/EglBase;

    if-nez v1, :cond_0

    .line 84
    invoke-static {}, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->getContext()Lorg/webrtc/EglBase;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mContext:Lorg/webrtc/EglBase;

    .line 85
    :cond_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mViewsRepository:Lcz/acrobits/libsoftphone/video/ViewsRepository;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mContext:Lorg/webrtc/EglBase;

    invoke-interface {v2}, Lorg/webrtc/EglBase;->getEglBaseContext()Lorg/webrtc/EglBase$Context;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/libsoftphone/video/ViewsRepository;->initialize(Lorg/webrtc/EglBase$Context;)V

    .line 87
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mMimeType:Ljava/lang/String;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/video/CodecSelector;->getDecoder(Ljava/lang/String;)Landroid/media/MediaCodecInfo;

    move-result-object v1

    invoke-virtual {v1}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Landroid/media/MediaCodec;->createByCodecName(Ljava/lang/String;)Landroid/media/MediaCodec;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mCodec:Landroid/media/MediaCodec;

    .line 88
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mSurfaceTextureHelper:Lorg/webrtc/SurfaceTextureHelper;

    if-nez v1, :cond_1

    const-string v1, "decode_video"

    .line 89
    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mContext:Lorg/webrtc/EglBase;

    .line 91
    invoke-interface {v2}, Lorg/webrtc/EglBase;->getEglBaseContext()Lorg/webrtc/EglBase$Context;

    move-result-object v2

    .line 89
    invoke-static {v1, v2, v0}, Lorg/webrtc/SurfaceTextureHelper;->create(Ljava/lang/String;Lorg/webrtc/EglBase$Context;Z)Lorg/webrtc/SurfaceTextureHelper;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mSurfaceTextureHelper:Lorg/webrtc/SurfaceTextureHelper;

    .line 95
    :cond_1
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mSurfaceTextureHelper:Lorg/webrtc/SurfaceTextureHelper;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mSize:Lcz/acrobits/libsoftphone/video/VideoSize;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/video/VideoSize;->getActualWidth()I

    move-result v2

    iget-object v3, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mSize:Lcz/acrobits/libsoftphone/video/VideoSize;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/video/VideoSize;->getActualHeight()I

    move-result v3

    invoke-virtual {v1, v2, v3}, Lorg/webrtc/SurfaceTextureHelper;->setTextureSize(II)V

    .line 96
    new-instance v1, Landroid/view/Surface;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mSurfaceTextureHelper:Lorg/webrtc/SurfaceTextureHelper;

    invoke-virtual {v2}, Lorg/webrtc/SurfaceTextureHelper;->getSurfaceTexture()Landroid/graphics/SurfaceTexture;

    move-result-object v2

    invoke-direct {v1, v2}, Landroid/view/Surface;-><init>(Landroid/graphics/SurfaceTexture;)V

    iput-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mCodecOutputSurface:Landroid/view/Surface;

    .line 98
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mMimeType:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mSize:Lcz/acrobits/libsoftphone/video/VideoSize;

    .line 100
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/video/VideoSize;->getActualWidth()I

    move-result v2

    iget-object v3, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mSize:Lcz/acrobits/libsoftphone/video/VideoSize;

    .line 101
    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/video/VideoSize;->getActualHeight()I

    move-result v3

    .line 98
    invoke-static {v1, v2, v3}, Landroid/media/MediaFormat;->createVideoFormat(Ljava/lang/String;II)Landroid/media/MediaFormat;

    move-result-object v1

    .line 103
    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mSurfaceTextureHelper:Lorg/webrtc/SurfaceTextureHelper;

    invoke-virtual {v2, p0}, Lorg/webrtc/SurfaceTextureHelper;->startListening(Lorg/webrtc/VideoSink;)V

    .line 104
    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mCodec:Landroid/media/MediaCodec;

    iget-object v3, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mCodecOutputSurface:Landroid/view/Surface;

    const/4 v4, 0x0

    invoke-virtual {v2, v1, v3, v4, v0}, Landroid/media/MediaCodec;->configure(Landroid/media/MediaFormat;Landroid/view/Surface;Landroid/media/MediaCrypto;I)V

    .line 105
    sget-object v1, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "Decoder codec starting..."

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 106
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mCodec:Landroid/media/MediaCodec;

    invoke-virtual {v1}, Landroid/media/MediaCodec;->start()V

    .line 108
    new-instance v1, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver$1;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver$1;-><init>(Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;)V

    iput-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mOutputDrainThread:Ljava/lang/Thread;

    .line 122
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

    const/4 v2, 0x1

    invoke-virtual {v1, v2}, Ljava/util/concurrent/atomic/AtomicBoolean;->set(Z)V

    .line 123
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mStartAfterStop:Ljava/util/concurrent/atomic/AtomicBoolean;

    invoke-virtual {v1, v0}, Ljava/util/concurrent/atomic/AtomicBoolean;->set(Z)V

    .line 124
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mOutputDrainThread:Ljava/lang/Thread;

    invoke-virtual {v0}, Ljava/lang/Thread;->start()V
    :try_end_1
    .catch Ljava/io/IOException; {:try_start_1 .. :try_end_1} :catch_0
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    goto :goto_0

    :catch_0
    move-exception v0

    .line 128
    :try_start_2
    sget-object v1, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Failed to create decoder! Because of: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/io/IOException;->getMessage()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    .line 129
    invoke-virtual {v0}, Ljava/io/IOException;->printStackTrace()V
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    .line 131
    :goto_0
    monitor-exit p0

    return-void

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method


# virtual methods
.method addPreview(Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;)V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 261
    sget-object v0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Adding preview: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 263
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mViewsRepository:Lcz/acrobits/libsoftphone/video/ViewsRepository;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/video/ViewsRepository;->addView(Lorg/webrtc/SurfaceViewRenderer;)V

    .line 264
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;->initScalerParams()V

    return-void
.end method

.method dequeueBuffer(I)I
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const/16 v0, 0x13

    :goto_0
    const/4 v1, -0x1

    if-le v0, v1, :cond_1

    .line 289
    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mBufferRepository:[Ljava/nio/ByteBuffer;

    aget-object v2, v2, v0

    if-nez v2, :cond_0

    goto :goto_1

    :cond_0
    add-int/lit8 v0, v0, -0x1

    goto :goto_0

    .line 294
    :cond_1
    :goto_1
    iget-boolean v2, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mCodecSettingsPassed:Z

    if-nez v2, :cond_2

    const/4 v2, 0x2

    if-eq p1, v2, :cond_2

    .line 296
    sget-object p1, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Discarding buffer, because config did not come yet!"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return v1

    .line 301
    :cond_2
    iget-object p1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mCodec:Landroid/media/MediaCodec;

    const-wide/32 v1, 0xc350

    invoke-virtual {p1, v1, v2}, Landroid/media/MediaCodec;->dequeueInputBuffer(J)I

    move-result p1

    if-gez p1, :cond_3

    .line 307
    sget-object p1, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Did not get buffer from codec dequeue!"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    const/4 p1, -0x2

    return p1

    .line 311
    :cond_3
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mCodec:Landroid/media/MediaCodec;

    invoke-virtual {v1, p1}, Landroid/media/MediaCodec;->getInputBuffer(I)Ljava/nio/ByteBuffer;

    move-result-object v1

    .line 312
    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mBufferRepository:[Ljava/nio/ByteBuffer;

    aput-object v1, v2, v0

    .line 313
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mBufferRepositoryIndices:[I

    aput p1, v1, v0

    return v0
.end method

.method native formatUpdated(Landroid/media/MediaFormat;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method native isExtendedVideoDebugEnabled()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public onFrame(Lorg/webrtc/VideoFrame;)V
    .locals 1

    .line 367
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mViewsRepository:Lcz/acrobits/libsoftphone/video/ViewsRepository;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/video/ViewsRepository;->onFrame(Lorg/webrtc/VideoFrame;)V

    return-void
.end method

.method playbackInProgress()Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 211
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result v0

    return v0
.end method

.method queueBuffer(III)V
    .locals 10
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 328
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mBufferRepository:[Ljava/nio/ByteBuffer;

    aget-object v0, v0, p1

    if-nez v0, :cond_0

    .line 329
    sget-object v0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Invalid use of queue! Buffer index: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v2, " was not never dequeued!"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    :cond_0
    and-int/lit8 v0, p3, 0x2

    const/4 v1, 0x1

    if-lez v0, :cond_1

    .line 332
    iput-boolean v1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mCodecSettingsPassed:Z

    .line 334
    :cond_1
    iget-boolean v2, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mCodecSettingsPassed:Z

    if-eqz v2, :cond_2

    .line 335
    iget-object v3, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mCodec:Landroid/media/MediaCodec;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mBufferRepositoryIndices:[I

    aget v4, v2, p1

    const/4 v5, 0x0

    const-wide/16 v7, 0x0

    move v6, p2

    move v9, p3

    invoke-virtual/range {v3 .. v9}, Landroid/media/MediaCodec;->queueInputBuffer(IIIJI)V

    .line 338
    :cond_2
    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mBufferRepositoryIndices:[I

    const/4 v3, -0x1

    aput v3, v2, p1

    .line 339
    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mBufferRepository:[Ljava/nio/ByteBuffer;

    const/4 v3, 0x0

    aput-object v3, v2, p1

    .line 341
    iget-boolean p1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mEnableExtendedVideoDebug:Z

    if-eqz p1, :cond_5

    const-string p1, "kB"

    const-wide v2, 0x408f400000000000L    # 1000.0

    const-string v4, "b, "

    if-lez v0, :cond_3

    .line 344
    sget-object p3, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "INCOMING_BUFFERS: Codec Config with size: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v0, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    int-to-double v4, p2

    div-double/2addr v4, v2

    invoke-virtual {v0, v4, v5}, Ljava/lang/StringBuilder;->append(D)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p3, p1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    goto :goto_0

    :cond_3
    and-int/2addr p3, v1

    if-lez p3, :cond_4

    .line 346
    sget-object p3, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "INCOMING_BUFFERS: Key frame with size: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v0, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    int-to-double v4, p2

    div-double/2addr v4, v2

    invoke-virtual {v0, v4, v5}, Ljava/lang/StringBuilder;->append(D)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p3, p1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    goto :goto_0

    .line 348
    :cond_4
    sget-object p3, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "INCOMING_BUFFERS: Normal frame with size: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v0, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    int-to-double v4, p2

    div-double/2addr v4, v2

    invoke-virtual {v0, v4, v5}, Ljava/lang/StringBuilder;->append(D)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p3, p1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    :cond_5
    :goto_0
    return-void
.end method

.method removePreview(Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 273
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mViewsRepository:Lcz/acrobits/libsoftphone/video/ViewsRepository;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/video/ViewsRepository;->removeView(Lorg/webrtc/SurfaceViewRenderer;)V

    return-void
.end method

.method setInitialFormat(II)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 220
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result v0

    if-nez v0, :cond_0

    .line 221
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mSize:Lcz/acrobits/libsoftphone/video/VideoSize;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/libsoftphone/video/VideoSize;->set(II)V

    :cond_0
    return-void
.end method

.method declared-synchronized startPlayback(Ljava/lang/String;)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    monitor-enter p0

    .line 140
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 142
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mMimeType:Ljava/lang/String;

    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-eqz v0, :cond_0

    .line 143
    monitor-exit p0

    return-void

    .line 144
    :cond_0
    :try_start_1
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->stopPlayback()V

    .line 146
    :cond_1
    iput-object p1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mMimeType:Ljava/lang/String;

    .line 148
    iget-object p1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mStopping:Ljava/util/concurrent/atomic/AtomicBoolean;

    invoke-virtual {p1}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result p1

    if-eqz p1, :cond_2

    .line 150
    iget-object p1, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mStartAfterStop:Ljava/util/concurrent/atomic/AtomicBoolean;

    const/4 v0, 0x1

    invoke-virtual {p1, v0}, Ljava/util/concurrent/atomic/AtomicBoolean;->set(Z)V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 151
    monitor-exit p0

    return-void

    .line 153
    :cond_2
    :try_start_2
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->startPlayback()V
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    .line 154
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method declared-synchronized stopPlayback()V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    monitor-enter p0

    .line 163
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result v0

    if-eqz v0, :cond_4

    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mStopping:Ljava/util/concurrent/atomic/AtomicBoolean;

    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    .line 166
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mStopping:Ljava/util/concurrent/atomic/AtomicBoolean;

    const/4 v1, 0x1

    invoke-virtual {v0, v1}, Ljava/util/concurrent/atomic/AtomicBoolean;->set(Z)V

    .line 167
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mRunning:Ljava/util/concurrent/atomic/AtomicBoolean;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Ljava/util/concurrent/atomic/AtomicBoolean;->set(Z)V

    .line 168
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mOutputDrainThread:Ljava/lang/Thread;

    if-eqz v0, :cond_2

    const-wide/16 v1, 0x1388

    .line 170
    invoke-static {v0, v1, v2}, Lorg/webrtc/ThreadUtils;->joinUninterruptibly(Ljava/lang/Thread;J)Z

    move-result v0

    if-nez v0, :cond_1

    .line 172
    sget-object v0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Media decoder release timeout"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    :cond_1
    const/4 v0, 0x0

    .line 174
    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mOutputDrainThread:Ljava/lang/Thread;

    .line 176
    :cond_2
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/IncomingVideoDriver;->mSurfaceTextureHelper:Lorg/webrtc/SurfaceTextureHelper;

    if-eqz v0, :cond_3

    .line 177
    invoke-virtual {v0}, Lorg/webrtc/SurfaceTextureHelper;->stopListening()V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 178
    :cond_3
    monitor-exit p0

    return-void

    .line 164
    :cond_4
    :goto_0
    monitor-exit p0

    return-void

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method
