.class public Lcz/acrobits/softphone/widget/ImageButton;
.super Lcz/acrobits/softphone/widget/FloatActionButton;
.source "ImageButton.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final TYPE_CIRCLE:I = 0x2

.field public static final TYPE_KEYPAD:I = 0x1

.field public static final TYPE_RECTANGLE:I = 0x3


# instance fields
.field private final mDrawableType:I

.field private mMaxRippleRadius:I


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 22
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/widget/ImageButton;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/widget/ImageButton;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 3

    .line 35
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/widget/FloatActionButton;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 36
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ImageButton;->getContext()Landroid/content/Context;

    move-result-object p1

    sget-object v0, Lcz/acrobits/gui/softphone/R$styleable;->ImageButton:[I

    invoke-virtual {p1, p2, v0}, Landroid/content/Context;->obtainStyledAttributes(Landroid/util/AttributeSet;[I)Landroid/content/res/TypedArray;

    move-result-object p1

    .line 39
    sget p2, Lcz/acrobits/gui/softphone/R$styleable;->ImageButton_drawableType:I

    const/4 v0, 0x1

    invoke-virtual {p1, p2, v0}, Landroid/content/res/TypedArray;->getInt(II)I

    move-result p2

    iput p2, p0, Lcz/acrobits/softphone/widget/ImageButton;->mDrawableType:I

    const/4 v1, 0x0

    const/4 v2, 0x2

    if-ne p2, v2, :cond_0

    goto :goto_0

    :cond_0
    move v0, v1

    .line 41
    :goto_0
    sget p2, Lcz/acrobits/gui/softphone/R$styleable;->ImageButton_rippleMaxRadius:I

    const/4 v2, -0x1

    invoke-virtual {p1, p2, v2}, Landroid/content/res/TypedArray;->getDimensionPixelSize(II)I

    move-result p2

    iput p2, p0, Lcz/acrobits/softphone/widget/ImageButton;->mMaxRippleRadius:I

    .line 42
    invoke-virtual {p0, v1, v0}, Lcz/acrobits/softphone/widget/ImageButton;->setButtonBackground(II)V

    const/4 p2, -0x2

    .line 44
    sget v0, Lcz/acrobits/gui/softphone/R$styleable;->ImageButton_drawableIconSize:I

    invoke-virtual {p1, v0, p2}, Landroid/content/res/TypedArray;->getDimensionPixelSize(II)I

    move-result p2

    .line 45
    invoke-virtual {p0, p2, p2}, Lcz/acrobits/softphone/widget/ImageButton;->setLayoutDimensions(II)V

    .line 46
    invoke-virtual {p1}, Landroid/content/res/TypedArray;->recycle()V

    return-void
.end method

.method private getDrawable(II)Landroid/graphics/drawable/Drawable;
    .locals 1

    const/4 v0, 0x1

    if-eq p2, v0, :cond_0

    const/4 v0, 0x2

    if-eq p2, v0, :cond_0

    const/4 p2, 0x0

    .line 110
    invoke-static {p1, p2, p2}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getGradient(III)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    return-object p1

    :cond_0
    const/4 p1, 0x0

    return-object p1
.end method

.method private setRippleRadius(Landroid/graphics/drawable/Drawable;I)V
    .locals 1

    .line 118
    instance-of v0, p1, Landroid/graphics/drawable/RippleDrawable;

    if-eqz v0, :cond_0

    .line 120
    check-cast p1, Landroid/graphics/drawable/RippleDrawable;

    invoke-virtual {p1, p2}, Landroid/graphics/drawable/RippleDrawable;->setRadius(I)V

    :cond_0
    return-void
.end method


# virtual methods
.method public getBackgroundDrawable(I)Landroid/graphics/drawable/Drawable;
    .locals 1

    .line 64
    iget v0, p0, Lcz/acrobits/softphone/widget/ImageButton;->mDrawableType:I

    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/widget/ImageButton;->getDrawable(II)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    return-object p1
.end method

.method public getMaxRippleRadius()I
    .locals 1

    .line 95
    iget v0, p0, Lcz/acrobits/softphone/widget/ImageButton;->mMaxRippleRadius:I

    return v0
.end method

.method public setBackground(Landroid/graphics/drawable/Drawable;)V
    .locals 2

    .line 72
    invoke-super {p0, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setBackground(Landroid/graphics/drawable/Drawable;)V

    .line 73
    iget v0, p0, Lcz/acrobits/softphone/widget/ImageButton;->mMaxRippleRadius:I

    const/4 v1, -0x1

    if-eq v0, v1, :cond_0

    .line 74
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/widget/ImageButton;->setRippleRadius(Landroid/graphics/drawable/Drawable;I)V

    :cond_0
    return-void
.end method

.method public setButtonBackground(IIZ)V
    .locals 0

    .line 54
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/ImageButton;->setBackgroundColor(I)V

    const-string p1, "@keypad_highlighter"

    .line 55
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/ImageButton;->setRippleColor(I)V

    .line 56
    invoke-virtual {p0, p0, p3}, Lcz/acrobits/softphone/widget/ImageButton;->setButtonBackground(Lcz/acrobits/softphone/widget/FloatActionButton;Z)V

    return-void
.end method

.method protected setMaxRippleRadius(I)V
    .locals 1

    if-gez p1, :cond_0

    .line 83
    sget-object p1, Lcz/acrobits/softphone/widget/ImageButton;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Max ripple radius was < 0!"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 87
    :cond_0
    iput p1, p0, Lcz/acrobits/softphone/widget/ImageButton;->mMaxRippleRadius:I

    .line 88
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ImageButton;->getBackground()Landroid/graphics/drawable/Drawable;

    move-result-object p1

    iget v0, p0, Lcz/acrobits/softphone/widget/ImageButton;->mMaxRippleRadius:I

    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/widget/ImageButton;->setRippleRadius(Landroid/graphics/drawable/Drawable;I)V

    return-void
.end method
