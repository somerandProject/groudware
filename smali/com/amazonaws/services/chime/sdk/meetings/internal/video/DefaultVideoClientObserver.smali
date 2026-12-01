.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;
.super Ljava/lang/Object;
.source "DefaultVideoClientObserver.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultVideoClientObserver.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultVideoClientObserver.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 _Arrays.kt\nkotlin/collections/ArraysKt___ArraysKt\n+ 4 Maps.kt\nkotlin/collections/MapsKt__MapsKt\n*L\n1#1,323:1\n1313#2:324\n1382#2,3:325\n1313#2:328\n1382#2,3:329\n8888#3:332\n9221#3,3:333\n8888#3:336\n9221#3,3:337\n307#4,7:340\n*E\n*S KotlinDebug\n*F\n+ 1 DefaultVideoClientObserver.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver\n*L\n179#1:324\n179#1,3:325\n253#1:328\n253#1,3:329\n258#1:332\n258#1,3:333\n275#1:336\n275#1,3:337\n306#1,7:340\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u00b8\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0004\n\u0002\u0010\u0000\n\u0002\u0008\t\n\u0002\u0010\u0011\n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0010\u0015\n\u0000\n\u0002\u0010\u0013\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010 \n\u0002\u0008\r\u0018\u00002\u00020\u0001BT\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\u0008\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012%\u0010\u000c\u001a!\u0012\u0013\u0012\u00110\u000e\u00a2\u0006\u000c\u0008\u000f\u0012\u0008\u0008\u0010\u0012\u0004\u0008\u0008(\u0011\u0012\u0004\u0012\u00020\u000e0\rj\u0002`\u0012\u00a2\u0006\u0002\u0010\u0013J\u001a\u0010!\u001a\u00020\"2\u0008\u0010#\u001a\u0004\u0018\u00010$2\u0006\u0010%\u001a\u00020&H\u0016J\u001a\u0010\'\u001a\u00020\"2\u0008\u0010#\u001a\u0004\u0018\u00010$2\u0006\u0010(\u001a\u00020)H\u0016J\"\u0010*\u001a\u00020\"2\u0008\u0010#\u001a\u0004\u0018\u00010$2\u0006\u0010+\u001a\u00020)2\u0006\u0010(\u001a\u00020)H\u0016J>\u0010,\u001a\u00020\"2\u0008\u0010#\u001a\u0004\u0018\u00010$2\u0008\u0010-\u001a\u0004\u0018\u00010.2\u0008\u0010/\u001a\u0004\u0018\u00010\u000e2\u0006\u00100\u001a\u00020)2\u0006\u00101\u001a\u00020)2\u0006\u00102\u001a\u00020)H\u0016J\u0012\u00103\u001a\u00020\"2\u0008\u0010#\u001a\u0004\u0018\u00010$H\u0016J+\u00104\u001a\u00020\"2!\u00105\u001a\u001d\u0012\u0013\u0012\u00110\u001e\u00a2\u0006\u000c\u0008\u000f\u0012\u0008\u0008\u0010\u0012\u0004\u0008\u0008(6\u0012\u0004\u0012\u00020\"0\rH\u0002J\u0013\u00107\u001a\u0008\u0012\u0004\u0012\u00020\u000e08H\u0016\u00a2\u0006\u0002\u00109J\u0012\u0010:\u001a\u00020\"2\u0008\u0010#\u001a\u0004\u0018\u00010$H\u0016J+\u0010;\u001a\u00020\"2!\u00105\u001a\u001d\u0012\u0013\u0012\u00110 \u00a2\u0006\u000c\u0008\u000f\u0012\u0008\u0008\u0010\u0012\u0004\u0008\u0008(6\u0012\u0004\u0012\u00020\"0\rH\u0016J\u0008\u0010<\u001a\u00020\"H\u0016J\u001d\u0010=\u001a\u00020\"2\u000e\u0010>\u001a\n\u0012\u0004\u0012\u00020?\u0018\u000108H\u0016\u00a2\u0006\u0002\u0010@J\u001a\u0010A\u001a\u00020\"2\u0006\u0010B\u001a\u00020)2\u0008\u0010C\u001a\u0004\u0018\u00010\u000eH\u0016J\u001c\u0010D\u001a\u00020\"2\u0008\u0010E\u001a\u0004\u0018\u00010F2\u0008\u0010G\u001a\u0004\u0018\u00010HH\u0016J\u001d\u0010I\u001a\u00020\"2\u000e\u0010J\u001a\n\u0012\u0004\u0012\u00020K\u0018\u000108H\u0016\u00a2\u0006\u0002\u0010LJ\u001d\u0010M\u001a\u00020\"2\u000e\u0010J\u001a\n\u0012\u0004\u0012\u00020K\u0018\u000108H\u0016\u00a2\u0006\u0002\u0010LJ\u001c\u0010N\u001a\u0008\u0012\u0004\u0012\u00020\u000e0O2\u000c\u0010P\u001a\u0008\u0012\u0004\u0012\u00020\u000e0OH\u0016J\"\u0010Q\u001a\u00020\"2\u0008\u0010#\u001a\u0004\u0018\u00010$2\u0006\u0010R\u001a\u00020)2\u0006\u0010S\u001a\u00020&H\u0016J\u0012\u0010T\u001a\u00020\"2\u0008\u0010#\u001a\u0004\u0018\u00010$H\u0016J\u0018\u0010U\u001a\u00020\"2\u0006\u0010V\u001a\u00020\u000e2\u0006\u00106\u001a\u00020\u001aH\u0016J\u0010\u0010W\u001a\u00020\"2\u0006\u00106\u001a\u00020\u001eH\u0016J\u0010\u0010X\u001a\u00020\"2\u0006\u00106\u001a\u00020 H\u0016J\u0010\u0010Y\u001a\u00020\"2\u0006\u0010V\u001a\u00020\u000eH\u0016J\u0010\u0010Z\u001a\u00020\"2\u0006\u00106\u001a\u00020\u001eH\u0016J\u0010\u0010[\u001a\u00020\"2\u0006\u00106\u001a\u00020 H\u0016R\u000e\u0010\u0014\u001a\u00020\u000eX\u0082D\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0015\u001a\u0008\u0012\u0004\u0012\u00020\u00170\u0016X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R \u0010\u0018\u001a\u0014\u0012\u0004\u0012\u00020\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u001a0\u00160\u0019X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001b\u001a\u00020\u001cX\u0082\u0004\u00a2\u0006\u0002\n\u0000R-\u0010\u000c\u001a!\u0012\u0013\u0012\u00110\u000e\u00a2\u0006\u000c\u0008\u000f\u0012\u0008\u0008\u0010\u0012\u0004\u0008\u0008(\u0011\u0012\u0004\u0012\u00020\u000e0\rj\u0002`\u0012X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u001d\u001a\u0008\u0012\u0004\u0012\u00020\u001e0\u0016X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u001f\u001a\u0008\u0012\u0004\u0012\u00020 0\u0016X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\\"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;",
        "context",
        "Landroid/content/Context;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "turnRequestParams",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;",
        "clientMetricsCollector",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;",
        "videoClientStateController",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;",
        "urlRewriter",
        "Lkotlin/Function1;",
        "",
        "Lkotlin/ParameterName;",
        "name",
        "url",
        "Lcom/amazonaws/services/chime/sdk/meetings/session/URLRewriter;",
        "(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;Lkotlin/jvm/functions/Function1;)V",
        "TAG",
        "cachedRemoveVideoSources",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;",
        "dataMessageObserversByTopic",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessageObserver;",
        "uiScope",
        "Lkotlinx/coroutines/CoroutineScope;",
        "videoClientStateObservers",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;",
        "videoClientTileObservers",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;",
        "cameraSendIsAvailable",
        "",
        "client",
        "Lcom/xodee/client/video/VideoClient;",
        "available",
        "",
        "didConnect",
        "controlStatus",
        "",
        "didFail",
        "status",
        "didReceiveFrame",
        "frame",
        "",
        "profileId",
        "displayId",
        "pauseType",
        "videoId",
        "didStop",
        "forEachVideoClientStateObserver",
        "observerFunction",
        "observer",
        "getAvailableDnsServers",
        "",
        "()[Ljava/lang/String;",
        "isConnecting",
        "notifyVideoTileObserver",
        "onCameraChanged",
        "onDataMessageReceived",
        "dataMessages",
        "Lcom/xodee/client/video/DataMessage;",
        "([Lcom/xodee/client/video/DataMessage;)V",
        "onLogMessage",
        "logLevel",
        "message",
        "onMetrics",
        "metrics",
        "",
        "values",
        "",
        "onRemoteVideoSourceAvailable",
        "sourcesInternal",
        "Lcom/xodee/client/video/RemoteVideoSourceInternal;",
        "([Lcom/xodee/client/video/RemoteVideoSourceInternal;)V",
        "onRemoteVideoSourceUnavailable",
        "onTurnURIsReceived",
        "",
        "uris",
        "pauseRemoteVideo",
        "display_id",
        "pause",
        "requestTurnCreds",
        "subscribeToReceiveDataMessage",
        "topic",
        "subscribeToVideoClientStateChange",
        "subscribeToVideoTileChange",
        "unsubscribeFromReceiveDataMessage",
        "unsubscribeFromVideoClientStateChange",
        "unsubscribeFromVideoTileChange",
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

.field private cachedRemoveVideoSources:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;",
            ">;"
        }
    .end annotation
.end field

.field private final clientMetricsCollector:Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;

.field private final context:Landroid/content/Context;

.field private dataMessageObserversByTopic:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessageObserver;",
            ">;>;"
        }
    .end annotation
.end field

.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

.field private final turnRequestParams:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;

.field private final uiScope:Lkotlinx/coroutines/CoroutineScope;

.field private final urlRewriter:Lkotlin/jvm/functions/Function1;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function1<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private final videoClientStateController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;

.field private videoClientStateObservers:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;",
            ">;"
        }
    .end annotation
.end field

.field private videoClientTileObservers:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;Lkotlin/jvm/functions/Function1;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
            "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;",
            "Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;",
            "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "logger"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "turnRequestParams"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "clientMetricsCollector"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoClientStateController"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "urlRewriter"

    invoke-static {p6, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 40
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->context:Landroid/content/Context;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->turnRequestParams:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->clientMetricsCollector:Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;

    iput-object p5, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->videoClientStateController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;

    iput-object p6, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->urlRewriter:Lkotlin/jvm/functions/Function1;

    const-string p1, "DefaultVideoClientObserver"

    .line 48
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->TAG:Ljava/lang/String;

    .line 50
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast p1, Ljava/util/Set;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->videoClientStateObservers:Ljava/util/Set;

    .line 51
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast p1, Ljava/util/Set;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->videoClientTileObservers:Ljava/util/Set;

    .line 52
    new-instance p1, Ljava/util/LinkedHashMap;

    invoke-direct {p1}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast p1, Ljava/util/Map;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->dataMessageObserversByTopic:Ljava/util/Map;

    .line 55
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast p1, Ljava/util/Set;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->cachedRemoveVideoSources:Ljava/util/Set;

    .line 57
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getMain()Lkotlinx/coroutines/MainCoroutineDispatcher;

    move-result-object p1

    check-cast p1, Lkotlin/coroutines/CoroutineContext;

    invoke-static {p1}, Lkotlinx/coroutines/CoroutineScopeKt;->CoroutineScope(Lkotlin/coroutines/CoroutineContext;)Lkotlinx/coroutines/CoroutineScope;

    move-result-object p1

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->uiScope:Lkotlinx/coroutines/CoroutineScope;

    return-void
.end method

.method public static final synthetic access$getLogger$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;)Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;
    .locals 0

    .line 40
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    return-object p0
.end method

.method public static final synthetic access$getTurnRequestParams$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;)Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;
    .locals 0

    .line 40
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->turnRequestParams:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;

    return-object p0
.end method

.method public static final synthetic access$getUrlRewriter$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;)Lkotlin/jvm/functions/Function1;
    .locals 0

    .line 40
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->urlRewriter:Lkotlin/jvm/functions/Function1;

    return-object p0
.end method

.method private final forEachVideoClientStateObserver(Lkotlin/jvm/functions/Function1;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    .line 320
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->videoClientStateObservers:Ljava/util/Set;

    invoke-virtual {v0, v1, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method


# virtual methods
.method public cameraSendIsAvailable(Lcom/xodee/client/video/VideoClient;Z)V
    .locals 3

    .line 111
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->TAG:Ljava/lang/String;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "cameraSendIsAvailable: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p2}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-interface {p1, v0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->debug(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public didConnect(Lcom/xodee/client/video/VideoClient;I)V
    .locals 3

    .line 65
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->TAG:Ljava/lang/String;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "didConnect with controlStatus: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-interface {p1, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 67
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->videoClientStateController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->STARTED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    invoke-interface {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;->updateState(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;)V

    const/16 p1, 0xce

    if-ne p2, p1, :cond_0

    .line 69
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didConnect$1;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didConnect$1;

    check-cast p1, Lkotlin/jvm/functions/Function1;

    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->forEachVideoClientStateObserver(Lkotlin/jvm/functions/Function1;)V

    goto :goto_0

    .line 77
    :cond_0
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didConnect$2;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didConnect$2;

    check-cast p1, Lkotlin/jvm/functions/Function1;

    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->forEachVideoClientStateObserver(Lkotlin/jvm/functions/Function1;)V

    :goto_0
    return-void
.end method

.method public didFail(Lcom/xodee/client/video/VideoClient;II)V
    .locals 2

    .line 86
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->TAG:Ljava/lang/String;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "didFail with controlStatus: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p3}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p3

    invoke-interface {p1, p2, p3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 88
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didFail$1;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didFail$1;

    check-cast p1, Lkotlin/jvm/functions/Function1;

    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->forEachVideoClientStateObserver(Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public didReceiveFrame(Lcom/xodee/client/video/VideoClient;Ljava/lang/Object;Ljava/lang/String;III)V
    .locals 14

    move-object/from16 v0, p2

    move/from16 v1, p5

    const/4 v2, 0x2

    if-eqz v1, :cond_2

    if-eq v1, v2, :cond_1

    const/4 v3, 0x4

    if-eq v1, v3, :cond_0

    .line 134
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;->Unpaused:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    goto :goto_0

    .line 133
    :cond_0
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;->PausedForPoorConnection:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    goto :goto_0

    .line 132
    :cond_1
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;->PausedByUserRequest:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    goto :goto_0

    .line 131
    :cond_2
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;->Unpaused:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    .line 137
    :goto_0
    instance-of v3, v0, Lcom/xodee/client/video/VideoFrame;

    const/4 v4, 0x0

    if-nez v3, :cond_3

    move-object v3, v4

    goto :goto_1

    :cond_3
    move-object v3, v0

    :goto_1
    check-cast v3, Lcom/xodee/client/video/VideoFrame;

    if-eqz v3, :cond_b

    .line 138
    check-cast v0, Lcom/xodee/client/video/VideoFrame;

    invoke-virtual {v0}, Lcom/xodee/client/video/VideoFrame;->getBuffer()Lcom/xodee/client/video/VideoFrameBuffer;

    move-result-object v3

    .line 139
    instance-of v4, v3, Lcom/xodee/client/video/VideoFrameTextureBuffer;

    if-eqz v4, :cond_7

    .line 140
    invoke-virtual {v0}, Lcom/xodee/client/video/VideoFrame;->getBuffer()Lcom/xodee/client/video/VideoFrameBuffer;

    move-result-object v3

    if-eqz v3, :cond_6

    check-cast v3, Lcom/xodee/client/video/VideoFrameTextureBuffer;

    .line 141
    invoke-interface {v3}, Lcom/xodee/client/video/VideoFrameTextureBuffer;->getType()Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    move-result-object v4

    if-eqz v4, :cond_5

    sget-object v5, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {v4}, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;->ordinal()I

    move-result v4

    aget v4, v5, v4

    const/4 v5, 0x1

    if-eq v4, v5, :cond_4

    if-ne v4, v2, :cond_5

    .line 143
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;->TEXTURE_2D:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;

    goto :goto_2

    .line 142
    :cond_4
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;->TEXTURE_OES:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;

    :goto_2
    move-object v9, v2

    .line 147
    invoke-interface {v3}, Lcom/xodee/client/video/VideoFrameTextureBuffer;->retain()V

    .line 148
    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;

    invoke-interface {v3}, Lcom/xodee/client/video/VideoFrameTextureBuffer;->getWidth()I

    move-result v5

    invoke-interface {v3}, Lcom/xodee/client/video/VideoFrameTextureBuffer;->getHeight()I

    move-result v6

    invoke-interface {v3}, Lcom/xodee/client/video/VideoFrameTextureBuffer;->getTextureId()I

    move-result v7

    invoke-interface {v3}, Lcom/xodee/client/video/VideoFrameTextureBuffer;->getTransformMatrix()Landroid/graphics/Matrix;

    move-result-object v8

    new-instance v4, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didReceiveFrame$sdkFrame$1$bufferAdapter$1;

    invoke-direct {v4, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didReceiveFrame$sdkFrame$1$bufferAdapter$1;-><init>(Lcom/xodee/client/video/VideoFrameTextureBuffer;)V

    move-object v10, v4

    check-cast v10, Ljava/lang/Runnable;

    move-object v4, v2

    invoke-direct/range {v4 .. v10}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;-><init>(IIILandroid/graphics/Matrix;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;Ljava/lang/Runnable;)V

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    goto :goto_3

    .line 144
    :cond_5
    new-instance v0, Ljava/security/InvalidParameterException;

    const-string v1, "Unsupported texture buffer type"

    invoke-direct {v0, v1}, Ljava/security/InvalidParameterException;-><init>(Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Throwable;

    throw v0

    .line 140
    :cond_6
    new-instance v0, Lkotlin/TypeCastException;

    const-string v1, "null cannot be cast to non-null type com.xodee.client.video.VideoFrameTextureBuffer"

    invoke-direct {v0, v1}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw v0

    .line 150
    :cond_7
    instance-of v2, v3, Lcom/xodee/client/video/VideoFrameI420Buffer;

    if-eqz v2, :cond_a

    .line 151
    invoke-virtual {v0}, Lcom/xodee/client/video/VideoFrame;->getBuffer()Lcom/xodee/client/video/VideoFrameBuffer;

    move-result-object v2

    if-eqz v2, :cond_9

    check-cast v2, Lcom/xodee/client/video/VideoFrameI420Buffer;

    .line 153
    invoke-interface {v2}, Lcom/xodee/client/video/VideoFrameI420Buffer;->retain()V

    .line 154
    new-instance v13, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameI420Buffer;

    invoke-interface {v2}, Lcom/xodee/client/video/VideoFrameI420Buffer;->getWidth()I

    move-result v4

    invoke-interface {v2}, Lcom/xodee/client/video/VideoFrameI420Buffer;->getHeight()I

    move-result v5

    invoke-interface {v2}, Lcom/xodee/client/video/VideoFrameI420Buffer;->getDataY()Ljava/nio/ByteBuffer;

    move-result-object v6

    const-string v3, "buffer.dataY"

    invoke-static {v6, v3}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-interface {v2}, Lcom/xodee/client/video/VideoFrameI420Buffer;->getDataU()Ljava/nio/ByteBuffer;

    move-result-object v7

    const-string v3, "buffer.dataU"

    invoke-static {v7, v3}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-interface {v2}, Lcom/xodee/client/video/VideoFrameI420Buffer;->getDataV()Ljava/nio/ByteBuffer;

    move-result-object v8

    const-string v3, "buffer.dataV"

    invoke-static {v8, v3}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-interface {v2}, Lcom/xodee/client/video/VideoFrameI420Buffer;->getStrideY()I

    move-result v9

    invoke-interface {v2}, Lcom/xodee/client/video/VideoFrameI420Buffer;->getStrideU()I

    move-result v10

    invoke-interface {v2}, Lcom/xodee/client/video/VideoFrameI420Buffer;->getStrideV()I

    move-result v11

    new-instance v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didReceiveFrame$sdkFrame$1$bufferAdapter$2;

    invoke-direct {v3, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didReceiveFrame$sdkFrame$1$bufferAdapter$2;-><init>(Lcom/xodee/client/video/VideoFrameI420Buffer;)V

    move-object v12, v3

    check-cast v12, Ljava/lang/Runnable;

    move-object v3, v13

    invoke-direct/range {v3 .. v12}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameI420Buffer;-><init>(IILjava/nio/ByteBuffer;Ljava/nio/ByteBuffer;Ljava/nio/ByteBuffer;IIILjava/lang/Runnable;)V

    move-object v2, v13

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    .line 158
    :goto_3
    new-instance v4, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    invoke-virtual {v0}, Lcom/xodee/client/video/VideoFrame;->getTimestampNs()J

    move-result-wide v5

    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation$Companion;

    invoke-virtual {v0}, Lcom/xodee/client/video/VideoFrame;->getRotation()I

    move-result v0

    invoke-virtual {v3, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation$Companion;->from(I)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    move-result-object v0

    if-eqz v0, :cond_8

    goto :goto_4

    :cond_8
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->Rotation0:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    :goto_4
    invoke-direct {v4, v5, v6, v2, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;-><init>(JLcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;)V

    goto :goto_5

    .line 151
    :cond_9
    new-instance v0, Lkotlin/TypeCastException;

    const-string v1, "null cannot be cast to non-null type com.xodee.client.video.VideoFrameI420Buffer"

    invoke-direct {v0, v1}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw v0

    .line 156
    :cond_a
    new-instance v0, Ljava/security/InvalidParameterException;

    const-string v1, "Video frame must have non null I420 or texture buffer"

    invoke-direct {v0, v1}, Ljava/security/InvalidParameterException;-><init>(Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Throwable;

    throw v0

    .line 161
    :cond_b
    :goto_5
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didReceiveFrame$1;

    move-object/from16 v2, p3

    move/from16 v3, p6

    invoke-direct {v0, v4, v3, v2, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didReceiveFrame$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;ILjava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;)V

    check-cast v0, Lkotlin/jvm/functions/Function1;

    move-object v1, p0

    invoke-virtual {p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->notifyVideoTileObserver(Lkotlin/jvm/functions/Function1;)V

    if-eqz v4, :cond_c

    .line 172
    invoke-virtual {v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->release()V

    :cond_c
    return-void
.end method

.method public didStop(Lcom/xodee/client/video/VideoClient;)V
    .locals 2

    .line 98
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->TAG:Ljava/lang/String;

    const-string v1, "didStop"

    invoke-interface {p1, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 100
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->videoClientStateController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->STOPPED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    invoke-interface {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;->updateState(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;)V

    .line 101
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didStop$1;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$didStop$1;

    check-cast p1, Lkotlin/jvm/functions/Function1;

    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->forEachVideoClientStateObserver(Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public getAvailableDnsServers()[Ljava/lang/String;
    .locals 3

    .line 227
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DNSServerUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DNSServerUtils;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->context:Landroid/content/Context;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    invoke-virtual {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DNSServerUtils;->getAvailableDnsServers(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)[Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public isConnecting(Lcom/xodee/client/video/VideoClient;)V
    .locals 2

    .line 60
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->TAG:Ljava/lang/String;

    const-string v1, "isConnecting"

    invoke-interface {p1, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 61
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$isConnecting$1;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$isConnecting$1;

    check-cast p1, Lkotlin/jvm/functions/Function1;

    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->forEachVideoClientStateObserver(Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public notifyVideoTileObserver(Lkotlin/jvm/functions/Function1;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "observerFunction"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 314
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->videoClientTileObservers:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;

    .line 315
    invoke-interface {p1, v1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onCameraChanged()V
    .locals 3

    .line 119
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->TAG:Ljava/lang/String;

    const-string v2, "onCameraChanged"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public onDataMessageReceived([Lcom/xodee/client/video/DataMessage;)V
    .locals 12

    if-nez p1, :cond_0

    return-void

    .line 233
    :cond_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "onDataMessageReceived with size: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    array-length v3, p1

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->debug(Ljava/lang/String;Ljava/lang/String;)V

    .line 234
    array-length v0, p1

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_3

    aget-object v2, p1, v1

    .line 235
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->dataMessageObserversByTopic:Ljava/util/Map;

    invoke-virtual {v2}, Lcom/xodee/client/video/DataMessage;->getTopic()Ljava/lang/String;

    move-result-object v4

    invoke-interface {v3, v4}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result v3

    if-nez v3, :cond_1

    goto :goto_1

    .line 236
    :cond_1
    new-instance v3, Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessage;

    .line 237
    invoke-virtual {v2}, Lcom/xodee/client/video/DataMessage;->getTimestampMs()J

    move-result-wide v5

    .line 238
    invoke-virtual {v2}, Lcom/xodee/client/video/DataMessage;->getTopic()Ljava/lang/String;

    move-result-object v7

    const-string v4, "dataMessage.topic"

    invoke-static {v7, v4}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 239
    invoke-virtual {v2}, Lcom/xodee/client/video/DataMessage;->getData()[B

    move-result-object v8

    const-string v4, "dataMessage.data"

    invoke-static {v8, v4}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 240
    invoke-virtual {v2}, Lcom/xodee/client/video/DataMessage;->getSenderAttendeeId()Ljava/lang/String;

    move-result-object v9

    const-string v4, "dataMessage.senderAttendeeId"

    invoke-static {v9, v4}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 241
    invoke-virtual {v2}, Lcom/xodee/client/video/DataMessage;->getSenderExternalUserId()Ljava/lang/String;

    move-result-object v10

    const-string v4, "dataMessage.senderExternalUserId"

    invoke-static {v10, v4}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 242
    invoke-virtual {v2}, Lcom/xodee/client/video/DataMessage;->getThrottled()Z

    move-result v11

    move-object v4, v3

    .line 236
    invoke-direct/range {v4 .. v11}, Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessage;-><init>(JLjava/lang/String;[BLjava/lang/String;Ljava/lang/String;Z)V

    .line 244
    iget-object v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->dataMessageObserversByTopic:Ljava/util/Map;

    invoke-virtual {v2}, Lcom/xodee/client/video/DataMessage;->getTopic()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v4, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/util/Set;

    if-eqz v2, :cond_2

    .line 245
    sget-object v4, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    new-instance v5, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$onDataMessageReceived$$inlined$let$lambda$1;

    invoke-direct {v5, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$onDataMessageReceived$$inlined$let$lambda$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessage;)V

    check-cast v5, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v4, v2, v5}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    :cond_2
    :goto_1
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_3
    return-void
.end method

.method public onLogMessage(ILjava/lang/String;)V
    .locals 1

    if-nez p2, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x5

    if-eq p1, v0, :cond_2

    const/4 v0, 0x6

    if-ne p1, v0, :cond_1

    goto :goto_0

    .line 190
    :cond_1
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->TAG:Ljava/lang/String;

    invoke-interface {p1, v0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->verbose(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_1

    .line 188
    :cond_2
    :goto_0
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->TAG:Ljava/lang/String;

    invoke-interface {p1, v0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->error(Ljava/lang/String;Ljava/lang/String;)V

    :goto_1
    return-void
.end method

.method public onMetrics([I[D)V
    .locals 7

    if-eqz p1, :cond_2

    if-nez p2, :cond_0

    goto :goto_1

    .line 178
    :cond_0
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v0, Ljava/util/Map;

    .line 179
    invoke-static {p1}, Lkotlin/collections/ArraysKt;->getIndices([I)Lkotlin/ranges/IntRange;

    move-result-object v1

    check-cast v1, Ljava/lang/Iterable;

    .line 324
    new-instance v2, Ljava/util/ArrayList;

    const/16 v3, 0xa

    invoke-static {v1, v3}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v3

    invoke-direct {v2, v3}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v2, Ljava/util/Collection;

    .line 325
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_1

    move-object v3, v1

    check-cast v3, Lkotlin/collections/IntIterator;

    invoke-virtual {v3}, Lkotlin/collections/IntIterator;->nextInt()I

    move-result v3

    .line 179
    aget v4, p1, v3

    invoke-static {v4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v4

    aget-wide v5, p2, v3

    invoke-static {v5, v6}, Ljava/lang/Double;->valueOf(D)Ljava/lang/Double;

    move-result-object v3

    invoke-interface {v0, v4, v3}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    sget-object v3, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-interface {v2, v3}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 327
    :cond_1
    check-cast v2, Ljava/util/List;

    .line 180
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->clientMetricsCollector:Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;

    invoke-interface {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;->processVideoClientMetrics(Ljava/util/Map;)V

    :cond_2
    :goto_1
    return-void
.end method

.method public onRemoteVideoSourceAvailable([Lcom/xodee/client/video/RemoteVideoSourceInternal;)V
    .locals 8

    if-nez p1, :cond_0

    return-void

    .line 332
    :cond_0
    new-instance v0, Ljava/util/ArrayList;

    array-length v1, p1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v0, Ljava/util/Collection;

    .line 333
    array-length v1, p1

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_3

    aget-object v3, p1, v2

    .line 260
    iget-object v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->cachedRemoveVideoSources:Ljava/util/Set;

    invoke-interface {v4}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v4

    :cond_1
    invoke-interface {v4}, Ljava/util/Iterator;->hasNext()Z

    move-result v5

    if-eqz v5, :cond_2

    invoke-interface {v4}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;

    .line 261
    invoke-virtual {v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;->getAttendeeId()Ljava/lang/String;

    move-result-object v6

    invoke-virtual {v3}, Lcom/xodee/client/video/RemoteVideoSourceInternal;->getAttendeeId()Ljava/lang/String;

    move-result-object v7

    invoke-static {v6, v7}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v6

    if-eqz v6, :cond_1

    goto :goto_1

    .line 266
    :cond_2
    new-instance v5, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;

    invoke-virtual {v3}, Lcom/xodee/client/video/RemoteVideoSourceInternal;->getAttendeeId()Ljava/lang/String;

    move-result-object v3

    const-string v4, "internalSource.attendeeId"

    invoke-static {v3, v4}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {v5, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;-><init>(Ljava/lang/String;)V

    .line 267
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->cachedRemoveVideoSources:Ljava/util/Set;

    invoke-interface {v3, v5}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 268
    :goto_1
    invoke-interface {v0, v5}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 335
    :cond_3
    check-cast v0, Ljava/util/List;

    .line 270
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$onRemoteVideoSourceAvailable$1;

    invoke-direct {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$onRemoteVideoSourceAvailable$1;-><init>(Ljava/util/List;)V

    check-cast p1, Lkotlin/jvm/functions/Function1;

    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->forEachVideoClientStateObserver(Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public onRemoteVideoSourceUnavailable([Lcom/xodee/client/video/RemoteVideoSourceInternal;)V
    .locals 8

    if-nez p1, :cond_0

    return-void

    .line 336
    :cond_0
    new-instance v0, Ljava/util/ArrayList;

    array-length v1, p1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v0, Ljava/util/Collection;

    .line 337
    array-length v1, p1

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_3

    aget-object v3, p1, v2

    .line 277
    iget-object v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->cachedRemoveVideoSources:Ljava/util/Set;

    invoke-interface {v4}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v4

    :cond_1
    invoke-interface {v4}, Ljava/util/Iterator;->hasNext()Z

    move-result v5

    if-eqz v5, :cond_2

    invoke-interface {v4}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;

    .line 278
    invoke-virtual {v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;->getAttendeeId()Ljava/lang/String;

    move-result-object v6

    invoke-virtual {v3}, Lcom/xodee/client/video/RemoteVideoSourceInternal;->getAttendeeId()Ljava/lang/String;

    move-result-object v7

    invoke-static {v6, v7}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v6

    if-eqz v6, :cond_1

    .line 279
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->cachedRemoveVideoSources:Ljava/util/Set;

    invoke-interface {v3, v5}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    goto :goto_1

    .line 283
    :cond_2
    iget-object v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v5, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->TAG:Ljava/lang/String;

    const-string v6, "Could not find cached source to remove"

    invoke-interface {v4, v5, v6}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->error(Ljava/lang/String;Ljava/lang/String;)V

    .line 284
    new-instance v5, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;

    invoke-virtual {v3}, Lcom/xodee/client/video/RemoteVideoSourceInternal;->getAttendeeId()Ljava/lang/String;

    move-result-object v3

    const-string v4, "internalSource.attendeeId"

    invoke-static {v3, v4}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {v5, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;-><init>(Ljava/lang/String;)V

    :goto_1
    invoke-interface {v0, v5}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 339
    :cond_3
    check-cast v0, Ljava/util/List;

    .line 286
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$onRemoteVideoSourceUnavailable$1;

    invoke-direct {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$onRemoteVideoSourceUnavailable$1;-><init>(Ljava/util/List;)V

    check-cast p1, Lkotlin/jvm/functions/Function1;

    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->forEachVideoClientStateObserver(Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public onTurnURIsReceived(Ljava/util/List;)Ljava/util/List;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;)",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    const-string v0, "uris"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 253
    check-cast p1, Ljava/lang/Iterable;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->urlRewriter:Lkotlin/jvm/functions/Function1;

    .line 328
    new-instance v1, Ljava/util/ArrayList;

    const/16 v2, 0xa

    invoke-static {p1, v2}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v2

    invoke-direct {v1, v2}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v1, Ljava/util/Collection;

    .line 329
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    .line 330
    invoke-interface {v0, v2}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    invoke-interface {v1, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 331
    :cond_0
    check-cast v1, Ljava/util/List;

    return-object v1
.end method

.method public pauseRemoteVideo(Lcom/xodee/client/video/VideoClient;IZ)V
    .locals 0

    .line 115
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->TAG:Ljava/lang/String;

    const-string p3, "pauseRemoteVideo"

    invoke-interface {p1, p2, p3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public requestTurnCreds(Lcom/xodee/client/video/VideoClient;)V
    .locals 9

    .line 195
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->TAG:Ljava/lang/String;

    const-string v2, "requestTurnCreds"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 196
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->uiScope:Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;

    const/4 v1, 0x0

    invoke-direct {v0, p0, p1, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;Lcom/xodee/client/video/VideoClient;Lkotlin/coroutines/Continuation;)V

    move-object v6, v0

    check-cast v6, Lkotlin/jvm/functions/Function2;

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/4 v7, 0x3

    const/4 v8, 0x0

    invoke-static/range {v3 .. v8}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public subscribeToReceiveDataMessage(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessageObserver;)V
    .locals 2

    const-string v0, "topic"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "observer"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 306
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->dataMessageObserversByTopic:Ljava/util/Map;

    .line 340
    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    if-nez v1, :cond_0

    .line 306
    new-instance v1, Ljava/util/LinkedHashSet;

    invoke-direct {v1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast v1, Ljava/util/Set;

    .line 343
    invoke-interface {v0, p1, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 341
    :cond_0
    check-cast v1, Ljava/util/Set;

    .line 306
    invoke-interface {v1, p2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public subscribeToVideoClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 290
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->videoClientStateObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public subscribeToVideoTileChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 298
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->videoClientTileObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public unsubscribeFromReceiveDataMessage(Ljava/lang/String;)V
    .locals 1

    const-string v0, "topic"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 310
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->dataMessageObserversByTopic:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method public unsubscribeFromVideoClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 294
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->videoClientStateObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public unsubscribeFromVideoTileChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 302
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->videoClientTileObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method
