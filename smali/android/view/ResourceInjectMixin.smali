.class public interface abstract Landroid/view/ResourceInjectMixin;
.super Ljava/lang/Object;
.source "ResourceInjectMixin.java"


# static fields
.field public static final sTextViewModifiers:Ljava/util/SortedMap;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/SortedMap<",
            "Ljava/lang/Integer;",
            "Lj$/util/function/Function<",
            "Ljava/lang/Integer;",
            "Lj$/util/function/BiConsumer<",
            "Landroid/content/Context;",
            "Landroid/widget/TextView;",
            ">;>;>;"
        }
    .end annotation
.end field

.field public static final sToggleButtonViewModifiers:Ljava/util/SortedMap;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/SortedMap<",
            "Ljava/lang/Integer;",
            "Lj$/util/function/Function<",
            "Ljava/lang/Integer;",
            "Lj$/util/function/BiConsumer<",
            "Landroid/content/Context;",
            "Landroid/widget/ToggleButton;",
            ">;>;>;"
        }
    .end annotation
.end field

.field public static final sViewModifiers:Ljava/util/SortedMap;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/SortedMap<",
            "Ljava/lang/Integer;",
            "Lj$/util/function/Function<",
            "Ljava/lang/Integer;",
            "Lj$/util/function/BiConsumer<",
            "Landroid/content/Context;",
            "Landroid/view/View;",
            ">;>;>;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 33
    new-instance v0, Landroid/view/ResourceInjectMixin$1;

    invoke-direct {v0}, Landroid/view/ResourceInjectMixin$1;-><init>()V

    sput-object v0, Landroid/view/ResourceInjectMixin;->sTextViewModifiers:Ljava/util/SortedMap;

    .line 38
    new-instance v0, Landroid/view/ResourceInjectMixin$2;

    invoke-direct {v0}, Landroid/view/ResourceInjectMixin$2;-><init>()V

    sput-object v0, Landroid/view/ResourceInjectMixin;->sViewModifiers:Ljava/util/SortedMap;

    .line 46
    new-instance v0, Landroid/view/ResourceInjectMixin$3;

    invoke-direct {v0}, Landroid/view/ResourceInjectMixin$3;-><init>()V

    sput-object v0, Landroid/view/ResourceInjectMixin;->sToggleButtonViewModifiers:Ljava/util/SortedMap;

    return-void
.end method


# virtual methods
.method public abstract formatAttrs(Landroid/util/AttributeSet;)Ljava/lang/String;
.end method

.method public abstract injectResources(Landroid/view/View;Ljava/lang/String;Landroid/content/Context;Landroid/util/AttributeSet;)Landroid/view/View;
.end method

.method public abstract injectView(Landroid/view/View;Landroid/content/Context;Landroid/util/AttributeSet;Ljava/util/SortedMap;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Landroid/view/View;",
            ">(TT;",
            "Landroid/content/Context;",
            "Landroid/util/AttributeSet;",
            "Ljava/util/SortedMap<",
            "Ljava/lang/Integer;",
            "Lj$/util/function/Function<",
            "Ljava/lang/Integer;",
            "Lj$/util/function/BiConsumer<",
            "Landroid/content/Context;",
            "TT;>;>;>;)V"
        }
    .end annotation
.end method
