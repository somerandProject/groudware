.class public final synthetic Lcz/acrobits/commons/tasks/ObservableFuture$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcom/google/common/util/concurrent/ListenableFuture;

.field public final synthetic f$1:Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;


# direct methods
.method public synthetic constructor <init>(Lcom/google/common/util/concurrent/ListenableFuture;Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/commons/tasks/ObservableFuture$$ExternalSyntheticLambda0;->f$0:Lcom/google/common/util/concurrent/ListenableFuture;

    iput-object p2, p0, Lcz/acrobits/commons/tasks/ObservableFuture$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/commons/tasks/ObservableFuture$$ExternalSyntheticLambda0;->f$0:Lcom/google/common/util/concurrent/ListenableFuture;

    iget-object v1, p0, Lcz/acrobits/commons/tasks/ObservableFuture$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;

    invoke-static {v0, v1}, Lcz/acrobits/commons/tasks/ObservableFuture$-CC;->lambda$fromListenableFuture$2(Lcom/google/common/util/concurrent/ListenableFuture;Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;)V

    return-void
.end method
