.class public final Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;
.super Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;
.source "ProviderListPresenter.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$Companion;,
        Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx<",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$Listener;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nProviderListPresenter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ProviderListPresenter.kt\ncz/acrobits/forms/activity/mvxview/ProviderListPresenter\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,116:1\n766#2:117\n857#2,2:118\n1#3:120\n*S KotlinDebug\n*F\n+ 1 ProviderListPresenter.kt\ncz/acrobits/forms/activity/mvxview/ProviderListPresenter\n*L\n48#1:117\n48#1:118,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000X\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0003\u0018\u0000 \u001f2\u0008\u0012\u0004\u0012\u00020\u00020\u0001:\u0002\u001f B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u00a2\u0006\u0002\u0010\u0005J\u000c\u0010\u0011\u001a\u0008\u0012\u0004\u0012\u00020\u00080\u0012J\u0012\u0010\u0013\u001a\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u000e0\r0\u0012J\u0008\u0010\u0014\u001a\u00020\u0008H\u0002J\u0006\u0010\u0015\u001a\u00020\u0016J\u0019\u0010\u0017\u001a\n\u0012\u0004\u0012\u00020\u000e\u0018\u00010\rH\u0082@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010\u0018J\u0010\u0010\u0019\u001a\u00020\u000e2\u0006\u0010\u001a\u001a\u00020\u001bH\u0002J\u0016\u0010\u001c\u001a\u0008\u0012\u0004\u0012\u00020\u000e0\r2\u0008\u0010\u001d\u001a\u0004\u0018\u00010\u001eR\u001c\u0010\u0006\u001a\u0010\u0012\u000c\u0012\n \t*\u0004\u0018\u00010\u00080\u00080\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u000c\u001a\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u000e0\r0\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\u0008\u0019\u00a8\u0006!"
    }
    d2 = {
        "Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;",
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$Listener;",
        "owner",
        "Landroidx/lifecycle/LifecycleOwner;",
        "(Landroidx/lifecycle/LifecycleOwner;)V",
        "loadingProgress",
        "Landroidx/lifecycle/MutableLiveData;",
        "",
        "kotlin.jvm.PlatformType",
        "loadingScope",
        "Landroidx/lifecycle/LifecycleCoroutineScope;",
        "providerListData",
        "",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;",
        "providerLoader",
        "Lcz/acrobits/util/ProviderContentDownloader;",
        "getLoadingProgress",
        "Landroidx/lifecycle/LiveData;",
        "getProviderList",
        "isLoadingProviders",
        "loadProviders",
        "",
        "loadProvidersInternal",
        "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "parseProvider",
        "provider",
        "Lcz/acrobits/ali/Xml;",
        "searchProviders",
        "queryString",
        "",
        "Companion",
        "Listener",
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
.field public static final Companion:Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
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

.field private final providerListData:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/util/List<",
            "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;",
            ">;>;"
        }
    .end annotation
.end field

.field private final providerLoader:Lcz/acrobits/util/ProviderContentDownloader;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->Companion:Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$Companion;

    .line 25
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 3

    const-string v0, "owner"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 20
    invoke-direct {p0, p1}, Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    .line 28
    new-instance v0, Lcz/acrobits/util/ProviderContentDownloader;

    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/content/GuiContext;->getUserAgent()Ljava/lang/String;

    move-result-object v1

    const-string v2, "https://provider.acrobits.net/api/accounts"

    invoke-direct {v0, v2, v1}, Lcz/acrobits/util/ProviderContentDownloader;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->providerLoader:Lcz/acrobits/util/ProviderContentDownloader;

    .line 29
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    invoke-static {}, Lkotlin/collections/CollectionsKt;->emptyList()Ljava/util/List;

    move-result-object v1

    invoke-direct {v0, v1}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->providerListData:Landroidx/lifecycle/MutableLiveData;

    .line 30
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-direct {v0, v1}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->loadingProgress:Landroidx/lifecycle/MutableLiveData;

    .line 31
    invoke-static {p1}, Landroidx/lifecycle/LifecycleOwnerKt;->getLifecycleScope(Landroidx/lifecycle/LifecycleOwner;)Landroidx/lifecycle/LifecycleCoroutineScope;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->loadingScope:Landroidx/lifecycle/LifecycleCoroutineScope;

    return-void
.end method

.method public static final synthetic access$getLOG$cp()Lcz/acrobits/ali/Log;
    .locals 1

    .line 20
    sget-object v0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method public static final synthetic access$getLoadingProgress$p(Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;)Landroidx/lifecycle/MutableLiveData;
    .locals 0

    .line 20
    iget-object p0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->loadingProgress:Landroidx/lifecycle/MutableLiveData;

    return-object p0
.end method

.method public static final synthetic access$getProviderListData$p(Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;)Landroidx/lifecycle/MutableLiveData;
    .locals 0

    .line 20
    iget-object p0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->providerListData:Landroidx/lifecycle/MutableLiveData;

    return-object p0
.end method

.method public static final synthetic access$getProviderLoader$p(Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;)Lcz/acrobits/util/ProviderContentDownloader;
    .locals 0

    .line 20
    iget-object p0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->providerLoader:Lcz/acrobits/util/ProviderContentDownloader;

    return-object p0
.end method

.method public static final synthetic access$loadProvidersInternal(Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 0

    .line 20
    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->loadProvidersInternal(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$parseProvider(Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;Lcz/acrobits/ali/Xml;)Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;
    .locals 0

    .line 20
    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->parseProvider(Lcz/acrobits/ali/Xml;)Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;

    move-result-object p0

    return-object p0
.end method

.method private final isLoadingProviders()Z
    .locals 2

    .line 98
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->loadingProgress:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    const/4 v1, 0x1

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    return v0
.end method

.method private final loadProvidersInternal(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Ljava/util/List<",
            "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;",
            ">;>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 76
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getIO()Lkotlinx/coroutines/CoroutineDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    new-instance v1, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$loadProvidersInternal$2;

    const/4 v2, 0x0

    invoke-direct {v1, p0, v2}, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$loadProvidersInternal$2;-><init>(Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;Lkotlin/coroutines/Continuation;)V

    check-cast v1, Lkotlin/jvm/functions/Function2;

    invoke-static {v0, v1, p1}, Lkotlinx/coroutines/BuildersKt;->withContext(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method private final parseProvider(Lcz/acrobits/ali/Xml;)Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;
    .locals 5
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalArgumentException;
        }
    .end annotation

    const-string v0, "title"

    .line 106
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Xml;->getChildValue(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_2

    const-string v1, "requireNotNull(provider.\u2026missing provider title\" }"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v1, "icon"

    .line 107
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Xml;->getChildValue(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    if-eqz v1, :cond_1

    const-string v2, "requireNotNull(provider.\u2026\"missing provider icon\" }"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v2, "json"

    .line 108
    invoke-virtual {p1, v2}, Lcz/acrobits/ali/Xml;->getChildValue(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    if-eqz v2, :cond_0

    const-string v3, "requireNotNull(provider.\u2026\"missing provider json\" }"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 110
    new-instance v3, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;

    invoke-virtual {p1}, Lcz/acrobits/ali/Xml;->toString()Ljava/lang/String;

    move-result-object p1

    const-string v4, "provider.toString()"

    invoke-static {p1, v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {v3, v0, v1, p1, v2}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-object v3

    .line 108
    :cond_0
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "missing provider json"

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 107
    :cond_1
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "missing provider icon"

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 106
    :cond_2
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "missing provider title"

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method


# virtual methods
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
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->loadingProgress:Landroidx/lifecycle/MutableLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public final getProviderList()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/util/List<",
            "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;",
            ">;>;"
        }
    .end annotation

    .line 34
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->providerListData:Landroidx/lifecycle/MutableLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public final loadProviders()V
    .locals 7

    .line 57
    invoke-direct {p0}, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->isLoadingProviders()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 60
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->loadingProgress:Landroidx/lifecycle/MutableLiveData;

    const/4 v1, 0x1

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 62
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->loadingScope:Landroidx/lifecycle/LifecycleCoroutineScope;

    move-object v1, v0

    check-cast v1, Lkotlinx/coroutines/CoroutineScope;

    const/4 v2, 0x0

    const/4 v3, 0x0

    new-instance v0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$loadProviders$1;

    const/4 v4, 0x0

    invoke-direct {v0, p0, v4}, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$loadProviders$1;-><init>(Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public final searchProviders(Ljava/lang/String;)Ljava/util/List;
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Ljava/util/List<",
            "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;",
            ">;"
        }
    .end annotation

    .line 45
    move-object v0, p1

    check-cast v0, Ljava/lang/CharSequence;

    const/4 v1, 0x0

    if-eqz v0, :cond_1

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    move v0, v1

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v0, 0x1

    :goto_1
    if-eqz v0, :cond_2

    .line 46
    iget-object p1, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->providerListData:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {p1}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object p1

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast p1, Ljava/util/List;

    return-object p1

    .line 48
    :cond_2
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->providerListData:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 117
    new-instance v2, Ljava/util/ArrayList;

    invoke-direct {v2}, Ljava/util/ArrayList;-><init>()V

    check-cast v2, Ljava/util/Collection;

    .line 118
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_3
    :goto_2
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_4

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    move-object v4, v3

    check-cast v4, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;

    .line 49
    invoke-virtual {v4}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;->getTitle()Ljava/lang/String;

    move-result-object v4

    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->getDefaultFormatLocale()Ljava/util/Locale;

    move-result-object v5

    const-string v6, "getDefaultFormatLocale()"

    invoke-static {v5, v6}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v4, v5}, Ljava/lang/String;->toLowerCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object v4

    const-string v5, "this as java.lang.String).toLowerCase(locale)"

    invoke-static {v4, v5}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v4, Ljava/lang/CharSequence;

    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->getDefaultFormatLocale()Ljava/util/Locale;

    move-result-object v7

    invoke-static {v7, v6}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p1, v7}, Ljava/lang/String;->toLowerCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object v6

    invoke-static {v6, v5}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v6, Ljava/lang/CharSequence;

    const/4 v5, 0x2

    const/4 v7, 0x0

    invoke-static {v4, v6, v1, v5, v7}, Lkotlin/text/StringsKt;->contains$default(Ljava/lang/CharSequence;Ljava/lang/CharSequence;ZILjava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_3

    .line 118
    invoke-interface {v2, v3}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_2

    .line 119
    :cond_4
    check-cast v2, Ljava/util/List;

    return-object v2
.end method
