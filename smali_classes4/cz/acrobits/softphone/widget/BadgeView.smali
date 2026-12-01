.class public Lcz/acrobits/softphone/widget/BadgeView;
.super Landroidx/appcompat/widget/AppCompatTextView;
.source "BadgeView.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/widget/BadgeView$Size;
    }
.end annotation


# instance fields
.field private final mBounds:Landroid/graphics/Rect;

.field private mFontHeight:F

.field private mMinSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

.field private final mPadding:Lcz/acrobits/softphone/widget/BadgeView$Size;

.field private final mTextSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

.field private final mTotalSize:Lcz/acrobits/softphone/widget/BadgeView$Size;


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 0

    .line 128
    invoke-direct {p0, p1}, Landroidx/appcompat/widget/AppCompatTextView;-><init>(Landroid/content/Context;)V

    .line 89
    new-instance p1, Landroid/graphics/Rect;

    invoke-direct {p1}, Landroid/graphics/Rect;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mBounds:Landroid/graphics/Rect;

    .line 90
    new-instance p1, Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-direct {p1}, Lcz/acrobits/softphone/widget/BadgeView$Size;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mMinSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    .line 91
    new-instance p1, Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-direct {p1}, Lcz/acrobits/softphone/widget/BadgeView$Size;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTextSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    .line 92
    new-instance p1, Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-direct {p1}, Lcz/acrobits/softphone/widget/BadgeView$Size;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTotalSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    .line 93
    new-instance p1, Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-direct {p1}, Lcz/acrobits/softphone/widget/BadgeView$Size;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mPadding:Lcz/acrobits/softphone/widget/BadgeView$Size;

    .line 129
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/BadgeView;->setupBadgeView()V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 136
    invoke-direct {p0, p1, p2}, Landroidx/appcompat/widget/AppCompatTextView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 89
    new-instance p1, Landroid/graphics/Rect;

    invoke-direct {p1}, Landroid/graphics/Rect;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mBounds:Landroid/graphics/Rect;

    .line 90
    new-instance p1, Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-direct {p1}, Lcz/acrobits/softphone/widget/BadgeView$Size;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mMinSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    .line 91
    new-instance p1, Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-direct {p1}, Lcz/acrobits/softphone/widget/BadgeView$Size;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTextSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    .line 92
    new-instance p1, Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-direct {p1}, Lcz/acrobits/softphone/widget/BadgeView$Size;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTotalSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    .line 93
    new-instance p1, Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-direct {p1}, Lcz/acrobits/softphone/widget/BadgeView$Size;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mPadding:Lcz/acrobits/softphone/widget/BadgeView$Size;

    .line 137
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/BadgeView;->setupBadgeView()V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 0

    .line 144
    invoke-direct {p0, p1, p2, p3}, Landroidx/appcompat/widget/AppCompatTextView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 89
    new-instance p1, Landroid/graphics/Rect;

    invoke-direct {p1}, Landroid/graphics/Rect;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mBounds:Landroid/graphics/Rect;

    .line 90
    new-instance p1, Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-direct {p1}, Lcz/acrobits/softphone/widget/BadgeView$Size;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mMinSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    .line 91
    new-instance p1, Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-direct {p1}, Lcz/acrobits/softphone/widget/BadgeView$Size;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTextSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    .line 92
    new-instance p1, Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-direct {p1}, Lcz/acrobits/softphone/widget/BadgeView$Size;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTotalSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    .line 93
    new-instance p1, Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-direct {p1}, Lcz/acrobits/softphone/widget/BadgeView$Size;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mPadding:Lcz/acrobits/softphone/widget/BadgeView$Size;

    .line 145
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/BadgeView;->setupBadgeView()V

    return-void
.end method

.method private getProperTextPaint()Landroid/text/TextPaint;
    .locals 2

    .line 115
    new-instance v0, Landroid/text/TextPaint;

    const/4 v1, 0x1

    invoke-direct {v0, v1}, Landroid/text/TextPaint;-><init>(I)V

    .line 117
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/BadgeView;->getTextColors()Landroid/content/res/ColorStateList;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/res/ColorStateList;->getDefaultColor()I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/text/TextPaint;->setColor(I)V

    .line 118
    sget-object v1, Landroid/graphics/Typeface;->DEFAULT_BOLD:Landroid/graphics/Typeface;

    invoke-virtual {v0, v1}, Landroid/text/TextPaint;->setTypeface(Landroid/graphics/Typeface;)Landroid/graphics/Typeface;

    .line 119
    iget v1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mFontHeight:F

    invoke-virtual {v0, v1}, Landroid/text/TextPaint;->setTextSize(F)V

    return-object v0
.end method

.method private setupBadgeView()V
    .locals 4

    const-string v0, "@badge"

    .line 101
    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    const/high16 v1, 0x41300000    # 11.0f

    invoke-static {v1}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v1

    const/4 v2, 0x1

    invoke-static {v0, v1, v2}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getGradient(III)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    const-string v1, "@badge_text"

    .line 103
    invoke-static {v1}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/widget/BadgeView;->setTextColor(I)V

    .line 104
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/BadgeView;->setBackground(Landroid/graphics/drawable/Drawable;)V

    const-string v1, "badge"

    .line 105
    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/widget/BadgeView;->setTag(Ljava/lang/Object;)V

    .line 107
    new-instance v1, Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-virtual {v0}, Landroid/graphics/drawable/Drawable;->getIntrinsicWidth()I

    move-result v2

    int-to-float v2, v2

    invoke-virtual {v0}, Landroid/graphics/drawable/Drawable;->getIntrinsicHeight()I

    move-result v0

    int-to-float v0, v0

    invoke-direct {v1, v2, v0}, Lcz/acrobits/softphone/widget/BadgeView$Size;-><init>(FF)V

    iput-object v1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mMinSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    .line 108
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/BadgeView;->getTextSize()F

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/widget/BadgeView;->mFontHeight:F

    .line 109
    iget-object v1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mPadding:Lcz/acrobits/softphone/widget/BadgeView$Size;

    const/high16 v2, 0x3fa00000    # 1.25f

    mul-float v3, v0, v2

    mul-float/2addr v0, v2

    invoke-virtual {v1, v3, v0}, Lcz/acrobits/softphone/widget/BadgeView$Size;->set(FF)V

    return-void
.end method


# virtual methods
.method protected onDraw(Landroid/graphics/Canvas;)V
    .locals 6

    .line 151
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/BadgeView;->getProperTextPaint()Landroid/text/TextPaint;

    move-result-object v0

    .line 153
    iget-object v1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTotalSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-virtual {v1}, Lcz/acrobits/softphone/widget/BadgeView$Size;->width()F

    move-result v1

    iget-object v2, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTextSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-virtual {v2}, Lcz/acrobits/softphone/widget/BadgeView$Size;->width()F

    move-result v2

    sub-float/2addr v1, v2

    const/high16 v2, 0x3f000000    # 0.5f

    mul-float/2addr v1, v2

    .line 154
    iget-object v3, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTotalSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-virtual {v3}, Lcz/acrobits/softphone/widget/BadgeView$Size;->height()F

    move-result v3

    iget-object v4, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTotalSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-virtual {v4}, Lcz/acrobits/softphone/widget/BadgeView$Size;->height()F

    move-result v4

    iget-object v5, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTextSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-virtual {v5}, Lcz/acrobits/softphone/widget/BadgeView$Size;->height()F

    move-result v5

    sub-float/2addr v4, v5

    mul-float/2addr v4, v2

    sub-float/2addr v3, v4

    .line 158
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/BadgeView;->getText()Ljava/lang/CharSequence;

    move-result-object v2

    invoke-interface {v2}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object v2

    const-string v4, "1"

    invoke-virtual {v2, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_0

    const/high16 v2, 0x3f800000    # 1.0f

    sub-float/2addr v1, v2

    .line 161
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/BadgeView;->getText()Ljava/lang/CharSequence;

    move-result-object v2

    invoke-interface {v2}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object v2

    float-to-int v1, v1

    int-to-float v1, v1

    float-to-int v3, v3

    int-to-float v3, v3

    invoke-virtual {p1, v2, v1, v3, v0}, Landroid/graphics/Canvas;->drawText(Ljava/lang/String;FFLandroid/graphics/Paint;)V

    return-void
.end method

.method protected onMeasure(II)V
    .locals 3

    .line 168
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/BadgeView;->getProperTextPaint()Landroid/text/TextPaint;

    move-result-object p1

    .line 169
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/BadgeView;->getText()Ljava/lang/CharSequence;

    move-result-object p2

    invoke-interface {p2}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object p2

    .line 171
    invoke-virtual {p2}, Ljava/lang/String;->length()I

    move-result v0

    iget-object v1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mBounds:Landroid/graphics/Rect;

    const/4 v2, 0x0

    invoke-virtual {p1, p2, v2, v0, v1}, Landroid/text/TextPaint;->getTextBounds(Ljava/lang/String;IILandroid/graphics/Rect;)V

    .line 172
    iget-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTextSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    iget-object p2, p0, Lcz/acrobits/softphone/widget/BadgeView;->mBounds:Landroid/graphics/Rect;

    invoke-virtual {p2}, Landroid/graphics/Rect;->width()I

    move-result p2

    int-to-float p2, p2

    iget-object v0, p0, Lcz/acrobits/softphone/widget/BadgeView;->mBounds:Landroid/graphics/Rect;

    invoke-virtual {v0}, Landroid/graphics/Rect;->height()I

    move-result v0

    int-to-float v0, v0

    invoke-virtual {p1, p2, v0}, Lcz/acrobits/softphone/widget/BadgeView$Size;->set(FF)V

    .line 174
    iget-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTextSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/BadgeView$Size;->height()F

    move-result p1

    iget-object p2, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTextSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-virtual {p2}, Lcz/acrobits/softphone/widget/BadgeView$Size;->width()F

    move-result p2

    sub-float/2addr p1, p2

    const/4 p2, 0x0

    invoke-static {p2, p1}, Ljava/lang/Math;->max(FF)F

    move-result p1

    .line 176
    iget-object p2, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTotalSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    iget-object v0, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTextSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/BadgeView$Size;->width()F

    move-result v0

    iget-object v1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mPadding:Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-virtual {v1}, Lcz/acrobits/softphone/widget/BadgeView$Size;->width()F

    move-result v1

    add-float/2addr v0, v1

    add-float/2addr v0, p1

    iget-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTextSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/BadgeView$Size;->height()F

    move-result p1

    iget-object v1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mPadding:Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-virtual {v1}, Lcz/acrobits/softphone/widget/BadgeView$Size;->height()F

    move-result v1

    add-float/2addr p1, v1

    invoke-virtual {p2, v0, p1}, Lcz/acrobits/softphone/widget/BadgeView$Size;->set(FF)V

    .line 177
    iget-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTotalSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/BadgeView$Size;->width()F

    move-result p2

    iget-object v0, p0, Lcz/acrobits/softphone/widget/BadgeView;->mMinSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/BadgeView$Size;->width()F

    move-result v0

    invoke-static {p2, v0}, Ljava/lang/Math;->max(FF)F

    move-result p2

    iget-object v0, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTotalSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/BadgeView$Size;->height()F

    move-result v0

    iget-object v1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mMinSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-virtual {v1}, Lcz/acrobits/softphone/widget/BadgeView$Size;->height()F

    move-result v1

    invoke-static {v0, v1}, Ljava/lang/Math;->max(FF)F

    move-result v0

    invoke-virtual {p1, p2, v0}, Lcz/acrobits/softphone/widget/BadgeView$Size;->set(FF)V

    .line 179
    iget-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTotalSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/BadgeView$Size;->round()V

    .line 181
    iget-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTotalSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/BadgeView$Size;->width()F

    move-result p1

    float-to-int p1, p1

    rem-int/lit8 p1, p1, 0x2

    iget-object p2, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTextSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-virtual {p2}, Lcz/acrobits/softphone/widget/BadgeView$Size;->width()F

    move-result p2

    float-to-int p2, p2

    rem-int/lit8 p2, p2, 0x2

    if-eq p1, p2, :cond_0

    .line 185
    iget-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTotalSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    iget p2, p1, Lcz/acrobits/softphone/widget/BadgeView$Size;->mWidth:F

    const/high16 v0, 0x3f800000    # 1.0f

    add-float/2addr p2, v0

    iput p2, p1, Lcz/acrobits/softphone/widget/BadgeView$Size;->mWidth:F

    .line 190
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTotalSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/BadgeView$Size;->width()F

    move-result p1

    float-to-int p1, p1

    iget-object p2, p0, Lcz/acrobits/softphone/widget/BadgeView;->mTotalSize:Lcz/acrobits/softphone/widget/BadgeView$Size;

    invoke-virtual {p2}, Lcz/acrobits/softphone/widget/BadgeView$Size;->height()F

    move-result p2

    float-to-int p2, p2

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/widget/BadgeView;->setMeasuredDimension(II)V

    return-void
.end method

.method public setText(Ljava/lang/CharSequence;Landroid/widget/TextView$BufferType;)V
    .locals 1

    .line 197
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/BadgeView;->getText()Ljava/lang/CharSequence;

    move-result-object v0

    .line 199
    invoke-super {p0, p1, p2}, Landroidx/appcompat/widget/AppCompatTextView;->setText(Ljava/lang/CharSequence;Landroid/widget/TextView$BufferType;)V

    if-eqz p1, :cond_0

    .line 201
    invoke-virtual {p1, v0}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_1

    .line 203
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/BadgeView;->requestLayout()V

    .line 204
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/BadgeView;->invalidate()V

    :cond_1
    return-void
.end method
