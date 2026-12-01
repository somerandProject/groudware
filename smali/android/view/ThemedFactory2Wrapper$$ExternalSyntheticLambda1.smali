.class public final synthetic Landroid/view/ThemedFactory2Wrapper$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Function;


# instance fields
.field public final synthetic f$0:Landroid/view/ThemedFactory2Wrapper;

.field public final synthetic f$1:Landroid/content/Context;


# direct methods
.method public synthetic constructor <init>(Landroid/view/ThemedFactory2Wrapper;Landroid/content/Context;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Landroid/view/ThemedFactory2Wrapper$$ExternalSyntheticLambda1;->f$0:Landroid/view/ThemedFactory2Wrapper;

    iput-object p2, p0, Landroid/view/ThemedFactory2Wrapper$$ExternalSyntheticLambda1;->f$1:Landroid/content/Context;

    return-void
.end method


# virtual methods
.method public synthetic andThen(Lj$/util/function/Function;)Lj$/util/function/Function;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Function$-CC;->$default$andThen(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/function/Function;

    move-result-object p1

    return-object p1
.end method

.method public final apply(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 2

    iget-object v0, p0, Landroid/view/ThemedFactory2Wrapper$$ExternalSyntheticLambda1;->f$0:Landroid/view/ThemedFactory2Wrapper;

    iget-object v1, p0, Landroid/view/ThemedFactory2Wrapper$$ExternalSyntheticLambda1;->f$1:Landroid/content/Context;

    check-cast p1, Landroid/view/View;

    invoke-virtual {v0, v1, p1}, Landroid/view/ThemedFactory2Wrapper;->lambda$onCreateView$3$android-view-ThemedFactory2Wrapper(Landroid/content/Context;Landroid/view/View;)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public synthetic compose(Lj$/util/function/Function;)Lj$/util/function/Function;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Function$-CC;->$default$compose(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/function/Function;

    move-result-object p1

    return-object p1
.end method
