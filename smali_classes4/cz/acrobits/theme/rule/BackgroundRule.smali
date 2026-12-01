.class public final Lcz/acrobits/theme/rule/BackgroundRule;
.super Lcz/acrobits/theme/loader/DrawableLoader;
.source "BackgroundRule.java"

# interfaces
.implements Lcz/acrobits/theme/rule/Rule;


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json;)V
    .locals 0

    .line 31
    invoke-direct {p0, p1}, Lcz/acrobits/theme/loader/DrawableLoader;-><init>(Lcz/acrobits/ali/Json;)V

    return-void
.end method


# virtual methods
.method public apply(Landroid/view/View;)V
    .locals 1

    .line 39
    instance-of v0, p1, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/theme/rule/BackgroundRule;->get()Landroid/graphics/drawable/Drawable;

    move-result-object v0

    instance-of v0, v0, Landroid/graphics/drawable/ColorDrawable;

    if-eqz v0, :cond_0

    .line 42
    invoke-virtual {p0}, Lcz/acrobits/theme/rule/BackgroundRule;->get()Landroid/graphics/drawable/Drawable;

    move-result-object v0

    check-cast v0, Landroid/graphics/drawable/ColorDrawable;

    invoke-virtual {v0}, Landroid/graphics/drawable/ColorDrawable;->getColor()I

    move-result v0

    invoke-static {v0}, Landroid/content/res/ColorStateList;->valueOf(I)Landroid/content/res/ColorStateList;

    move-result-object v0

    .line 41
    invoke-virtual {p1, v0}, Landroid/view/View;->setBackgroundTintList(Landroid/content/res/ColorStateList;)V

    return-void

    .line 46
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/theme/rule/BackgroundRule;->get()Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/view/View;->setBackground(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method
