.class public Lcz/acrobits/softphone/widget/TabView;
.super Landroid/widget/FrameLayout;
.source "TabView.java"

# interfaces
.implements Lcz/acrobits/theme/OnThemeListener;
.implements Lcz/acrobits/theme/OnThemedListener;


# static fields
.field private static final TITLE_MARGIN_VERTICAL:I = 0x4


# instance fields
.field private final mBadge:Landroid/widget/TextView;

.field private final mIcon:Landroid/widget/ImageView;

.field private final mTabTitle:Landroid/widget/TextView;


# direct methods
.method public constructor <init>(Landroid/content/Context;I)V
    .locals 1

    const/4 v0, 0x0

    .line 43
    invoke-direct {p0, p1, v0, p2}, Lcz/acrobits/softphone/widget/TabView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 6

    .line 52
    invoke-direct {p0, p1, p2}, Landroid/widget/FrameLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 53
    new-instance p2, Landroid/widget/ImageView;

    invoke-direct {p2, p1}, Landroid/widget/ImageView;-><init>(Landroid/content/Context;)V

    iput-object p2, p0, Lcz/acrobits/softphone/widget/TabView;->mIcon:Landroid/widget/ImageView;

    const-string v0, "icon"

    .line 54
    invoke-virtual {p2, v0}, Landroid/widget/ImageView;->setTag(Ljava/lang/Object;)V

    .line 55
    new-instance v0, Landroid/widget/FrameLayout$LayoutParams;

    const/4 v1, -0x2

    invoke-direct {v0, v1, v1}, Landroid/widget/FrameLayout$LayoutParams;-><init>(II)V

    const/high16 v2, 0x40800000    # 4.0f

    .line 56
    invoke-static {v2}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v3

    iput v3, v0, Landroid/widget/FrameLayout$LayoutParams;->bottomMargin:I

    .line 57
    invoke-virtual {p0, p2, v0}, Lcz/acrobits/softphone/widget/TabView;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 59
    new-instance p2, Landroid/widget/TextView;

    invoke-direct {p2, p1}, Landroid/widget/TextView;-><init>(Landroid/content/Context;)V

    iput-object p2, p0, Lcz/acrobits/softphone/widget/TabView;->mTabTitle:Landroid/widget/TextView;

    .line 60
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/app/Application;->getDefaultFont()Landroid/graphics/Typeface;

    move-result-object v0

    invoke-virtual {p2, v0}, Landroid/widget/TextView;->setTypeface(Landroid/graphics/Typeface;)V

    const-string v0, "@badge_text"

    .line 61
    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result v3

    invoke-virtual {p2, v3}, Landroid/widget/TextView;->setTextColor(I)V

    .line 62
    invoke-virtual {p2}, Landroid/widget/TextView;->setSingleLine()V

    const/4 v3, 0x0

    .line 63
    invoke-virtual {p2, v3, v3, v3, v3}, Landroid/widget/TextView;->setPadding(IIII)V

    .line 64
    new-instance v3, Landroid/widget/FrameLayout$LayoutParams;

    invoke-direct {v3, v1, v1}, Landroid/widget/FrameLayout$LayoutParams;-><init>(II)V

    .line 65
    invoke-static {v2}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v1

    iput v1, v3, Landroid/widget/FrameLayout$LayoutParams;->bottomMargin:I

    const/16 v1, 0x51

    .line 66
    iput v1, v3, Landroid/widget/FrameLayout$LayoutParams;->gravity:I

    const/4 v1, 0x1

    const/high16 v2, 0x41300000    # 11.0f

    .line 67
    invoke-virtual {p2, v1, v2}, Landroid/widget/TextView;->setTextSize(IF)V

    const/16 v4, 0x11

    .line 68
    invoke-virtual {p2, v4}, Landroid/widget/TextView;->setGravity(I)V

    const/16 v5, 0x8

    .line 69
    invoke-virtual {p2, v5}, Landroid/widget/TextView;->setVisibility(I)V

    .line 70
    invoke-virtual {p0, p2, v3}, Lcz/acrobits/softphone/widget/TabView;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    const/high16 p2, 0x41a00000    # 20.0f

    .line 72
    invoke-static {p2}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p2

    .line 73
    new-instance v3, Landroid/widget/FrameLayout$LayoutParams;

    invoke-direct {v3, p2, p2}, Landroid/widget/FrameLayout$LayoutParams;-><init>(II)V

    const/high16 p2, 0x40e00000    # 7.0f

    .line 74
    invoke-static {p2}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p2

    iput p2, v3, Landroid/widget/FrameLayout$LayoutParams;->topMargin:I

    const/high16 p2, 0x41c00000    # 24.0f

    .line 75
    invoke-static {p2}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p2

    sub-int/2addr p3, p2

    .line 76
    div-int/lit8 p3, p3, 0x2

    div-int/lit8 p2, p2, 0x2

    add-int/2addr p3, p2

    const/high16 p2, 0x40a00000    # 5.0f

    invoke-static {p2}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p2

    add-int/2addr p3, p2

    iput p3, v3, Landroid/widget/FrameLayout$LayoutParams;->leftMargin:I

    const/16 p2, 0x30

    .line 77
    iput p2, v3, Landroid/widget/FrameLayout$LayoutParams;->gravity:I

    .line 78
    new-instance p2, Landroid/widget/TextView;

    invoke-direct {p2, p1}, Landroid/widget/TextView;-><init>(Landroid/content/Context;)V

    iput-object p2, p0, Lcz/acrobits/softphone/widget/TabView;->mBadge:Landroid/widget/TextView;

    const-string p1, "badge"

    .line 79
    invoke-virtual {p2, p1}, Landroid/widget/TextView;->setTag(Ljava/lang/Object;)V

    const-string p1, "@badge"

    .line 80
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result p1

    invoke-static {v2}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p3

    invoke-static {p1, p3, v1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getGradient(III)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-virtual {p2, p1}, Landroid/widget/TextView;->setBackground(Landroid/graphics/drawable/Drawable;)V

    const-string p1, ""

    .line 82
    invoke-virtual {p2, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 83
    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result p1

    invoke-virtual {p2, p1}, Landroid/widget/TextView;->setTextColor(I)V

    .line 84
    invoke-virtual {p2, v1, v2}, Landroid/widget/TextView;->setTextSize(IF)V

    .line 85
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/app/Application;->getDefaultFont()Landroid/graphics/Typeface;

    move-result-object p1

    invoke-virtual {p2, p1}, Landroid/widget/TextView;->setTypeface(Landroid/graphics/Typeface;)V

    .line 86
    invoke-virtual {p2, v4}, Landroid/widget/TextView;->setGravity(I)V

    const/4 p1, 0x4

    .line 87
    invoke-virtual {p2, p1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 88
    invoke-virtual {p0, p2, v3}, Lcz/acrobits/softphone/widget/TabView;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method


# virtual methods
.method public getTitle()Ljava/lang/String;
    .locals 1

    .line 117
    iget-object v0, p0, Lcz/acrobits/softphone/widget/TabView;->mTabTitle:Landroid/widget/TextView;

    invoke-virtual {v0}, Landroid/widget/TextView;->getText()Ljava/lang/CharSequence;

    move-result-object v0

    invoke-interface {v0}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public onTheme(Lcz/acrobits/theme/rule/Rule;)Z
    .locals 1

    .line 135
    instance-of v0, p1, Lcz/acrobits/theme/rule/ImageRule;

    if-eqz v0, :cond_0

    .line 137
    iget-object v0, p0, Lcz/acrobits/softphone/widget/TabView;->mIcon:Landroid/widget/ImageView;

    check-cast p1, Lcz/acrobits/theme/rule/ImageRule;

    invoke-virtual {p1}, Lcz/acrobits/theme/rule/ImageRule;->get()Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    const/4 p1, 0x1

    return p1

    :cond_0
    const/4 p1, 0x0

    return p1
.end method

.method public onThemed()V
    .locals 1

    .line 148
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showTabTitles:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/TabView;->setTabTitle(Z)V

    return-void
.end method

.method public setTabTitle(Z)V
    .locals 2

    .line 95
    iget-object v0, p0, Lcz/acrobits/softphone/widget/TabView;->mIcon:Landroid/widget/ImageView;

    invoke-virtual {v0}, Landroid/widget/ImageView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    check-cast v0, Landroid/widget/FrameLayout$LayoutParams;

    if-eqz p1, :cond_0

    .line 98
    iget-object p1, p0, Lcz/acrobits/softphone/widget/TabView;->mTabTitle:Landroid/widget/TextView;

    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/TabView;->getContentDescription()Ljava/lang/CharSequence;

    move-result-object v1

    invoke-virtual {p1, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 99
    iget-object p1, p0, Lcz/acrobits/softphone/widget/TabView;->mTabTitle:Landroid/widget/TextView;

    const/4 v1, 0x0

    invoke-virtual {p1, v1}, Landroid/widget/TextView;->setVisibility(I)V

    const/high16 p1, 0x41200000    # 10.0f

    .line 100
    invoke-static {p1}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p1

    iput p1, v0, Landroid/widget/FrameLayout$LayoutParams;->bottomMargin:I

    const/16 p1, 0x31

    .line 101
    iput p1, v0, Landroid/widget/FrameLayout$LayoutParams;->gravity:I

    goto :goto_0

    :cond_0
    const/high16 p1, 0x40800000    # 4.0f

    .line 105
    invoke-static {p1}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p1

    iput p1, v0, Landroid/widget/FrameLayout$LayoutParams;->bottomMargin:I

    .line 106
    iget-object p1, p0, Lcz/acrobits/softphone/widget/TabView;->mTabTitle:Landroid/widget/TextView;

    const/16 v1, 0x8

    invoke-virtual {p1, v1}, Landroid/widget/TextView;->setVisibility(I)V

    const/16 p1, 0x11

    .line 107
    iput p1, v0, Landroid/widget/FrameLayout$LayoutParams;->gravity:I

    .line 110
    :goto_0
    iget-object p1, p0, Lcz/acrobits/softphone/widget/TabView;->mIcon:Landroid/widget/ImageView;

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method

.method public setUnreadNotification(Ljava/lang/Integer;)V
    .locals 3

    const/4 v0, 0x0

    .line 124
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-static {p1, v1}, Lcz/acrobits/libsoftphone/badge/BadgeInfo$$ExternalSyntheticBackport0;->m(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Integer;

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    .line 126
    iget-object v1, p0, Lcz/acrobits/softphone/widget/TabView;->mBadge:Landroid/widget/TextView;

    invoke-static {p1}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 127
    iget-object v1, p0, Lcz/acrobits/softphone/widget/TabView;->mBadge:Landroid/widget/TextView;

    if-lez p1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x4

    :goto_0
    invoke-virtual {v1, v0}, Landroid/widget/TextView;->setVisibility(I)V

    return-void
.end method
