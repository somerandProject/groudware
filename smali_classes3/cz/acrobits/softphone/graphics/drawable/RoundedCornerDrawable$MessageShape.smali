.class Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;
.super Landroid/graphics/drawable/shapes/Shape;
.source "RoundedCornerDrawable.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "MessageShape"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;
    }
.end annotation


# static fields
.field private static final leftFirst:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

.field private static final leftLast:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

.field private static final leftSingle:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

.field private static final middle:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

.field private static final rightFirst:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

.field private static final rightLast:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

.field private static final rightSingle:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;


# instance fields
.field private mDrawImpl:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

.field private final mPaint:Landroid/graphics/Paint;

.field private final mRadius:I

.field private final mRect:Landroid/graphics/RectF;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 50
    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$$ExternalSyntheticLambda0;

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->leftSingle:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

    .line 58
    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$$ExternalSyntheticLambda1;

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->rightSingle:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

    .line 66
    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$$ExternalSyntheticLambda2;

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->leftFirst:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

    .line 73
    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$$ExternalSyntheticLambda3;

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->rightFirst:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

    .line 80
    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$$ExternalSyntheticLambda4;

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->leftLast:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

    .line 87
    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$$ExternalSyntheticLambda5;

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->rightLast:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

    .line 94
    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$$ExternalSyntheticLambda6;

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->middle:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;II)V
    .locals 1

    .line 133
    invoke-direct {p0}, Landroid/graphics/drawable/shapes/Shape;-><init>()V

    .line 40
    new-instance v0, Landroid/graphics/RectF;

    invoke-direct {v0}, Landroid/graphics/RectF;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->mRect:Landroid/graphics/RectF;

    .line 134
    iput p3, p0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->mRadius:I

    .line 135
    new-instance p3, Landroid/graphics/Paint;

    invoke-direct {p3}, Landroid/graphics/Paint;-><init>()V

    iput-object p3, p0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->mPaint:Landroid/graphics/Paint;

    .line 136
    invoke-virtual {p3, p4}, Landroid/graphics/Paint;->setColor(I)V

    const/4 p4, 0x1

    .line 137
    invoke-virtual {p3, p4}, Landroid/graphics/Paint;->setAntiAlias(Z)V

    .line 140
    sget-object p3, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$1;->$SwitchMap$cz$acrobits$softphone$graphics$drawable$RoundedCornerDrawable$Type:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Type;->ordinal()I

    move-result p1

    aget p1, p3, p1

    if-eq p1, p4, :cond_5

    const/4 p3, 0x2

    if-eq p1, p3, :cond_3

    const/4 p3, 0x3

    if-eq p1, p3, :cond_2

    const/4 p3, 0x4

    if-eq p1, p3, :cond_0

    goto :goto_3

    .line 152
    :cond_0
    sget-object p1, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;->LEFT:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;

    if-ne p2, p1, :cond_1

    sget-object p1, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->leftLast:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

    goto :goto_0

    :cond_1
    sget-object p1, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->rightLast:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

    :goto_0
    iput-object p1, p0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->mDrawImpl:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

    goto :goto_3

    .line 149
    :cond_2
    sget-object p1, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->middle:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

    iput-object p1, p0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->mDrawImpl:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

    goto :goto_3

    .line 146
    :cond_3
    sget-object p1, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;->LEFT:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;

    if-ne p2, p1, :cond_4

    sget-object p1, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->leftFirst:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

    goto :goto_1

    :cond_4
    sget-object p1, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->rightFirst:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

    :goto_1
    iput-object p1, p0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->mDrawImpl:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

    goto :goto_3

    .line 143
    :cond_5
    sget-object p1, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;->LEFT:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$Direction;

    if-ne p2, p1, :cond_6

    sget-object p1, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->leftSingle:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

    goto :goto_2

    :cond_6
    sget-object p1, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->rightSingle:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

    :goto_2
    iput-object p1, p0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->mDrawImpl:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

    :goto_3
    return-void
.end method

.method public static drawCornerBL(Landroid/graphics/Canvas;Landroid/graphics/RectF;Landroid/graphics/Paint;I)V
    .locals 9

    .line 125
    invoke-virtual {p0}, Landroid/graphics/Canvas;->getHeight()I

    move-result v0

    mul-int/lit8 p3, p3, 0x2

    sub-int/2addr v0, p3

    int-to-float v0, v0

    int-to-float p3, p3

    invoke-virtual {p0}, Landroid/graphics/Canvas;->getHeight()I

    move-result v1

    int-to-float v1, v1

    const/4 v2, 0x0

    invoke-virtual {p1, v2, v0, p3, v1}, Landroid/graphics/RectF;->set(FFFF)V

    const/high16 v5, 0x42b40000    # 90.0f

    const/high16 v6, 0x42b40000    # 90.0f

    const/4 v7, 0x1

    move-object v3, p0

    move-object v4, p1

    move-object v8, p2

    .line 126
    invoke-virtual/range {v3 .. v8}, Landroid/graphics/Canvas;->drawArc(Landroid/graphics/RectF;FFZLandroid/graphics/Paint;)V

    return-void
.end method

.method public static drawCornerBR(Landroid/graphics/Canvas;Landroid/graphics/RectF;Landroid/graphics/Paint;I)V
    .locals 9

    .line 109
    invoke-virtual {p0}, Landroid/graphics/Canvas;->getWidth()I

    move-result v0

    mul-int/lit8 p3, p3, 0x2

    sub-int/2addr v0, p3

    int-to-float v0, v0

    invoke-virtual {p0}, Landroid/graphics/Canvas;->getHeight()I

    move-result v1

    sub-int/2addr v1, p3

    int-to-float p3, v1

    invoke-virtual {p0}, Landroid/graphics/Canvas;->getWidth()I

    move-result v1

    int-to-float v1, v1

    invoke-virtual {p0}, Landroid/graphics/Canvas;->getHeight()I

    move-result v2

    int-to-float v2, v2

    invoke-virtual {p1, v0, p3, v1, v2}, Landroid/graphics/RectF;->set(FFFF)V

    const/4 v5, 0x0

    const/high16 v6, 0x42b40000    # 90.0f

    const/4 v7, 0x1

    move-object v3, p0

    move-object v4, p1

    move-object v8, p2

    .line 110
    invoke-virtual/range {v3 .. v8}, Landroid/graphics/Canvas;->drawArc(Landroid/graphics/RectF;FFZLandroid/graphics/Paint;)V

    return-void
.end method

.method public static drawCornerTL(Landroid/graphics/Canvas;Landroid/graphics/RectF;Landroid/graphics/Paint;I)V
    .locals 7

    mul-int/lit8 p3, p3, 0x2

    int-to-float p3, p3

    const/4 v0, 0x0

    .line 117
    invoke-virtual {p1, v0, v0, p3, p3}, Landroid/graphics/RectF;->set(FFFF)V

    const/high16 v3, 0x43340000    # 180.0f

    const/high16 v4, 0x42b40000    # 90.0f

    const/4 v5, 0x1

    move-object v1, p0

    move-object v2, p1

    move-object v6, p2

    .line 118
    invoke-virtual/range {v1 .. v6}, Landroid/graphics/Canvas;->drawArc(Landroid/graphics/RectF;FFZLandroid/graphics/Paint;)V

    return-void
.end method

.method public static drawCornerTR(Landroid/graphics/Canvas;Landroid/graphics/RectF;Landroid/graphics/Paint;I)V
    .locals 9

    .line 101
    invoke-virtual {p0}, Landroid/graphics/Canvas;->getWidth()I

    move-result v0

    mul-int/lit8 p3, p3, 0x2

    sub-int/2addr v0, p3

    int-to-float v0, v0

    invoke-virtual {p0}, Landroid/graphics/Canvas;->getWidth()I

    move-result v1

    int-to-float v1, v1

    int-to-float p3, p3

    const/4 v2, 0x0

    invoke-virtual {p1, v0, v2, v1, p3}, Landroid/graphics/RectF;->set(FFFF)V

    const/high16 v5, 0x43870000    # 270.0f

    const/high16 v6, 0x42b40000    # 90.0f

    const/4 v7, 0x1

    move-object v3, p0

    move-object v4, p1

    move-object v8, p2

    .line 102
    invoke-virtual/range {v3 .. v8}, Landroid/graphics/Canvas;->drawArc(Landroid/graphics/RectF;FFZLandroid/graphics/Paint;)V

    return-void
.end method

.method static synthetic lambda$static$0(Landroid/graphics/Canvas;Landroid/graphics/RectF;Landroid/graphics/Paint;I)V
    .locals 6

    .line 52
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->drawCornerTL(Landroid/graphics/Canvas;Landroid/graphics/RectF;Landroid/graphics/Paint;I)V

    .line 53
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->drawCornerBL(Landroid/graphics/Canvas;Landroid/graphics/RectF;Landroid/graphics/Paint;I)V

    int-to-float p1, p3

    .line 54
    invoke-virtual {p0}, Landroid/graphics/Canvas;->getWidth()I

    move-result v0

    int-to-float v3, v0

    invoke-virtual {p0}, Landroid/graphics/Canvas;->getHeight()I

    move-result v0

    int-to-float v4, v0

    const/4 v2, 0x0

    move-object v0, p0

    move v1, p1

    move-object v5, p2

    invoke-virtual/range {v0 .. v5}, Landroid/graphics/Canvas;->drawRect(FFFFLandroid/graphics/Paint;)V

    .line 55
    invoke-virtual {p0}, Landroid/graphics/Canvas;->getWidth()I

    move-result v0

    int-to-float v3, v0

    invoke-virtual {p0}, Landroid/graphics/Canvas;->getHeight()I

    move-result v0

    sub-int/2addr v0, p3

    int-to-float v4, v0

    const/4 v1, 0x0

    move-object v0, p0

    move v2, p1

    invoke-virtual/range {v0 .. v5}, Landroid/graphics/Canvas;->drawRect(FFFFLandroid/graphics/Paint;)V

    return-void
.end method

.method static synthetic lambda$static$1(Landroid/graphics/Canvas;Landroid/graphics/RectF;Landroid/graphics/Paint;I)V
    .locals 11

    .line 60
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->drawCornerTR(Landroid/graphics/Canvas;Landroid/graphics/RectF;Landroid/graphics/Paint;I)V

    .line 61
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->drawCornerBR(Landroid/graphics/Canvas;Landroid/graphics/RectF;Landroid/graphics/Paint;I)V

    .line 62
    invoke-virtual {p0}, Landroid/graphics/Canvas;->getWidth()I

    move-result p1

    sub-int/2addr p1, p3

    int-to-float v3, p1

    invoke-virtual {p0}, Landroid/graphics/Canvas;->getHeight()I

    move-result p1

    int-to-float v4, p1

    const/4 v1, 0x0

    const/4 v2, 0x0

    move-object v0, p0

    move-object v5, p2

    invoke-virtual/range {v0 .. v5}, Landroid/graphics/Canvas;->drawRect(FFFFLandroid/graphics/Paint;)V

    int-to-float v7, p3

    .line 63
    invoke-virtual {p0}, Landroid/graphics/Canvas;->getWidth()I

    move-result p1

    int-to-float v8, p1

    invoke-virtual {p0}, Landroid/graphics/Canvas;->getHeight()I

    move-result p1

    sub-int/2addr p1, p3

    int-to-float v9, p1

    const/4 v6, 0x0

    move-object v5, p0

    move-object v10, p2

    invoke-virtual/range {v5 .. v10}, Landroid/graphics/Canvas;->drawRect(FFFFLandroid/graphics/Paint;)V

    return-void
.end method

.method static synthetic lambda$static$2(Landroid/graphics/Canvas;Landroid/graphics/RectF;Landroid/graphics/Paint;I)V
    .locals 6

    .line 68
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->drawCornerTL(Landroid/graphics/Canvas;Landroid/graphics/RectF;Landroid/graphics/Paint;I)V

    int-to-float p1, p3

    .line 69
    invoke-virtual {p0}, Landroid/graphics/Canvas;->getWidth()I

    move-result p3

    int-to-float v3, p3

    invoke-virtual {p0}, Landroid/graphics/Canvas;->getHeight()I

    move-result p3

    int-to-float v4, p3

    const/4 v2, 0x0

    move-object v0, p0

    move v1, p1

    move-object v5, p2

    invoke-virtual/range {v0 .. v5}, Landroid/graphics/Canvas;->drawRect(FFFFLandroid/graphics/Paint;)V

    .line 70
    invoke-virtual {p0}, Landroid/graphics/Canvas;->getWidth()I

    move-result p3

    int-to-float v3, p3

    invoke-virtual {p0}, Landroid/graphics/Canvas;->getHeight()I

    move-result p3

    int-to-float v4, p3

    const/4 v1, 0x0

    move v2, p1

    invoke-virtual/range {v0 .. v5}, Landroid/graphics/Canvas;->drawRect(FFFFLandroid/graphics/Paint;)V

    return-void
.end method

.method static synthetic lambda$static$3(Landroid/graphics/Canvas;Landroid/graphics/RectF;Landroid/graphics/Paint;I)V
    .locals 11

    .line 75
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->drawCornerTR(Landroid/graphics/Canvas;Landroid/graphics/RectF;Landroid/graphics/Paint;I)V

    .line 76
    invoke-virtual {p0}, Landroid/graphics/Canvas;->getWidth()I

    move-result p1

    sub-int/2addr p1, p3

    int-to-float v3, p1

    invoke-virtual {p0}, Landroid/graphics/Canvas;->getHeight()I

    move-result p1

    int-to-float v4, p1

    const/4 v1, 0x0

    const/4 v2, 0x0

    move-object v0, p0

    move-object v5, p2

    invoke-virtual/range {v0 .. v5}, Landroid/graphics/Canvas;->drawRect(FFFFLandroid/graphics/Paint;)V

    int-to-float v7, p3

    .line 77
    invoke-virtual {p0}, Landroid/graphics/Canvas;->getWidth()I

    move-result p1

    int-to-float v8, p1

    invoke-virtual {p0}, Landroid/graphics/Canvas;->getHeight()I

    move-result p1

    int-to-float v9, p1

    const/4 v6, 0x0

    move-object v5, p0

    move-object v10, p2

    invoke-virtual/range {v5 .. v10}, Landroid/graphics/Canvas;->drawRect(FFFFLandroid/graphics/Paint;)V

    return-void
.end method

.method static synthetic lambda$static$4(Landroid/graphics/Canvas;Landroid/graphics/RectF;Landroid/graphics/Paint;I)V
    .locals 11

    .line 82
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->drawCornerBL(Landroid/graphics/Canvas;Landroid/graphics/RectF;Landroid/graphics/Paint;I)V

    .line 83
    invoke-virtual {p0}, Landroid/graphics/Canvas;->getWidth()I

    move-result p1

    int-to-float v3, p1

    invoke-virtual {p0}, Landroid/graphics/Canvas;->getHeight()I

    move-result p1

    sub-int/2addr p1, p3

    int-to-float v4, p1

    const/4 v1, 0x0

    const/4 v2, 0x0

    move-object v0, p0

    move-object v5, p2

    invoke-virtual/range {v0 .. v5}, Landroid/graphics/Canvas;->drawRect(FFFFLandroid/graphics/Paint;)V

    int-to-float v6, p3

    .line 84
    invoke-virtual {p0}, Landroid/graphics/Canvas;->getWidth()I

    move-result p1

    int-to-float v8, p1

    invoke-virtual {p0}, Landroid/graphics/Canvas;->getHeight()I

    move-result p1

    int-to-float v9, p1

    const/4 v7, 0x0

    move-object v5, p0

    move-object v10, p2

    invoke-virtual/range {v5 .. v10}, Landroid/graphics/Canvas;->drawRect(FFFFLandroid/graphics/Paint;)V

    return-void
.end method

.method static synthetic lambda$static$5(Landroid/graphics/Canvas;Landroid/graphics/RectF;Landroid/graphics/Paint;I)V
    .locals 6

    .line 89
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->drawCornerBR(Landroid/graphics/Canvas;Landroid/graphics/RectF;Landroid/graphics/Paint;I)V

    .line 90
    invoke-virtual {p0}, Landroid/graphics/Canvas;->getWidth()I

    move-result p1

    int-to-float v3, p1

    invoke-virtual {p0}, Landroid/graphics/Canvas;->getHeight()I

    move-result p1

    sub-int/2addr p1, p3

    int-to-float v4, p1

    const/4 v1, 0x0

    const/4 v2, 0x0

    move-object v0, p0

    move-object v5, p2

    invoke-virtual/range {v0 .. v5}, Landroid/graphics/Canvas;->drawRect(FFFFLandroid/graphics/Paint;)V

    .line 91
    invoke-virtual {p0}, Landroid/graphics/Canvas;->getWidth()I

    move-result p1

    sub-int/2addr p1, p3

    int-to-float v3, p1

    invoke-virtual {p0}, Landroid/graphics/Canvas;->getHeight()I

    move-result p1

    int-to-float v4, p1

    invoke-virtual/range {v0 .. v5}, Landroid/graphics/Canvas;->drawRect(FFFFLandroid/graphics/Paint;)V

    return-void
.end method

.method static synthetic lambda$static$6(Landroid/graphics/Canvas;Landroid/graphics/RectF;Landroid/graphics/Paint;I)V
    .locals 6

    .line 95
    invoke-virtual {p0}, Landroid/graphics/Canvas;->getWidth()I

    move-result p1

    int-to-float v3, p1

    invoke-virtual {p0}, Landroid/graphics/Canvas;->getHeight()I

    move-result p1

    int-to-float v4, p1

    const/4 v1, 0x0

    const/4 v2, 0x0

    move-object v0, p0

    move-object v5, p2

    invoke-virtual/range {v0 .. v5}, Landroid/graphics/Canvas;->drawRect(FFFFLandroid/graphics/Paint;)V

    return-void
.end method


# virtual methods
.method public draw(Landroid/graphics/Canvas;Landroid/graphics/Paint;)V
    .locals 3

    .line 162
    iget-object p2, p0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->mDrawImpl:Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;

    iget-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->mRect:Landroid/graphics/RectF;

    iget-object v1, p0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->mPaint:Landroid/graphics/Paint;

    iget v2, p0, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape;->mRadius:I

    invoke-interface {p2, p1, v0, v1, v2}, Lcz/acrobits/softphone/graphics/drawable/RoundedCornerDrawable$MessageShape$DrawImpl;->draw(Landroid/graphics/Canvas;Landroid/graphics/RectF;Landroid/graphics/Paint;I)V

    return-void
.end method
