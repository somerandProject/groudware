.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;
.super Ljava/lang/Object;
.source "VideoLayoutMeasure.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0007\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0007\u0018\u00002\u00020\u0001B\u0005\u00a2\u0006\u0002\u0010\u0002J(\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u000c2\u0006\u0010\r\u001a\u00020\u000c2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u000fH\u0002J&\u0010\u0011\u001a\u00020\n2\u0006\u0010\u0012\u001a\u00020\u000f2\u0006\u0010\u0013\u001a\u00020\u000f2\u0006\u0010\u0014\u001a\u00020\u000f2\u0006\u0010\u0015\u001a\u00020\u000fR\u001a\u0010\u0003\u001a\u00020\u0004X\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006\"\u0004\u0008\u0007\u0010\u0008\u00a8\u0006\u0016"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;",
        "",
        "()V",
        "scalingType",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;",
        "getScalingType",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;",
        "setScalingType",
        "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;)V",
        "getDisplaySize",
        "Landroid/graphics/Point;",
        "minVisibleFraction",
        "",
        "videoAspectRatio",
        "maxDisplayWidth",
        "",
        "maxDisplayHeight",
        "measure",
        "widthSpec",
        "heightSpec",
        "frameWidth",
        "frameHeight",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field private scalingType:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 17
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 18
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;->AspectFill:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;->scalingType:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    return-void
.end method

.method private final getDisplaySize(FFII)Landroid/graphics/Point;
    .locals 2

    const/4 v0, 0x0

    cmpg-float v1, p1, v0

    if-eqz v1, :cond_1

    cmpg-float v0, p2, v0

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    int-to-float v0, p4

    div-float/2addr v0, p1

    mul-float/2addr v0, p2

    .line 79
    invoke-static {v0}, Lkotlin/math/MathKt;->roundToInt(F)I

    move-result v0

    invoke-static {p3, v0}, Lkotlin/ranges/RangesKt;->coerceAtMost(II)I

    move-result v0

    int-to-float p3, p3

    div-float/2addr p3, p1

    div-float/2addr p3, p2

    .line 81
    invoke-static {p3}, Lkotlin/math/MathKt;->roundToInt(F)I

    move-result p1

    invoke-static {p4, p1}, Lkotlin/ranges/RangesKt;->coerceAtMost(II)I

    move-result p1

    .line 82
    new-instance p2, Landroid/graphics/Point;

    invoke-direct {p2, v0, p1}, Landroid/graphics/Point;-><init>(II)V

    return-object p2

    .line 75
    :cond_1
    :goto_0
    new-instance p1, Landroid/graphics/Point;

    invoke-direct {p1, p3, p4}, Landroid/graphics/Point;-><init>(II)V

    return-object p1
.end method


# virtual methods
.method public final getScalingType()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;
    .locals 1

    .line 18
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;->scalingType:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    return-object v0
.end method

.method public final measure(IIII)Landroid/graphics/Point;
    .locals 2

    const v0, 0x7fffffff

    .line 35
    invoke-static {v0, p1}, Landroid/view/View;->getDefaultSize(II)I

    move-result v1

    .line 37
    invoke-static {v0, p2}, Landroid/view/View;->getDefaultSize(II)I

    move-result v0

    if-eqz p3, :cond_3

    if-eqz p4, :cond_3

    if-eqz v1, :cond_3

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    int-to-float p3, p3

    int-to-float p4, p4

    div-float/2addr p3, p4

    .line 46
    iget-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;->scalingType:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    invoke-virtual {p4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;->getVisibleFraction()F

    move-result p4

    .line 45
    invoke-direct {p0, p4, p3, v1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;->getDisplaySize(FFII)Landroid/graphics/Point;

    move-result-object p3

    .line 54
    invoke-static {p1}, Landroid/view/View$MeasureSpec;->getMode(I)I

    move-result p1

    const/high16 p4, 0x40000000    # 2.0f

    if-ne p1, p4, :cond_1

    .line 55
    iput v1, p3, Landroid/graphics/Point;->x:I

    .line 57
    :cond_1
    invoke-static {p2}, Landroid/view/View$MeasureSpec;->getMode(I)I

    move-result p1

    if-ne p1, p4, :cond_2

    .line 58
    iput v0, p3, Landroid/graphics/Point;->y:I

    :cond_2
    return-object p3

    .line 39
    :cond_3
    :goto_0
    new-instance p1, Landroid/graphics/Point;

    invoke-direct {p1, v1, v0}, Landroid/graphics/Point;-><init>(II)V

    return-object p1
.end method

.method public final setScalingType(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;)V
    .locals 1

    const-string v0, "<set-?>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 18
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;->scalingType:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    return-void
.end method
