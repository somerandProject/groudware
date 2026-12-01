.class public final Lcz/acrobits/util/QueueingActivityResultLauncher$Companion$registerForActivityResultQueueing$launcher$1;
.super Ljava/lang/Object;
.source "QueueingActivityResultLauncher.kt"

# interfaces
.implements Landroidx/activity/result/ActivityResultCallback;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/util/QueueingActivityResultLauncher$Companion;->registerForActivityResultQueueing(Landroidx/activity/result/ActivityResultCaller;Landroidx/activity/result/contract/ActivityResultContract;)Lcz/acrobits/util/QueueingActivityResultLauncher;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<O:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;",
        "Landroidx/activity/result/ActivityResultCallback;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nQueueingActivityResultLauncher.kt\nKotlin\n*S Kotlin\n*F\n+ 1 QueueingActivityResultLauncher.kt\ncz/acrobits/util/QueueingActivityResultLauncher$Companion$registerForActivityResultQueueing$launcher$1\n*L\n1#1,53:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0004\u0010\u0000\u001a\u00020\u0001\"\u0004\u0008\u0000\u0010\u0002\"\u0004\u0008\u0001\u0010\u0003\"\u0016\u0008\u0002\u0010\u0004\u0018\u0001*\u000e\u0012\u0004\u0012\u0002H\u0002\u0012\u0004\u0012\u0002H\u00030\u0005\"\u0004\u0008\u0003\u0010\u0002\"\u0004\u0008\u0004\u0010\u00032\u000e\u0010\u0006\u001a\n \u0007*\u0004\u0018\u0001H\u0003H\u0003H\n\u00a2\u0006\u0004\u0008\u0008\u0010\t"
    }
    d2 = {
        "<anonymous>",
        "",
        "Data",
        "Result",
        "Contract",
        "Landroidx/activity/result/contract/ActivityResultContract;",
        "it",
        "kotlin.jvm.PlatformType",
        "onActivityResult",
        "(Ljava/lang/Object;)V"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0xb0
.end annotation


# instance fields
.field final synthetic $queueingCallbackDispatcher:Lkotlin/jvm/internal/Ref$ObjectRef;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/internal/Ref$ObjectRef<",
            "Lcz/acrobits/util/QueueingCallbackDispatcher<",
            "TData;TResult;>;>;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lkotlin/jvm/internal/Ref$ObjectRef;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/internal/Ref$ObjectRef<",
            "Lcz/acrobits/util/QueueingCallbackDispatcher<",
            "TData;TResult;>;>;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/util/QueueingActivityResultLauncher$Companion$registerForActivityResultQueueing$launcher$1;->$queueingCallbackDispatcher:Lkotlin/jvm/internal/Ref$ObjectRef;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final onActivityResult(Ljava/lang/Object;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TResult;)V"
        }
    .end annotation

    .line 36
    iget-object v0, p0, Lcz/acrobits/util/QueueingActivityResultLauncher$Companion$registerForActivityResultQueueing$launcher$1;->$queueingCallbackDispatcher:Lkotlin/jvm/internal/Ref$ObjectRef;

    iget-object v0, v0, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    if-nez v0, :cond_0

    const-string v0, "queueingCallbackDispatcher"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    goto :goto_0

    :cond_0
    iget-object v0, p0, Lcz/acrobits/util/QueueingActivityResultLauncher$Companion$registerForActivityResultQueueing$launcher$1;->$queueingCallbackDispatcher:Lkotlin/jvm/internal/Ref$ObjectRef;

    iget-object v0, v0, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    check-cast v0, Lcz/acrobits/util/QueueingCallbackDispatcher;

    :goto_0
    invoke-virtual {v0, p1}, Lcz/acrobits/util/QueueingCallbackDispatcher;->onResult(Ljava/lang/Object;)V

    return-void
.end method
