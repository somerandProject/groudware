.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;
.super Ljava/lang/Object;
.source "DefaultContentShareVideoClientController.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientController;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultContentShareVideoClientController.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultContentShareVideoClientController.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController\n*L\n1#1,137:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000p\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0007\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0005\u0018\u00002\u00020\u0001B5\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\u0008\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\u0006\u0010\u000c\u001a\u00020\r\u00a2\u0006\u0002\u0010\u000eJ\u0008\u0010$\u001a\u00020%H\u0002J\u0008\u0010&\u001a\u00020\u001cH\u0002J\u0010\u0010\'\u001a\u00020%2\u0006\u0010(\u001a\u00020)H\u0016J\u0008\u0010*\u001a\u00020%H\u0016J\u0010\u0010+\u001a\u00020%2\u0006\u0010,\u001a\u00020\u001fH\u0016J\u0010\u0010-\u001a\u00020%2\u0006\u0010,\u001a\u00020\u001fH\u0016R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0012X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\u0012X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\u0012X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0016\u001a\u00020\u0012X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0017\u001a\u00020\u0012X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0018\u001a\u00020\u0012X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0019\u001a\u0004\u0018\u00010\u001aX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000c\u001a\u00020\rX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001b\u001a\u00020\u001cX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u001d\u001a\u0008\u0012\u0004\u0012\u00020\u001f0\u001eX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010 \u001a\u0004\u0018\u00010!X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\"\u001a\u00020#X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006."
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientController;",
        "context",
        "Landroid/content/Context;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "contentShareVideoClientObserver",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;",
        "configuration",
        "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;",
        "videoClientFactory",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;",
        "eglCoreFactory",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;",
        "(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V",
        "TAG",
        "",
        "VIDEO_CLIENT_FLAG_DISABLE_CAPTURER",
        "",
        "VIDEO_CLIENT_FLAG_DISABLE_SIMULCAST_P2P",
        "VIDEO_CLIENT_FLAG_ENABLE_INBAND_TURN_CREDS",
        "VIDEO_CLIENT_FLAG_ENABLE_SEND_SIDE_BWE",
        "VIDEO_CLIENT_FLAG_ENABLE_TWO_SIMULCAST_STREAMS",
        "VIDEO_CLIENT_FLAG_ENABLE_USE_HW_DECODE_AND_RENDER",
        "VIDEO_CLIENT_FLAG_IS_CONTENT",
        "eglCore",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;",
        "isSharing",
        "",
        "observers",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;",
        "videoClient",
        "Lcom/xodee/client/video/VideoClient;",
        "videoSourceAdapter",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;",
        "initializeVideoClient",
        "",
        "startVideoClient",
        "startVideoShare",
        "videoSource",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;",
        "stopVideoShare",
        "subscribeToVideoClientStateChange",
        "observer",
        "unsubscribeFromVideoClientStateChange",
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
.field private final TAG:Ljava/lang/String;

.field private final VIDEO_CLIENT_FLAG_DISABLE_CAPTURER:I

.field private final VIDEO_CLIENT_FLAG_DISABLE_SIMULCAST_P2P:I

.field private final VIDEO_CLIENT_FLAG_ENABLE_INBAND_TURN_CREDS:I

.field private final VIDEO_CLIENT_FLAG_ENABLE_SEND_SIDE_BWE:I

.field private final VIDEO_CLIENT_FLAG_ENABLE_TWO_SIMULCAST_STREAMS:I

.field private final VIDEO_CLIENT_FLAG_ENABLE_USE_HW_DECODE_AND_RENDER:I

.field private final VIDEO_CLIENT_FLAG_IS_CONTENT:I

.field private final configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

.field private final contentShareVideoClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;

.field private final context:Landroid/content/Context;

.field private eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

.field private final eglCoreFactory:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;

.field private isSharing:Z

.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

.field private final observers:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;",
            ">;"
        }
    .end annotation
.end field

.field private videoClient:Lcom/xodee/client/video/VideoClient;

.field private final videoClientFactory:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;

.field private final videoSourceAdapter:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;


# direct methods
.method public constructor <init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "logger"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "contentShareVideoClientObserver"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "configuration"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoClientFactory"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "eglCoreFactory"

    invoke-static {p6, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 25
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->context:Landroid/content/Context;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->contentShareVideoClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    iput-object p5, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->videoClientFactory:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;

    iput-object p6, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->eglCoreFactory:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;

    .line 33
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast p1, Ljava/util/Set;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->observers:Ljava/util/Set;

    .line 34
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;

    invoke-direct {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->videoSourceAdapter:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;

    const-string p1, "DefaultContentShareVideoClientController"

    .line 39
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->TAG:Ljava/lang/String;

    const/16 p1, 0x20

    .line 41
    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->VIDEO_CLIENT_FLAG_ENABLE_SEND_SIDE_BWE:I

    const/16 p1, 0x40

    .line 42
    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->VIDEO_CLIENT_FLAG_ENABLE_USE_HW_DECODE_AND_RENDER:I

    const/16 p1, 0x1000

    .line 43
    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->VIDEO_CLIENT_FLAG_ENABLE_TWO_SIMULCAST_STREAMS:I

    const/16 p1, 0x4000

    .line 44
    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->VIDEO_CLIENT_FLAG_DISABLE_SIMULCAST_P2P:I

    const/high16 p1, 0x100000

    .line 45
    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->VIDEO_CLIENT_FLAG_DISABLE_CAPTURER:I

    const/high16 p1, 0x800000

    .line 46
    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->VIDEO_CLIENT_FLAG_IS_CONTENT:I

    const/high16 p1, 0x4000000

    .line 47
    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->VIDEO_CLIENT_FLAG_ENABLE_INBAND_TURN_CREDS:I

    return-void
.end method

.method private final initializeVideoClient()V
    .locals 3

    .line 83
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->TAG:Ljava/lang/String;

    const-string v2, "Initializing content share video client"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 84
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->context:Landroid/content/Context;

    invoke-virtual {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/AppInfoUtil;->initializeVideoClientAppDetailedInfo(Landroid/content/Context;)V

    .line 86
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->context:Landroid/content/Context;

    invoke-static {v0}, Lcom/xodee/client/video/VideoClient;->javaInitializeGlobals(Landroid/content/Context;)Z

    .line 87
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->videoClientFactory:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->contentShareVideoClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;

    invoke-interface {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;->getVideoClient(Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;)Lcom/xodee/client/video/VideoClient;

    move-result-object v0

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    if-eqz v0, :cond_0

    const/4 v1, 0x0

    .line 89
    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcom/xodee/client/video/VideoClient;->setReceiving(Ljava/lang/Boolean;)V

    :cond_0
    return-void
.end method

.method private final startVideoClient()Z
    .locals 5

    .line 93
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->TAG:Ljava/lang/String;

    const-string v2, "Starting content share video client for content share"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 95
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->VIDEO_CLIENT_FLAG_ENABLE_SEND_SIDE_BWE:I

    const/4 v1, 0x0

    or-int/2addr v0, v1

    .line 96
    iget v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->VIDEO_CLIENT_FLAG_ENABLE_USE_HW_DECODE_AND_RENDER:I

    or-int/2addr v0, v2

    .line 97
    iget v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->VIDEO_CLIENT_FLAG_ENABLE_TWO_SIMULCAST_STREAMS:I

    or-int/2addr v0, v2

    .line 98
    iget v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->VIDEO_CLIENT_FLAG_DISABLE_SIMULCAST_P2P:I

    or-int/2addr v0, v2

    .line 99
    iget v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->VIDEO_CLIENT_FLAG_DISABLE_CAPTURER:I

    or-int/2addr v0, v2

    .line 100
    iget v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->VIDEO_CLIENT_FLAG_IS_CONTENT:I

    or-int/2addr v0, v2

    .line 101
    iget v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->VIDEO_CLIENT_FLAG_ENABLE_INBAND_TURN_CREDS:I

    or-int/2addr v0, v2

    .line 103
    new-instance v2, Lcom/xodee/client/video/VideoClientConfigBuilder;

    invoke-direct {v2}, Lcom/xodee/client/video/VideoClientConfigBuilder;-><init>()V

    .line 104
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getMeetingId()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Lcom/xodee/client/video/VideoClientConfigBuilder;->setMeetingId(Ljava/lang/String;)Lcom/xodee/client/video/VideoClientConfigBuilder;

    move-result-object v2

    .line 105
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getCredentials()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;

    move-result-object v3

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;->getJoinToken()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Lcom/xodee/client/video/VideoClientConfigBuilder;->setToken(Ljava/lang/String;)Lcom/xodee/client/video/VideoClientConfigBuilder;

    move-result-object v2

    .line 106
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getUrls()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;

    move-result-object v3

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;->getAudioHostURL()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Lcom/xodee/client/video/VideoClientConfigBuilder;->setAudioHostUrl(Ljava/lang/String;)Lcom/xodee/client/video/VideoClientConfigBuilder;

    move-result-object v2

    .line 107
    invoke-virtual {v2, v0}, Lcom/xodee/client/video/VideoClientConfigBuilder;->setFlags(I)Lcom/xodee/client/video/VideoClientConfigBuilder;

    move-result-object v0

    .line 108
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-eqz v2, :cond_0

    invoke-interface {v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglContext()Landroid/opengl/EGLContext;

    move-result-object v2

    goto :goto_0

    :cond_0
    const/4 v2, 0x0

    :goto_0
    invoke-virtual {v0, v2}, Lcom/xodee/client/video/VideoClientConfigBuilder;->setSharedEglContext(Landroid/opengl/EGLContext;)Lcom/xodee/client/video/VideoClientConfigBuilder;

    move-result-object v0

    .line 109
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getUrls()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;

    move-result-object v2

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;->getSignalingURL()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v2}, Lcom/xodee/client/video/VideoClientConfigBuilder;->setSignalingUrl(Ljava/lang/String;)Lcom/xodee/client/video/VideoClientConfigBuilder;

    move-result-object v0

    .line 110
    invoke-virtual {v0}, Lcom/xodee/client/video/VideoClientConfigBuilder;->createVideoClientConfig()Lcom/xodee/client/video/VideoClientConfig;

    move-result-object v0

    const-string v2, "VideoClientConfigBuilder\u2026createVideoClientConfig()"

    invoke-static {v0, v2}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 111
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    if-eqz v2, :cond_1

    invoke-virtual {v2, v0}, Lcom/xodee/client/video/VideoClient;->start(Lcom/xodee/client/video/VideoClientConfig;)Z

    move-result v1

    .line 112
    :cond_1
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->TAG:Ljava/lang/String;

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Content share video client start result: "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v1}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-interface {v0, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    return v1
.end method


# virtual methods
.method public startVideoShare(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;)V
    .locals 3

    const-string v0, "videoSource"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 51
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-nez v0, :cond_0

    .line 52
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->TAG:Ljava/lang/String;

    const-string v2, "Creating EGL core"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->debug(Ljava/lang/String;Ljava/lang/String;)V

    .line 53
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->eglCoreFactory:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;->createEglCore()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    move-result-object v0

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    .line 57
    :cond_0
    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->isSharing:Z

    if-nez v0, :cond_2

    .line 58
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    if-nez v0, :cond_1

    .line 59
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->initializeVideoClient()V

    .line 62
    :cond_1
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->startVideoClient()Z

    move-result v0

    if-nez v0, :cond_2

    .line 63
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->observers:Ljava/util/Set;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController$startVideoShare$1;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController$startVideoShare$1;

    check-cast v1, Lkotlin/jvm/functions/Function1;

    invoke-virtual {p1, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    return-void

    .line 74
    :cond_2
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->TAG:Ljava/lang/String;

    const-string v2, "Setting external video source to content share source"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->debug(Ljava/lang/String;Ljava/lang/String;)V

    .line 75
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->videoSourceAdapter:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;

    invoke-virtual {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;->setSource(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;)V

    .line 76
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    if-eqz p1, :cond_4

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->videoSourceAdapter:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;

    check-cast v0, Lcom/xodee/client/video/VideoSource;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-eqz v1, :cond_3

    invoke-interface {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglContext()Landroid/opengl/EGLContext;

    move-result-object v1

    goto :goto_0

    :cond_3
    const/4 v1, 0x0

    :goto_0
    invoke-virtual {p1, v0, v1}, Lcom/xodee/client/video/VideoClient;->setExternalVideoSource(Lcom/xodee/client/video/VideoSource;Landroid/opengl/EGLContext;)V

    .line 77
    :cond_4
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->TAG:Ljava/lang/String;

    const-string v1, "Setting sending to true"

    invoke-interface {p1, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->debug(Ljava/lang/String;Ljava/lang/String;)V

    .line 78
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    const/4 v0, 0x1

    if-eqz p1, :cond_5

    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {p1, v1}, Lcom/xodee/client/video/VideoClient;->setSending(Ljava/lang/Boolean;)V

    .line 79
    :cond_5
    iput-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->isSharing:Z

    return-void
.end method

.method public stopVideoShare()V
    .locals 3

    .line 117
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->TAG:Ljava/lang/String;

    const-string v2, "Stopping content share video client"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 118
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcom/xodee/client/video/VideoClient;->javaStopService()V

    .line 119
    :cond_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    if-eqz v0, :cond_1

    invoke-virtual {v0}, Lcom/xodee/client/video/VideoClient;->destroy()V

    :cond_1
    const/4 v0, 0x0

    .line 120
    move-object v1, v0

    check-cast v1, Lcom/xodee/client/video/VideoClient;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->videoClient:Lcom/xodee/client/video/VideoClient;

    const/4 v1, 0x0

    .line 122
    iput-boolean v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->isSharing:Z

    .line 123
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-eqz v1, :cond_2

    invoke-interface {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->release()V

    .line 124
    :cond_2
    move-object v1, v0

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    return-void
.end method

.method public subscribeToVideoClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 128
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->observers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 129
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->contentShareVideoClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;->subscribeToVideoClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;)V

    return-void
.end method

.method public unsubscribeFromVideoClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 133
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->observers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    .line 134
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;->contentShareVideoClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;->unsubscribeFromVideoClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;)V

    return-void
.end method
