.class public Lcz/acrobits/softphone/widget/ViewPagerTabStrip;
.super Lcz/acrobits/softphone/widget/DragLinearLayout;
.source "ViewPagerTabStrip.java"

# interfaces
.implements Lcz/acrobits/theme/OnThemeListener;
.implements Lcz/acrobits/softphone/widget/DragLinearLayout$OnTabOrderChanged;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/widget/ViewPagerTabStrip$onUpdateTabOrder;
    }
.end annotation


# instance fields
.field private mIndex:I

.field mListener:Lcz/acrobits/softphone/widget/ViewPagerTabStrip$onUpdateTabOrder;

.field private mOffset:F

.field private final mPaint:Landroid/graphics/Paint;

.field private final mThickness:I


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    const/4 v0, 0x0

    .line 40
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 47
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/widget/DragLinearLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 48
    sget p1, Lcz/acrobits/gui/softphone/R$dimen;->tab_strip_height:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->mThickness:I

    .line 49
    new-instance p1, Landroid/graphics/Paint;

    invoke-direct {p1}, Landroid/graphics/Paint;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->mPaint:Landroid/graphics/Paint;

    const/4 p1, 0x0

    .line 50
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->setWillNotDraw(Z)V

    .line 51
    invoke-virtual {p0, p0}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->setTabOrderChangedListener(Lcz/acrobits/softphone/widget/DragLinearLayout$OnTabOrderChanged;)V

    return-void
.end method


# virtual methods
.method public initDragListener()V
    .locals 2

    .line 59
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->getChildCount()I

    move-result v0

    if-nez v0, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x0

    .line 62
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->getChildCount()I

    move-result v1

    if-ge v0, v1, :cond_2

    .line 64
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->getChildAt(I)Landroid/view/View;

    move-result-object v1

    if-eqz v1, :cond_1

    .line 67
    invoke-virtual {p0, v1, v1}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->setViewDraggable(Landroid/view/View;Landroid/view/View;)V

    :cond_1
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_2
    return-void
.end method

.method protected onDraw(Landroid/graphics/Canvas;)V
    .locals 9

    .line 97
    invoke-super {p0, p1}, Lcz/acrobits/softphone/widget/DragLinearLayout;->onDraw(Landroid/graphics/Canvas;)V

    .line 99
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->getChildCount()I

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 103
    :cond_0
    iget v1, p0, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->mIndex:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->getChildAt(I)Landroid/view/View;

    move-result-object v1

    if-nez v1, :cond_1

    return-void

    .line 107
    :cond_1
    invoke-virtual {v1}, Landroid/view/View;->getLeft()I

    move-result v2

    .line 108
    invoke-virtual {v1}, Landroid/view/View;->getRight()I

    move-result v1

    .line 109
    sget-object v3, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v3}, Lcz/acrobits/util/ViewUtil$Api23;->isRtl()Z

    move-result v3

    const/4 v4, 0x0

    const/4 v5, 0x1

    if-eqz v3, :cond_2

    .line 110
    iget v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->mIndex:I

    if-lez v0, :cond_3

    goto :goto_0

    :cond_2
    iget v6, p0, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->mIndex:I

    sub-int/2addr v0, v5

    if-ge v6, v0, :cond_3

    :goto_0
    move v4, v5

    .line 111
    :cond_3
    iget v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->mOffset:F

    const/4 v6, 0x0

    cmpl-float v0, v0, v6

    if-lez v0, :cond_5

    if-eqz v4, :cond_5

    .line 113
    iget v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->mIndex:I

    if-eqz v3, :cond_4

    const/4 v5, -0x1

    :cond_4
    add-int/2addr v0, v5

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->getChildAt(I)Landroid/view/View;

    move-result-object v0

    .line 114
    iget v3, p0, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->mOffset:F

    invoke-virtual {v0}, Landroid/view/View;->getLeft()I

    move-result v4

    int-to-float v4, v4

    mul-float/2addr v3, v4

    iget v4, p0, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->mOffset:F

    const/high16 v5, 0x3f800000    # 1.0f

    sub-float v6, v5, v4

    int-to-float v2, v2

    mul-float/2addr v6, v2

    add-float/2addr v3, v6

    float-to-int v2, v3

    .line 115
    invoke-virtual {v0}, Landroid/view/View;->getRight()I

    move-result v0

    int-to-float v0, v0

    mul-float/2addr v4, v0

    iget v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->mOffset:F

    sub-float/2addr v5, v0

    int-to-float v0, v1

    mul-float/2addr v5, v0

    add-float/2addr v4, v5

    float-to-int v1, v4

    .line 118
    :cond_5
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->getHeight()I

    move-result v0

    int-to-float v4, v2

    .line 119
    iget v2, p0, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->mThickness:I

    sub-int v2, v0, v2

    int-to-float v5, v2

    int-to-float v6, v1

    int-to-float v7, v0

    iget-object v8, p0, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->mPaint:Landroid/graphics/Paint;

    move-object v3, p1

    invoke-virtual/range {v3 .. v8}, Landroid/graphics/Canvas;->drawRect(FFFFLandroid/graphics/Paint;)V

    return-void
.end method

.method onPageScrolled(IFI)V
    .locals 0

    .line 76
    iput p1, p0, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->mIndex:I

    .line 77
    iput p2, p0, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->mOffset:F

    .line 78
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->invalidate()V

    return-void
.end method

.method public onTheme(Lcz/acrobits/theme/rule/Rule;)Z
    .locals 1

    .line 127
    instance-of v0, p1, Lcz/acrobits/theme/rule/ColorRule;

    if-eqz v0, :cond_1

    .line 129
    check-cast p1, Lcz/acrobits/theme/rule/ColorRule;

    invoke-virtual {p1}, Lcz/acrobits/theme/rule/ColorRule;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Integer;

    if-eqz p1, :cond_0

    .line 131
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->mPaint:Landroid/graphics/Paint;

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    invoke-virtual {v0, p1}, Landroid/graphics/Paint;->setColor(I)V

    :cond_0
    const/4 p1, 0x1

    return p1

    :cond_1
    const/4 p1, 0x0

    return p1
.end method

.method public setListener(Lcz/acrobits/softphone/widget/ViewPagerTabStrip$onUpdateTabOrder;)V
    .locals 0

    .line 141
    iput-object p1, p0, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->mListener:Lcz/acrobits/softphone/widget/ViewPagerTabStrip$onUpdateTabOrder;

    return-void
.end method

.method public setSelected(I)V
    .locals 4

    const/4 v0, 0x0

    move v1, v0

    .line 85
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->getChildCount()I

    move-result v2

    if-ge v1, v2, :cond_1

    .line 87
    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->getChildAt(I)Landroid/view/View;

    move-result-object v2

    if-ne v1, p1, :cond_0

    const/4 v3, 0x1

    goto :goto_1

    :cond_0
    move v3, v0

    .line 88
    :goto_1
    invoke-virtual {v2, v3}, Landroid/view/View;->setActivated(Z)V

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_1
    return-void
.end method

.method public updateTabOrder(I)V
    .locals 3

    .line 149
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->getChildCount()I

    move-result p1

    if-nez p1, :cond_0

    return-void

    .line 152
    :cond_0
    new-instance p1, Ljava/lang/StringBuilder;

    invoke-direct {p1}, Ljava/lang/StringBuilder;-><init>()V

    const/4 v0, 0x0

    .line 153
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->getChildCount()I

    move-result v1

    if-ge v0, v1, :cond_3

    .line 155
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->getChildAt(I)Landroid/view/View;

    move-result-object v1

    if-eqz v1, :cond_2

    if-nez v0, :cond_1

    .line 159
    new-instance p1, Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-direct {p1, v1}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    goto :goto_1

    :cond_1
    const-string v2, ","

    .line 161
    invoke-virtual {p1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    :cond_2
    :goto_1
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    .line 165
    :cond_3
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->mListener:Lcz/acrobits/softphone/widget/ViewPagerTabStrip$onUpdateTabOrder;

    if-eqz v0, :cond_4

    .line 166
    invoke-virtual {p1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip$onUpdateTabOrder;->updatedOrder(Ljava/lang/String;)V

    :cond_4
    return-void
.end method
