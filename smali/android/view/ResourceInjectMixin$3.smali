.class Landroid/view/ResourceInjectMixin$3;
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
        "Landroid/widget/ToggleButton;",
        ">;>;>;"
    }
.end annotation


# direct methods
.method constructor <init>()V
    .locals 2

    .line 46
    invoke-direct {p0}, Ljava/util/TreeMap;-><init>()V

    const v0, 0x1010124

    .line 47
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    sget-object v1, Landroid/view/ResourceInjectMixin$3$$ExternalSyntheticLambda2;->INSTANCE:Landroid/view/ResourceInjectMixin$3$$ExternalSyntheticLambda2;

    invoke-virtual {p0, v0, v1}, Landroid/view/ResourceInjectMixin$3;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    const v0, 0x1010125

    .line 48
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    sget-object v1, Landroid/view/ResourceInjectMixin$3$$ExternalSyntheticLambda3;->INSTANCE:Landroid/view/ResourceInjectMixin$3$$ExternalSyntheticLambda3;

    invoke-virtual {p0, v0, v1}, Landroid/view/ResourceInjectMixin$3;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method static synthetic lambda$new$0(Ljava/lang/Integer;Landroid/content/Context;Landroid/widget/ToggleButton;)V
    .locals 0

    .line 47
    invoke-virtual {p0}, Ljava/lang/Integer;->intValue()I

    move-result p0

    invoke-virtual {p1, p0}, Landroid/content/Context;->getText(I)Ljava/lang/CharSequence;

    move-result-object p0

    invoke-virtual {p2, p0}, Landroid/widget/ToggleButton;->setTextOn(Ljava/lang/CharSequence;)V

    return-void
.end method

.method static synthetic lambda$new$1(Ljava/lang/Integer;)Lj$/util/function/BiConsumer;
    .locals 1

    .line 47
    new-instance v0, Landroid/view/ResourceInjectMixin$3$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Landroid/view/ResourceInjectMixin$3$$ExternalSyntheticLambda0;-><init>(Ljava/lang/Integer;)V

    return-object v0
.end method

.method static synthetic lambda$new$2(Ljava/lang/Integer;Landroid/content/Context;Landroid/widget/ToggleButton;)V
    .locals 0

    .line 48
    invoke-virtual {p0}, Ljava/lang/Integer;->intValue()I

    move-result p0

    invoke-virtual {p1, p0}, Landroid/content/Context;->getText(I)Ljava/lang/CharSequence;

    move-result-object p0

    invoke-virtual {p2, p0}, Landroid/widget/ToggleButton;->setTextOff(Ljava/lang/CharSequence;)V

    return-void
.end method

.method static synthetic lambda$new$3(Ljava/lang/Integer;)Lj$/util/function/BiConsumer;
    .locals 1

    .line 48
    new-instance v0, Landroid/view/ResourceInjectMixin$3$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Landroid/view/ResourceInjectMixin$3$$ExternalSyntheticLambda1;-><init>(Ljava/lang/Integer;)V

    return-object v0
.end method
