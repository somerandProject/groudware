.class public Lcz/acrobits/widget/FixedWidthLinearLayout;
.super Landroid/widget/LinearLayout;
.source "FixedWidthLinearLayout.java"


# static fields
.field public static final MAX_WIDTH_PERCENTAGE:F = 0.46f

.field public static final SCREEN_WIDTH_DP:I = 0x19b

.field public static final WIDTH_PERCENTAGE:F = 0.4167f


# instance fields
.field private final mMaxWidth:I


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 0

    .line 26
    invoke-direct {p0, p1}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/4 p1, 0x0

    .line 27
    iput p1, p0, Lcz/acrobits/widget/FixedWidthLinearLayout;->mMaxWidth:I

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    const/4 v0, 0x0

    .line 34
    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/widget/FixedWidthLinearLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 3

    .line 41
    invoke-direct {p0, p1, p2, p3}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    const/4 v0, 0x0

    .line 44
    :try_start_0
    sget-object v1, Lcz/acrobits/gui/R$styleable;->FixedWidthLinearLayout:[I

    const/4 v2, 0x0

    invoke-virtual {p1, p2, v1, p3, v2}, Landroid/content/Context;->obtainStyledAttributes(Landroid/util/AttributeSet;[III)Landroid/content/res/TypedArray;

    move-result-object v0

    .line 48
    invoke-virtual {p1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    invoke-virtual {p1}, Landroid/content/res/Resources;->getConfiguration()Landroid/content/res/Configuration;

    move-result-object p1

    iget p1, p1, Landroid/content/res/Configuration;->screenWidthDp:I

    int-to-float p2, p1

    const/16 p3, 0x19b

    if-lt p1, p3, :cond_0

    const p1, 0x3eeb851f    # 0.46f

    goto :goto_0

    :cond_0
    const p1, 0x3ed559b4    # 0.4167f

    :goto_0
    mul-float/2addr p2, p1

    .line 49
    invoke-static {p2}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p1

    .line 52
    sget p2, Lcz/acrobits/gui/R$styleable;->FixedWidthLinearLayout_maxWidthSize:I

    const p3, 0x7fffffff

    invoke-virtual {v0, p2, p3}, Landroid/content/res/TypedArray;->getDimensionPixelSize(II)I

    move-result p2

    invoke-static {p1, p2}, Ljava/lang/Math;->max(II)I

    move-result p1

    iput p1, p0, Lcz/acrobits/widget/FixedWidthLinearLayout;->mMaxWidth:I
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-eqz v0, :cond_1

    .line 56
    invoke-virtual {v0}, Landroid/content/res/TypedArray;->recycle()V

    :cond_1
    return-void

    :catchall_0
    move-exception p1

    if-eqz v0, :cond_2

    invoke-virtual {v0}, Landroid/content/res/TypedArray;->recycle()V

    .line 57
    :cond_2
    throw p1
.end method


# virtual methods
.method protected onMeasure(II)V
    .locals 2

    .line 66
    invoke-static {p1}, Landroid/view/View$MeasureSpec;->getSize(I)I

    move-result v0

    .line 67
    iget v1, p0, Lcz/acrobits/widget/FixedWidthLinearLayout;->mMaxWidth:I

    if-lez v1, :cond_0

    if-ge v1, v0, :cond_0

    .line 68
    invoke-static {p1}, Landroid/view/View$MeasureSpec;->getMode(I)I

    move-result p1

    .line 69
    iget v0, p0, Lcz/acrobits/widget/FixedWidthLinearLayout;->mMaxWidth:I

    invoke-static {v0, p1}, Landroid/view/View$MeasureSpec;->makeMeasureSpec(II)I

    move-result p1

    .line 72
    :cond_0
    invoke-super {p0, p1, p2}, Landroid/widget/LinearLayout;->onMeasure(II)V

    return-void
.end method
