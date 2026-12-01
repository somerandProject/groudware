.class public Lcz/acrobits/widget/ContinuousSlider;
.super Lcz/acrobits/widget/BaseSlider;
.source "ContinuousSlider.java"


# static fields
.field public static final DEFAULT_PROGRESS_INCREMENT:F = 0.01f


# instance fields
.field private mProgressIncrement:F


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    const/4 v0, 0x0

    .line 17
    invoke-direct {p0, p1, v0}, Lcz/acrobits/widget/ContinuousSlider;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    const/4 v0, -0x1

    .line 24
    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/widget/ContinuousSlider;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 0

    .line 31
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/widget/BaseSlider;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    const p1, 0x3c23d70a    # 0.01f

    .line 32
    iput p1, p0, Lcz/acrobits/widget/ContinuousSlider;->mProgressIncrement:F

    return-void
.end method


# virtual methods
.method public getProgressIncrement()F
    .locals 1

    .line 48
    iget v0, p0, Lcz/acrobits/widget/ContinuousSlider;->mProgressIncrement:F

    return v0
.end method

.method public isIndicatorEnabled()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method
