.class public Lcz/acrobits/widget/DiscreteSlider;
.super Lcz/acrobits/widget/BaseSlider;
.source "DiscreteSlider.java"


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    const/4 v0, 0x0

    .line 15
    invoke-direct {p0, p1, v0}, Lcz/acrobits/widget/DiscreteSlider;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    const/4 v0, -0x1

    .line 22
    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/widget/DiscreteSlider;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 0

    .line 29
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/widget/BaseSlider;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method


# virtual methods
.method public getProgressIncrement()F
    .locals 1

    const/high16 v0, 0x3f800000    # 1.0f

    return v0
.end method

.method public isIndicatorEnabled()Z
    .locals 1

    .line 37
    iget-boolean v0, p0, Lcz/acrobits/widget/DiscreteSlider;->mIndicatorEnabled:Z

    return v0
.end method
