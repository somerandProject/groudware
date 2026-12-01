.class public final synthetic Landroid/view/ResourceInjectMixin$3$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/BiConsumer;


# instance fields
.field public final synthetic f$0:Ljava/lang/Integer;


# direct methods
.method public synthetic constructor <init>(Ljava/lang/Integer;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Landroid/view/ResourceInjectMixin$3$$ExternalSyntheticLambda0;->f$0:Ljava/lang/Integer;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Landroid/view/ResourceInjectMixin$3$$ExternalSyntheticLambda0;->f$0:Ljava/lang/Integer;

    check-cast p1, Landroid/content/Context;

    check-cast p2, Landroid/widget/ToggleButton;

    invoke-static {v0, p1, p2}, Landroid/view/ResourceInjectMixin$3;->lambda$new$0(Ljava/lang/Integer;Landroid/content/Context;Landroid/widget/ToggleButton;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/BiConsumer;)Lj$/util/function/BiConsumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/BiConsumer$-CC;->$default$andThen(Lj$/util/function/BiConsumer;Lj$/util/function/BiConsumer;)Lj$/util/function/BiConsumer;

    move-result-object p1

    return-object p1
.end method
