.class public Lcz/acrobits/ali/AndroidMetrics;
.super Ljava/lang/Object;
.source "AndroidMetrics.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/ali/AndroidMetrics$Api30;,
        Lcz/acrobits/ali/AndroidMetrics$Api21;,
        Lcz/acrobits/ali/AndroidMetrics$IAndroidMetrics;
    }
.end annotation


# instance fields
.field private final mIDisplayMetrics:Lcz/acrobits/ali/AndroidMetrics$IAndroidMetrics;

.field private final mResources:Landroid/content/res/Resources;


# direct methods
.method public constructor <init>(Landroid/view/WindowManager;Landroid/content/res/Resources;)V
    .locals 2

    .line 95
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 96
    iput-object p2, p0, Lcz/acrobits/ali/AndroidMetrics;->mResources:Landroid/content/res/Resources;

    .line 97
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1e

    if-lt v0, v1, :cond_0

    .line 98
    new-instance p2, Lcz/acrobits/ali/AndroidMetrics$Api30;

    invoke-interface {p1}, Landroid/view/WindowManager;->getCurrentWindowMetrics()Landroid/view/WindowMetrics;

    move-result-object p1

    invoke-direct {p2, p1}, Lcz/acrobits/ali/AndroidMetrics$Api30;-><init>(Landroid/view/WindowMetrics;)V

    goto :goto_0

    .line 99
    :cond_0
    new-instance p1, Lcz/acrobits/ali/AndroidMetrics$Api21;

    invoke-virtual {p2}, Landroid/content/res/Resources;->getDisplayMetrics()Landroid/util/DisplayMetrics;

    move-result-object p2

    invoke-direct {p1, p2}, Lcz/acrobits/ali/AndroidMetrics$Api21;-><init>(Landroid/util/DisplayMetrics;)V

    move-object p2, p1

    :goto_0
    iput-object p2, p0, Lcz/acrobits/ali/AndroidMetrics;->mIDisplayMetrics:Lcz/acrobits/ali/AndroidMetrics$IAndroidMetrics;

    return-void
.end method


# virtual methods
.method public getDisplayMetrics()Landroid/util/DisplayMetrics;
    .locals 1

    .line 162
    iget-object v0, p0, Lcz/acrobits/ali/AndroidMetrics;->mResources:Landroid/content/res/Resources;

    invoke-virtual {v0}, Landroid/content/res/Resources;->getDisplayMetrics()Landroid/util/DisplayMetrics;

    move-result-object v0

    return-object v0
.end method

.method public getMetricsHeightPixels()I
    .locals 1

    .line 130
    iget-object v0, p0, Lcz/acrobits/ali/AndroidMetrics;->mIDisplayMetrics:Lcz/acrobits/ali/AndroidMetrics$IAndroidMetrics;

    invoke-interface {v0}, Lcz/acrobits/ali/AndroidMetrics$IAndroidMetrics;->getMetricsHeightPixels()I

    move-result v0

    return v0
.end method

.method public getMetricsWidthPixels()I
    .locals 1

    .line 137
    iget-object v0, p0, Lcz/acrobits/ali/AndroidMetrics;->mIDisplayMetrics:Lcz/acrobits/ali/AndroidMetrics$IAndroidMetrics;

    invoke-interface {v0}, Lcz/acrobits/ali/AndroidMetrics$IAndroidMetrics;->getMetricsWidthPixels()I

    move-result v0

    return v0
.end method

.method public getScaledDensity()F
    .locals 1

    .line 174
    invoke-virtual {p0}, Lcz/acrobits/ali/AndroidMetrics;->getDisplayMetrics()Landroid/util/DisplayMetrics;

    move-result-object v0

    iget v0, v0, Landroid/util/DisplayMetrics;->scaledDensity:F

    return v0
.end method

.method public getScreenDensity()F
    .locals 2

    .line 149
    iget-object v0, p0, Lcz/acrobits/ali/AndroidMetrics;->mResources:Landroid/content/res/Resources;

    invoke-virtual {v0}, Landroid/content/res/Resources;->getConfiguration()Landroid/content/res/Configuration;

    move-result-object v0

    iget v0, v0, Landroid/content/res/Configuration;->densityDpi:I

    int-to-float v0, v0

    const/high16 v1, 0x43200000    # 160.0f

    div-float/2addr v0, v1

    return v0
.end method

.method public getScreenHeight()I
    .locals 2

    .line 111
    iget-object v0, p0, Lcz/acrobits/ali/AndroidMetrics;->mIDisplayMetrics:Lcz/acrobits/ali/AndroidMetrics$IAndroidMetrics;

    invoke-interface {v0}, Lcz/acrobits/ali/AndroidMetrics$IAndroidMetrics;->getMetricsHeightPixels()I

    move-result v0

    iget-object v1, p0, Lcz/acrobits/ali/AndroidMetrics;->mIDisplayMetrics:Lcz/acrobits/ali/AndroidMetrics$IAndroidMetrics;

    invoke-interface {v1}, Lcz/acrobits/ali/AndroidMetrics$IAndroidMetrics;->getMetricsWidthPixels()I

    move-result v1

    invoke-static {v0, v1}, Ljava/lang/Math;->max(II)I

    move-result v0

    return v0
.end method

.method public getScreenWidth()I
    .locals 2

    .line 123
    iget-object v0, p0, Lcz/acrobits/ali/AndroidMetrics;->mIDisplayMetrics:Lcz/acrobits/ali/AndroidMetrics$IAndroidMetrics;

    invoke-interface {v0}, Lcz/acrobits/ali/AndroidMetrics$IAndroidMetrics;->getMetricsHeightPixels()I

    move-result v0

    iget-object v1, p0, Lcz/acrobits/ali/AndroidMetrics;->mIDisplayMetrics:Lcz/acrobits/ali/AndroidMetrics$IAndroidMetrics;

    invoke-interface {v1}, Lcz/acrobits/ali/AndroidMetrics$IAndroidMetrics;->getMetricsWidthPixels()I

    move-result v1

    invoke-static {v0, v1}, Ljava/lang/Math;->min(II)I

    move-result v0

    return v0
.end method
