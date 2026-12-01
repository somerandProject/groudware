.class public final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;
.super Ljava/lang/Object;
.source "DefaultScreenCaptureSource.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureSource;
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultScreenCaptureSource.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultScreenCaptureSource.kt\ncom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,311:1\n1591#2,2:312\n*E\n*S KotlinDebug\n*F\n+ 1 DefaultScreenCaptureSource.kt\ncom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource\n*L\n289#1,2:312\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u008a\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0008\n\u0002\u0018\u0002\n\u0002\u0008\u0008\u0018\u00002\u00020\u00012\u00020\u0002BA\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0006\u0010\u0007\u001a\u00020\u0008\u0012\u0006\u0010\t\u001a\u00020\n\u0012\u0006\u0010\u000b\u001a\u00020\u000c\u0012\u0008\u0008\u0002\u0010\r\u001a\u00020\u000e\u0012\u0008\u0008\u0002\u0010\u000f\u001a\u00020\u0010\u00a2\u0006\u0002\u0010\u0011J\u0010\u0010*\u001a\u00020+2\u0006\u0010,\u001a\u00020$H\u0016J\u0010\u0010-\u001a\u00020+2\u0006\u0010.\u001a\u00020\u0002H\u0016J\u0010\u0010/\u001a\u00020\n2\u0006\u00100\u001a\u00020\nH\u0002J\u0008\u00101\u001a\u00020\nH\u0002J\u0010\u00102\u001a\u00020+2\u0006\u00103\u001a\u000204H\u0016J\u0006\u00105\u001a\u00020+J\u0010\u00106\u001a\u00020+2\u0006\u0010,\u001a\u00020$H\u0016J\u0010\u00107\u001a\u00020+2\u0006\u0010.\u001a\u00020\u0002H\u0016J\u0008\u00108\u001a\u00020+H\u0016J\u0008\u00109\u001a\u00020\u001eH\u0002J\u0008\u0010:\u001a\u00020+H\u0016J\u0008\u0010;\u001a\u00020+H\u0002R\u000e\u0010\u0012\u001a\u00020\nX\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0015\u001a\u00020\u0016X\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0017\u0010\u0018R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u001aX\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001b\u001a\u00020\u001cX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001d\u001a\u00020\u001eX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001f\u001a\u00020\u001eX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010 \u001a\u0004\u0018\u00010!X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\"\u001a\u0008\u0012\u0004\u0012\u00020$0#X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010%\u001a\u0008\u0012\u0004\u0012\u00020\u00020#X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010&\u001a\u0004\u0018\u00010\'X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0010\u0010(\u001a\u0004\u0018\u00010)X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006<"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureSource;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;",
        "context",
        "Landroid/content/Context;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "surfaceTextureCaptureSourceFactory",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;",
        "activityResultCode",
        "",
        "activityData",
        "Landroid/content/Intent;",
        "displayManager",
        "Landroid/hardware/display/DisplayManager;",
        "mediaProjectionManager",
        "Landroid/media/projection/MediaProjectionManager;",
        "(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;ILandroid/content/Intent;Landroid/hardware/display/DisplayManager;Landroid/media/projection/MediaProjectionManager;)V",
        "MIN_FPS",
        "TAG",
        "",
        "contentHint",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;",
        "getContentHint",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;",
        "displayMetrics",
        "Landroid/util/DisplayMetrics;",
        "handler",
        "Landroid/os/Handler;",
        "isOrientationInPortrait",
        "",
        "isRestartingForOrientationChange",
        "mediaProjection",
        "Landroid/media/projection/MediaProjection;",
        "observers",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceObserver;",
        "sinks",
        "surfaceTextureSource",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;",
        "virtualDisplay",
        "Landroid/hardware/display/VirtualDisplay;",
        "addCaptureSourceObserver",
        "",
        "observer",
        "addVideoSink",
        "sink",
        "alignNumberBy16",
        "number",
        "getStatusBarHeight",
        "onVideoFrameReceived",
        "frame",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
        "release",
        "removeCaptureSourceObserver",
        "removeVideoSink",
        "start",
        "startInternal",
        "stop",
        "stopInternal",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field private final MIN_FPS:I

.field private final TAG:Ljava/lang/String;

.field private final activityData:Landroid/content/Intent;

.field private final activityResultCode:I

.field private final contentHint:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

.field private final context:Landroid/content/Context;

.field private final displayManager:Landroid/hardware/display/DisplayManager;

.field private displayMetrics:Landroid/util/DisplayMetrics;

.field private final handler:Landroid/os/Handler;

.field private isOrientationInPortrait:Z

.field private isRestartingForOrientationChange:Z

.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

.field private mediaProjection:Landroid/media/projection/MediaProjection;

.field private final mediaProjectionManager:Landroid/media/projection/MediaProjectionManager;

.field private final observers:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceObserver;",
            ">;"
        }
    .end annotation
.end field

.field private final sinks:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;",
            ">;"
        }
    .end annotation
.end field

.field private final surfaceTextureCaptureSourceFactory:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;

.field private surfaceTextureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;

.field private virtualDisplay:Landroid/hardware/display/VirtualDisplay;


# direct methods
.method public constructor <init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;ILandroid/content/Intent;Landroid/hardware/display/DisplayManager;Landroid/media/projection/MediaProjectionManager;)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "logger"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "surfaceTextureCaptureSourceFactory"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "activityData"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "displayManager"

    invoke-static {p6, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "mediaProjectionManager"

    invoke-static {p7, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 49
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->context:Landroid/content/Context;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->surfaceTextureCaptureSourceFactory:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;

    iput p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->activityResultCode:I

    iput-object p5, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->activityData:Landroid/content/Intent;

    iput-object p6, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->displayManager:Landroid/hardware/display/DisplayManager;

    iput-object p7, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->mediaProjectionManager:Landroid/media/projection/MediaProjectionManager;

    const/16 p1, 0xf

    .line 68
    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->MIN_FPS:I

    .line 81
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast p1, Ljava/util/Set;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->observers:Ljava/util/Set;

    .line 85
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ConcurrentSet;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ConcurrentSet$Companion;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ConcurrentSet$Companion;->createConcurrentSet()Ljava/util/Set;

    move-result-object p1

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->sinks:Ljava/util/Set;

    .line 88
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;->Text:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->contentHint:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    const/4 p1, 0x1

    .line 96
    iput-boolean p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->isOrientationInPortrait:Z

    const-string p1, "DefaultScreenCaptureSource"

    .line 101
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->TAG:Ljava/lang/String;

    .line 104
    new-instance p2, Landroid/os/HandlerThread;

    invoke-direct {p2, p1}, Landroid/os/HandlerThread;-><init>(Ljava/lang/String;)V

    .line 105
    invoke-virtual {p2}, Landroid/os/HandlerThread;->start()V

    .line 106
    new-instance p1, Landroid/os/Handler;

    invoke-virtual {p2}, Landroid/os/HandlerThread;->getLooper()Landroid/os/Looper;

    move-result-object p2

    invoke-direct {p1, p2}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->handler:Landroid/os/Handler;

    return-void
.end method

.method public synthetic constructor <init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;ILandroid/content/Intent;Landroid/hardware/display/DisplayManager;Landroid/media/projection/MediaProjectionManager;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 8

    move-object v1, p1

    and-int/lit8 v0, p8, 0x20

    if-eqz v0, :cond_1

    const-string v0, "display"

    .line 55
    invoke-virtual {p1, v0}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    if-eqz v0, :cond_0

    check-cast v0, Landroid/hardware/display/DisplayManager;

    move-object v6, v0

    goto :goto_0

    :cond_0
    new-instance v0, Lkotlin/TypeCastException;

    const-string v1, "null cannot be cast to non-null type android.hardware.display.DisplayManager"

    invoke-direct {v0, v1}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw v0

    :cond_1
    move-object v6, p6

    :goto_0
    and-int/lit8 v0, p8, 0x40

    if-eqz v0, :cond_3

    const-string v0, "media_projection"

    .line 56
    invoke-virtual {p1, v0}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    if-eqz v0, :cond_2

    check-cast v0, Landroid/media/projection/MediaProjectionManager;

    move-object v7, v0

    goto :goto_1

    :cond_2
    new-instance v0, Lkotlin/TypeCastException;

    const-string v1, "null cannot be cast to non-null type android.media.projection.MediaProjectionManager"

    invoke-direct {v0, v1}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw v0

    :cond_3
    move-object v7, p7

    :goto_1
    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    move-object v3, p3

    move v4, p4

    move-object v5, p5

    invoke-direct/range {v0 .. v7}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;-><init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;ILandroid/content/Intent;Landroid/hardware/display/DisplayManager;Landroid/media/projection/MediaProjectionManager;)V

    return-void
.end method

.method public static final synthetic access$getHandler$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;)Landroid/os/Handler;
    .locals 0

    .line 49
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->handler:Landroid/os/Handler;

    return-object p0
.end method

.method public static final synthetic access$getLogger$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;)Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;
    .locals 0

    .line 49
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    return-object p0
.end method

.method public static final synthetic access$getObservers$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;)Ljava/util/Set;
    .locals 0

    .line 49
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->observers:Ljava/util/Set;

    return-object p0
.end method

.method public static final synthetic access$getTAG$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;)Ljava/lang/String;
    .locals 0

    .line 49
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->TAG:Ljava/lang/String;

    return-object p0
.end method

.method public static final synthetic access$isRestartingForOrientationChange$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;)Z
    .locals 0

    .line 49
    iget-boolean p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->isRestartingForOrientationChange:Z

    return p0
.end method

.method public static final synthetic access$setRestartingForOrientationChange$p(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;Z)V
    .locals 0

    .line 49
    iput-boolean p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->isRestartingForOrientationChange:Z

    return-void
.end method

.method public static final synthetic access$startInternal(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;)Z
    .locals 0

    .line 49
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->startInternal()Z

    move-result p0

    return p0
.end method

.method public static final synthetic access$stopInternal(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;)V
    .locals 0

    .line 49
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->stopInternal()V

    return-void
.end method

.method private final alignNumberBy16(I)I
    .locals 1

    const v0, 0x7ffffff0

    and-int/2addr p1, v0

    return p1
.end method

.method private final getStatusBarHeight()I
    .locals 4

    .line 302
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->context:Landroid/content/Context;

    invoke-virtual {v0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    const-string v1, "context.resources"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v1, "status_bar_height"

    const-string v2, "dimen"

    const-string v3, "android"

    .line 303
    invoke-virtual {v0, v1, v2, v3}, Landroid/content/res/Resources;->getIdentifier(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)I

    move-result v1

    if-lez v1, :cond_0

    .line 305
    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getDimensionPixelSize(I)I

    move-result v0

    goto :goto_1

    .line 307
    :cond_0
    sget v1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x17

    if-lt v1, v2, :cond_1

    const/16 v1, 0x18

    goto :goto_0

    :cond_1
    const/16 v1, 0x19

    :goto_0
    int-to-float v1, v1

    invoke-virtual {v0}, Landroid/content/res/Resources;->getDisplayMetrics()Landroid/util/DisplayMetrics;

    move-result-object v0

    iget v0, v0, Landroid/util/DisplayMetrics;->density:F

    mul-float/2addr v1, v0

    float-to-double v0, v1

    invoke-static {v0, v1}, Ljava/lang/Math;->ceil(D)D

    move-result-wide v0

    double-to-float v0, v0

    float-to-int v0, v0

    :goto_1
    return v0
.end method

.method private final startInternal()Z
    .locals 13

    .line 136
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->mediaProjection:Landroid/media/projection/MediaProjection;

    if-eqz v0, :cond_0

    .line 137
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->TAG:Ljava/lang/String;

    const-string v2, "Screen capture has not been stopped before start request, stopping to release resources"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->warn(Ljava/lang/String;Ljava/lang/String;)V

    .line 138
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->stop()V

    .line 140
    :cond_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->TAG:Ljava/lang/String;

    const-string v2, "Starting screen capture source"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    const/4 v0, 0x0

    .line 143
    :try_start_0
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->mediaProjectionManager:Landroid/media/projection/MediaProjectionManager;

    iget v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->activityResultCode:I

    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->activityData:Landroid/content/Intent;

    invoke-virtual {v1, v2, v3}, Landroid/media/projection/MediaProjectionManager;->getMediaProjection(ILandroid/content/Intent;)Landroid/media/projection/MediaProjection;

    move-result-object v1

    iput-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->mediaProjection:Landroid/media/projection/MediaProjection;
    :try_end_0
    .catch Ljava/lang/SecurityException; {:try_start_0 .. :try_end_0} :catch_0

    if-nez v1, :cond_1

    .line 154
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->TAG:Ljava/lang/String;

    const-string v3, "Failed to retrieve media projection. The resultCode or data may have been invalid."

    invoke-interface {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->error(Ljava/lang/String;Ljava/lang/String;)V

    .line 156
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->observers:Ljava/util/Set;

    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource$startInternal$2;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource$startInternal$2;

    check-cast v3, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    return v0

    .line 163
    :cond_1
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->context:Landroid/content/Context;

    invoke-virtual {v1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    const-string v2, "context.resources"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v1}, Landroid/content/res/Resources;->getDisplayMetrics()Landroid/util/DisplayMetrics;

    move-result-object v1

    const-string v2, "context.resources.displayMetrics"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->displayMetrics:Landroid/util/DisplayMetrics;

    .line 164
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->displayManager:Landroid/hardware/display/DisplayManager;

    invoke-virtual {v1, v0}, Landroid/hardware/display/DisplayManager;->getDisplay(I)Landroid/view/Display;

    move-result-object v1

    if-eqz v1, :cond_e

    .line 167
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->displayMetrics:Landroid/util/DisplayMetrics;

    const-string v3, "displayMetrics"

    if-nez v2, :cond_2

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    :cond_2
    invoke-virtual {v1, v2}, Landroid/view/Display;->getRealMetrics(Landroid/util/DisplayMetrics;)V

    .line 169
    invoke-virtual {v1}, Landroid/view/Display;->getRotation()I

    move-result v1

    const/4 v2, 0x1

    if-eqz v1, :cond_4

    const/4 v4, 0x2

    if-ne v1, v4, :cond_3

    goto :goto_0

    :cond_3
    move v1, v0

    goto :goto_1

    :cond_4
    :goto_0
    move v1, v2

    .line 170
    :goto_1
    iput-boolean v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->isOrientationInPortrait:Z

    .line 174
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->displayMetrics:Landroid/util/DisplayMetrics;

    if-nez v1, :cond_5

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    :cond_5
    iget v6, v1, Landroid/util/DisplayMetrics;->widthPixels:I

    .line 175
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->displayMetrics:Landroid/util/DisplayMetrics;

    if-nez v1, :cond_6

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    :cond_6
    iget v7, v1, Landroid/util/DisplayMetrics;->heightPixels:I

    .line 182
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->surfaceTextureCaptureSourceFactory:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;

    .line 183
    iget-boolean v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->isOrientationInPortrait:Z

    if-eqz v4, :cond_7

    goto :goto_2

    :cond_7
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->getStatusBarHeight()I

    move-result v0

    :goto_2
    sub-int v0, v6, v0

    invoke-direct {p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->alignNumberBy16(I)I

    move-result v0

    .line 184
    invoke-direct {p0, v7}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->alignNumberBy16(I)I

    move-result v4

    .line 185
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->getContentHint()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    move-result-object v5

    .line 182
    invoke-interface {v1, v0, v4, v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;->createSurfaceTextureCaptureSource(IILcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;

    move-result-object v0

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->surfaceTextureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;

    if-eqz v0, :cond_8

    .line 187
    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->MIN_FPS:I

    invoke-interface {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;->setMinFps(I)V

    .line 189
    :cond_8
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->surfaceTextureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;

    if-eqz v0, :cond_9

    move-object v1, p0

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;

    invoke-interface {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;->addVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V

    .line 190
    :cond_9
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->surfaceTextureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;

    if-eqz v0, :cond_a

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;->start()V

    .line 192
    :cond_a
    iget-object v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->mediaProjection:Landroid/media/projection/MediaProjection;

    const/4 v0, 0x0

    if-eqz v4, :cond_d

    .line 193
    iget-object v5, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->TAG:Ljava/lang/String;

    .line 196
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->displayMetrics:Landroid/util/DisplayMetrics;

    if-nez v1, :cond_b

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    :cond_b
    iget v8, v1, Landroid/util/DisplayMetrics;->densityDpi:I

    const/16 v9, 0x10

    .line 198
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->surfaceTextureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;

    if-eqz v1, :cond_c

    invoke-interface {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;->getSurface()Landroid/view/Surface;

    move-result-object v0

    :cond_c
    move-object v10, v0

    .line 199
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource$startInternal$3;

    invoke-direct {v0, p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource$startInternal$3;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;)V

    move-object v11, v0

    check-cast v11, Landroid/hardware/display/VirtualDisplay$Callback;

    .line 209
    iget-object v12, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->handler:Landroid/os/Handler;

    .line 192
    invoke-virtual/range {v4 .. v12}, Landroid/media/projection/MediaProjection;->createVirtualDisplay(Ljava/lang/String;IIIILandroid/view/Surface;Landroid/hardware/display/VirtualDisplay$Callback;Landroid/os/Handler;)Landroid/hardware/display/VirtualDisplay;

    move-result-object v0

    :cond_d
    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->virtualDisplay:Landroid/hardware/display/VirtualDisplay;

    .line 212
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->TAG:Ljava/lang/String;

    const-string v3, "Media projection adapter activity succeeded, virtual display created"

    invoke-interface {v0, v1, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    return v2

    .line 165
    :cond_e
    new-instance v0, Ljava/lang/RuntimeException;

    const-string v1, "No display found."

    invoke-direct {v0, v1}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Throwable;

    throw v0

    .line 145
    :catch_0
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->TAG:Ljava/lang/String;

    const-string v3, "Failed to retrieve media projection due to SecurityException. The foreground service may not have finished starting before start was called."

    invoke-interface {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->error(Ljava/lang/String;Ljava/lang/String;)V

    .line 147
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->observers:Ljava/util/Set;

    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource$startInternal$1;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource$startInternal$1;

    check-cast v3, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    return v0
.end method

.method private final stopInternal()V
    .locals 3

    .line 233
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->TAG:Ljava/lang/String;

    const-string v2, "Stopping screen capture source"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 235
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->mediaProjection:Landroid/media/projection/MediaProjection;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Landroid/media/projection/MediaProjection;->stop()V

    :cond_0
    const/4 v0, 0x0

    .line 236
    move-object v1, v0

    check-cast v1, Landroid/media/projection/MediaProjection;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->mediaProjection:Landroid/media/projection/MediaProjection;

    .line 238
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->virtualDisplay:Landroid/hardware/display/VirtualDisplay;

    if-eqz v1, :cond_1

    invoke-virtual {v1}, Landroid/hardware/display/VirtualDisplay;->release()V

    .line 239
    :cond_1
    move-object v1, v0

    check-cast v1, Landroid/hardware/display/VirtualDisplay;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->virtualDisplay:Landroid/hardware/display/VirtualDisplay;

    .line 241
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->surfaceTextureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;

    if-eqz v1, :cond_2

    move-object v2, p0

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;

    invoke-interface {v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;->removeVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V

    .line 242
    :cond_2
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->surfaceTextureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;

    if-eqz v1, :cond_3

    invoke-interface {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;->stop()V

    .line 243
    :cond_3
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->surfaceTextureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;

    if-eqz v1, :cond_4

    invoke-interface {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;->release()V

    .line 244
    :cond_4
    move-object v1, v0

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->surfaceTextureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSource;

    return-void
.end method


# virtual methods
.method public addCaptureSourceObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 248
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->observers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public addVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V
    .locals 1

    const-string v0, "sink"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 256
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->sinks:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public getContentHint()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;
    .locals 1

    .line 88
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->contentHint:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    return-object v0
.end method

.method public onVideoFrameReceived(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V
    .locals 6

    const-string v0, "frame"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 267
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->displayManager:Landroid/hardware/display/DisplayManager;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/hardware/display/DisplayManager;->getDisplay(I)Landroid/view/Display;

    move-result-object v0

    if-eqz v0, :cond_7

    .line 269
    invoke-virtual {v0}, Landroid/view/Display;->getRotation()I

    move-result v0

    const/4 v2, 0x1

    if-eqz v0, :cond_0

    const/4 v3, 0x2

    if-ne v0, v3, :cond_1

    :cond_0
    move v1, v2

    .line 271
    :cond_1
    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->isOrientationInPortrait:Z

    if-eq v0, v1, :cond_4

    .line 272
    iput-boolean v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->isRestartingForOrientationChange:Z

    .line 273
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Orientation changed from "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-boolean v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->isOrientationInPortrait:Z

    const-string v4, "portrait"

    const-string v5, "landscape"

    if-eqz v3, :cond_2

    move-object v3, v4

    goto :goto_0

    :cond_2
    move-object v3, v5

    :goto_0
    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const/16 v3, 0x20

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    const-string v3, "to "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    if-eqz v1, :cond_3

    goto :goto_1

    :cond_3
    move-object v4, v5

    .line 274
    :goto_1
    invoke-virtual {v2, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, ", restarting screen capture to update dimensions"

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    .line 273
    invoke-interface {p1, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 276
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->handler:Landroid/os/Handler;

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource$onVideoFrameReceived$1;

    invoke-direct {v0, p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource$onVideoFrameReceived$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;)V

    check-cast v0, Ljava/lang/Runnable;

    invoke-virtual {p1, v0}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    .line 288
    :cond_4
    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->isRestartingForOrientationChange:Z

    if-eqz v0, :cond_5

    return-void

    .line 289
    :cond_5
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->sinks:Ljava/util/Set;

    check-cast v0, Ljava/lang/Iterable;

    .line 312
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_2
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_6

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;

    .line 289
    invoke-interface {v1, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;->onVideoFrameReceived(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V

    goto :goto_2

    :cond_6
    return-void

    .line 268
    :cond_7
    new-instance p1, Ljava/lang/RuntimeException;

    const-string v0, "No display found."

    invoke-direct {p1, v0}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Throwable;

    throw p1
.end method

.method public final release()V
    .locals 3

    .line 293
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->handler:Landroid/os/Handler;

    const/4 v1, 0x0

    const/4 v2, 0x1

    invoke-static {v0, v1, v2, v1}, Lkotlinx/coroutines/android/HandlerDispatcherKt;->from$default(Landroid/os/Handler;Ljava/lang/String;ILjava/lang/Object;)Lkotlinx/coroutines/android/HandlerDispatcher;

    move-result-object v0

    invoke-virtual {v0}, Lkotlinx/coroutines/android/HandlerDispatcher;->getImmediate()Lkotlinx/coroutines/android/HandlerDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource$release$1;

    invoke-direct {v2, p0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource$release$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;Lkotlin/coroutines/Continuation;)V

    check-cast v2, Lkotlin/jvm/functions/Function2;

    invoke-static {v0, v2}, Lkotlinx/coroutines/BuildersKt;->runBlocking(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;)Ljava/lang/Object;

    return-void
.end method

.method public removeCaptureSourceObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CaptureSourceObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 252
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->observers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public removeVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V
    .locals 1

    const-string v0, "sink"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 260
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->sinks:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public start()V
    .locals 2

    .line 112
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->handler:Landroid/os/Handler;

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource$start$1;

    invoke-direct {v1, p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource$start$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;)V

    check-cast v1, Ljava/lang/Runnable;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public stop()V
    .locals 3

    .line 217
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;->handler:Landroid/os/Handler;

    const/4 v1, 0x0

    const/4 v2, 0x1

    invoke-static {v0, v1, v2, v1}, Lkotlinx/coroutines/android/HandlerDispatcherKt;->from$default(Landroid/os/Handler;Ljava/lang/String;ILjava/lang/Object;)Lkotlinx/coroutines/android/HandlerDispatcher;

    move-result-object v0

    invoke-virtual {v0}, Lkotlinx/coroutines/android/HandlerDispatcher;->getImmediate()Lkotlinx/coroutines/android/HandlerDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource$stop$1;

    invoke-direct {v2, p0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource$stop$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultScreenCaptureSource;Lkotlin/coroutines/Continuation;)V

    check-cast v2, Lkotlin/jvm/functions/Function2;

    invoke-static {v0, v2}, Lkotlinx/coroutines/BuildersKt;->runBlocking(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;)Ljava/lang/Object;

    return-void
.end method
