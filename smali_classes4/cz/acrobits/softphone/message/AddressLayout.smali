.class public Lcz/acrobits/softphone/message/AddressLayout;
.super Landroid/widget/AbsoluteLayout;
.source "AddressLayout.java"


# instance fields
.field private final HORIZONTAL_SPACING:I

.field private final MIN_EDITTEXT_WIDTH:I

.field private final VERTICAL_SPACING:I

.field private child_x:I

.field private child_y:I


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    .line 28
    invoke-direct {p0, p1}, Landroid/widget/AbsoluteLayout;-><init>(Landroid/content/Context;)V

    const/high16 p1, 0x40c00000    # 6.0f

    .line 20
    invoke-static {p1}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/message/AddressLayout;->HORIZONTAL_SPACING:I

    .line 21
    invoke-static {p1}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/message/AddressLayout;->VERTICAL_SPACING:I

    const/16 p1, 0x32

    .line 22
    iput p1, p0, Lcz/acrobits/softphone/message/AddressLayout;->MIN_EDITTEXT_WIDTH:I

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 35
    invoke-direct {p0, p1, p2}, Landroid/widget/AbsoluteLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    const/high16 p1, 0x40c00000    # 6.0f

    .line 20
    invoke-static {p1}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p2

    iput p2, p0, Lcz/acrobits/softphone/message/AddressLayout;->HORIZONTAL_SPACING:I

    .line 21
    invoke-static {p1}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/message/AddressLayout;->VERTICAL_SPACING:I

    const/16 p1, 0x32

    .line 22
    iput p1, p0, Lcz/acrobits/softphone/message/AddressLayout;->MIN_EDITTEXT_WIDTH:I

    return-void
.end method

.method private accountForEditTextWidth(IIII)V
    .locals 3

    const/4 v0, -0x1

    if-ne p4, v0, :cond_0

    return-void

    .line 101
    :cond_0
    invoke-virtual {p0, p4}, Lcz/acrobits/softphone/message/AddressLayout;->getChildAt(I)Landroid/view/View;

    move-result-object p4

    check-cast p4, Landroid/widget/EditText;

    .line 102
    iget v0, p0, Lcz/acrobits/softphone/message/AddressLayout;->child_x:I

    add-int/lit8 v1, v0, 0x32

    iget v2, p0, Lcz/acrobits/softphone/message/AddressLayout;->HORIZONTAL_SPACING:I

    add-int/2addr v1, v2

    if-le v1, p1, :cond_1

    sub-int v0, p1, v2

    .line 104
    invoke-virtual {p4, v0}, Landroid/widget/EditText;->setMinWidth(I)V

    goto :goto_0

    :cond_1
    sub-int v0, p1, v0

    sub-int/2addr v0, v2

    .line 107
    invoke-virtual {p4, v0}, Landroid/widget/EditText;->setMinWidth(I)V

    :goto_0
    const/high16 v0, -0x80000000

    .line 109
    invoke-static {p1, v0}, Landroid/view/View$MeasureSpec;->makeMeasureSpec(II)I

    move-result v1

    .line 110
    invoke-static {p2, v0}, Landroid/view/View$MeasureSpec;->makeMeasureSpec(II)I

    move-result p2

    .line 108
    invoke-virtual {p4, v1, p2}, Landroid/widget/EditText;->measure(II)V

    .line 111
    iget p2, p0, Lcz/acrobits/softphone/message/AddressLayout;->HORIZONTAL_SPACING:I

    sub-int p2, p1, p2

    .line 112
    invoke-virtual {p4}, Landroid/widget/EditText;->getMeasuredWidth()I

    move-result p4

    .line 111
    invoke-static {p2, p4}, Ljava/lang/Math;->min(II)I

    move-result p2

    .line 113
    iget p4, p0, Lcz/acrobits/softphone/message/AddressLayout;->child_x:I

    add-int/2addr p4, p2

    iget p2, p0, Lcz/acrobits/softphone/message/AddressLayout;->HORIZONTAL_SPACING:I

    add-int/2addr p4, p2

    if-le p4, p1, :cond_2

    .line 115
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/AddressLayout;->getPaddingStart()I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/message/AddressLayout;->child_x:I

    .line 116
    iget p1, p0, Lcz/acrobits/softphone/message/AddressLayout;->child_y:I

    iget p2, p0, Lcz/acrobits/softphone/message/AddressLayout;->VERTICAL_SPACING:I

    add-int/2addr p3, p2

    add-int/2addr p1, p3

    iput p1, p0, Lcz/acrobits/softphone/message/AddressLayout;->child_y:I

    :cond_2
    return-void
.end method


# virtual methods
.method protected onLayout(ZIIII)V
    .locals 12

    move-object v0, p0

    sub-int v1, p4, p2

    .line 128
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/AddressLayout;->getChildCount()I

    move-result v2

    .line 129
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/AddressLayout;->getPaddingStart()I

    move-result v3

    iput v3, v0, Lcz/acrobits/softphone/message/AddressLayout;->child_x:I

    .line 130
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/AddressLayout;->getPaddingTop()I

    move-result v3

    iput v3, v0, Lcz/acrobits/softphone/message/AddressLayout;->child_y:I

    const/4 v3, 0x0

    const/4 v4, -0x1

    move v5, v3

    move v6, v4

    :goto_0
    if-ge v3, v2, :cond_4

    .line 134
    invoke-virtual {p0, v3}, Lcz/acrobits/softphone/message/AddressLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v7

    .line 135
    invoke-virtual {v7}, Landroid/view/View;->getVisibility()I

    move-result v8

    const/16 v9, 0x8

    if-eq v8, v9, :cond_3

    .line 138
    invoke-virtual {v7}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v8

    check-cast v8, Landroid/widget/AbsoluteLayout$LayoutParams;

    .line 139
    instance-of v9, v7, Landroid/widget/EditText;

    if-eqz v9, :cond_0

    move v6, v3

    goto :goto_1

    .line 145
    :cond_0
    iget v9, v0, Lcz/acrobits/softphone/message/AddressLayout;->HORIZONTAL_SPACING:I

    sub-int v9, v1, v9

    invoke-virtual {v7}, Landroid/view/View;->getMeasuredWidth()I

    move-result v10

    invoke-static {v9, v10}, Ljava/lang/Math;->min(II)I

    move-result v9

    .line 146
    invoke-virtual {v7}, Landroid/view/View;->getMeasuredHeight()I

    move-result v10

    invoke-static {v5, v10}, Ljava/lang/Math;->max(II)I

    move-result v5

    .line 147
    iget v10, v0, Lcz/acrobits/softphone/message/AddressLayout;->child_x:I

    add-int/2addr v10, v9

    iget v11, v0, Lcz/acrobits/softphone/message/AddressLayout;->HORIZONTAL_SPACING:I

    add-int/2addr v10, v11

    if-le v10, v1, :cond_1

    .line 149
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/AddressLayout;->getPaddingStart()I

    move-result v10

    iput v10, v0, Lcz/acrobits/softphone/message/AddressLayout;->child_x:I

    .line 150
    iget v10, v0, Lcz/acrobits/softphone/message/AddressLayout;->child_y:I

    iget v11, v0, Lcz/acrobits/softphone/message/AddressLayout;->VERTICAL_SPACING:I

    add-int/2addr v11, v5

    add-int/2addr v10, v11

    iput v10, v0, Lcz/acrobits/softphone/message/AddressLayout;->child_y:I

    .line 152
    :cond_1
    iput v9, v8, Landroid/widget/AbsoluteLayout$LayoutParams;->width:I

    .line 153
    invoke-virtual {v7}, Landroid/view/View;->getMeasuredHeight()I

    move-result v10

    iput v10, v8, Landroid/widget/AbsoluteLayout$LayoutParams;->height:I

    .line 154
    iget v10, v0, Lcz/acrobits/softphone/message/AddressLayout;->child_x:I

    iput v10, v8, Landroid/widget/AbsoluteLayout$LayoutParams;->x:I

    .line 155
    iget v10, v0, Lcz/acrobits/softphone/message/AddressLayout;->child_y:I

    iput v10, v8, Landroid/widget/AbsoluteLayout$LayoutParams;->y:I

    .line 156
    instance-of v8, v7, Landroid/widget/Button;

    if-eqz v8, :cond_2

    .line 157
    check-cast v7, Landroid/widget/Button;

    invoke-virtual {v7, v9}, Landroid/widget/Button;->setMaxWidth(I)V

    .line 158
    :cond_2
    iget v7, v0, Lcz/acrobits/softphone/message/AddressLayout;->child_x:I

    iget v8, v0, Lcz/acrobits/softphone/message/AddressLayout;->HORIZONTAL_SPACING:I

    add-int/2addr v9, v8

    add-int/2addr v7, v9

    iput v7, v0, Lcz/acrobits/softphone/message/AddressLayout;->child_x:I

    :cond_3
    :goto_1
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_4
    if-eq v6, v4, :cond_7

    .line 164
    invoke-virtual {p0, v6}, Lcz/acrobits/softphone/message/AddressLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/EditText;

    .line 166
    invoke-virtual {v2}, Landroid/widget/EditText;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v3

    check-cast v3, Landroid/widget/AbsoluteLayout$LayoutParams;

    .line 167
    iget v4, v0, Lcz/acrobits/softphone/message/AddressLayout;->child_x:I

    add-int/lit8 v6, v4, 0x32

    iget v7, v0, Lcz/acrobits/softphone/message/AddressLayout;->HORIZONTAL_SPACING:I

    add-int/2addr v6, v7

    if-le v6, v1, :cond_5

    sub-int v4, v1, v7

    .line 169
    invoke-virtual {v2, v4}, Landroid/widget/EditText;->setMinWidth(I)V

    goto :goto_2

    :cond_5
    sub-int v4, v1, v4

    sub-int/2addr v4, v7

    .line 172
    invoke-virtual {v2, v4}, Landroid/widget/EditText;->setMinWidth(I)V

    .line 173
    :goto_2
    iget v4, v0, Lcz/acrobits/softphone/message/AddressLayout;->HORIZONTAL_SPACING:I

    sub-int v4, v1, v4

    .line 174
    invoke-virtual {v2}, Landroid/widget/EditText;->getMeasuredWidth()I

    move-result v6

    .line 173
    invoke-static {v4, v6}, Ljava/lang/Math;->min(II)I

    move-result v4

    .line 175
    iget v6, v0, Lcz/acrobits/softphone/message/AddressLayout;->child_x:I

    add-int/2addr v6, v4

    iget v7, v0, Lcz/acrobits/softphone/message/AddressLayout;->HORIZONTAL_SPACING:I

    add-int/2addr v6, v7

    if-le v6, v1, :cond_6

    .line 177
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/AddressLayout;->getPaddingStart()I

    move-result v1

    iput v1, v0, Lcz/acrobits/softphone/message/AddressLayout;->child_x:I

    .line 178
    iget v1, v0, Lcz/acrobits/softphone/message/AddressLayout;->child_y:I

    iget v6, v0, Lcz/acrobits/softphone/message/AddressLayout;->VERTICAL_SPACING:I

    add-int/2addr v5, v6

    add-int/2addr v1, v5

    iput v1, v0, Lcz/acrobits/softphone/message/AddressLayout;->child_y:I

    .line 180
    :cond_6
    iput v4, v3, Landroid/widget/AbsoluteLayout$LayoutParams;->width:I

    .line 181
    invoke-virtual {v2}, Landroid/widget/EditText;->getMeasuredHeight()I

    move-result v1

    iput v1, v3, Landroid/widget/AbsoluteLayout$LayoutParams;->height:I

    .line 182
    iget v1, v0, Lcz/acrobits/softphone/message/AddressLayout;->child_x:I

    iput v1, v3, Landroid/widget/AbsoluteLayout$LayoutParams;->x:I

    .line 183
    iget v1, v0, Lcz/acrobits/softphone/message/AddressLayout;->child_y:I

    iput v1, v3, Landroid/widget/AbsoluteLayout$LayoutParams;->y:I

    .line 185
    :cond_7
    invoke-super/range {p0 .. p5}, Landroid/widget/AbsoluteLayout;->onLayout(ZIIII)V

    return-void
.end method

.method protected onMeasure(II)V
    .locals 9

    .line 43
    invoke-static {p1}, Landroid/view/View$MeasureSpec;->getSize(I)I

    move-result p1

    .line 44
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/AddressLayout;->getPaddingRight()I

    move-result v0

    sub-int/2addr p1, v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/AddressLayout;->getPaddingLeft()I

    move-result v0

    sub-int/2addr p1, v0

    .line 45
    invoke-static {p2}, Landroid/view/View$MeasureSpec;->getSize(I)I

    move-result v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/AddressLayout;->getPaddingTop()I

    move-result v1

    sub-int/2addr v0, v1

    .line 46
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/AddressLayout;->getPaddingBottom()I

    move-result v1

    sub-int/2addr v0, v1

    .line 47
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/AddressLayout;->getChildCount()I

    move-result v1

    .line 51
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/AddressLayout;->getPaddingStart()I

    move-result v2

    iput v2, p0, Lcz/acrobits/softphone/message/AddressLayout;->child_x:I

    .line 52
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/AddressLayout;->getPaddingTop()I

    move-result v2

    iput v2, p0, Lcz/acrobits/softphone/message/AddressLayout;->child_y:I

    const/4 v2, 0x0

    const/4 v3, -0x1

    move v4, v3

    move v3, v2

    :goto_0
    const/high16 v5, -0x80000000

    if-ge v2, v1, :cond_3

    .line 56
    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/message/AddressLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v6

    .line 57
    invoke-virtual {v6}, Landroid/view/View;->getVisibility()I

    move-result v7

    const/16 v8, 0x8

    if-ne v7, v8, :cond_0

    goto :goto_1

    :cond_0
    const/4 v7, 0x1

    if-le v1, v7, :cond_1

    .line 60
    instance-of v7, v6, Landroid/widget/EditText;

    if-eqz v7, :cond_1

    move v4, v2

    goto :goto_1

    .line 65
    :cond_1
    invoke-static {p1, v5}, Landroid/view/View$MeasureSpec;->makeMeasureSpec(II)I

    move-result v7

    .line 66
    invoke-static {v0, v5}, Landroid/view/View$MeasureSpec;->makeMeasureSpec(II)I

    move-result v5

    .line 65
    invoke-virtual {v6, v7, v5}, Landroid/view/View;->measure(II)V

    .line 69
    iget v5, p0, Lcz/acrobits/softphone/message/AddressLayout;->HORIZONTAL_SPACING:I

    sub-int v5, p1, v5

    .line 70
    invoke-virtual {v6}, Landroid/view/View;->getMeasuredWidth()I

    move-result v7

    .line 69
    invoke-static {v5, v7}, Ljava/lang/Math;->min(II)I

    move-result v5

    .line 71
    invoke-virtual {v6}, Landroid/view/View;->getMeasuredHeight()I

    move-result v6

    invoke-static {v3, v6}, Ljava/lang/Math;->max(II)I

    move-result v3

    .line 73
    iget v6, p0, Lcz/acrobits/softphone/message/AddressLayout;->child_x:I

    add-int/2addr v6, v5

    iget v7, p0, Lcz/acrobits/softphone/message/AddressLayout;->HORIZONTAL_SPACING:I

    add-int/2addr v6, v7

    if-le v6, p1, :cond_2

    .line 75
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/AddressLayout;->getPaddingStart()I

    move-result v6

    iput v6, p0, Lcz/acrobits/softphone/message/AddressLayout;->child_x:I

    .line 76
    iget v6, p0, Lcz/acrobits/softphone/message/AddressLayout;->child_y:I

    iget v7, p0, Lcz/acrobits/softphone/message/AddressLayout;->VERTICAL_SPACING:I

    add-int/2addr v7, v3

    add-int/2addr v6, v7

    iput v6, p0, Lcz/acrobits/softphone/message/AddressLayout;->child_y:I

    .line 78
    :cond_2
    iget v6, p0, Lcz/acrobits/softphone/message/AddressLayout;->child_x:I

    iget v7, p0, Lcz/acrobits/softphone/message/AddressLayout;->HORIZONTAL_SPACING:I

    add-int/2addr v5, v7

    add-int/2addr v6, v5

    iput v6, p0, Lcz/acrobits/softphone/message/AddressLayout;->child_x:I

    :goto_1
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 80
    :cond_3
    invoke-direct {p0, p1, v0, v3, v4}, Lcz/acrobits/softphone/message/AddressLayout;->accountForEditTextWidth(IIII)V

    .line 82
    invoke-static {p2}, Landroid/view/View$MeasureSpec;->getMode(I)I

    move-result v1

    if-nez v1, :cond_4

    .line 84
    iget p2, p0, Lcz/acrobits/softphone/message/AddressLayout;->child_y:I

    add-int v0, p2, v3

    goto :goto_2

    .line 86
    :cond_4
    invoke-static {p2}, Landroid/view/View$MeasureSpec;->getMode(I)I

    move-result p2

    if-ne p2, v5, :cond_5

    .line 88
    iget p2, p0, Lcz/acrobits/softphone/message/AddressLayout;->child_y:I

    add-int/2addr p2, v3

    invoke-static {p2, v0}, Ljava/lang/Math;->min(II)I

    move-result v0

    .line 91
    :cond_5
    :goto_2
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/message/AddressLayout;->setMeasuredDimension(II)V

    return-void
.end method
