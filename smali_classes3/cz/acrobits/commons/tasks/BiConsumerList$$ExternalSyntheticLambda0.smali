.class public final synthetic Lcz/acrobits/commons/tasks/BiConsumerList$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lj$/util/function/BiConsumer;

.field public final synthetic f$1:Landroid/util/Pair;


# direct methods
.method public synthetic constructor <init>(Lj$/util/function/BiConsumer;Landroid/util/Pair;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/commons/tasks/BiConsumerList$$ExternalSyntheticLambda0;->f$0:Lj$/util/function/BiConsumer;

    iput-object p2, p0, Lcz/acrobits/commons/tasks/BiConsumerList$$ExternalSyntheticLambda0;->f$1:Landroid/util/Pair;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/commons/tasks/BiConsumerList$$ExternalSyntheticLambda0;->f$0:Lj$/util/function/BiConsumer;

    iget-object v1, p0, Lcz/acrobits/commons/tasks/BiConsumerList$$ExternalSyntheticLambda0;->f$1:Landroid/util/Pair;

    invoke-static {v0, v1}, Lcz/acrobits/commons/tasks/BiConsumerList;->lambda$executeListener$0(Lj$/util/function/BiConsumer;Landroid/util/Pair;)V

    return-void
.end method
