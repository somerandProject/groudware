.class public final Lcz/acrobits/forms/activity/mvxview/LogPresenter;
.super Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;
.source "LogPresenter.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/mvxview/LogPresenter$Companion;,
        Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider;,
        Lcz/acrobits/forms/activity/mvxview/LogPresenter$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx<",
        "Lcz/acrobits/forms/activity/mvxview/LogPresenter$Listener;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nLogPresenter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 LogPresenter.kt\ncz/acrobits/forms/activity/mvxview/LogPresenter\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 ArraysJVM.kt\nkotlin/collections/ArraysKt__ArraysJVMKt\n*L\n1#1,122:1\n1549#2:123\n1620#2,3:124\n37#3,2:127\n*S KotlinDebug\n*F\n+ 1 LogPresenter.kt\ncz/acrobits/forms/activity/mvxview/LogPresenter\n*L\n90#1:123\n90#1:124,3\n91#1:127,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000^\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0002\u0008\u0004\u0018\u0000 !2\u0008\u0012\u0004\u0012\u00020\u00020\u0001:\u0003!\"#B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u00a2\u0006\u0002\u0010\u0007J\u0008\u0010\u0013\u001a\u00020\u0014H\u0007J\u000c\u0010\u0015\u001a\u0008\u0012\u0004\u0012\u00020\u000c0\u0016J\u0012\u0010\u0017\u001a\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u00120\u00110\u0016J\u0008\u0010\u0018\u001a\u00020\u000cH\u0002J\u0008\u0010\u0019\u001a\u00020\u0014H\u0007J\u0008\u0010\u001a\u001a\u00020\u0014H\u0007J\u001c\u0010\u001b\u001a\u00020\u000c2\u0006\u0010\u001c\u001a\u00020\u001d2\u000c\u0010\u001e\u001a\u0008\u0012\u0004\u0012\u00020 0\u001fR\u0010\u0010\u0008\u001a\u0004\u0018\u00010\tX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u001c\u0010\n\u001a\u0010\u0012\u000c\u0012\n \r*\u0004\u0018\u00010\u000c0\u000c0\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u0010\u001a\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u00120\u00110\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006$"
    }
    d2 = {
        "Lcz/acrobits/forms/activity/mvxview/LogPresenter;",
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;",
        "Lcz/acrobits/forms/activity/mvxview/LogPresenter$Listener;",
        "owner",
        "Landroidx/lifecycle/LifecycleOwner;",
        "provider",
        "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider;",
        "(Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider;)V",
        "loadingJob",
        "Lkotlinx/coroutines/Job;",
        "loadingProgress",
        "Landroidx/lifecycle/MutableLiveData;",
        "",
        "kotlin.jvm.PlatformType",
        "loadingScope",
        "Landroidx/lifecycle/LifecycleCoroutineScope;",
        "logsData",
        "",
        "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;",
        "cancelLoadLogs",
        "",
        "getLoadingProgress",
        "Landroidx/lifecycle/LiveData;",
        "getLogs",
        "isLoading",
        "loadLogs",
        "refreshLogs",
        "shareLogs",
        "activity",
        "Landroid/app/Activity;",
        "options",
        "",
        "Lcz/acrobits/util/ShareLogOption;",
        "Companion",
        "Listener",
        "LogProvider",
        "GUI_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field public static final Companion:Lcz/acrobits/forms/activity/mvxview/LogPresenter$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private loadingJob:Lkotlinx/coroutines/Job;

.field private final loadingProgress:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field private final loadingScope:Landroidx/lifecycle/LifecycleCoroutineScope;

.field private final logsData:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/util/List<",
            "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;",
            ">;>;"
        }
    .end annotation
.end field

.field private final provider:Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/forms/activity/mvxview/LogPresenter$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/forms/activity/mvxview/LogPresenter$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->Companion:Lcz/acrobits/forms/activity/mvxview/LogPresenter$Companion;

    .line 25
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/forms/activity/mvxview/LogPresenter;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider;)V
    .locals 1

    const-string v0, "owner"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "provider"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 20
    invoke-direct {p0, p1}, Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    iput-object p2, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->provider:Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider;

    .line 28
    invoke-static {p1}, Landroidx/lifecycle/LifecycleOwnerKt;->getLifecycleScope(Landroidx/lifecycle/LifecycleOwner;)Landroidx/lifecycle/LifecycleCoroutineScope;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->loadingScope:Landroidx/lifecycle/LifecycleCoroutineScope;

    .line 30
    new-instance p1, Landroidx/lifecycle/MutableLiveData;

    invoke-static {}, Lkotlin/collections/CollectionsKt;->emptyList()Ljava/util/List;

    move-result-object p2

    invoke-direct {p1, p2}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    iput-object p1, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->logsData:Landroidx/lifecycle/MutableLiveData;

    .line 31
    new-instance p1, Landroidx/lifecycle/MutableLiveData;

    const/4 p2, 0x0

    invoke-static {p2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p2

    invoke-direct {p1, p2}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    iput-object p1, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->loadingProgress:Landroidx/lifecycle/MutableLiveData;

    return-void
.end method

.method public static final synthetic access$getLoadingProgress$p(Lcz/acrobits/forms/activity/mvxview/LogPresenter;)Landroidx/lifecycle/MutableLiveData;
    .locals 0

    .line 20
    iget-object p0, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->loadingProgress:Landroidx/lifecycle/MutableLiveData;

    return-object p0
.end method

.method public static final synthetic access$getLogsData$p(Lcz/acrobits/forms/activity/mvxview/LogPresenter;)Landroidx/lifecycle/MutableLiveData;
    .locals 0

    .line 20
    iget-object p0, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->logsData:Landroidx/lifecycle/MutableLiveData;

    return-object p0
.end method

.method public static final synthetic access$getProvider$p(Lcz/acrobits/forms/activity/mvxview/LogPresenter;)Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider;
    .locals 0

    .line 20
    iget-object p0, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->provider:Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider;

    return-object p0
.end method

.method private final isLoading()Z
    .locals 3

    .line 100
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->loadingJob:Lkotlinx/coroutines/Job;

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-eqz v0, :cond_0

    invoke-interface {v0}, Lkotlinx/coroutines/Job;->isActive()Z

    move-result v0

    if-ne v0, v1, :cond_0

    goto :goto_0

    :cond_0
    move v1, v2

    :goto_0
    return v1
.end method


# virtual methods
.method public final cancelLoadLogs()V
    .locals 3

    .line 67
    invoke-direct {p0}, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->isLoading()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 70
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->loadingProgress:Landroidx/lifecycle/MutableLiveData;

    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 71
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->loadingJob:Lkotlinx/coroutines/Job;

    if-eqz v0, :cond_1

    const/4 v1, 0x1

    const/4 v2, 0x0

    invoke-static {v0, v2, v1, v2}, Lkotlinx/coroutines/Job$DefaultImpls;->cancel$default(Lkotlinx/coroutines/Job;Ljava/util/concurrent/CancellationException;ILjava/lang/Object;)V

    :cond_1
    return-void
.end method

.method public final getLoadingProgress()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    .line 38
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->loadingProgress:Landroidx/lifecycle/MutableLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public final getLogs()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/util/List<",
            "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;",
            ">;>;"
        }
    .end annotation

    .line 34
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->logsData:Landroidx/lifecycle/MutableLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public final loadLogs()V
    .locals 7

    .line 46
    invoke-direct {p0}, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->isLoading()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 49
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->loadingScope:Landroidx/lifecycle/LifecycleCoroutineScope;

    move-object v1, v0

    check-cast v1, Lkotlinx/coroutines/CoroutineScope;

    const/4 v2, 0x0

    const/4 v3, 0x0

    new-instance v0, Lcz/acrobits/forms/activity/mvxview/LogPresenter$loadLogs$1;

    const/4 v4, 0x0

    invoke-direct {v0, p0, v4}, Lcz/acrobits/forms/activity/mvxview/LogPresenter$loadLogs$1;-><init>(Lcz/acrobits/forms/activity/mvxview/LogPresenter;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->loadingJob:Lkotlinx/coroutines/Job;

    return-void
.end method

.method public final refreshLogs()V
    .locals 1

    .line 77
    invoke-direct {p0}, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->isLoading()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 80
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->provider:Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider;

    invoke-interface {v0}, Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider;->clearLogs()V

    .line 81
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->loadLogs()V

    return-void
.end method

.method public final shareLogs(Landroid/app/Activity;Ljava/util/Collection;)Z
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/app/Activity;",
            "Ljava/util/Collection<",
            "+",
            "Lcz/acrobits/util/ShareLogOption;",
            ">;)Z"
        }
    .end annotation

    const-string v0, "activity"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "options"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 86
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->logsData:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Collection;

    const/4 v1, 0x0

    if-eqz v0, :cond_1

    invoke-interface {v0}, Ljava/util/Collection;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    move v0, v1

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v0, 0x1

    :goto_1
    if-eqz v0, :cond_2

    return v1

    .line 89
    :cond_2
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->logsData:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    if-eqz v0, :cond_4

    const-string v2, "requireNotNull(logsData.value)"

    invoke-static {v0, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 123
    new-instance v2, Ljava/util/ArrayList;

    const/16 v3, 0xa

    invoke-static {v0, v3}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v3

    invoke-direct {v2, v3}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v2, Ljava/util/Collection;

    .line 124
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_2
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_3

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    .line 125
    check-cast v3, Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;

    .line 90
    invoke-virtual {v3}, Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;->getData()Ljava/lang/String;

    move-result-object v3

    .line 125
    invoke-interface {v2, v3}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_2

    .line 126
    :cond_3
    check-cast v2, Ljava/util/List;

    .line 123
    check-cast v2, Ljava/util/Collection;

    new-array v0, v1, [Ljava/lang/String;

    .line 128
    invoke-interface {v2, v0}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    .line 91
    check-cast v0, [Ljava/lang/String;

    .line 94
    array-length v1, v0

    invoke-static {v0, v1}, Ljava/util/Arrays;->copyOf([Ljava/lang/Object;I)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Ljava/lang/String;

    .line 93
    invoke-static {v0, p1, p2}, Lcz/acrobits/util/DeviceLogUtilKt;->shareDeviceLog([Ljava/lang/String;Landroid/app/Activity;Ljava/util/Collection;)Z

    move-result p1

    return p1

    .line 89
    :cond_4
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string p2, "Required value was null."

    invoke-virtual {p2}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-direct {p1, p2}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method
