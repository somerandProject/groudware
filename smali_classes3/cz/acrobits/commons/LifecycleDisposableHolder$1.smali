.class Lcz/acrobits/commons/LifecycleDisposableHolder$1;
.super Ljava/lang/Object;
.source "LifecycleDisposableHolder.java"

# interfaces
.implements Landroidx/lifecycle/LifecycleEventObserver;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/commons/LifecycleDisposableHolder;-><init>(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Lifecycle$Event;Lcz/acrobits/commons/LifecycleDisposableHolder$ReplayPolicy;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/commons/LifecycleDisposableHolder;

.field final synthetic val$disposeEvent:Landroidx/lifecycle/Lifecycle$Event;

.field final synthetic val$lifecycle:Landroidx/lifecycle/Lifecycle;

.field final synthetic val$replayPolicy:Lcz/acrobits/commons/LifecycleDisposableHolder$ReplayPolicy;


# direct methods
.method constructor <init>(Lcz/acrobits/commons/LifecycleDisposableHolder;Landroidx/lifecycle/Lifecycle$Event;Lcz/acrobits/commons/LifecycleDisposableHolder$ReplayPolicy;Landroidx/lifecycle/Lifecycle;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 39
    iput-object p1, p0, Lcz/acrobits/commons/LifecycleDisposableHolder$1;->this$0:Lcz/acrobits/commons/LifecycleDisposableHolder;

    iput-object p2, p0, Lcz/acrobits/commons/LifecycleDisposableHolder$1;->val$disposeEvent:Landroidx/lifecycle/Lifecycle$Event;

    iput-object p3, p0, Lcz/acrobits/commons/LifecycleDisposableHolder$1;->val$replayPolicy:Lcz/acrobits/commons/LifecycleDisposableHolder$ReplayPolicy;

    iput-object p4, p0, Lcz/acrobits/commons/LifecycleDisposableHolder$1;->val$lifecycle:Landroidx/lifecycle/Lifecycle;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onStateChanged(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Lifecycle$Event;)V
    .locals 0

    .line 43
    iget-object p1, p0, Lcz/acrobits/commons/LifecycleDisposableHolder$1;->val$disposeEvent:Landroidx/lifecycle/Lifecycle$Event;

    if-eq p2, p1, :cond_0

    return-void

    .line 45
    :cond_0
    iget-object p1, p0, Lcz/acrobits/commons/LifecycleDisposableHolder$1;->this$0:Lcz/acrobits/commons/LifecycleDisposableHolder;

    invoke-static {p1}, Lcz/acrobits/commons/LifecycleDisposableHolder;->-$$Nest$fgetmDisposableHolder(Lcz/acrobits/commons/LifecycleDisposableHolder;)Lcz/acrobits/commons/DisposableHolder;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/commons/DisposableHolder;->dispose()V

    .line 47
    iget-object p1, p0, Lcz/acrobits/commons/LifecycleDisposableHolder$1;->val$replayPolicy:Lcz/acrobits/commons/LifecycleDisposableHolder$ReplayPolicy;

    sget-object p2, Lcz/acrobits/commons/LifecycleDisposableHolder$ReplayPolicy;->OneShot:Lcz/acrobits/commons/LifecycleDisposableHolder$ReplayPolicy;

    if-ne p1, p2, :cond_1

    .line 48
    iget-object p1, p0, Lcz/acrobits/commons/LifecycleDisposableHolder$1;->val$lifecycle:Landroidx/lifecycle/Lifecycle;

    invoke-virtual {p1, p0}, Landroidx/lifecycle/Lifecycle;->removeObserver(Landroidx/lifecycle/LifecycleObserver;)V

    :cond_1
    return-void
.end method
