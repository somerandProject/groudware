.class public abstract Lcz/acrobits/drawable/BaseDrawable;
.super Landroid/graphics/drawable/Drawable;
.source "BaseDrawable.java"

# interfaces
.implements Landroid/graphics/drawable/Animatable;


# static fields
.field public static final ACTIVE_SCALE:F = 1.0f

.field public static final ANIMATION_DURATION:I = 0xfa

.field public static final FRAME_DURATION:J = 0x11L

.field public static final INACTIVE_SCALE:F


# instance fields
.field private mAlpha:I

.field private mColor:I

.field private mColorStateList:Landroid/content/res/ColorStateList;

.field private final mDrawablePaint:Landroid/graphics/Paint;


# direct methods
.method public constructor <init>(Landroid/content/res/ColorStateList;)V
    .locals 1

    .line 32
    invoke-direct {p0}, Landroid/graphics/drawable/Drawable;-><init>()V

    const/16 v0, 0xff

    .line 27
    iput v0, p0, Lcz/acrobits/drawable/BaseDrawable;->mAlpha:I

    .line 33
    invoke-virtual {p0, p1}, Lcz/acrobits/drawable/BaseDrawable;->setColorStateList(Landroid/content/res/ColorStateList;)V

    .line 34
    new-instance p1, Landroid/graphics/Paint;

    const/4 v0, 0x1

    invoke-direct {p1, v0}, Landroid/graphics/Paint;-><init>(I)V

    iput-object p1, p0, Lcz/acrobits/drawable/BaseDrawable;->mDrawablePaint:Landroid/graphics/Paint;

    return-void
.end method

.method private updateState([I)Z
    .locals 2

    .line 101
    iget-object v0, p0, Lcz/acrobits/drawable/BaseDrawable;->mColorStateList:Landroid/content/res/ColorStateList;

    iget v1, p0, Lcz/acrobits/drawable/BaseDrawable;->mColor:I

    invoke-virtual {v0, p1, v1}, Landroid/content/res/ColorStateList;->getColorForState([II)I

    move-result p1

    .line 102
    iget v0, p0, Lcz/acrobits/drawable/BaseDrawable;->mColor:I

    if-eq p1, v0, :cond_0

    .line 104
    iput p1, p0, Lcz/acrobits/drawable/BaseDrawable;->mColor:I

    .line 105
    invoke-virtual {p0}, Lcz/acrobits/drawable/BaseDrawable;->invalidateSelf()V

    const/4 p1, 0x1

    return p1

    :cond_0
    const/4 p1, 0x0

    return p1
.end method


# virtual methods
.method protected adjustAlpha(I)I
    .locals 2

    .line 115
    iget v0, p0, Lcz/acrobits/drawable/BaseDrawable;->mAlpha:I

    shr-int/lit8 v1, v0, 0x7

    add-int/2addr v0, v1

    mul-int/2addr p1, v0

    shr-int/lit8 p1, p1, 0x8

    return p1
.end method

.method public draw(Landroid/graphics/Canvas;)V
    .locals 2

    .line 58
    iget-object v0, p0, Lcz/acrobits/drawable/BaseDrawable;->mDrawablePaint:Landroid/graphics/Paint;

    iget v1, p0, Lcz/acrobits/drawable/BaseDrawable;->mColor:I

    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setColor(I)V

    .line 59
    iget v0, p0, Lcz/acrobits/drawable/BaseDrawable;->mColor:I

    invoke-static {v0}, Landroid/graphics/Color;->alpha(I)I

    move-result v0

    invoke-virtual {p0, v0}, Lcz/acrobits/drawable/BaseDrawable;->adjustAlpha(I)I

    move-result v0

    .line 60
    iget-object v1, p0, Lcz/acrobits/drawable/BaseDrawable;->mDrawablePaint:Landroid/graphics/Paint;

    invoke-virtual {v1, v0}, Landroid/graphics/Paint;->setAlpha(I)V

    .line 61
    iget-object v0, p0, Lcz/acrobits/drawable/BaseDrawable;->mDrawablePaint:Landroid/graphics/Paint;

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/drawable/BaseDrawable;->onDraw(Landroid/graphics/Canvas;Landroid/graphics/Paint;)V

    return-void
.end method

.method public getAlpha()I
    .locals 1

    .line 130
    iget v0, p0, Lcz/acrobits/drawable/BaseDrawable;->mAlpha:I

    return v0
.end method

.method public getColor()I
    .locals 1

    .line 123
    iget v0, p0, Lcz/acrobits/drawable/BaseDrawable;->mColor:I

    return v0
.end method

.method public getOpacity()I
    .locals 1

    const/4 v0, -0x3

    return v0
.end method

.method public isStateful()Z
    .locals 1

    .line 50
    iget-object v0, p0, Lcz/acrobits/drawable/BaseDrawable;->mColorStateList:Landroid/content/res/ColorStateList;

    invoke-virtual {v0}, Landroid/content/res/ColorStateList;->isStateful()Z

    move-result v0

    if-nez v0, :cond_1

    invoke-super {p0}, Landroid/graphics/drawable/Drawable;->isStateful()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v0, 0x1

    :goto_1
    return v0
.end method

.method protected abstract onDraw(Landroid/graphics/Canvas;Landroid/graphics/Paint;)V
.end method

.method public setAlpha(I)V
    .locals 0

    .line 77
    iput p1, p0, Lcz/acrobits/drawable/BaseDrawable;->mAlpha:I

    .line 78
    invoke-virtual {p0}, Lcz/acrobits/drawable/BaseDrawable;->invalidateSelf()V

    return-void
.end method

.method public setColorFilter(Landroid/graphics/ColorFilter;)V
    .locals 1

    .line 94
    iget-object v0, p0, Lcz/acrobits/drawable/BaseDrawable;->mDrawablePaint:Landroid/graphics/Paint;

    invoke-virtual {v0, p1}, Landroid/graphics/Paint;->setColorFilter(Landroid/graphics/ColorFilter;)Landroid/graphics/ColorFilter;

    return-void
.end method

.method public setColorStateList(Landroid/content/res/ColorStateList;)V
    .locals 0

    .line 68
    iput-object p1, p0, Lcz/acrobits/drawable/BaseDrawable;->mColorStateList:Landroid/content/res/ColorStateList;

    .line 69
    invoke-virtual {p1}, Landroid/content/res/ColorStateList;->getDefaultColor()I

    move-result p1

    iput p1, p0, Lcz/acrobits/drawable/BaseDrawable;->mColor:I

    return-void
.end method

.method public setState([I)Z
    .locals 1

    .line 42
    invoke-direct {p0, p1}, Lcz/acrobits/drawable/BaseDrawable;->updateState([I)Z

    move-result v0

    if-nez v0, :cond_1

    invoke-super {p0, p1}, Landroid/graphics/drawable/Drawable;->setState([I)Z

    move-result p1

    if-eqz p1, :cond_0

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 p1, 0x1

    :goto_1
    return p1
.end method
