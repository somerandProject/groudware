.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;
.super Ljava/lang/Object;
.source "DefaultVideoClientController.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;
.implements Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultVideoClientController.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultVideoClientController.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController\n+ 2 _Arrays.kt\nkotlin/collections/ArraysKt___ArraysKt\n*L\n1#1,274:1\n8888#2:275\n9221#2,3:276\n*E\n*S KotlinDebug\n*F\n+ 1 DefaultVideoClientController.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController\n*L\n218#1:275\n218#1,3:276\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u00ac\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0008\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010\u0000\n\u0002\u0008\u0007\n\u0002\u0018\u0002\n\u0002\u0008\n\n\u0002\u0010$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0008\u0002\u0018\u00002\u00020\u00012\u00020\u0002BE\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0006\u0010\u0007\u001a\u00020\u0008\u0012\u0006\u0010\t\u001a\u00020\n\u0012\u0006\u0010\u000b\u001a\u00020\u000c\u0012\u0006\u0010\r\u001a\u00020\u000e\u0012\u0006\u0010\u000f\u001a\u00020\u0010\u0012\u0006\u0010\u0011\u001a\u00020\u0012\u00a2\u0006\u0002\u0010\u0013J\u0008\u0010-\u001a\u00020.H\u0016J\n\u0010/\u001a\u0004\u0018\u000100H\u0016J\u0008\u00101\u001a\u00020\u000cH\u0016J\u0008\u00102\u001a\u00020.H\u0016J \u00103\u001a\u00020.2\u0006\u00104\u001a\u00020\u00172\u0006\u00105\u001a\u0002062\u0006\u00107\u001a\u00020\u0015H\u0016J\u0018\u00108\u001a\u00020.2\u0006\u00109\u001a\u00020(2\u0006\u0010:\u001a\u00020\u0015H\u0016J\u0008\u0010;\u001a\u00020.H\u0016J\u0008\u0010<\u001a\u00020.H\u0016J\u0010\u0010<\u001a\u00020.2\u0006\u0010=\u001a\u00020>H\u0016J\u0008\u0010?\u001a\u00020.H\u0016J\u0008\u0010@\u001a\u00020.H\u0016J\u0008\u0010A\u001a\u00020.H\u0016J\u0008\u0010B\u001a\u00020.H\u0002J\u0008\u0010C\u001a\u00020.H\u0016J\u0008\u0010D\u001a\u00020.H\u0016J\u0008\u0010E\u001a\u00020.H\u0016J\u0008\u0010F\u001a\u00020.H\u0016J/\u0010G\u001a\u00020.2\u0012\u0010H\u001a\u000e\u0012\u0004\u0012\u00020J\u0012\u0004\u0012\u00020K0I2\u000c\u0010L\u001a\u0008\u0012\u0004\u0012\u00020J0MH\u0016\u00a2\u0006\u0002\u0010NR\u000e\u0010\u0014\u001a\u00020\u0015X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0016\u001a\u00020\u0017X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0018\u001a\u00020\u0019X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001a\u001a\u00020\u0015X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001b\u001a\u00020\u0015X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001c\u001a\u00020\u0015X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001d\u001a\u00020\u0015X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001e\u001a\u00020\u0015X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001f\u001a\u00020\u0015X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010 \u001a\u00020\u0015X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010!\u001a\u00020\"X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010#\u001a\u0004\u0018\u00010$X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010%\u001a\u00020&X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\'\u001a\u00020(X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010)\u001a\u0004\u0018\u00010*X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010+\u001a\u00020,X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006O"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;",
        "context",
        "Landroid/content/Context;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "videoClientStateController",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;",
        "videoClientObserver",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;",
        "configuration",
        "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;",
        "videoClientFactory",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;",
        "eglCoreFactory",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;",
        "eventAnalyticsController",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;",
        "(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;)V",
        "DATA_MAX_SIZE",
        "",
        "TAG",
        "",
        "TOPIC_REGEX",
        "Lkotlin/text/Regex;",
        "VIDEO_CLIENT_FLAG_DISABLE_CAPTURER",
        "VIDEO_CLIENT_FLAG_DISABLE_SIMULCAST_P2P",
        "VIDEO_CLIENT_FLAG_ENABLE_INBAND_TURN_CREDS",
        "VIDEO_CLIENT_FLAG_ENABLE_SEND_SIDE_BWE",
        "VIDEO_CLIENT_FLAG_ENABLE_TWO_SIMULCAST_STREAMS",
        "VIDEO_CLIENT_FLAG_ENABLE_USE_HW_DECODE_AND_RENDER",
        "VIDEO_CLIENT_FLAG_EXCLUDE_SELF_CONTENT_IN_INDEX",
        "cameraCaptureSource",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;",
        "eglCore",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;",
        "gson",
        "Lcom/google/gson/Gson;",
        "isUsingInternalCaptureSource",
        "",
        "videoClient",
        "Lcom/xodee/client/video/VideoClient;",
        "videoSourceAdapter",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;",
        "destroyVideoClient",
        "",
        "getActiveCamera",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
        "getConfiguration",
        "initializeVideoClient",
        "sendDataMessage",
        "topic",
        "data",
        "",
        "lifetimeMs",
        "setRemotePaused",
        "isPaused",
        "videoId",
        "start",
        "startLocalVideo",
        "source",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;",
        "startRemoteVideo",
        "startVideoClient",
        "stopAndDestroy",
        "stopInternalCaptureSourceIfRunning",
        "stopLocalVideo",
        "stopRemoteVideo",
        "stopVideoClient",
        "switchCamera",
        "updateVideoSourceSubscriptions",
        "addedOrUpdated",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSubscriptionConfiguration;",
        "removed",
        "",
        "(Ljava/util/Map;[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;)V",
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
.field private final DATA_MAX_SIZE:I

.field private final TAG:Ljava/lang/String;

.field private final TOPIC_REGEX:Lkotlin/text/Regex;

.field private final VIDEO_CLIENT_FLAG_DISABLE_CAPTURER:I

.field private final VIDEO_CLIENT_FLAG_DISABLE_SIMULCAST_P2P:I

.field private final VIDEO_CLIENT_FLAG_ENABLE_INBAND_TURN_CREDS:I

.field private final VIDEO_CLIENT_FLAG_ENABLE_SEND_SIDE_BWE:I

.field private final VIDEO_CLIENT_FLAG_ENABLE_TWO_SIMULCAST_STREAMS:I

.field private final VIDEO_CLIENT_FLAG_ENABLE_USE_HW_DECODE_AND_RENDER:I

.field private final VIDEO_CLIENT_FLAG_EXCLUDE_SELF_CONTENT_IN_INDEX:I

.field private final cameraCaptureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;

.field private final configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

.field private final context:Landroid/content/Context;

.field private eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

.field private final eglCoreFactory:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;

.field private final eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

.field private final gson:Lcom/google/gson/Gson;

.field private isUsingInternalCaptureSource:Z

.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

.field private videoClient:Lcom/xodee/client/video/VideoClient;

.field private final videoClientFactory:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;

.field private final videoClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;

.field private final videoClientStateController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;

.field private videoSourceAdapter:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;


# direct methods
.method public constructor <init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;)V
    .locals 7

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "logger"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoClientStateController"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoClientObserver"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "configuration"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoClientFactory"

    invoke-static {p6, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "eglCoreFactory"

    invoke-static {p7, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "eventAnalyticsController"

    invoke-static {p8, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 33
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->context:Landroid/content/Context;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClientStateController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;

    iput-object p5, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    iput-object p6, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClientFactory:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;

    iput-object p7, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->eglCoreFactory:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;

    iput-object p8, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    const/16 p4, 0x800

    .line 45
    iput p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->DATA_MAX_SIZE:I

    .line 46
    new-instance p4, Lkotlin/text/Regex;

    const-string p5, "^[a-zA-Z0-9_-]{1,36}$"

    invoke-direct {p4, p5}, Lkotlin/text/Regex;-><init>(Ljava/lang/String;)V

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->TOPIC_REGEX:Lkotlin/text/Regex;

    const-string p4, "DefaultVideoClientController"

    .line 47
    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->TAG:Ljava/lang/String;

    const/16 p4, 0x20

    .line 49
    iput p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->VIDEO_CLIENT_FLAG_ENABLE_SEND_SIDE_BWE:I

    const/16 p4, 0x40

    .line 50
    iput p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->VIDEO_CLIENT_FLAG_ENABLE_USE_HW_DECODE_AND_RENDER:I

    const/16 p4, 0x1000

    .line 51
    iput p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->VIDEO_CLIENT_FLAG_ENABLE_TWO_SIMULCAST_STREAMS:I

    const/16 p4, 0x4000

    .line 52
    iput p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->VIDEO_CLIENT_FLAG_DISABLE_SIMULCAST_P2P:I

    const/high16 p4, 0x100000

    .line 53
    iput p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->VIDEO_CLIENT_FLAG_DISABLE_CAPTURER:I

    const/high16 p4, 0x1000000

    .line 54
    iput p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->VIDEO_CLIENT_FLAG_EXCLUDE_SELF_CONTENT_IN_INDEX:I

    const/high16 p4, 0x4000000

    .line 55
    iput p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->VIDEO_CLIENT_FLAG_ENABLE_INBAND_TURN_CREDS:I

    .line 57
    new-instance p4, Lcom/google/gson/Gson;

    invoke-direct {p4}, Lcom/google/gson/Gson;-><init>()V

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->gson:Lcom/google/gson/Gson;

    .line 60
    new-instance p4, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;

    invoke-direct {p4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;-><init>()V

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoSourceAdapter:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;

    .line 64
    move-object p4, p0

    check-cast p4, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;

    invoke-interface {p3, p4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;->bindLifecycleHandler(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;)V

    .line 67
    new-instance p3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultSurfaceTextureCaptureSourceFactory;

    invoke-direct {p3, p2, p7}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultSurfaceTextureCaptureSourceFactory;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V

    .line 69
    new-instance p4, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;

    .line 72
    move-object v3, p3

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;

    const/4 v4, 0x0

    const/16 v5, 0x8

    const/4 v6, 0x0

    move-object v0, p4

    move-object v1, p1

    move-object v2, p2

    .line 69
    invoke-direct/range {v0 .. v6}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;-><init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;Landroid/hardware/camera2/CameraManager;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 75
    invoke-virtual {p4, p8}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->setEventAnalyticsController(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;)V

    .line 73
    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->cameraCaptureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;

    return-void
.end method

.method public static final synthetic access$getEglCore$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;
    .locals 0

    .line 33
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    return-object p0
.end method

.method public static final synthetic access$getVideoClientStateController$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;)Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;
    .locals 0

    .line 33
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClientStateController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;

    return-object p0
.end method

.method public static final synthetic access$setEglCore$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;)V
    .locals 0

    .line 33
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    return-void
.end method

.method private final stopInternalCaptureSourceIfRunning()V
    .locals 1

    .line 268
    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->isUsingInternalCaptureSource:Z

    if-eqz v0, :cond_0

    .line 269
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->cameraCaptureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->stop()V

    const/4 v0, 0x0

    .line 270
    iput-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->isUsingInternalCaptureSource:Z

    :cond_0
    return-void
.end method


# virtual methods
.method public destroyVideoClient()V
    .locals 3

    .line 261
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->TAG:Ljava/lang/String;

    const-string v2, "Destroying video client"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 262
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcom/xodee/client/video/VideoClient;->destroy()V

    :cond_0
    const/4 v0, 0x0

    .line 263
    move-object v1, v0

    check-cast v1, Lcom/xodee/client/video/VideoClient;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    .line 264
    invoke-static {}, Lcom/xodee/client/video/VideoClient;->finalizeGlobals()Z

    return-void
.end method

.method public getActiveCamera()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;
    .locals 1

    .line 146
    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->isUsingInternalCaptureSource:Z

    if-eqz v0, :cond_0

    .line 147
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->cameraCaptureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->getDevice()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    move-result-object v0

    return-object v0

    :cond_0
    const/4 v0, 0x0

    return-object v0
.end method

.method public getConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;
    .locals 1

    .line 164
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    return-object v0
.end method

.method public initializeVideoClient()V
    .locals 3

    .line 224
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->TAG:Ljava/lang/String;

    const-string v2, "Initializing video client"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 225
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->context:Landroid/content/Context;

    invoke-virtual {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->initializeVideoClientAppDetailedInfo(Landroid/content/Context;)V

    .line 226
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->context:Landroid/content/Context;

    invoke-static {v0}, Lcom/xodee/client/video/VideoClient;->javaInitializeGlobals(Landroid/content/Context;)Z

    .line 227
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClientFactory:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;

    invoke-interface {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;->getVideoClient(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;)Lcom/xodee/client/video/VideoClient;

    move-result-object v0

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    return-void
.end method

.method public sendDataMessage(Ljava/lang/String;Ljava/lang/Object;I)V
    .locals 2

    const-string v0, "topic"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "data"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 168
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClientStateController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->STARTED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    invoke-interface {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;->canAct(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;)Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 170
    :cond_0
    instance-of v0, p2, [B

    if-nez v0, :cond_1

    const/4 v0, 0x0

    goto :goto_0

    :cond_1
    move-object v0, p2

    :goto_0
    check-cast v0, [B

    if-eqz v0, :cond_2

    goto :goto_1

    .line 171
    :cond_2
    instance-of v0, p2, Ljava/lang/String;

    const-string v1, "(this as java.lang.String).getBytes(charset)"

    if-eqz v0, :cond_3

    .line 172
    check-cast p2, Ljava/lang/String;

    sget-object v0, Lkotlin/text/Charsets;->UTF_8:Ljava/nio/charset/Charset;

    invoke-virtual {p2, v0}, Ljava/lang/String;->getBytes(Ljava/nio/charset/Charset;)[B

    move-result-object v0

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    goto :goto_1

    .line 174
    :cond_3
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->gson:Lcom/google/gson/Gson;

    invoke-virtual {v0, p2}, Lcom/google/gson/Gson;->toJson(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    const-string v0, "gson.toJson(data)"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    sget-object v0, Lkotlin/text/Charsets;->UTF_8:Ljava/nio/charset/Charset;

    if-eqz p2, :cond_8

    invoke-virtual {p2, v0}, Ljava/lang/String;->getBytes(Ljava/nio/charset/Charset;)[B

    move-result-object v0

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 177
    :goto_1
    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->TOPIC_REGEX:Lkotlin/text/Regex;

    move-object v1, p1

    check-cast v1, Ljava/lang/CharSequence;

    invoke-virtual {p2, v1}, Lkotlin/text/Regex;->matches(Ljava/lang/CharSequence;)Z

    move-result p2

    if-eqz p2, :cond_7

    .line 180
    array-length p2, v0

    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->DATA_MAX_SIZE:I

    if-gt p2, v1, :cond_6

    if-ltz p3, :cond_5

    .line 187
    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    if-eqz p2, :cond_4

    invoke-virtual {p2, p1, v0, p3}, Lcom/xodee/client/video/VideoClient;->sendDataMessage(Ljava/lang/String;[BI)V

    :cond_4
    return-void

    .line 184
    :cond_5
    new-instance p1, Ljava/security/InvalidParameterException;

    const-string p2, "The life time of the message has to be non negative"

    invoke-direct {p1, p2}, Ljava/security/InvalidParameterException;-><init>(Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Throwable;

    throw p1

    .line 181
    :cond_6
    new-instance p1, Ljava/security/InvalidParameterException;

    const-string p2, "Data size has to be less than or equal to 2048 bytes"

    invoke-direct {p1, p2}, Ljava/security/InvalidParameterException;-><init>(Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Throwable;

    throw p1

    .line 178
    :cond_7
    new-instance p1, Ljava/security/InvalidParameterException;

    const-string p2, "Invalid topic"

    invoke-direct {p1, p2}, Ljava/security/InvalidParameterException;-><init>(Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Throwable;

    throw p1

    .line 174
    :cond_8
    new-instance p1, Lkotlin/TypeCastException;

    const-string p2, "null cannot be cast to non-null type java.lang.String"

    invoke-direct {p1, p2}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method public setRemotePaused(ZI)V
    .locals 4

    .line 157
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClientStateController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->STARTED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    invoke-interface {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;->canAct(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;)Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 159
    :cond_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Set pause for videoId: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v3, ", isPaused: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 160
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    if-eqz v0, :cond_1

    invoke-virtual {v0, p2, p1}, Lcom/xodee/client/video/VideoClient;->setRemotePause(IZ)V

    :cond_1
    return-void
.end method

.method public start()V
    .locals 1

    .line 84
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-nez v0, :cond_0

    .line 85
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->eglCoreFactory:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;->createEglCore()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    move-result-object v0

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    .line 88
    :cond_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClientStateController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;->start()V

    return-void
.end method

.method public startLocalVideo()V
    .locals 3

    .line 101
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClientStateController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->INITIALIZED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    invoke-interface {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;->canAct(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;)Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 103
    :cond_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoSourceAdapter:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->cameraCaptureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;

    invoke-virtual {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;->setSource(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;)V

    .line 104
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->TAG:Ljava/lang/String;

    const-string v2, "Setting external video source in media client to internal camera source"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 105
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    if-eqz v0, :cond_2

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoSourceAdapter:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;

    check-cast v1, Lcom/xodee/client/video/VideoSource;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-eqz v2, :cond_1

    invoke-interface {v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglContext()Landroid/opengl/EGLContext;

    move-result-object v2

    goto :goto_0

    :cond_1
    const/4 v2, 0x0

    :goto_0
    invoke-virtual {v0, v1, v2}, Lcom/xodee/client/video/VideoClient;->setExternalVideoSource(Lcom/xodee/client/video/VideoSource;Landroid/opengl/EGLContext;)V

    .line 106
    :cond_2
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    const/4 v1, 0x1

    if-eqz v0, :cond_3

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v2

    invoke-virtual {v0, v2}, Lcom/xodee/client/video/VideoClient;->setSending(Ljava/lang/Boolean;)V

    .line 108
    :cond_3
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->cameraCaptureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->start()V

    .line 109
    iput-boolean v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->isUsingInternalCaptureSource:Z

    return-void
.end method

.method public startLocalVideo(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;)V
    .locals 2

    const-string v0, "source"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 113
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClientStateController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->INITIALIZED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    invoke-interface {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;->canAct(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;)Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 115
    :cond_0
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->stopInternalCaptureSourceIfRunning()V

    .line 117
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoSourceAdapter:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;

    invoke-virtual {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;->setSource(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;)V

    .line 118
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->TAG:Ljava/lang/String;

    const-string v1, "Setting external video source in media client to custom source"

    invoke-interface {p1, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 119
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    if-eqz p1, :cond_2

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoSourceAdapter:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;

    check-cast v0, Lcom/xodee/client/video/VideoSource;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-eqz v1, :cond_1

    invoke-interface {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglContext()Landroid/opengl/EGLContext;

    move-result-object v1

    goto :goto_0

    :cond_1
    const/4 v1, 0x0

    :goto_0
    invoke-virtual {p1, v0, v1}, Lcom/xodee/client/video/VideoClient;->setExternalVideoSource(Lcom/xodee/client/video/VideoSource;Landroid/opengl/EGLContext;)V

    .line 120
    :cond_2
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    if-eqz p1, :cond_3

    const/4 v0, 0x1

    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcom/xodee/client/video/VideoClient;->setSending(Ljava/lang/Boolean;)V

    :cond_3
    return-void
.end method

.method public startRemoteVideo()V
    .locals 3

    .line 132
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClientStateController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->INITIALIZED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    invoke-interface {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;->canAct(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;)Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 134
    :cond_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->TAG:Ljava/lang/String;

    const-string v2, "Starting remote video"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 135
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    if-eqz v0, :cond_1

    const/4 v1, 0x1

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcom/xodee/client/video/VideoClient;->setReceiving(Ljava/lang/Boolean;)V

    :cond_1
    return-void
.end method

.method public startVideoClient()V
    .locals 4

    .line 231
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->TAG:Ljava/lang/String;

    const-string v2, "Starting video client"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 232
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v2

    invoke-virtual {v0, v2}, Lcom/xodee/client/video/VideoClient;->setReceiving(Ljava/lang/Boolean;)V

    .line 234
    :cond_0
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->VIDEO_CLIENT_FLAG_ENABLE_SEND_SIDE_BWE:I

    or-int/2addr v0, v1

    .line 235
    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->VIDEO_CLIENT_FLAG_ENABLE_USE_HW_DECODE_AND_RENDER:I

    or-int/2addr v0, v1

    .line 236
    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->VIDEO_CLIENT_FLAG_ENABLE_TWO_SIMULCAST_STREAMS:I

    or-int/2addr v0, v1

    .line 237
    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->VIDEO_CLIENT_FLAG_DISABLE_SIMULCAST_P2P:I

    or-int/2addr v0, v1

    .line 238
    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->VIDEO_CLIENT_FLAG_DISABLE_CAPTURER:I

    or-int/2addr v0, v1

    .line 239
    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->VIDEO_CLIENT_FLAG_EXCLUDE_SELF_CONTENT_IN_INDEX:I

    or-int/2addr v0, v1

    .line 240
    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->VIDEO_CLIENT_FLAG_ENABLE_INBAND_TURN_CREDS:I

    or-int/2addr v0, v1

    .line 241
    new-instance v1, Lcom/xodee/client/video/VideoClientConfigBuilder;

    invoke-direct {v1}, Lcom/xodee/client/video/VideoClientConfigBuilder;-><init>()V

    .line 242
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getMeetingId()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcom/xodee/client/video/VideoClientConfigBuilder;->setMeetingId(Ljava/lang/String;)Lcom/xodee/client/video/VideoClientConfigBuilder;

    move-result-object v1

    .line 243
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getCredentials()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;

    move-result-object v2

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;->getJoinToken()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcom/xodee/client/video/VideoClientConfigBuilder;->setToken(Ljava/lang/String;)Lcom/xodee/client/video/VideoClientConfigBuilder;

    move-result-object v1

    .line 244
    invoke-virtual {v1, v0}, Lcom/xodee/client/video/VideoClientConfigBuilder;->setFlags(I)Lcom/xodee/client/video/VideoClientConfigBuilder;

    move-result-object v0

    .line 245
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    const/4 v2, 0x0

    if-eqz v1, :cond_1

    invoke-interface {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglContext()Landroid/opengl/EGLContext;

    move-result-object v1

    goto :goto_0

    :cond_1
    move-object v1, v2

    :goto_0
    invoke-virtual {v0, v1}, Lcom/xodee/client/video/VideoClientConfigBuilder;->setSharedEglContext(Landroid/opengl/EGLContext;)Lcom/xodee/client/video/VideoClientConfigBuilder;

    move-result-object v0

    .line 246
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getUrls()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;

    move-result-object v1

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;->getSignalingURL()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcom/xodee/client/video/VideoClientConfigBuilder;->setSignalingUrl(Ljava/lang/String;)Lcom/xodee/client/video/VideoClientConfigBuilder;

    move-result-object v0

    .line 247
    invoke-virtual {v0}, Lcom/xodee/client/video/VideoClientConfigBuilder;->createVideoClientConfig()Lcom/xodee/client/video/VideoClientConfig;

    move-result-object v0

    const-string v1, "VideoClientConfigBuilder\u2026createVideoClientConfig()"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 248
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    if-eqz v1, :cond_2

    invoke-virtual {v1, v0}, Lcom/xodee/client/video/VideoClient;->start(Lcom/xodee/client/video/VideoClientConfig;)Z

    .line 250
    :cond_2
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoSourceAdapter:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    if-eqz v1, :cond_4

    check-cast v0, Lcom/xodee/client/video/VideoSource;

    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-eqz v3, :cond_3

    invoke-interface {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglContext()Landroid/opengl/EGLContext;

    move-result-object v2

    :cond_3
    invoke-virtual {v1, v0, v2}, Lcom/xodee/client/video/VideoClient;->setExternalVideoSource(Lcom/xodee/client/video/VideoSource;Landroid/opengl/EGLContext;)V

    :cond_4
    return-void
.end method

.method public stopAndDestroy()V
    .locals 7

    .line 92
    sget-object v0, Lkotlinx/coroutines/GlobalScope;->INSTANCE:Lkotlinx/coroutines/GlobalScope;

    move-object v1, v0

    check-cast v1, Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController$stopAndDestroy$1;

    const/4 v2, 0x0

    invoke-direct {v0, p0, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController$stopAndDestroy$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public stopLocalVideo()V
    .locals 3

    .line 124
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClientStateController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->INITIALIZED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    invoke-interface {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;->canAct(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;)Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 126
    :cond_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->TAG:Ljava/lang/String;

    const-string v2, "Stopping local video"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 127
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    if-eqz v0, :cond_1

    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcom/xodee/client/video/VideoClient;->setSending(Ljava/lang/Boolean;)V

    .line 128
    :cond_1
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->stopInternalCaptureSourceIfRunning()V

    return-void
.end method

.method public stopRemoteVideo()V
    .locals 3

    .line 139
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClientStateController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->INITIALIZED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    invoke-interface {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;->canAct(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;)Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 141
    :cond_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->TAG:Ljava/lang/String;

    const-string v2, "Stopping remote video"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 142
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    if-eqz v0, :cond_1

    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcom/xodee/client/video/VideoClient;->setReceiving(Ljava/lang/Boolean;)V

    :cond_1
    return-void
.end method

.method public stopVideoClient()V
    .locals 3

    .line 254
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->TAG:Ljava/lang/String;

    const-string v2, "Stopping video client"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 255
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcom/xodee/client/video/VideoClient;->javaStopService()V

    .line 257
    :cond_0
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->stopInternalCaptureSourceIfRunning()V

    return-void
.end method

.method public switchCamera()V
    .locals 1

    .line 153
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->cameraCaptureSource:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;->switchCamera()V

    return-void
.end method

.method public updateVideoSourceSubscriptions(Ljava/util/Map;[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;)V
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSubscriptionConfiguration;",
            ">;[",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;",
            ")V"
        }
    .end annotation

    const-string v0, "addedOrUpdated"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "removed"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 194
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClientStateController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->INITIALIZED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    invoke-interface {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;->canAct(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;)Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 195
    :cond_0
    invoke-interface {p1}, Ljava/util/Map;->keySet()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_3

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;

    .line 196
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 197
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->TAG:Ljava/lang/String;

    .line 198
    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "Adding/updating video sources subscription: "

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;->getAttendeeId()Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v5, " with priority: "

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-interface {p1, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSubscriptionConfiguration;

    const/4 v6, 0x0

    if-eqz v5, :cond_1

    invoke-virtual {v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSubscriptionConfiguration;->getPriority()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

    move-result-object v5

    goto :goto_1

    :cond_1
    move-object v5, v6

    :goto_1
    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const/16 v5, 0x20

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    const-string v5, "targetResolution: "

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 199
    invoke-interface {p1, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSubscriptionConfiguration;

    if-eqz v1, :cond_2

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSubscriptionConfiguration;->getTargetResolution()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;

    move-result-object v6

    :cond_2
    invoke-virtual {v4, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    .line 196
    invoke-interface {v2, v3, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    .line 202
    :cond_3
    array-length v0, p2

    const/4 v1, 0x0

    move v2, v1

    :goto_2
    if-ge v2, v0, :cond_4

    aget-object v3, p2, v2

    .line 203
    iget-object v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 204
    iget-object v5, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->TAG:Ljava/lang/String;

    .line 205
    new-instance v6, Ljava/lang/StringBuilder;

    invoke-direct {v6}, Ljava/lang/StringBuilder;-><init>()V

    const-string v7, "Removing video source subscription: "

    invoke-virtual {v6, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;->getAttendeeId()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v6, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    .line 203
    invoke-interface {v4, v5, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    add-int/lit8 v2, v2, 0x1

    goto :goto_2

    .line 210
    :cond_4
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v0, Ljava/util/Map;

    .line 211
    invoke-interface {p1}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_3
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_5

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/util/Map$Entry;

    invoke-interface {v2}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;

    invoke-interface {v2}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSubscriptionConfiguration;

    .line 212
    new-instance v4, Lcom/xodee/client/video/RemoteVideoSourceInternal;

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;->getAttendeeId()Ljava/lang/String;

    move-result-object v3

    invoke-direct {v4, v3}, Lcom/xodee/client/video/RemoteVideoSourceInternal;-><init>(Ljava/lang/String;)V

    new-instance v3, Lcom/xodee/client/video/VideoSubscriptionConfigurationInternal;

    .line 214
    new-instance v5, Lcom/xodee/client/video/VideoPriorityInternal;

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSubscriptionConfiguration;->getPriority()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

    move-result-object v6

    invoke-virtual {v6}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;->getValue()I

    move-result v6

    invoke-direct {v5, v6}, Lcom/xodee/client/video/VideoPriorityInternal;-><init>(I)V

    .line 215
    new-instance v6, Lcom/xodee/client/video/VideoResolutionInternal;

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSubscriptionConfiguration;->getTargetResolution()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;

    move-result-object v7

    invoke-virtual {v7}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;->getWidth()I

    move-result v7

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSubscriptionConfiguration;->getTargetResolution()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;

    move-result-object v2

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;->getHeight()I

    move-result v2

    invoke-direct {v6, v7, v2}, Lcom/xodee/client/video/VideoResolutionInternal;-><init>(II)V

    .line 213
    invoke-direct {v3, v5, v6}, Lcom/xodee/client/video/VideoSubscriptionConfigurationInternal;-><init>(Lcom/xodee/client/video/VideoPriorityInternal;Lcom/xodee/client/video/VideoResolutionInternal;)V

    .line 212
    invoke-interface {v0, v4, v3}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_3

    .line 275
    :cond_5
    new-instance p1, Ljava/util/ArrayList;

    array-length v2, p2

    invoke-direct {p1, v2}, Ljava/util/ArrayList;-><init>(I)V

    check-cast p1, Ljava/util/Collection;

    .line 276
    array-length v2, p2

    :goto_4
    if-ge v1, v2, :cond_6

    aget-object v3, p2, v1

    .line 218
    new-instance v4, Lcom/xodee/client/video/RemoteVideoSourceInternal;

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;->getAttendeeId()Ljava/lang/String;

    move-result-object v3

    invoke-direct {v4, v3}, Lcom/xodee/client/video/RemoteVideoSourceInternal;-><init>(Ljava/lang/String;)V

    invoke-interface {p1, v4}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    add-int/lit8 v1, v1, 0x1

    goto :goto_4

    .line 278
    :cond_6
    check-cast p1, Ljava/util/List;

    .line 220
    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    if-eqz p2, :cond_7

    invoke-virtual {p2, v0, p1}, Lcom/xodee/client/video/VideoClient;->updateVideoSourceSubscriptions(Ljava/util/Map;Ljava/util/List;)V

    :cond_7
    return-void
.end method
