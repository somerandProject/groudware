.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;
.super Ljava/lang/Object;
.source "DefaultContentShareVideoClientObserver.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultContentShareVideoClientObserver.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultContentShareVideoClientObserver.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,178:1\n1313#2:179\n1382#2,3:180\n1313#2:183\n1382#2,3:184\n*E\n*S KotlinDebug\n*F\n+ 1 DefaultContentShareVideoClientObserver.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver\n*L\n130#1:179\n130#1,3:180\n169#1:183\n169#1,3:184\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u0094\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0004\n\u0002\u0010\u0000\n\u0002\u0008\u0006\n\u0002\u0010\u0011\n\u0002\u0008\u0008\n\u0002\u0010\u0015\n\u0000\n\u0002\u0010\u0013\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010 \n\u0002\u0008\n\u0018\u00002\u00020\u0001BL\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\u0008\u001a\u00020\t\u0012%\u0010\n\u001a!\u0012\u0013\u0012\u00110\u000c\u00a2\u0006\u000c\u0008\r\u0012\u0008\u0008\u000e\u0012\u0004\u0008\u0008(\u000f\u0012\u0004\u0012\u00020\u000c0\u000bj\u0002`\u0010\u00a2\u0006\u0002\u0010\u0011J\u001a\u0010\u0018\u001a\u00020\u00192\u0008\u0010\u001a\u001a\u0004\u0018\u00010\u001b2\u0006\u0010\u001c\u001a\u00020\u001dH\u0016J\u001a\u0010\u001e\u001a\u00020\u00192\u0008\u0010\u001a\u001a\u0004\u0018\u00010\u001b2\u0006\u0010\u001f\u001a\u00020 H\u0016J\"\u0010!\u001a\u00020\u00192\u0008\u0010\u001a\u001a\u0004\u0018\u00010\u001b2\u0006\u0010\"\u001a\u00020 2\u0006\u0010\u001f\u001a\u00020 H\u0016J>\u0010#\u001a\u00020\u00192\u0008\u0010\u001a\u001a\u0004\u0018\u00010\u001b2\u0008\u0010$\u001a\u0004\u0018\u00010%2\u0008\u0010&\u001a\u0004\u0018\u00010\u000c2\u0006\u0010\'\u001a\u00020 2\u0006\u0010(\u001a\u00020 2\u0006\u0010)\u001a\u00020 H\u0016J\u0012\u0010*\u001a\u00020\u00192\u0008\u0010\u001a\u001a\u0004\u0018\u00010\u001bH\u0016J\u0013\u0010+\u001a\u0008\u0012\u0004\u0012\u00020\u000c0,H\u0016\u00a2\u0006\u0002\u0010-J\u0012\u0010.\u001a\u00020\u00192\u0008\u0010\u001a\u001a\u0004\u0018\u00010\u001bH\u0016J\u0008\u0010/\u001a\u00020\u0019H\u0016J\u001a\u00100\u001a\u00020\u00192\u0006\u00101\u001a\u00020 2\u0008\u00102\u001a\u0004\u0018\u00010\u000cH\u0016J\u001c\u00103\u001a\u00020\u00192\u0008\u00104\u001a\u0004\u0018\u0001052\u0008\u00106\u001a\u0004\u0018\u000107H\u0016J\u001d\u00108\u001a\u00020\u00192\u000e\u00109\u001a\n\u0012\u0004\u0012\u00020:\u0018\u00010,H\u0016\u00a2\u0006\u0002\u0010;J\u001d\u0010<\u001a\u00020\u00192\u000e\u00109\u001a\n\u0012\u0004\u0012\u00020:\u0018\u00010,H\u0016\u00a2\u0006\u0002\u0010;J\u001c\u0010=\u001a\u0008\u0012\u0004\u0012\u00020\u000c0>2\u000c\u0010?\u001a\u0008\u0012\u0004\u0012\u00020\u000c0>H\u0016J\"\u0010@\u001a\u00020\u00192\u0008\u0010\u001a\u001a\u0004\u0018\u00010\u001b2\u0006\u0010A\u001a\u00020 2\u0006\u0010B\u001a\u00020\u001dH\u0016J\u0012\u0010C\u001a\u00020\u00192\u0008\u0010\u001a\u001a\u0004\u0018\u00010\u001bH\u0016J\u0008\u0010D\u001a\u00020\u0019H\u0002J\u0010\u0010E\u001a\u00020\u00192\u0006\u0010F\u001a\u00020\u0015H\u0016J\u0010\u0010G\u001a\u00020\u00192\u0006\u0010F\u001a\u00020\u0015H\u0016R\u000e\u0010\u0012\u001a\u00020\u000cX\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0013\u001a\u0008\u0012\u0004\u0012\u00020\u00150\u0014X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0016\u001a\u00020\u0017X\u0082\u0004\u00a2\u0006\u0002\n\u0000R-\u0010\n\u001a!\u0012\u0013\u0012\u00110\u000c\u00a2\u0006\u000c\u0008\r\u0012\u0008\u0008\u000e\u0012\u0004\u0008\u0008(\u000f\u0012\u0004\u0012\u00020\u000c0\u000bj\u0002`\u0010X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006H"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;",
        "context",
        "Landroid/content/Context;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "turnRequestParams",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;",
        "clientMetricsCollector",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;",
        "urlRewriter",
        "Lkotlin/Function1;",
        "",
        "Lkotlin/ParameterName;",
        "name",
        "url",
        "Lcom/amazonaws/services/chime/sdk/meetings/session/URLRewriter;",
        "(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;Lkotlin/jvm/functions/Function1;)V",
        "TAG",
        "contentShareObservers",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;",
        "uiScope",
        "Lkotlinx/coroutines/CoroutineScope;",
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
        "getAvailableDnsServers",
        "",
        "()[Ljava/lang/String;",
        "isConnecting",
        "onCameraChanged",
        "onLogMessage",
        "logLevel",
        "message",
        "onMetrics",
        "metrics",
        "",
        "values",
        "",
        "onRemoteVideoSourceAvailable",
        "sources",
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
        "resetContentShareVideoClientMetrics",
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

.field private final clientMetricsCollector:Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;

.field private final contentShareObservers:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;",
            ">;"
        }
    .end annotation
.end field

.field private final context:Landroid/content/Context;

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


# direct methods
.method public constructor <init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;Lkotlin/jvm/functions/Function1;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
            "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;",
            "Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;",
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

    const-string v0, "urlRewriter"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 27
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->context:Landroid/content/Context;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->turnRequestParams:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->clientMetricsCollector:Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;

    iput-object p5, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->urlRewriter:Lkotlin/jvm/functions/Function1;

    const-string p1, "DefaultContentShareVideoClientObserver"

    .line 34
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->TAG:Ljava/lang/String;

    .line 36
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast p1, Ljava/util/Set;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->contentShareObservers:Ljava/util/Set;

    .line 38
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getMain()Lkotlinx/coroutines/MainCoroutineDispatcher;

    move-result-object p1

    check-cast p1, Lkotlin/coroutines/CoroutineContext;

    invoke-static {p1}, Lkotlinx/coroutines/CoroutineScopeKt;->CoroutineScope(Lkotlin/coroutines/CoroutineContext;)Lkotlinx/coroutines/CoroutineScope;

    move-result-object p1

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->uiScope:Lkotlinx/coroutines/CoroutineScope;

    return-void
.end method

.method public static final synthetic access$getLogger$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;)Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;
    .locals 0

    .line 27
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    return-object p0
.end method

.method public static final synthetic access$getTurnRequestParams$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;)Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;
    .locals 0

    .line 27
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->turnRequestParams:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;

    return-object p0
.end method

.method public static final synthetic access$getUrlRewriter$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;)Lkotlin/jvm/functions/Function1;
    .locals 0

    .line 27
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->urlRewriter:Lkotlin/jvm/functions/Function1;

    return-object p0
.end method

.method private final resetContentShareVideoClientMetrics()V
    .locals 2

    .line 135
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->clientMetricsCollector:Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;

    invoke-static {}, Lkotlin/collections/MapsKt;->emptyMap()Ljava/util/Map;

    move-result-object v1

    invoke-interface {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;->processContentShareVideoClientMetrics(Ljava/util/Map;)V

    return-void
.end method


# virtual methods
.method public cameraSendIsAvailable(Lcom/xodee/client/video/VideoClient;Z)V
    .locals 0

    return-void
.end method

.method public didConnect(Lcom/xodee/client/video/VideoClient;I)V
    .locals 1

    .line 53
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->TAG:Ljava/lang/String;

    const-string v0, "content share video client is connected"

    invoke-interface {p1, p2, v0}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->debug(Ljava/lang/String;Ljava/lang/String;)V

    .line 54
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->contentShareObservers:Ljava/util/Set;

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver$didConnect$1;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver$didConnect$1;

    check-cast v0, Lkotlin/jvm/functions/Function1;

    invoke-virtual {p1, p2, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public didFail(Lcom/xodee/client/video/VideoClient;II)V
    .locals 2

    .line 60
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->TAG:Ljava/lang/String;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "content share video client is failed with "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p3}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p3

    invoke-interface {p1, p2, p3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 61
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->resetContentShareVideoClientMetrics()V

    .line 62
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->contentShareObservers:Ljava/util/Set;

    sget-object p3, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver$didFail$1;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver$didFail$1;

    check-cast p3, Lkotlin/jvm/functions/Function1;

    invoke-virtual {p1, p2, p3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public didReceiveFrame(Lcom/xodee/client/video/VideoClient;Ljava/lang/Object;Ljava/lang/String;III)V
    .locals 0

    return-void
.end method

.method public didStop(Lcom/xodee/client/video/VideoClient;)V
    .locals 2

    .line 72
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->TAG:Ljava/lang/String;

    const-string v1, "content share video client is stopped"

    invoke-interface {p1, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 73
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->resetContentShareVideoClientMetrics()V

    .line 74
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->contentShareObservers:Ljava/util/Set;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver$didStop$1;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver$didStop$1;

    check-cast v1, Lkotlin/jvm/functions/Function1;

    invoke-virtual {p1, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public getAvailableDnsServers()[Ljava/lang/String;
    .locals 3

    .line 119
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DNSServerUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DNSServerUtils;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->context:Landroid/content/Context;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    invoke-virtual {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DNSServerUtils;->getAvailableDnsServers(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)[Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public isConnecting(Lcom/xodee/client/video/VideoClient;)V
    .locals 2

    .line 49
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->TAG:Ljava/lang/String;

    const-string v1, "content share video client is connecting"

    invoke-interface {p1, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->debug(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public onCameraChanged()V
    .locals 0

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

    .line 164
    :cond_1
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->TAG:Ljava/lang/String;

    invoke-interface {p1, v0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->verbose(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_1

    .line 162
    :cond_2
    :goto_0
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->TAG:Ljava/lang/String;

    invoke-interface {p1, v0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->error(Ljava/lang/String;Ljava/lang/String;)V

    :goto_1
    return-void
.end method

.method public onMetrics([I[D)V
    .locals 7

    if-eqz p1, :cond_2

    if-nez p2, :cond_0

    goto :goto_1

    .line 129
    :cond_0
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v0, Ljava/util/Map;

    .line 130
    invoke-static {p1}, Lkotlin/collections/ArraysKt;->getIndices([I)Lkotlin/ranges/IntRange;

    move-result-object v1

    check-cast v1, Ljava/lang/Iterable;

    .line 179
    new-instance v2, Ljava/util/ArrayList;

    const/16 v3, 0xa

    invoke-static {v1, v3}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v3

    invoke-direct {v2, v3}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v2, Ljava/util/Collection;

    .line 180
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

    .line 130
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

    .line 182
    :cond_1
    check-cast v2, Ljava/util/List;

    .line 131
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->clientMetricsCollector:Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;

    invoke-interface {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;->processContentShareVideoClientMetrics(Ljava/util/Map;)V

    :cond_2
    :goto_1
    return-void
.end method

.method public onRemoteVideoSourceAvailable([Lcom/xodee/client/video/RemoteVideoSourceInternal;)V
    .locals 0

    return-void
.end method

.method public onRemoteVideoSourceUnavailable([Lcom/xodee/client/video/RemoteVideoSourceInternal;)V
    .locals 0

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

    .line 169
    check-cast p1, Ljava/lang/Iterable;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->urlRewriter:Lkotlin/jvm/functions/Function1;

    .line 183
    new-instance v1, Ljava/util/ArrayList;

    const/16 v2, 0xa

    invoke-static {p1, v2}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v2

    invoke-direct {v1, v2}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v1, Ljava/util/Collection;

    .line 184
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    .line 185
    invoke-interface {v0, v2}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    invoke-interface {v1, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 186
    :cond_0
    check-cast v1, Ljava/util/List;

    return-object v1
.end method

.method public pauseRemoteVideo(Lcom/xodee/client/video/VideoClient;IZ)V
    .locals 0

    return-void
.end method

.method public requestTurnCreds(Lcom/xodee/client/video/VideoClient;)V
    .locals 9

    .line 84
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->TAG:Ljava/lang/String;

    const-string v2, "requestTurnCreds"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 85
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->uiScope:Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver$requestTurnCreds$1;

    const/4 v1, 0x0

    invoke-direct {v0, p0, p1, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver$requestTurnCreds$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;Lcom/xodee/client/video/VideoClient;Lkotlin/coroutines/Continuation;)V

    move-object v6, v0

    check-cast v6, Lkotlin/jvm/functions/Function2;

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/4 v7, 0x3

    const/4 v8, 0x0

    invoke-static/range {v3 .. v8}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public subscribeToVideoClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 41
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->contentShareObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public unsubscribeFromVideoClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 45
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;->contentShareObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method
