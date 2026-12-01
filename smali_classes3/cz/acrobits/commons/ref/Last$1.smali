.class Lcz/acrobits/commons/ref/Last$1;
.super Ljava/lang/Object;
.source "Last.java"

# interfaces
.implements Lcz/acrobits/commons/ref/Last$Acceptor;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/commons/ref/Last;-><init>(Lj$/util/function/Consumer;Ljava/lang/Object;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Lcz/acrobits/commons/ref/Last$Acceptor<",
        "TT;>;"
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/commons/ref/Last;


# direct methods
.method constructor <init>(Lcz/acrobits/commons/ref/Last;)V
    .locals 0

    .line 59
    iput-object p1, p0, Lcz/acrobits/commons/ref/Last$1;->this$0:Lcz/acrobits/commons/ref/Last;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method static synthetic lambda$onValue$0(Ljava/lang/Object;Lj$/util/function/Consumer;)V
    .locals 0

    .line 64
    invoke-interface {p1, p0}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    return-void
.end method


# virtual methods
.method public synthetic lambda$onValue$1$cz-acrobits-commons-ref-Last$1(Ljava/lang/Object;)V
    .locals 2

    .line 64
    iget-object v0, p0, Lcz/acrobits/commons/ref/Last$1;->this$0:Lcz/acrobits/commons/ref/Last;

    invoke-static {v0}, Lcz/acrobits/commons/ref/Last;->-$$Nest$fgetmObservers(Lcz/acrobits/commons/ref/Last;)Ljava/util/Set;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/commons/ref/Last$1$$ExternalSyntheticLambda1;

    invoke-direct {v1, p1}, Lcz/acrobits/commons/ref/Last$1$$ExternalSyntheticLambda1;-><init>(Ljava/lang/Object;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public onDisposed(Ljava/lang/Runnable;)V
    .locals 1

    .line 70
    iget-object v0, p0, Lcz/acrobits/commons/ref/Last$1;->this$0:Lcz/acrobits/commons/ref/Last;

    invoke-static {v0, p1}, Lcz/acrobits/commons/ref/Last;->-$$Nest$fputmDisposer(Lcz/acrobits/commons/ref/Last;Ljava/lang/Runnable;)V

    return-void
.end method

.method public onValue(Ljava/lang/Object;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;)V"
        }
    .end annotation

    .line 63
    iget-object v0, p0, Lcz/acrobits/commons/ref/Last$1;->this$0:Lcz/acrobits/commons/ref/Last;

    invoke-static {v0, p1}, Lcz/acrobits/commons/ref/Last;->-$$Nest$fputmVal(Lcz/acrobits/commons/ref/Last;Ljava/lang/Object;)V

    .line 64
    iget-object v0, p0, Lcz/acrobits/commons/ref/Last$1;->this$0:Lcz/acrobits/commons/ref/Last;

    invoke-static {v0}, Lcz/acrobits/commons/ref/Last;->-$$Nest$fgetmHandler(Lcz/acrobits/commons/ref/Last;)Landroid/os/Handler;

    move-result-object v0

    new-instance v1, Lcz/acrobits/commons/ref/Last$1$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/commons/ref/Last$1$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/commons/ref/Last$1;Ljava/lang/Object;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method
