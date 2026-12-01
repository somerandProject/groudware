.class public Lcz/acrobits/util/ColorUtil;
.super Ljava/lang/Object;
.source "ColorUtil.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 7
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static darker(IF)I
    .locals 4

    .line 14
    invoke-static {p0}, Landroid/graphics/Color;->alpha(I)I

    move-result v0

    .line 15
    invoke-static {p0}, Landroid/graphics/Color;->red(I)I

    move-result v1

    .line 16
    invoke-static {p0}, Landroid/graphics/Color;->green(I)I

    move-result v2

    .line 17
    invoke-static {p0}, Landroid/graphics/Color;->blue(I)I

    move-result p0

    int-to-float v1, v1

    mul-float/2addr v1, p1

    float-to-int v1, v1

    const/4 v3, 0x0

    .line 20
    invoke-static {v1, v3}, Ljava/lang/Math;->max(II)I

    move-result v1

    int-to-float v2, v2

    mul-float/2addr v2, p1

    float-to-int v2, v2

    .line 21
    invoke-static {v2, v3}, Ljava/lang/Math;->max(II)I

    move-result v2

    int-to-float p0, p0

    mul-float/2addr p0, p1

    float-to-int p0, p0

    .line 22
    invoke-static {p0, v3}, Ljava/lang/Math;->max(II)I

    move-result p0

    .line 19
    invoke-static {v0, v1, v2, p0}, Landroid/graphics/Color;->argb(IIII)I

    move-result p0

    return p0
.end method
