.class public final Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;
.super Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;
.source "ShareSipLogPresenter.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx<",
        "Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$Listener;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000B\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\t\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u001bB\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u00a2\u0006\u0002\u0010\u0005J\u0006\u0010\u000b\u001a\u00020\u000cJ\u000c\u0010\r\u001a\u0008\u0012\u0004\u0012\u00020\n0\u000eJ\u001e\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u000c2\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u000cJ3\u0010\u0015\u001a\u00020\n2\u0006\u0010\u0011\u001a\u00020\u000c2\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u000c2\u0008\u0010\u0016\u001a\u0004\u0018\u00010\u000cH\u0082@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010\u0017J\u0016\u0010\u0018\u001a\u00020\u00102\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0019\u001a\u00020\u000cJ\u0018\u0010\u001a\u001a\u00020\u00102\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0019\u001a\u00020\u000cH\u0002R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0008\u001a\u0008\u0012\u0004\u0012\u00020\n0\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\u0008\u0019\u00a8\u0006\u001c"
    }
    d2 = {
        "Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;",
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;",
        "Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$Listener;",
        "owner",
        "Landroidx/lifecycle/LifecycleOwner;",
        "(Landroidx/lifecycle/LifecycleOwner;)V",
        "loadingScope",
        "Landroidx/lifecycle/LifecycleCoroutineScope;",
        "logShareState",
        "Landroidx/lifecycle/MutableLiveData;",
        "Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;",
        "generateDefaultFileName",
        "",
        "getLosShareState",
        "Landroidx/lifecycle/LiveData;",
        "postLog",
        "",
        "uploadUri",
        "uri",
        "Landroid/net/Uri;",
        "description",
        "postLogInternal",
        "userAgent",
        "(Ljava/lang/String;Landroid/net/Uri;Ljava/lang/String;Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "saveLog",
        "fileName",
        "saveLogInternal",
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


# instance fields
.field private final loadingScope:Landroidx/lifecycle/LifecycleCoroutineScope;

.field private final logShareState:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$Hm1zaLYpyYj7AheEHbhoZNB2lL8(Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;Landroid/net/Uri;Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 0

    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;->saveLog$lambda$0(Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;Landroid/net/Uri;Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    return-void
.end method

.method public constructor <init>(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 1

    const-string v0, "owner"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 22
    invoke-direct {p0, p1}, Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    .line 25
    invoke-static {p1}, Landroidx/lifecycle/LifecycleOwnerKt;->getLifecycleScope(Landroidx/lifecycle/LifecycleOwner;)Landroidx/lifecycle/LifecycleCoroutineScope;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;->loadingScope:Landroidx/lifecycle/LifecycleCoroutineScope;

    .line 26
    new-instance p1, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {p1}, Landroidx/lifecycle/MutableLiveData;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;->logShareState:Landroidx/lifecycle/MutableLiveData;

    return-void
.end method

.method public static final synthetic access$getLogShareState$p(Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;)Landroidx/lifecycle/MutableLiveData;
    .locals 0

    .line 22
    iget-object p0, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;->logShareState:Landroidx/lifecycle/MutableLiveData;

    return-object p0
.end method

.method public static final synthetic access$postLogInternal(Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;Ljava/lang/String;Landroid/net/Uri;Ljava/lang/String;Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 0

    .line 22
    invoke-direct/range {p0 .. p5}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;->postLogInternal(Ljava/lang/String;Landroid/net/Uri;Ljava/lang/String;Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method private final postLogInternal(Ljava/lang/String;Landroid/net/Uri;Ljava/lang/String;Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Landroid/net/Uri;",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 50
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getIO()Lkotlinx/coroutines/CoroutineDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    new-instance v7, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;

    const/4 v6, 0x0

    move-object v1, v7

    move-object v2, p1

    move-object v3, p2

    move-object v4, p3

    move-object v5, p4

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;-><init>(Ljava/lang/String;Landroid/net/Uri;Ljava/lang/String;Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

    check-cast v7, Lkotlin/jvm/functions/Function2;

    invoke-static {v0, v7, p5}, Lkotlinx/coroutines/BuildersKt;->withContext(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method private static final saveLog$lambda$0(Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;Landroid/net/Uri;Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "$uri"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "$fileName"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "result"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 68
    invoke-interface {p3}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result p3

    if-eqz p3, :cond_0

    .line 69
    invoke-direct {p0, p1, p2}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;->saveLogInternal(Landroid/net/Uri;Ljava/lang/String;)V

    goto :goto_0

    .line 71
    :cond_0
    iget-object p0, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;->logShareState:Landroidx/lifecycle/MutableLiveData;

    new-instance p1, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState$PermissionError;

    invoke-direct {p1, p2}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState$PermissionError;-><init>(Ljava/lang/String;)V

    invoke-virtual {p0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method private final saveLogInternal(Landroid/net/Uri;Ljava/lang/String;)V
    .locals 7

    .line 79
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;->loadingScope:Landroidx/lifecycle/LifecycleCoroutineScope;

    move-object v1, v0

    check-cast v1, Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1;

    const/4 v2, 0x0

    invoke-direct {v0, p0, p1, p2, v2}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1;-><init>(Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;Landroid/net/Uri;Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method


# virtual methods
.method public final generateDefaultFileName()Ljava/lang/String;
    .locals 1

    .line 33
    invoke-static {}, Lcz/acrobits/util/DeviceLogUtilKt;->generateDeviceLogDefaultFileName()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public final getLosShareState()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;",
            ">;"
        }
    .end annotation

    .line 29
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;->logShareState:Landroidx/lifecycle/MutableLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public final postLog(Ljava/lang/String;Landroid/net/Uri;Ljava/lang/String;)V
    .locals 10

    const-string v0, "uploadUri"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "uri"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "description"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 40
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;->logShareState:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    instance-of v0, v0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState$Progress;

    if-eqz v0, :cond_0

    return-void

    .line 43
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;->loadingScope:Landroidx/lifecycle/LifecycleCoroutineScope;

    move-object v1, v0

    check-cast v1, Lkotlinx/coroutines/CoroutineScope;

    const/4 v2, 0x0

    const/4 v3, 0x0

    new-instance v0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLog$1;

    const/4 v9, 0x0

    move-object v4, v0

    move-object v5, p0

    move-object v6, p1

    move-object v7, p2

    move-object v8, p3

    invoke-direct/range {v4 .. v9}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLog$1;-><init>(Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;Ljava/lang/String;Landroid/net/Uri;Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public final saveLog(Landroid/net/Uri;Ljava/lang/String;)V
    .locals 2

    const-string v0, "uri"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "fileName"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 64
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;->logShareState:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    instance-of v0, v0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState$Progress;

    if-eqz v0, :cond_0

    return-void

    :cond_0
    const-string v0, "android.permission.WRITE_EXTERNAL_STORAGE"

    .line 67
    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings(Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1, p2}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;Landroid/net/Uri;Ljava/lang/String;)V

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    return-void
.end method
