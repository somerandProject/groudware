.class Landroid/view/ResourceInjectMixin$2;
.super Ljava/util/TreeMap;
.source "ResourceInjectMixin.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Landroid/view/ResourceInjectMixin;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/util/TreeMap<",
        "Ljava/lang/Integer;",
        "Lj$/util/function/Function<",
        "Ljava/lang/Integer;",
        "Lj$/util/function/BiConsumer<",
        "Landroid/content/Context;",
        "Landroid/view/View;",
        ">;>;>;"
    }
.end annotation


# direct methods
.method constructor <init>()V
    .locals 2

    .line 38
    invoke-direct {p0}, Ljava/util/TreeMap;-><init>()V

    const v0, 0x1010273

    .line 39
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    sget-object v1, Landroid/view/ResourceInjectMixin$2$$ExternalSyntheticLambda3;->INSTANCE:Landroid/view/ResourceInjectMixin$2$$ExternalSyntheticLambda3;

    invoke-virtual {p0, v0, v1}, Landroid/view/ResourceInjectMixin$2;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 40
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1a

    if-lt v0, v1, :cond_0

    const v0, 0x1010534

    .line 41
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    sget-object v1, Landroid/view/ResourceInjectMixin$2$$ExternalSyntheticLambda4;->INSTANCE:Landroid/view/ResourceInjectMixin$2$$ExternalSyntheticLambda4;

    invoke-virtual {p0, v0, v1}, Landroid/view/ResourceInjectMixin$2;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 42
    :cond_0
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1c

    if-lt v0, v1, :cond_1

    const v0, 0x101057c

    .line 43
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    sget-object v1, Landroid/view/ResourceInjectMixin$2$$ExternalSyntheticLambda5;->INSTANCE:Landroid/view/ResourceInjectMixin$2$$ExternalSyntheticLambda5;

    invoke-virtual {p0, v0, v1}, Landroid/view/ResourceInjectMixin$2;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    :cond_1
    return-void
.end method

.method static synthetic lambda$new$0(Ljava/lang/Integer;Landroid/content/Context;Landroid/view/View;)V
    .locals 0

    .line 39
    invoke-virtual {p0}, Ljava/lang/Integer;->intValue()I

    move-result p0

    invoke-virtual {p1, p0}, Landroid/content/Context;->getText(I)Ljava/lang/CharSequence;

    move-result-object p0

    invoke-virtual {p2, p0}, Landroid/view/View;->setContentDescription(Ljava/lang/CharSequence;)V

    return-void
.end method

.method static synthetic lambda$new$1(Ljava/lang/Integer;)Lj$/util/function/BiConsumer;
    .locals 1

    .line 39
    new-instance v0, Landroid/view/ResourceInjectMixin$2$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Landroid/view/ResourceInjectMixin$2$$ExternalSyntheticLambda0;-><init>(Ljava/lang/Integer;)V

    return-object v0
.end method

.method static synthetic lambda$new$2(Ljava/lang/Integer;Landroid/content/Context;Landroid/view/View;)V
    .locals 0

    .line 41
    invoke-virtual {p0}, Ljava/lang/Integer;->intValue()I

    move-result p0

    invoke-virtual {p1, p0}, Landroid/content/Context;->getText(I)Ljava/lang/CharSequence;

    move-result-object p0

    invoke-virtual {p2, p0}, Landroid/view/View;->setTooltipText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method static synthetic lambda$new$3(Ljava/lang/Integer;)Lj$/util/function/BiConsumer;
    .locals 1

    .line 41
    new-instance v0, Landroid/view/ResourceInjectMixin$2$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Landroid/view/ResourceInjectMixin$2$$ExternalSyntheticLambda1;-><init>(Ljava/lang/Integer;)V

    return-object v0
.end method

.method static synthetic lambda$new$4(Ljava/lang/Integer;Landroid/content/Context;Landroid/view/View;)V
    .locals 0

    .line 43
    invoke-virtual {p0}, Ljava/lang/Integer;->intValue()I

    move-result p0

    invoke-virtual {p1, p0}, Landroid/content/Context;->getText(I)Ljava/lang/CharSequence;

    move-result-object p0

    invoke-virtual {p2, p0}, Landroid/view/View;->setAccessibilityPaneTitle(Ljava/lang/CharSequence;)V

    return-void
.end method

.method static synthetic lambda$new$5(Ljava/lang/Integer;)Lj$/util/function/BiConsumer;
    .locals 1

    .line 43
    new-instance v0, Landroid/view/ResourceInjectMixin$2$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Landroid/view/ResourceInjectMixin$2$$ExternalSyntheticLambda2;-><init>(Ljava/lang/Integer;)V

    return-object v0
.end method
