.class public final Lcz/acrobits/theme/rule/ImageRule;
.super Lcz/acrobits/theme/loader/DrawableLoader;
.source "ImageRule.java"

# interfaces
.implements Lcz/acrobits/theme/rule/Rule;


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json;)V
    .locals 0

    .line 28
    invoke-direct {p0, p1}, Lcz/acrobits/theme/loader/DrawableLoader;-><init>(Lcz/acrobits/ali/Json;)V

    return-void
.end method


# virtual methods
.method public apply(Landroid/view/View;)V
    .locals 1

    .line 36
    instance-of v0, p1, Landroid/widget/ImageView;

    if-nez v0, :cond_0

    return-void

    .line 39
    :cond_0
    check-cast p1, Landroid/widget/ImageView;

    invoke-virtual {p0}, Lcz/acrobits/theme/rule/ImageRule;->get()Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method
