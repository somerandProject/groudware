.class public Lcz/acrobits/util/TextUtil;
.super Ljava/lang/Object;
.source "TextUtil.java"


# static fields
.field public static final ELLIPSIZE:Ljava/lang/String; = "\u2026"

.field private static final SCREEN_HEIGHT:I

.field private static final TEXT_LARGE_SIZE_PERCENT:F = 3.33f

.field private static final TEXT_MEDIUM_SIZE_PERCENT:F = 3.05f

.field private static final TEXT_SMALL_SIZE_PERCENT:F = 2.75f


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 48
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenHeight()I

    move-result v0

    sput v0, Lcz/acrobits/util/TextUtil;->SCREEN_HEIGHT:I

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 36
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static adjustChildTextView(Landroid/view/View;II)V
    .locals 0

    .line 344
    invoke-virtual {p0, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p0

    .line 345
    instance-of p1, p0, Landroid/widget/TextView;

    if-nez p1, :cond_0

    return-void

    .line 348
    :cond_0
    check-cast p0, Landroid/widget/TextView;

    invoke-static {p0, p2}, Lcz/acrobits/util/TextUtil;->adjustTextView(Landroid/widget/TextView;I)V

    return-void
.end method

.method public static adjustFontSize(Landroid/text/TextPaint;Landroid/graphics/Typeface;FLjava/lang/String;IIFF)F
    .locals 4

    const/high16 v0, 0x40000000    # 2.0f

    cmpg-float v1, p6, v0

    if-gez v1, :cond_0

    move p6, v0

    :cond_0
    cmpg-float v0, p2, p6

    if-gez v0, :cond_1

    move p2, p6

    .line 174
    :cond_1
    invoke-virtual {p0, p1}, Landroid/text/TextPaint;->setTypeface(Landroid/graphics/Typeface;)Landroid/graphics/Typeface;

    const/4 p1, 0x0

    const/high16 v0, 0x3f800000    # 1.0f

    move v2, p1

    move v1, v0

    :goto_0
    cmpg-float v3, v1, v0

    if-gez v3, :cond_2

    const/4 v3, 0x1

    goto :goto_1

    :cond_2
    move v3, p1

    :goto_1
    if-eqz v2, :cond_3

    if-nez v3, :cond_3

    goto :goto_2

    :cond_3
    mul-float/2addr p2, v1

    cmpg-float v1, p2, p6

    if-gez v1, :cond_4

    return p6

    :cond_4
    cmpl-float v1, p2, p7

    if-lez v1, :cond_5

    return p7

    .line 192
    :cond_5
    invoke-virtual {p0, p2}, Landroid/text/TextPaint;->setTextSize(F)V

    int-to-float v1, p4

    int-to-float v2, p5

    .line 193
    invoke-static {p0, v1, v2, p3}, Lcz/acrobits/util/TextUtil;->textFits(Landroid/text/TextPaint;FFLjava/lang/String;)F

    move-result v1

    cmpl-float v2, v1, v0

    if-nez v2, :cond_6

    :goto_2
    return p2

    :cond_6
    move v2, v3

    goto :goto_0
.end method

.method public static adjustTextView(Landroid/widget/TextView;I)V
    .locals 1

    .line 328
    invoke-virtual {p0}, Landroid/widget/TextView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    iput p1, v0, Landroid/view/ViewGroup$LayoutParams;->height:I

    shr-int/lit8 p1, p1, 0x1

    const/4 v0, -0x1

    .line 329
    invoke-static {p0, v0, p1}, Lcz/acrobits/util/TextUtil;->adjustTextViewFontSize(Landroid/widget/TextView;II)V

    return-void
.end method

.method public static adjustTextViewFontSize(Landroid/widget/TextView;I)V
    .locals 1

    const/4 v0, -0x1

    .line 314
    invoke-static {p0, v0, p1}, Lcz/acrobits/util/TextUtil;->adjustTextViewFontSize(Landroid/widget/TextView;II)V

    return-void
.end method

.method public static adjustTextViewFontSize(Landroid/widget/TextView;II)V
    .locals 2

    const/high16 v0, 0x40000000    # 2.0f

    const/high16 v1, 0x43480000    # 200.0f

    .line 284
    invoke-static {p0, p1, p2, v0, v1}, Lcz/acrobits/util/TextUtil;->adjustTextViewFontSize(Landroid/widget/TextView;IIFF)V

    return-void
.end method

.method public static adjustTextViewFontSize(Landroid/widget/TextView;IIFF)V
    .locals 7

    .line 262
    invoke-virtual {p0}, Landroid/widget/TextView;->getText()Ljava/lang/CharSequence;

    move-result-object v0

    invoke-interface {v0}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object v2

    if-lez p1, :cond_0

    .line 264
    invoke-virtual {p0}, Landroid/widget/TextView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    iget v0, v0, Landroid/view/ViewGroup$LayoutParams;->width:I

    const/4 v1, -0x2

    if-ne v0, v1, :cond_1

    :cond_0
    const/4 p1, -0x1

    :cond_1
    move v3, p1

    move-object v1, p0

    move v4, p2

    move v5, p3

    move v6, p4

    .line 268
    invoke-static/range {v1 .. v6}, Lcz/acrobits/util/TextUtil;->adjustTextViewFontSize(Landroid/widget/TextView;Ljava/lang/String;IIFF)V

    return-void
.end method

.method public static adjustTextViewFontSize(Landroid/widget/TextView;Ljava/lang/String;I)V
    .locals 1

    const/4 v0, -0x1

    .line 300
    invoke-static {p0, p1, v0, p2}, Lcz/acrobits/util/TextUtil;->adjustTextViewFontSize(Landroid/widget/TextView;Ljava/lang/String;II)V

    return-void
.end method

.method public static adjustTextViewFontSize(Landroid/widget/TextView;Ljava/lang/String;II)V
    .locals 6

    const/high16 v4, 0x40000000    # 2.0f

    const/high16 v5, 0x43480000    # 200.0f

    move-object v0, p0

    move-object v1, p1

    move v2, p2

    move v3, p3

    .line 243
    invoke-static/range {v0 .. v5}, Lcz/acrobits/util/TextUtil;->adjustTextViewFontSize(Landroid/widget/TextView;Ljava/lang/String;IIFF)V

    return-void
.end method

.method public static adjustTextViewFontSize(Landroid/widget/TextView;Ljava/lang/String;IIFF)V
    .locals 8

    .line 217
    invoke-virtual {p0}, Landroid/widget/TextView;->getPaint()Landroid/text/TextPaint;

    move-result-object v0

    .line 218
    invoke-virtual {p0}, Landroid/widget/TextView;->getTypeface()Landroid/graphics/Typeface;

    move-result-object v1

    .line 219
    invoke-virtual {p0}, Landroid/widget/TextView;->getTextSize()F

    move-result v2

    move-object v3, p1

    move v4, p2

    move v5, p3

    move v6, p4

    move v7, p5

    .line 217
    invoke-static/range {v0 .. v7}, Lcz/acrobits/util/TextUtil;->adjustFontSize(Landroid/text/TextPaint;Landroid/graphics/Typeface;FLjava/lang/String;IIFF)F

    move-result p1

    const/4 p2, 0x0

    .line 225
    invoke-virtual {p0, p2, p1}, Landroid/widget/TextView;->setTextSize(IF)V

    return-void
.end method

.method public static applyTextSize(Landroid/view/View;I)V
    .locals 4

    .line 422
    new-instance v0, Ljava/util/Stack;

    invoke-direct {v0}, Ljava/util/Stack;-><init>()V

    .line 423
    invoke-virtual {v0, p0}, Ljava/util/Stack;->push(Ljava/lang/Object;)Ljava/lang/Object;

    .line 424
    :cond_0
    :goto_0
    invoke-virtual {v0}, Ljava/util/Stack;->isEmpty()Z

    move-result p0

    if-nez p0, :cond_2

    .line 426
    invoke-virtual {v0}, Ljava/util/Stack;->pop()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Landroid/view/View;

    .line 427
    instance-of v1, p0, Landroid/view/ViewGroup;

    const/4 v2, 0x0

    if-eqz v1, :cond_1

    .line 429
    check-cast p0, Landroid/view/ViewGroup;

    .line 430
    invoke-virtual {p0}, Landroid/view/ViewGroup;->getChildCount()I

    move-result v1

    :goto_1
    if-ge v2, v1, :cond_0

    .line 432
    invoke-virtual {p0, v2}, Landroid/view/ViewGroup;->getChildAt(I)Landroid/view/View;

    move-result-object v3

    invoke-virtual {v0, v3}, Ljava/util/Stack;->push(Ljava/lang/Object;)Ljava/lang/Object;

    add-int/lit8 v2, v2, 0x1

    goto :goto_1

    .line 435
    :cond_1
    instance-of v1, p0, Landroid/widget/TextView;

    if-eqz v1, :cond_0

    .line 437
    check-cast p0, Landroid/widget/TextView;

    int-to-float v1, p1

    invoke-virtual {p0, v2, v1}, Landroid/widget/TextView;->setTextSize(IF)V

    goto :goto_0

    :cond_2
    return-void
.end method

.method public static canDisplayGlyph(Ljava/lang/String;)Z
    .locals 2

    .line 594
    new-instance v0, Landroid/graphics/Paint;

    invoke-direct {v0}, Landroid/graphics/Paint;-><init>()V

    .line 595
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/app/Application;->getDefaultFont()Landroid/graphics/Typeface;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setTypeface(Landroid/graphics/Typeface;)Landroid/graphics/Typeface;

    .line 596
    invoke-virtual {v0, p0}, Landroid/graphics/Paint;->hasGlyph(Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method public static disableCopy(Landroid/widget/TextView;)V
    .locals 1

    .line 560
    new-instance v0, Lcz/acrobits/util/TextUtil$1;

    invoke-direct {v0}, Lcz/acrobits/util/TextUtil$1;-><init>()V

    invoke-virtual {p0, v0}, Landroid/widget/TextView;->setCustomSelectionActionModeCallback(Landroid/view/ActionMode$Callback;)V

    return-void
.end method

.method public static forceLocaleTextDirection(Ljava/lang/String;)Ljava/lang/String;
    .locals 2

    .line 531
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    sget-object v1, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v1}, Lcz/acrobits/util/ViewUtil$Api23;->isRtl()Z

    move-result v1

    if-eqz v1, :cond_0

    const-string v1, "\u202e"

    goto :goto_0

    :cond_0
    const-string v1, "\u202d"

    :goto_0
    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static getInitials(Ljava/lang/String;)Ljava/lang/String;
    .locals 1

    .line 516
    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    const-string p0, ""

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    invoke-virtual {p0, v0}, Ljava/lang/String;->charAt(I)C

    move-result p0

    invoke-static {p0}, Ljava/lang/String;->valueOf(C)Ljava/lang/String;

    move-result-object p0

    :goto_0
    return-object p0
.end method

.method public static getLargeSize()I
    .locals 2

    .line 74
    sget v0, Lcz/acrobits/util/TextUtil;->SCREEN_HEIGHT:I

    int-to-float v0, v0

    const v1, 0x40551eb8    # 3.33f

    .line 75
    invoke-static {v1}, Lcz/acrobits/util/TextUtil;->getPercentTextSize(F)F

    move-result v1

    mul-float/2addr v0, v1

    const/high16 v1, 0x42c80000    # 100.0f

    div-float/2addr v0, v1

    float-to-int v0, v0

    return v0
.end method

.method public static getMediumSize()I
    .locals 2

    .line 65
    sget v0, Lcz/acrobits/util/TextUtil;->SCREEN_HEIGHT:I

    int-to-float v0, v0

    const v1, 0x40433333    # 3.05f

    .line 66
    invoke-static {v1}, Lcz/acrobits/util/TextUtil;->getPercentTextSize(F)F

    move-result v1

    mul-float/2addr v0, v1

    const/high16 v1, 0x42c80000    # 100.0f

    div-float/2addr v0, v1

    float-to-int v0, v0

    return v0
.end method

.method private static getPercentTextSize(F)F
    .locals 2

    .line 84
    sget v0, Lcz/acrobits/util/TextUtil;->SCREEN_HEIGHT:I

    const/16 v1, 0x1e0

    if-lt v0, v1, :cond_0

    goto :goto_0

    :cond_0
    const/high16 v0, 0x3f000000    # 0.5f

    add-float/2addr p0, v0

    :goto_0
    return p0
.end method

.method public static getSmallSize()I
    .locals 2

    .line 56
    sget v0, Lcz/acrobits/util/TextUtil;->SCREEN_HEIGHT:I

    int-to-float v0, v0

    const/high16 v1, 0x40300000    # 2.75f

    .line 57
    invoke-static {v1}, Lcz/acrobits/util/TextUtil;->getPercentTextSize(F)F

    move-result v1

    mul-float/2addr v0, v1

    const/high16 v1, 0x42c80000    # 100.0f

    div-float/2addr v0, v1

    float-to-int v0, v0

    return v0
.end method

.method public static getStrings(Ljava/util/List;)Ljava/util/List;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/Integer;",
            ">;)",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Landroid/content/res/Resources$NotFoundException;
        }
    .end annotation

    const-string v0, "resIds is null"

    .line 613
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 615
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    .line 616
    invoke-interface {p0}, Ljava/util/List;->size()I

    move-result v1

    new-instance v2, Lcz/acrobits/util/TextUtil$$ExternalSyntheticLambda0;

    invoke-direct {v2, v0, p0}, Lcz/acrobits/util/TextUtil$$ExternalSyntheticLambda0;-><init>(Landroid/content/res/Resources;Ljava/util/List;)V

    invoke-static {v1, v2}, Lcz/acrobits/commons/util/CollectionUtil;->loadList(ILj$/util/function/IntFunction;)Ljava/util/List;

    move-result-object p0

    return-object p0
.end method

.method public static varargs getStrings([Ljava/lang/Integer;)Ljava/util/List;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "([",
            "Ljava/lang/Integer;",
            ")",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Landroid/content/res/Resources$NotFoundException;
        }
    .end annotation

    .line 626
    invoke-static {p0}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/util/TextUtil;->getStrings(Ljava/util/List;)Ljava/util/List;

    move-result-object p0

    return-object p0
.end method

.method public static getTextForInitials(Ljava/lang/String;)Ljava/lang/String;
    .locals 4

    const/4 v0, 0x0

    move v1, v0

    .line 494
    :goto_0
    invoke-virtual {p0}, Ljava/lang/String;->length()I

    move-result v2

    if-ge v1, v2, :cond_1

    .line 496
    invoke-virtual {p0, v1}, Ljava/lang/String;->charAt(I)C

    move-result v2

    invoke-static {v2}, Ljava/lang/Character;->isDigit(C)Z

    move-result v2

    if-nez v2, :cond_0

    invoke-virtual {p0, v1}, Ljava/lang/String;->charAt(I)C

    move-result v2

    invoke-static {v2}, Ljava/lang/String;->valueOf(C)Ljava/lang/String;

    move-result-object v2

    const-string v3, "(/),.*;#"

    invoke-virtual {v3, v2}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v2

    if-nez v2, :cond_0

    goto :goto_1

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_1
    const/4 v0, 0x1

    :goto_1
    if-eqz v0, :cond_2

    const-string p0, ""

    :cond_2
    return-object p0
.end method

.method public static getTextWidth(Landroid/graphics/Paint;Ljava/lang/String;I)I
    .locals 2

    .line 478
    new-instance v0, Landroid/graphics/Rect;

    invoke-direct {v0}, Landroid/graphics/Rect;-><init>()V

    .line 480
    sget-object v1, Landroid/graphics/Typeface;->DEFAULT:Landroid/graphics/Typeface;

    invoke-virtual {p0, v1}, Landroid/graphics/Paint;->setTypeface(Landroid/graphics/Typeface;)Landroid/graphics/Typeface;

    int-to-float p2, p2

    .line 481
    invoke-virtual {p0, p2}, Landroid/graphics/Paint;->setTextSize(F)V

    .line 482
    invoke-virtual {p1}, Ljava/lang/String;->length()I

    move-result p2

    const/4 v1, 0x0

    invoke-virtual {p0, p1, v1, p2, v0}, Landroid/graphics/Paint;->getTextBounds(Ljava/lang/String;IILandroid/graphics/Rect;)V

    .line 484
    invoke-virtual {v0}, Landroid/graphics/Rect;->width()I

    move-result p0

    return p0
.end method

.method public static isCallNumber(Ljava/lang/String;)Z
    .locals 5

    .line 380
    invoke-virtual {p0}, Ljava/lang/String;->length()I

    move-result v0

    const/4 v1, 0x0

    move v2, v1

    :goto_0
    if-ge v2, v0, :cond_1

    .line 381
    invoke-virtual {p0, v2}, Ljava/lang/String;->charAt(I)C

    move-result v3

    const/16 v4, 0x20

    if-eq v3, v4, :cond_0

    const/16 v4, 0x23

    if-eq v3, v4, :cond_0

    const/16 v4, 0x5c

    if-eq v3, v4, :cond_0

    packed-switch v3, :pswitch_data_0

    return v1

    :cond_0
    :pswitch_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_1
    const/4 p0, 0x1

    return p0

    nop

    :pswitch_data_0
    .packed-switch 0x28
        :pswitch_0
        :pswitch_0
        :pswitch_0
        :pswitch_0
        :pswitch_0
        :pswitch_0
        :pswitch_0
        :pswitch_0
        :pswitch_0
        :pswitch_0
        :pswitch_0
        :pswitch_0
        :pswitch_0
        :pswitch_0
        :pswitch_0
        :pswitch_0
        :pswitch_0
        :pswitch_0
        :pswitch_0
    .end packed-switch
.end method

.method public static isStringEmptyOrBlank(Ljava/lang/String;)Z
    .locals 4

    .line 538
    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    return v1

    :cond_0
    const/4 v0, 0x0

    move v2, v0

    .line 541
    :goto_0
    invoke-virtual {p0}, Ljava/lang/String;->length()I

    move-result v3

    if-ge v2, v3, :cond_2

    .line 543
    invoke-virtual {p0, v2}, Ljava/lang/String;->charAt(I)C

    move-result v3

    invoke-static {v3}, Ljava/lang/Character;->isWhitespace(C)Z

    move-result v3

    if-nez v3, :cond_1

    return v0

    :cond_1
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_2
    return v1
.end method

.method static synthetic lambda$getStrings$0(Landroid/content/res/Resources;Ljava/util/List;I)Ljava/lang/String;
    .locals 0

    .line 616
    invoke-interface {p1, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Integer;

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static textFits(Landroid/text/TextPaint;FFLjava/lang/String;)F
    .locals 7

    .line 103
    new-instance v0, Landroid/graphics/Rect;

    invoke-direct {v0}, Landroid/graphics/Rect;-><init>()V

    const-string v1, "(dj)"

    const/4 v2, 0x0

    const/4 v3, 0x4

    .line 106
    invoke-virtual {p0, v1, v2, v3, v0}, Landroid/text/TextPaint;->getTextBounds(Ljava/lang/String;IILandroid/graphics/Rect;)V

    .line 108
    invoke-virtual {v0}, Landroid/graphics/Rect;->height()I

    move-result v1

    int-to-float v1, v1

    invoke-virtual {p0}, Landroid/text/TextPaint;->getTextSize()F

    move-result v3

    cmpg-float v1, v1, v3

    if-gez v1, :cond_0

    .line 109
    invoke-virtual {p0}, Landroid/text/TextPaint;->getTextSize()F

    move-result v1

    const/high16 v3, 0x40000000    # 2.0f

    add-float/2addr v1, v3

    goto :goto_0

    :cond_0
    invoke-virtual {v0}, Landroid/graphics/Rect;->height()I

    move-result v1

    int-to-float v1, v1

    :goto_0
    const/4 v3, 0x0

    cmpl-float v4, p1, v3

    if-lez v4, :cond_1

    .line 111
    invoke-static {p3}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v4

    if-nez v4, :cond_1

    const/4 v4, 0x1

    goto :goto_1

    :cond_1
    move v4, v2

    :goto_1
    if-eqz v4, :cond_2

    .line 115
    invoke-virtual {p3}, Ljava/lang/String;->length()I

    move-result v3

    invoke-virtual {p0, p3, v2, v3, v0}, Landroid/text/TextPaint;->getTextBounds(Ljava/lang/String;IILandroid/graphics/Rect;)V

    .line 120
    invoke-virtual {v0}, Landroid/graphics/Rect;->width()I

    move-result p0

    int-to-float p0, p0

    const/high16 p3, 0x40800000    # 4.0f

    const v2, 0x3dcccccd    # 0.1f

    invoke-virtual {v0}, Landroid/graphics/Rect;->width()I

    move-result v0

    int-to-float v0, v0

    mul-float/2addr v0, v2

    invoke-static {p3, v0}, Ljava/lang/Math;->min(FF)F

    move-result p3

    add-float v3, p0, p3

    :cond_2
    div-float p0, p2, v1

    if-eqz v4, :cond_3

    div-float p3, p1, v3

    goto :goto_2

    :cond_3
    const/high16 p3, 0x42c80000    # 100.0f

    .line 123
    :goto_2
    invoke-static {p0, p3}, Ljava/lang/Math;->min(FF)F

    move-result p0

    cmpl-float p3, v1, p2

    if-gtz p3, :cond_6

    if-eqz v4, :cond_4

    cmpl-float p3, v3, p1

    if-lez p3, :cond_4

    goto :goto_3

    :cond_4
    float-to-double v0, v1

    const p3, 0x3f666666    # 0.9f

    mul-float/2addr p2, p3

    float-to-double v5, p2

    .line 135
    invoke-static {v5, v6}, Ljava/lang/Math;->floor(D)D

    move-result-wide v5

    cmpg-double p2, v0, v5

    if-ltz p2, :cond_6

    if-eqz v4, :cond_5

    float-to-double v0, v3

    mul-float/2addr p1, p3

    float-to-double p1, p1

    invoke-static {p1, p2}, Ljava/lang/Math;->floor(D)D

    move-result-wide p1

    cmpg-double p1, v0, p1

    if-gez p1, :cond_5

    goto :goto_3

    :cond_5
    const/high16 p0, 0x3f800000    # 1.0f

    :cond_6
    :goto_3
    return p0
.end method

.method public static updateTextSizeButton(Landroidx/appcompat/app/AlertDialog;)V
    .locals 1

    const/4 v0, -0x3

    .line 469
    invoke-static {p0, v0}, Lcz/acrobits/util/TextUtil;->updateTextSizeButton(Landroidx/appcompat/app/AlertDialog;I)V

    const/4 v0, -0x2

    .line 470
    invoke-static {p0, v0}, Lcz/acrobits/util/TextUtil;->updateTextSizeButton(Landroidx/appcompat/app/AlertDialog;I)V

    const/4 v0, -0x1

    .line 471
    invoke-static {p0, v0}, Lcz/acrobits/util/TextUtil;->updateTextSizeButton(Landroidx/appcompat/app/AlertDialog;I)V

    return-void
.end method

.method private static updateTextSizeButton(Landroidx/appcompat/app/AlertDialog;I)V
    .locals 1

    .line 454
    invoke-virtual {p0, p1}, Landroidx/appcompat/app/AlertDialog;->getButton(I)Landroid/widget/Button;

    move-result-object p0

    if-eqz p0, :cond_0

    const/4 p1, 0x0

    .line 457
    invoke-static {}, Lcz/acrobits/util/TextUtil;->getSmallSize()I

    move-result v0

    int-to-float v0, v0

    .line 456
    invoke-virtual {p0, p1, v0}, Landroid/widget/Button;->setTextSize(IF)V

    :cond_0
    return-void
.end method
