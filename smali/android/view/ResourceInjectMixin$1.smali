.class Landroid/view/ResourceInjectMixin$1;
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
        "Landroid/widget/TextView;",
        ">;>;>;"
    }
.end annotation


# direct methods
.method constructor <init>()V
    .locals 2

    .line 33
    invoke-direct {p0}, Ljava/util/TreeMap;-><init>()V

    const v0, 0x101014f

    .line 34
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    sget-object v1, Landroid/view/ResourceInjectMixin$1$$ExternalSyntheticLambda2;->INSTANCE:Landroid/view/ResourceInjectMixin$1$$ExternalSyntheticLambda2;

    invoke-virtual {p0, v0, v1}, Landroid/view/ResourceInjectMixin$1;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    const v0, 0x1010150

    .line 35
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    sget-object v1, Landroid/view/ResourceInjectMixin$1$$ExternalSyntheticLambda3;->INSTANCE:Landroid/view/ResourceInjectMixin$1$$ExternalSyntheticLambda3;

    invoke-virtual {p0, v0, v1}, Landroid/view/ResourceInjectMixin$1;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method static synthetic lambda$new$0(Ljava/lang/Integer;Landroid/content/Context;Landroid/widget/TextView;)V
    .locals 0

    .line 34
    invoke-virtual {p0}, Ljava/lang/Integer;->intValue()I

    move-result p0

    invoke-virtual {p1, p0}, Landroid/content/Context;->getText(I)Ljava/lang/CharSequence;

    move-result-object p0

    invoke-virtual {p2, p0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method static synthetic lambda$new$1(Ljava/lang/Integer;)Lj$/util/function/BiConsumer;
    .locals 1

    .line 34
    new-instance v0, Landroid/view/ResourceInjectMixin$1$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Landroid/view/ResourceInjectMixin$1$$ExternalSyntheticLambda0;-><init>(Ljava/lang/Integer;)V

    return-object v0
.end method

.method static synthetic lambda$new$2(Ljava/lang/Integer;Landroid/content/Context;Landroid/widget/TextView;)V
    .locals 0

    .line 35
    invoke-virtual {p0}, Ljava/lang/Integer;->intValue()I

    move-result p0

    invoke-virtual {p1, p0}, Landroid/content/Context;->getText(I)Ljava/lang/CharSequence;

    move-result-object p0

    invoke-virtual {p2, p0}, Landroid/widget/TextView;->setHint(Ljava/lang/CharSequence;)V

    return-void
.end method

.method static synthetic lambda$new$3(Ljava/lang/Integer;)Lj$/util/function/BiConsumer;
    .locals 1

    .line 35
    new-instance v0, Landroid/view/ResourceInjectMixin$1$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Landroid/view/ResourceInjectMixin$1$$ExternalSyntheticLambda1;-><init>(Ljava/lang/Integer;)V

    return-object v0
.end method
