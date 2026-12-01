.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/MetricsObserver;
.super Ljava/lang/Object;
.source "MetricsObserver.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010$\n\u0002\u0018\u0002\n\u0000\u0008f\u0018\u00002\u00020\u0001J\u001c\u0010\u0002\u001a\u00020\u00032\u0012\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00010\u0005H&\u00a8\u0006\u0007"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/MetricsObserver;",
        "",
        "onMetricsReceived",
        "",
        "metrics",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# virtual methods
.method public abstract onMetricsReceived(Ljava/util/Map;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;",
            "+",
            "Ljava/lang/Object;",
            ">;)V"
        }
    .end annotation
.end method
