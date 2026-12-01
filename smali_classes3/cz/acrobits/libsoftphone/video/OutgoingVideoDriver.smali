.class public Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;
.super Ljava/lang/Object;
.source "OutgoingVideoDriver.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mBytes:I

.field private mCameraPosition:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

.field private final mClearPreviewMessage:Ljava/lang/Runnable;

.field private mDataProvider:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;

.field private mEnableExtendedVideoDebug:Z

.field private mRootContext:Lorg/webrtc/EglBase;

.field private mViewsRepository:Lcz/acrobits/libsoftphone/video/ViewsRepository;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 31
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 62
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 38
    iput v0, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mBytes:I

    .line 40
    sget-object v1, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Unknown:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    iput-object v1, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mCameraPosition:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    .line 43
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mEnableExtendedVideoDebug:Z

    .line 45
    new-instance v0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mClearPreviewMessage:Ljava/lang/Runnable;

    return-void
.end method

.method private updateMirroringSettings()V
    .locals 3

    .line 191
    sget-object v0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Updating mirroring settings"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 192
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->getCurrentCameraInfoInternal()Lcz/acrobits/libsoftphone/data/CameraInfo;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/CameraInfo;->position:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mCameraPosition:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    .line 193
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mViewsRepository:Lcz/acrobits/libsoftphone/video/ViewsRepository;

    sget-object v2, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Front:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    if-ne v0, v2, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    invoke-virtual {v1, v0}, Lcz/acrobits/libsoftphone/video/ViewsRepository;->setMirroring(Z)V

    return-void
.end method


# virtual methods
.method public addPreview(Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 213
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mViewsRepository:Lcz/acrobits/libsoftphone/video/ViewsRepository;

    if-eqz v0, :cond_0

    .line 214
    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/video/ViewsRepository;->addView(Lorg/webrtc/SurfaceViewRenderer;)V

    .line 215
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;->initScalerParams()V

    return-void
.end method

.method public deInit()V
    .locals 4
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 142
    sget-object v0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    iget v2, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mBytes:I

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    const/4 v3, 0x0

    aput-object v2, v1, v3

    const-string v2, "DeInit, encoded %d bytes"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 143
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mDataProvider:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    .line 145
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;->deInit()V

    .line 146
    iput-object v1, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mDataProvider:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;

    .line 148
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mViewsRepository:Lcz/acrobits/libsoftphone/video/ViewsRepository;

    if-eqz v0, :cond_1

    .line 150
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/video/ViewsRepository;->release()V

    .line 151
    iput-object v1, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mViewsRepository:Lcz/acrobits/libsoftphone/video/ViewsRepository;

    .line 154
    :cond_1
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mRootContext:Lorg/webrtc/EglBase;

    if-eqz v0, :cond_2

    .line 156
    iput-object v1, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mRootContext:Lorg/webrtc/EglBase;

    .line 157
    invoke-static {}, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->decrementRef()V

    :cond_2
    return-void
.end method

.method public enumerateCamerasInternal()Ljava/util/Set;
    .locals 11
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/data/CameraInfo;",
            ">;"
        }
    .end annotation

    const-string v0, "camera"

    .line 257
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/hardware/camera2/CameraManager;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return-object v1

    .line 260
    :cond_0
    new-instance v2, Ljava/util/HashSet;

    invoke-direct {v2}, Ljava/util/HashSet;-><init>()V

    .line 263
    :try_start_0
    new-instance v3, Lorg/webrtc/Camera2Enumerator;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v4

    invoke-direct {v3, v4}, Lorg/webrtc/Camera2Enumerator;-><init>(Landroid/content/Context;)V

    .line 264
    invoke-virtual {v3}, Lorg/webrtc/Camera2Enumerator;->getDeviceNames()[Ljava/lang/String;

    move-result-object v3

    array-length v4, v3

    const/4 v5, 0x0

    move v6, v5

    :goto_0
    if-ge v6, v4, :cond_3

    aget-object v7, v3, v6

    .line 266
    invoke-virtual {v0, v7}, Landroid/hardware/camera2/CameraManager;->getCameraCharacteristics(Ljava/lang/String;)Landroid/hardware/camera2/CameraCharacteristics;

    move-result-object v8

    .line 268
    sget-object v9, Landroid/hardware/camera2/CameraCharacteristics;->REQUEST_AVAILABLE_CAPABILITIES:Landroid/hardware/camera2/CameraCharacteristics$Key;

    invoke-virtual {v8, v9}, Landroid/hardware/camera2/CameraCharacteristics;->get(Landroid/hardware/camera2/CameraCharacteristics$Key;)Ljava/lang/Object;

    move-result-object v9

    check-cast v9, [I

    const/4 v10, 0x1

    if-nez v9, :cond_1

    .line 271
    sget-object v8, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    const-string v9, "Ignoring camera %s with null capabilities"

    new-array v10, v10, [Ljava/lang/Object;

    aput-object v7, v10, v5

    invoke-virtual {v8, v9, v10}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_1

    .line 274
    :cond_1
    invoke-static {v9, v5}, Lcz/acrobits/commons/util/CollectionUtil;->contains([II)Z

    move-result v9

    if-nez v9, :cond_2

    .line 277
    sget-object v8, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    const-string v9, "Ignoring non-backward compatible camera %s (might be depth-sensing)"

    new-array v10, v10, [Ljava/lang/Object;

    aput-object v7, v10, v5

    invoke-virtual {v8, v9, v10}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_1

    .line 280
    :cond_2
    invoke-static {v7, v8}, Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;->getCameraInfo(Ljava/lang/String;Landroid/hardware/camera2/CameraCharacteristics;)Lcz/acrobits/libsoftphone/data/CameraInfo;

    move-result-object v7

    .line 281
    invoke-virtual {v2, v7}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z
    :try_end_0
    .catch Landroid/hardware/camera2/CameraAccessException; {:try_start_0 .. :try_end_0} :catch_0

    :goto_1
    add-int/lit8 v6, v6, 0x1

    goto :goto_0

    :cond_3
    return-object v2

    :catch_0
    return-object v1
.end method

.method public getCurrentCameraInfoInternal()Lcz/acrobits/libsoftphone/data/CameraInfo;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 245
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mDataProvider:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return-object v0

    .line 247
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;->getCurrentCameraInfo()Lcz/acrobits/libsoftphone/data/CameraInfo;

    move-result-object v0

    return-object v0
.end method

.method public native gotDataNative(Ljava/nio/ByteBuffer;Landroid/media/MediaCodec$BufferInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public gotEncodedBuffer(Ljava/nio/ByteBuffer;Landroid/media/MediaCodec$BufferInfo;)V
    .locals 8

    .line 166
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mEnableExtendedVideoDebug:Z

    if-eqz v0, :cond_2

    .line 168
    iget v0, p2, Landroid/media/MediaCodec$BufferInfo;->flags:I

    and-int/lit8 v0, v0, 0x2

    const-string v1, "kB"

    const-wide v2, 0x408f400000000000L    # 1000.0

    const-string v4, "b, "

    if-lez v0, :cond_0

    .line 169
    sget-object v0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    const-string v6, "OUTGOING_BUFFERS: Codec Config with size: "

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v6, p2, Landroid/media/MediaCodec$BufferInfo;->size:I

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v4, p2, Landroid/media/MediaCodec$BufferInfo;->size:I

    int-to-double v6, v4

    div-double/2addr v6, v2

    invoke-virtual {v5, v6, v7}, Ljava/lang/StringBuilder;->append(D)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    goto :goto_0

    .line 170
    :cond_0
    iget v0, p2, Landroid/media/MediaCodec$BufferInfo;->flags:I

    and-int/lit8 v0, v0, 0x1

    if-lez v0, :cond_1

    .line 171
    sget-object v0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    const-string v6, "OUTGOING_BUFFERS: Key frame with size: "

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v6, p2, Landroid/media/MediaCodec$BufferInfo;->size:I

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v4, p2, Landroid/media/MediaCodec$BufferInfo;->size:I

    int-to-double v6, v4

    div-double/2addr v6, v2

    invoke-virtual {v5, v6, v7}, Ljava/lang/StringBuilder;->append(D)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    goto :goto_0

    .line 173
    :cond_1
    sget-object v0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    const-string v6, "OUTGOING_BUFFERS: Normal frame with size: "

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v6, p2, Landroid/media/MediaCodec$BufferInfo;->size:I

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v4, p2, Landroid/media/MediaCodec$BufferInfo;->size:I

    int-to-double v6, v4

    div-double/2addr v6, v2

    invoke-virtual {v5, v6, v7}, Ljava/lang/StringBuilder;->append(D)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 175
    :cond_2
    :goto_0
    iget v0, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mBytes:I

    iget v1, p2, Landroid/media/MediaCodec$BufferInfo;->size:I

    add-int/2addr v0, v1

    iput v0, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mBytes:I

    .line 176
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->gotDataNative(Ljava/nio/ByteBuffer;Landroid/media/MediaCodec$BufferInfo;)V

    return-void
.end method

.method native isExtendedVideoDebugEnabled()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public isRunning()Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 234
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mDataProvider:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return v0

    .line 236
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;->isRunning()Z

    move-result v0

    return v0
.end method

.method public synthetic lambda$new$0$cz-acrobits-libsoftphone-video-OutgoingVideoDriver()V
    .locals 2

    .line 47
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mViewsRepository:Lcz/acrobits/libsoftphone/video/ViewsRepository;

    if-eqz v0, :cond_0

    .line 49
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/video/ViewsRepository;->clearImage()V

    goto :goto_0

    .line 53
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Preview renderer null"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method public onFrame(Lorg/webrtc/VideoFrame;)V
    .locals 2

    .line 201
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mCameraPosition:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    sget-object v1, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Unknown:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    if-ne v0, v1, :cond_0

    .line 202
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->updateMirroringSettings()V

    .line 203
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mViewsRepository:Lcz/acrobits/libsoftphone/video/ViewsRepository;

    if-eqz v0, :cond_1

    .line 204
    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/video/ViewsRepository;->onFrame(Lorg/webrtc/VideoFrame;)V

    :cond_1
    return-void
.end method

.method public outputFormatChanged(Landroid/media/MediaFormat;)V
    .locals 0

    .line 184
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->outputFormatChangedNative(Landroid/media/MediaFormat;)V

    return-void
.end method

.method public native outputFormatChangedNative(Landroid/media/MediaFormat;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public postClearPreviewMessage()V
    .locals 4

    .line 133
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mClearPreviewMessage:Ljava/lang/Runnable;

    const-wide/16 v2, 0xc8

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method public removePreview(Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 224
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mViewsRepository:Lcz/acrobits/libsoftphone/video/ViewsRepository;

    if-eqz v0, :cond_0

    .line 225
    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/video/ViewsRepository;->removeView(Lorg/webrtc/SurfaceViewRenderer;)V

    :cond_0
    return-void
.end method

.method public requestKeyframe()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 299
    sget-object v0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Received request for keyframe!"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 300
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mDataProvider:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;->requestKeyframe()V

    return-void
.end method

.method public start(Lcz/acrobits/libsoftphone/video/VideoCallConfig;)V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 70
    sget-object v0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Start"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 71
    sget-object v1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mClearPreviewMessage:Ljava/lang/Runnable;

    invoke-virtual {v1, v2}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 73
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->isExtendedVideoDebugEnabled()Z

    move-result v1

    iput-boolean v1, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mEnableExtendedVideoDebug:Z

    .line 75
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mDataProvider:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;

    if-eqz v1, :cond_0

    iget-object v2, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->cameraId:Ljava/lang/String;

    .line 76
    invoke-static {v1, v2}, Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;->canHandleCameraId(Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;Ljava/lang/String;)Z

    move-result v1

    if-nez v1, :cond_0

    .line 78
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Current data provider cannot handle camera: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v2, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->cameraId:Ljava/lang/String;

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v2, " initializing new one."

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 84
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mDataProvider:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;->stop()V

    .line 85
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mDataProvider:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;->deInit()V

    const/4 v1, 0x0

    .line 87
    iput-object v1, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mDataProvider:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;

    .line 91
    :cond_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mDataProvider:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;

    if-nez v1, :cond_3

    .line 93
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Initializing data provider for camera: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v2, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->cameraId:Ljava/lang/String;

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 94
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mRootContext:Lorg/webrtc/EglBase;

    if-nez v1, :cond_1

    .line 95
    invoke-static {}, Lcz/acrobits/libsoftphone/video/VideoContextHolder;->getContext()Lorg/webrtc/EglBase;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mRootContext:Lorg/webrtc/EglBase;

    .line 96
    :cond_1
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mViewsRepository:Lcz/acrobits/libsoftphone/video/ViewsRepository;

    if-nez v1, :cond_2

    .line 97
    new-instance v1, Lcz/acrobits/libsoftphone/video/ViewsRepository;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/video/ViewsRepository;-><init>()V

    iput-object v1, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mViewsRepository:Lcz/acrobits/libsoftphone/video/ViewsRepository;

    .line 98
    :cond_2
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mViewsRepository:Lcz/acrobits/libsoftphone/video/ViewsRepository;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mRootContext:Lorg/webrtc/EglBase;

    invoke-interface {v2}, Lorg/webrtc/EglBase;->getEglBaseContext()Lorg/webrtc/EglBase$Context;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/libsoftphone/video/ViewsRepository;->initialize(Lorg/webrtc/EglBase$Context;)V

    .line 99
    iget-object v1, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->cameraId:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mRootContext:Lorg/webrtc/EglBase;

    .line 100
    invoke-interface {v2}, Lorg/webrtc/EglBase;->getEglBaseContext()Lorg/webrtc/EglBase$Context;

    move-result-object v2

    invoke-static {v1, v2, p0}, Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;->getInstanceForCamera(Ljava/lang/String;Lorg/webrtc/EglBase$Context;Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider$OnDataReadyCallback;)Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mDataProvider:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;

    .line 101
    instance-of v1, v1, Lcz/acrobits/libsoftphone/video/providers/BlackCameraDataProvider;

    if-eqz v1, :cond_3

    .line 103
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->postClearPreviewMessage()V

    .line 107
    :cond_3
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mDataProvider:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;

    if-nez v1, :cond_4

    .line 109
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Failed to initialize a suitable data provider for camera: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/video/VideoCallConfig;->cameraId:Ljava/lang/String;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    return-void

    .line 113
    :cond_4
    sget-object v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Unknown:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mCameraPosition:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    .line 114
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mDataProvider:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;->start(Lcz/acrobits/libsoftphone/video/VideoCallConfig;)V

    return-void
.end method

.method public stop()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 123
    sget-object v0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Stop"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 124
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->mDataProvider:Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;

    if-eqz v0, :cond_0

    .line 125
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/video/providers/OutgoingVideoDataProvider;->stop()V

    .line 126
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/video/OutgoingVideoDriver;->postClearPreviewMessage()V

    return-void
.end method
