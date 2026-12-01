.class public final Lcz/acrobits/util/QueueingActivityResultLauncher$Companion;
.super Ljava/lang/Object;
.source "QueueingActivityResultLauncher.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/QueueingActivityResultLauncher;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002JJ\u0010\u0003\u001a\u000e\u0012\u0004\u0012\u0002H\u0005\u0012\u0004\u0012\u0002H\u00060\u0004\"\u0004\u0008\u0002\u0010\u0005\"\u0004\u0008\u0003\u0010\u0006\"\u0016\u0008\u0004\u0010\u0007\u0018\u0001*\u000e\u0012\u0004\u0012\u0002H\u0005\u0012\u0004\u0012\u0002H\u00060\u0008*\u00020\t2\u0006\u0010\n\u001a\u0002H\u0007H\u0086\u0008\u00a2\u0006\u0002\u0010\u000b\u00a8\u0006\u000c"
    }
    d2 = {
        "Lcz/acrobits/util/QueueingActivityResultLauncher$Companion;",
        "",
        "()V",
        "registerForActivityResultQueueing",
        "Lcz/acrobits/util/QueueingActivityResultLauncher;",
        "Data",
        "Result",
        "Contract",
        "Landroidx/activity/result/contract/ActivityResultContract;",
        "Landroidx/activity/result/ActivityResultCaller;",
        "contract",
        "(Landroidx/activity/result/ActivityResultCaller;Landroidx/activity/result/contract/ActivityResultContract;)Lcz/acrobits/util/QueueingActivityResultLauncher;",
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


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 29
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/util/QueueingActivityResultLauncher$Companion;-><init>()V

    return-void
.end method


# virtual methods
.method public final synthetic registerForActivityResultQueueing(Landroidx/activity/result/ActivityResultCaller;Landroidx/activity/result/contract/ActivityResultContract;)Lcz/acrobits/util/QueueingActivityResultLauncher;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<Data:",
            "Ljava/lang/Object;",
            "Result:",
            "Ljava/lang/Object;",
            "Contract:",
            "Landroidx/activity/result/contract/ActivityResultContract<",
            "TData;TResult;>;>(",
            "Landroidx/activity/result/ActivityResultCaller;",
            "TContract;)",
            "Lcz/acrobits/util/QueueingActivityResultLauncher<",
            "TData;TResult;>;"
        }
    .end annotation

    const-string v0, "<this>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "contract"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 33
    new-instance v0, Lkotlin/jvm/internal/Ref$ObjectRef;

    invoke-direct {v0}, Lkotlin/jvm/internal/Ref$ObjectRef;-><init>()V

    .line 35
    new-instance v1, Lcz/acrobits/util/QueueingActivityResultLauncher$Companion$registerForActivityResultQueueing$launcher$1;

    invoke-direct {v1, v0}, Lcz/acrobits/util/QueueingActivityResultLauncher$Companion$registerForActivityResultQueueing$launcher$1;-><init>(Lkotlin/jvm/internal/Ref$ObjectRef;)V

    check-cast v1, Landroidx/activity/result/ActivityResultCallback;

    invoke-interface {p1, p2, v1}, Landroidx/activity/result/ActivityResultCaller;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    const-string p2, "queueingCallbackDispatch\u2026nResult(it)\n            }"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 40
    new-instance p2, Lcz/acrobits/util/QueueingCallbackDispatcher;

    new-instance v1, Lcz/acrobits/util/QueueingActivityResultLauncher$Companion$registerForActivityResultQueueing$1;

    invoke-direct {v1, p1}, Lcz/acrobits/util/QueueingActivityResultLauncher$Companion$registerForActivityResultQueueing$1;-><init>(Landroidx/activity/result/ActivityResultLauncher;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    invoke-direct {p2, v1}, Lcz/acrobits/util/QueueingCallbackDispatcher;-><init>(Lkotlin/jvm/functions/Function1;)V

    iput-object p2, v0, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    .line 44
    new-instance p1, Lcz/acrobits/util/QueueingActivityResultLauncher;

    iget-object p2, v0, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    if-nez p2, :cond_0

    const-string p2, "queueingCallbackDispatcher"

    invoke-static {p2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 p2, 0x0

    goto :goto_0

    :cond_0
    iget-object p2, v0, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    check-cast p2, Lcz/acrobits/util/QueueingCallbackDispatcher;

    :goto_0
    invoke-direct {p1, p2}, Lcz/acrobits/util/QueueingActivityResultLauncher;-><init>(Lcz/acrobits/util/QueueingCallbackDispatcher;)V

    return-object p1
.end method
