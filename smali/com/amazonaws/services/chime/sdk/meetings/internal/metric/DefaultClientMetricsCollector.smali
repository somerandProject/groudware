.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;
.super Ljava/lang/Object;
.source "DefaultClientMetricsCollector.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultClientMetricsCollector.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultClientMetricsCollector.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector\n+ 2 Maps.kt\nkotlin/collections/MapsKt__MapsKt\n*L\n1#1,86:1\n429#2,7:87\n*E\n*S KotlinDebug\n*F\n+ 1 DefaultClientMetricsCollector.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector\n*L\n72#1,7:87\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000@\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0010\u0006\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0010$\n\u0002\u0008\u0006\u0018\u00002\u00020\u0001B\u0005\u00a2\u0006\u0002\u0010\u0002J\u0008\u0010\u000e\u001a\u00020\u000fH\u0002J\u001c\u0010\u0010\u001a\u00020\u000f2\u0012\u0010\u0011\u001a\u000e\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00080\u0012H\u0016J\u001c\u0010\u0013\u001a\u00020\u000f2\u0012\u0010\u0011\u001a\u000e\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00080\u0012H\u0016J\u001c\u0010\u0014\u001a\u00020\u000f2\u0012\u0010\u0011\u001a\u000e\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00080\u0012H\u0016J\u0010\u0010\u0015\u001a\u00020\u000f2\u0006\u0010\u0016\u001a\u00020\rH\u0016J\u0010\u0010\u0017\u001a\u00020\u000f2\u0006\u0010\u0016\u001a\u00020\rH\u0016R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082D\u00a2\u0006\u0002\n\u0000R\u001c\u0010\u0005\u001a\u0010\u0012\u0004\u0012\u00020\u0007\u0012\u0006\u0012\u0004\u0018\u00010\u00080\u0006X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u000b\u001a\u0008\u0012\u0004\u0012\u00020\r0\u000cX\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0018"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;",
        "()V",
        "METRICS_EMISSION_INTERVAL_MS",
        "",
        "cachedObservableMetrics",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;",
        "",
        "lastEmittedMetricsTime",
        "",
        "metricsObservers",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/MetricsObserver;",
        "maybeEmitMetrics",
        "",
        "processAudioClientMetrics",
        "metrics",
        "",
        "processContentShareVideoClientMetrics",
        "processVideoClientMetrics",
        "subscribeToMetrics",
        "observer",
        "unsubscribeFromMetrics",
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
.field private final METRICS_EMISSION_INTERVAL_MS:I

.field private cachedObservableMetrics:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;",
            "Ljava/lang/Double;",
            ">;"
        }
    .end annotation
.end field

.field private lastEmittedMetricsTime:J

.field private metricsObservers:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/MetricsObserver;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 2

    .line 19
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 21
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast v0, Ljava/util/Set;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->metricsObservers:Ljava/util/Set;

    .line 22
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v0, Ljava/util/Map;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->cachedObservableMetrics:Ljava/util/Map;

    .line 23
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object v0

    const-string v1, "Calendar.getInstance()"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v0}, Ljava/util/Calendar;->getTimeInMillis()J

    move-result-wide v0

    iput-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->lastEmittedMetricsTime:J

    const/16 v0, 0x3e8

    .line 24
    iput v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->METRICS_EMISSION_INTERVAL_MS:I

    return-void
.end method

.method private final maybeEmitMetrics()V
    .locals 8

    .line 68
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object v0

    const-string v1, "Calendar.getInstance()"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v0}, Ljava/util/Calendar;->getTimeInMillis()J

    move-result-wide v0

    .line 69
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->cachedObservableMetrics:Ljava/util/Map;

    invoke-interface {v2}, Ljava/util/Map;->isEmpty()Z

    move-result v2

    const/4 v3, 0x1

    xor-int/2addr v2, v3

    if-eqz v2, :cond_3

    iget-wide v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->lastEmittedMetricsTime:J

    sub-long v4, v0, v4

    iget v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->METRICS_EMISSION_INTERVAL_MS:I

    int-to-long v6, v2

    cmp-long v2, v4, v6

    if-lez v2, :cond_3

    .line 70
    iput-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->lastEmittedMetricsTime:J

    .line 71
    new-instance v0, Lkotlin/jvm/internal/Ref$ObjectRef;

    invoke-direct {v0}, Lkotlin/jvm/internal/Ref$ObjectRef;-><init>()V

    .line 72
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->cachedObservableMetrics:Ljava/util/Map;

    .line 87
    new-instance v2, Ljava/util/LinkedHashMap;

    invoke-direct {v2}, Ljava/util/LinkedHashMap;-><init>()V

    .line 88
    invoke-interface {v1}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_0
    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_2

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Ljava/util/Map$Entry;

    .line 89
    invoke-interface {v4}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Ljava/lang/Double;

    if-eqz v5, :cond_1

    move v5, v3

    goto :goto_1

    :cond_1
    const/4 v5, 0x0

    :goto_1
    if-eqz v5, :cond_0

    .line 90
    invoke-interface {v4}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v5

    invoke-interface {v4}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v4

    invoke-virtual {v2, v5, v4}, Ljava/util/LinkedHashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_0

    .line 93
    :cond_2
    check-cast v2, Ljava/util/Map;

    .line 71
    iput-object v2, v0, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    .line 74
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->metricsObservers:Ljava/util/Set;

    new-instance v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector$maybeEmitMetrics$1;

    invoke-direct {v3, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector$maybeEmitMetrics$1;-><init>(Lkotlin/jvm/internal/Ref$ObjectRef;)V

    check-cast v3, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    :cond_3
    return-void
.end method


# virtual methods
.method public processAudioClientMetrics(Ljava/util/Map;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Ljava/lang/Integer;",
            "Ljava/lang/Double;",
            ">;)V"
        }
    .end annotation

    const-string v0, "metrics"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 27
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->cachedObservableMetrics:Ljava/util/Map;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->audioReceivePacketLossPercent:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const/4 v2, 0x7

    .line 28
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-interface {p1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    .line 27
    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 29
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->cachedObservableMetrics:Ljava/util/Map;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->audioSendPacketLossPercent:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const/4 v2, 0x3

    .line 30
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-interface {p1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    .line 29
    invoke-interface {v0, v1, p1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 31
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->maybeEmitMetrics()V

    return-void
.end method

.method public processContentShareVideoClientMetrics(Ljava/util/Map;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Ljava/lang/Integer;",
            "Ljava/lang/Double;",
            ">;)V"
        }
    .end annotation

    const-string v0, "metrics"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 56
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->cachedObservableMetrics:Ljava/util/Map;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->contentShareVideoSendBitrate:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const/4 v2, 0x2

    .line 57
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-interface {p1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    .line 56
    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 58
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->cachedObservableMetrics:Ljava/util/Map;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->contentShareVideoSendPacketLossPercent:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const/4 v2, 0x3

    .line 59
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-interface {p1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    .line 58
    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 60
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->cachedObservableMetrics:Ljava/util/Map;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->contentShareVideoSendFps:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const/4 v2, 0x4

    .line 61
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-interface {p1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    .line 60
    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 62
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->cachedObservableMetrics:Ljava/util/Map;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->contentShareVideoSendRttMs:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const/4 v2, 0x5

    .line 63
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-interface {p1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    .line 62
    invoke-interface {v0, v1, p1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 64
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->maybeEmitMetrics()V

    return-void
.end method

.method public processVideoClientMetrics(Ljava/util/Map;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Ljava/lang/Integer;",
            "Ljava/lang/Double;",
            ">;)V"
        }
    .end annotation

    const-string v0, "metrics"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 35
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->cachedObservableMetrics:Ljava/util/Map;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->videoAvailableSendBandwidth:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const/4 v2, 0x0

    .line 36
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-interface {p1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    .line 35
    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 37
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->cachedObservableMetrics:Ljava/util/Map;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->videoAvailableReceiveBandwidth:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const/4 v2, 0x1

    .line 38
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-interface {p1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    .line 37
    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 39
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->cachedObservableMetrics:Ljava/util/Map;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->videoSendBitrate:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const/4 v2, 0x2

    .line 40
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-interface {p1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    .line 39
    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 41
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->cachedObservableMetrics:Ljava/util/Map;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->videoSendPacketLossPercent:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const/4 v2, 0x3

    .line 42
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-interface {p1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    .line 41
    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 43
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->cachedObservableMetrics:Ljava/util/Map;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->videoSendFps:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const/4 v2, 0x4

    .line 44
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-interface {p1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    .line 43
    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 45
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->cachedObservableMetrics:Ljava/util/Map;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->videoSendRttMs:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const/4 v2, 0x5

    .line 46
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-interface {p1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    .line 45
    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 47
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->cachedObservableMetrics:Ljava/util/Map;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->videoReceiveBitrate:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const/4 v2, 0x6

    .line 48
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-interface {p1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    .line 47
    invoke-interface {v0, v1, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 49
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->cachedObservableMetrics:Ljava/util/Map;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->videoReceivePacketLossPercent:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const/4 v2, 0x7

    .line 50
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-interface {p1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    .line 49
    invoke-interface {v0, v1, p1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 51
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->maybeEmitMetrics()V

    return-void
.end method

.method public subscribeToMetrics(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/MetricsObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 79
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->metricsObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public unsubscribeFromMetrics(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/MetricsObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 83
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;->metricsObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method
