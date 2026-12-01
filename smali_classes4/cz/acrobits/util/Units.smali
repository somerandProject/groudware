.class public Lcz/acrobits/util/Units;
.super Ljava/lang/Object;
.source "Units.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static dp(F)I
    .locals 1

    .line 28
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/ali/AndroidMetrics;->getDisplayMetrics()Landroid/util/DisplayMetrics;

    move-result-object v0

    invoke-static {v0, p0}, Lcz/acrobits/util/Units;->dp(Landroid/util/DisplayMetrics;F)I

    move-result p0

    return p0
.end method

.method public static dp(Landroid/util/DisplayMetrics;F)I
    .locals 1

    const/4 v0, 0x1

    .line 44
    invoke-static {v0, p1, p0}, Landroid/util/TypedValue;->applyDimension(IFLandroid/util/DisplayMetrics;)F

    move-result p0

    invoke-static {p0}, Ljava/lang/Math;->round(F)I

    move-result p0

    return p0
.end method

.method public static in(F)I
    .locals 1

    .line 58
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/ali/AndroidMetrics;->getDisplayMetrics()Landroid/util/DisplayMetrics;

    move-result-object v0

    invoke-static {v0, p0}, Lcz/acrobits/util/Units;->in(Landroid/util/DisplayMetrics;F)I

    move-result p0

    return p0
.end method

.method public static in(Landroid/util/DisplayMetrics;F)I
    .locals 1

    const/4 v0, 0x4

    .line 74
    invoke-static {v0, p1, p0}, Landroid/util/TypedValue;->applyDimension(IFLandroid/util/DisplayMetrics;)F

    move-result p0

    invoke-static {p0}, Ljava/lang/Math;->round(F)I

    move-result p0

    return p0
.end method

.method public static mm(F)I
    .locals 1

    .line 88
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/ali/AndroidMetrics;->getDisplayMetrics()Landroid/util/DisplayMetrics;

    move-result-object v0

    invoke-static {v0, p0}, Lcz/acrobits/util/Units;->mm(Landroid/util/DisplayMetrics;F)I

    move-result p0

    return p0
.end method

.method public static mm(Landroid/util/DisplayMetrics;F)I
    .locals 1

    const/4 v0, 0x5

    .line 104
    invoke-static {v0, p1, p0}, Landroid/util/TypedValue;->applyDimension(IFLandroid/util/DisplayMetrics;)F

    move-result p0

    invoke-static {p0}, Ljava/lang/Math;->round(F)I

    move-result p0

    return p0
.end method

.method public static pt(F)I
    .locals 1

    .line 120
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/ali/AndroidMetrics;->getDisplayMetrics()Landroid/util/DisplayMetrics;

    move-result-object v0

    invoke-static {v0, p0}, Lcz/acrobits/util/Units;->pt(Landroid/util/DisplayMetrics;F)I

    move-result p0

    return p0
.end method

.method public static pt(Landroid/util/DisplayMetrics;F)I
    .locals 1

    const/4 v0, 0x3

    .line 138
    invoke-static {v0, p1, p0}, Landroid/util/TypedValue;->applyDimension(IFLandroid/util/DisplayMetrics;)F

    move-result p0

    invoke-static {p0}, Ljava/lang/Math;->round(F)I

    move-result p0

    return p0
.end method

.method public static sp(F)I
    .locals 1

    .line 152
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/ali/AndroidMetrics;->getDisplayMetrics()Landroid/util/DisplayMetrics;

    move-result-object v0

    invoke-static {v0, p0}, Lcz/acrobits/util/Units;->sp(Landroid/util/DisplayMetrics;F)I

    move-result p0

    return p0
.end method

.method public static sp(Landroid/util/DisplayMetrics;F)I
    .locals 1

    const/4 v0, 0x2

    .line 168
    invoke-static {v0, p1, p0}, Landroid/util/TypedValue;->applyDimension(IFLandroid/util/DisplayMetrics;)F

    move-result p0

    invoke-static {p0}, Ljava/lang/Math;->round(F)I

    move-result p0

    return p0
.end method
