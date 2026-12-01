.class public final Lcz/acrobits/util/QueueingActivityResultLauncher;
.super Ljava/lang/Object;
.source "QueueingActivityResultLauncher.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/QueueingActivityResultLauncher$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<Data:",
        "Ljava/lang/Object;",
        "Result:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000&\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0018\u0000 \r*\u0004\u0008\u0000\u0010\u0001*\u0004\u0008\u0001\u0010\u00022\u00020\u0003:\u0001\rB\u0019\u0012\u0012\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00028\u0000\u0012\u0004\u0012\u00028\u00010\u0005\u00a2\u0006\u0002\u0010\u0006J\'\u0010\u0007\u001a\u00020\u00082\u0006\u0010\t\u001a\u00028\u00002\u0012\u0010\n\u001a\u000e\u0012\u0004\u0012\u00028\u0001\u0012\u0004\u0012\u00020\u00080\u000b\u00a2\u0006\u0002\u0010\u000cR\u001a\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00028\u0000\u0012\u0004\u0012\u00028\u00010\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u000e"
    }
    d2 = {
        "Lcz/acrobits/util/QueueingActivityResultLauncher;",
        "Data",
        "Result",
        "",
        "queueingCallbackDispatcher",
        "Lcz/acrobits/util/QueueingCallbackDispatcher;",
        "(Lcz/acrobits/util/QueueingCallbackDispatcher;)V",
        "launch",
        "",
        "data",
        "onResult",
        "Lkotlin/Function1;",
        "(Ljava/lang/Object;Lkotlin/jvm/functions/Function1;)V",
        "Companion",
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
.field public static final Companion:Lcz/acrobits/util/QueueingActivityResultLauncher$Companion;


# instance fields
.field private final queueingCallbackDispatcher:Lcz/acrobits/util/QueueingCallbackDispatcher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/QueueingCallbackDispatcher<",
            "TData;TResult;>;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/util/QueueingActivityResultLauncher$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/util/QueueingActivityResultLauncher$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/util/QueueingActivityResultLauncher;->Companion:Lcz/acrobits/util/QueueingActivityResultLauncher$Companion;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/util/QueueingCallbackDispatcher;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/util/QueueingCallbackDispatcher<",
            "TData;TResult;>;)V"
        }
    .end annotation

    const-string v0, "queueingCallbackDispatcher"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 27
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/util/QueueingActivityResultLauncher;->queueingCallbackDispatcher:Lcz/acrobits/util/QueueingCallbackDispatcher;

    return-void
.end method


# virtual methods
.method public final launch(Ljava/lang/Object;Lkotlin/jvm/functions/Function1;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TData;",
            "Lkotlin/jvm/functions/Function1<",
            "-TResult;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "onResult"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 50
    iget-object v0, p0, Lcz/acrobits/util/QueueingActivityResultLauncher;->queueingCallbackDispatcher:Lcz/acrobits/util/QueueingCallbackDispatcher;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/util/QueueingCallbackDispatcher;->dispatch(Ljava/lang/Object;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method
