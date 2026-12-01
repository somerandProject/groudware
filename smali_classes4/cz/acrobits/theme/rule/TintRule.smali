.class public final Lcz/acrobits/theme/rule/TintRule;
.super Lcz/acrobits/theme/loader/ColorLoader;
.source "TintRule.java"

# interfaces
.implements Lcz/acrobits/theme/rule/Rule;


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json;)V
    .locals 0

    .line 29
    invoke-direct {p0, p1}, Lcz/acrobits/theme/loader/ColorLoader;-><init>(Lcz/acrobits/ali/Json;)V

    return-void
.end method


# virtual methods
.method public apply(Landroid/view/View;)V
    .locals 2

    .line 37
    instance-of v0, p1, Landroid/widget/ImageView;

    if-eqz v0, :cond_0

    .line 38
    check-cast p1, Landroid/widget/ImageView;

    new-instance v0, Lcz/acrobits/theme/TintColorFilter;

    invoke-virtual {p0}, Lcz/acrobits/theme/rule/TintRule;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-direct {v0, v1}, Lcz/acrobits/theme/TintColorFilter;-><init>(Ljava/lang/Integer;)V

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setColorFilter(Landroid/graphics/ColorFilter;)V

    :cond_0
    return-void
.end method
