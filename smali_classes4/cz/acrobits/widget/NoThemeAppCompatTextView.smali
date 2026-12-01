.class public Lcz/acrobits/widget/NoThemeAppCompatTextView;
.super Landroidx/appcompat/widget/AppCompatTextView;
.source "NoThemeAppCompatTextView.java"

# interfaces
.implements Lcz/acrobits/theme/OnThemeListener;


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 0

    .line 21
    invoke-direct {p0, p1}, Landroidx/appcompat/widget/AppCompatTextView;-><init>(Landroid/content/Context;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    const/4 v0, 0x0

    .line 28
    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/widget/NoThemeAppCompatTextView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 0

    .line 35
    invoke-direct {p0, p1, p2, p3}, Landroidx/appcompat/widget/AppCompatTextView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method


# virtual methods
.method public onTheme(Lcz/acrobits/theme/rule/Rule;)Z
    .locals 0

    const/4 p1, 0x1

    return p1
.end method
