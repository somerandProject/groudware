.class public final synthetic Landroid/view/ThemedFactory2Wrapper$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Function;


# instance fields
.field public final synthetic f$0:Landroid/view/ThemedFactory2Wrapper;

.field public final synthetic f$1:Ljava/lang/String;

.field public final synthetic f$2:Landroid/content/Context;

.field public final synthetic f$3:Landroid/util/AttributeSet;


# direct methods
.method public synthetic constructor <init>(Landroid/view/ThemedFactory2Wrapper;Ljava/lang/String;Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Landroid/view/ThemedFactory2Wrapper$$ExternalSyntheticLambda2;->f$0:Landroid/view/ThemedFactory2Wrapper;

    iput-object p2, p0, Landroid/view/ThemedFactory2Wrapper$$ExternalSyntheticLambda2;->f$1:Ljava/lang/String;

    iput-object p3, p0, Landroid/view/ThemedFactory2Wrapper$$ExternalSyntheticLambda2;->f$2:Landroid/content/Context;

    iput-object p4, p0, Landroid/view/ThemedFactory2Wrapper$$ExternalSyntheticLambda2;->f$3:Landroid/util/AttributeSet;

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
    .locals 4

    iget-object v0, p0, Landroid/view/ThemedFactory2Wrapper$$ExternalSyntheticLambda2;->f$0:Landroid/view/ThemedFactory2Wrapper;

    iget-object v1, p0, Landroid/view/ThemedFactory2Wrapper$$ExternalSyntheticLambda2;->f$1:Ljava/lang/String;

    iget-object v2, p0, Landroid/view/ThemedFactory2Wrapper$$ExternalSyntheticLambda2;->f$2:Landroid/content/Context;

    iget-object v3, p0, Landroid/view/ThemedFactory2Wrapper$$ExternalSyntheticLambda2;->f$3:Landroid/util/AttributeSet;

    check-cast p1, Landroid/view/View;

    invoke-virtual {v0, v1, v2, v3, p1}, Landroid/view/ThemedFactory2Wrapper;->lambda$onCreateView$0$android-view-ThemedFactory2Wrapper(Ljava/lang/String;Landroid/content/Context;Landroid/util/AttributeSet;Landroid/view/View;)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public synthetic compose(Lj$/util/function/Function;)Lj$/util/function/Function;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Function$-CC;->$default$compose(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/function/Function;

    move-result-object p1

    return-object p1
.end method
