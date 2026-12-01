.class public Lcz/acrobits/theme/TintColorFilter;
.super Landroid/graphics/ColorMatrixColorFilter;
.source "TintColorFilter.java"


# static fields
.field static final EQUALITY_MATRIX:[F


# direct methods
.method static constructor <clinit>()V
    .locals 1

    const/16 v0, 0x14

    new-array v0, v0, [F

    .line 37
    fill-array-data v0, :array_0

    sput-object v0, Lcz/acrobits/theme/TintColorFilter;->EQUALITY_MATRIX:[F

    return-void

    :array_0
    .array-data 4
        0x0
        0x0
        0x0
        0x3f800000    # 1.0f
        0x0
        0x0
        0x0
        0x0
        0x3f800000    # 1.0f
        0x0
        0x0
        0x0
        0x0
        0x3f800000    # 1.0f
        0x0
        0x0
        0x0
        0x0
        0x3f800000    # 1.0f
        0x0
    .end array-data
.end method

.method public constructor <init>(I)V
    .locals 0

    .line 54
    invoke-static {p1}, Lcz/acrobits/theme/TintColorFilter;->getMatrix(I)[F

    move-result-object p1

    invoke-direct {p0, p1}, Landroid/graphics/ColorMatrixColorFilter;-><init>([F)V

    return-void
.end method

.method public constructor <init>(Ljava/lang/Integer;)V
    .locals 0

    if-nez p1, :cond_0

    .line 67
    sget-object p1, Lcz/acrobits/theme/TintColorFilter;->EQUALITY_MATRIX:[F

    goto :goto_0

    :cond_0
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    invoke-static {p1}, Lcz/acrobits/theme/TintColorFilter;->getMatrix(I)[F

    move-result-object p1

    :goto_0
    invoke-direct {p0, p1}, Landroid/graphics/ColorMatrixColorFilter;-><init>([F)V

    return-void
.end method

.method public static getMatrix(I)[F
    .locals 5

    .line 81
    invoke-static {p0}, Landroid/graphics/Color;->red(I)I

    move-result v0

    int-to-float v0, v0

    const v1, 0x443f4000    # 765.0f

    div-float/2addr v0, v1

    .line 82
    invoke-static {p0}, Landroid/graphics/Color;->green(I)I

    move-result v2

    int-to-float v2, v2

    div-float/2addr v2, v1

    .line 83
    invoke-static {p0}, Landroid/graphics/Color;->blue(I)I

    move-result v3

    int-to-float v3, v3

    div-float/2addr v3, v1

    const/16 v1, 0x14

    new-array v1, v1, [F

    const/4 v4, 0x0

    aput v0, v1, v4

    const/4 v4, 0x1

    aput v0, v1, v4

    const/4 v4, 0x2

    aput v0, v1, v4

    const/4 v0, 0x3

    const/4 v4, 0x0

    aput v4, v1, v0

    const/4 v0, 0x4

    aput v4, v1, v0

    const/4 v0, 0x5

    aput v2, v1, v0

    const/4 v0, 0x6

    aput v2, v1, v0

    const/4 v0, 0x7

    aput v2, v1, v0

    const/16 v0, 0x8

    aput v4, v1, v0

    const/16 v0, 0x9

    aput v4, v1, v0

    const/16 v0, 0xa

    aput v3, v1, v0

    const/16 v0, 0xb

    aput v3, v1, v0

    const/16 v0, 0xc

    aput v3, v1, v0

    const/16 v0, 0xd

    aput v4, v1, v0

    const/16 v0, 0xe

    aput v4, v1, v0

    const/16 v0, 0xf

    aput v4, v1, v0

    const/16 v0, 0x10

    aput v4, v1, v0

    const/16 v0, 0x11

    aput v4, v1, v0

    .line 89
    invoke-static {p0}, Landroid/graphics/Color;->alpha(I)I

    move-result p0

    int-to-float p0, p0

    const/high16 v0, 0x437f0000    # 255.0f

    div-float/2addr p0, v0

    const/16 v0, 0x12

    aput p0, v1, v0

    const/16 p0, 0x13

    aput v4, v1, p0

    return-object v1
.end method
