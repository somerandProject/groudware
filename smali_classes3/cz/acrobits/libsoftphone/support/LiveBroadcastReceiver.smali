.class public Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;
.super Landroidx/lifecycle/LiveData;
.source "LiveBroadcastReceiver.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/lifecycle/LiveData<",
        "Landroid/content/Intent;",
        ">;"
    }
.end annotation


# instance fields
.field private final mContext:Landroid/content/Context;

.field private final mIntentFilter:Landroid/content/IntentFilter;

.field private final mReceiver:Landroid/content/BroadcastReceiver;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/content/IntentFilter;)V
    .locals 0

    .line 49
    invoke-direct {p0}, Landroidx/lifecycle/LiveData;-><init>()V

    .line 50
    invoke-virtual {p1}, Landroid/content/Context;->getApplicationContext()Landroid/content/Context;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;->mContext:Landroid/content/Context;

    .line 51
    iput-object p2, p0, Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;->mIntentFilter:Landroid/content/IntentFilter;

    .line 52
    new-instance p1, Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver$1;

    invoke-direct {p1, p0}, Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver$1;-><init>(Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;)V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;->mReceiver:Landroid/content/BroadcastReceiver;

    return-void
.end method

.method static synthetic access$000(Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;Ljava/lang/Object;)V
    .locals 0

    .line 22
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;->postValue(Ljava/lang/Object;)V

    return-void
.end method

.method public static withLoader(Landroid/content/Context;Landroid/content/IntentFilter;Lj$/util/function/Function;)Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Landroid/content/Context;",
            "Landroid/content/IntentFilter;",
            "Lj$/util/function/Function<",
            "Landroid/content/Intent;",
            "TT;>;)",
            "Landroidx/lifecycle/LiveData<",
            "TT;>;"
        }
    .end annotation

    const-string v0, "context is null"

    .line 36
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "intentFilter is null"

    .line 37
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "loader is null"

    .line 38
    invoke-static {p2, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 40
    new-instance v0, Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;-><init>(Landroid/content/Context;Landroid/content/IntentFilter;)V

    invoke-static {v0}, Lcz/acrobits/commons/livedata/FluentLiveData;->of(Landroidx/lifecycle/LiveData;)Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object p0

    .line 41
    invoke-static {p2}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance p1, Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver$$ExternalSyntheticLambda0;

    invoke-direct {p1, p2}, Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver$$ExternalSyntheticLambda0;-><init>(Lj$/util/function/Function;)V

    invoke-virtual {p0, p1}, Lcz/acrobits/commons/livedata/FluentLiveData;->map(Landroidx/arch/core/util/Function;)Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object p0

    const/4 p1, 0x0

    .line 42
    invoke-interface {p2, p1}, Lj$/util/function/Function;->apply(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/commons/livedata/FluentLiveData;->startWith(Ljava/lang/Object;)Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object p0

    .line 43
    invoke-virtual {p0}, Lcz/acrobits/commons/livedata/FluentLiveData;->get()Landroidx/lifecycle/LiveData;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method protected onActive()V
    .locals 6

    .line 70
    new-instance v4, Landroid/os/Handler;

    invoke-static {}, Landroid/os/Looper;->myLooper()Landroid/os/Looper;

    move-result-object v0

    invoke-direct {v4, v0}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    .line 72
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x21

    if-lt v0, v1, :cond_0

    .line 74
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;->mContext:Landroid/content/Context;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;->mReceiver:Landroid/content/BroadcastReceiver;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;->mIntentFilter:Landroid/content/IntentFilter;

    const/4 v3, 0x0

    const/4 v5, 0x2

    invoke-virtual/range {v0 .. v5}, Landroid/content/Context;->registerReceiver(Landroid/content/BroadcastReceiver;Landroid/content/IntentFilter;Ljava/lang/String;Landroid/os/Handler;I)Landroid/content/Intent;

    goto :goto_0

    .line 78
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;->mContext:Landroid/content/Context;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;->mReceiver:Landroid/content/BroadcastReceiver;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;->mIntentFilter:Landroid/content/IntentFilter;

    const/4 v3, 0x0

    invoke-virtual {v0, v1, v2, v3, v4}, Landroid/content/Context;->registerReceiver(Landroid/content/BroadcastReceiver;Landroid/content/IntentFilter;Ljava/lang/String;Landroid/os/Handler;)Landroid/content/Intent;

    :goto_0
    return-void
.end method

.method protected onInactive()V
    .locals 2

    .line 87
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;->mContext:Landroid/content/Context;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/LiveBroadcastReceiver;->mReceiver:Landroid/content/BroadcastReceiver;

    invoke-virtual {v0, v1}, Landroid/content/Context;->unregisterReceiver(Landroid/content/BroadcastReceiver;)V

    return-void
.end method
