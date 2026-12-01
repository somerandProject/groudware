.class public final Lcz/acrobits/widget/PinnedHeaderListView;
.super Landroid/widget/ListView;
.source "PinnedHeaderListView.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/widget/PinnedHeaderListView$PinnedHeaderAdapter;
    }
.end annotation


# instance fields
.field private mAdapter:Lcz/acrobits/widget/PinnedHeaderListView$PinnedHeaderAdapter;

.field private mHeaderView:Landroid/view/View;

.field private mHeaderViewHeight:I

.field private mHeaderViewWidth:I


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 0

    .line 40
    invoke-direct {p0, p1}, Landroid/widget/ListView;-><init>(Landroid/content/Context;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 47
    invoke-direct {p0, p1, p2}, Landroid/widget/ListView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 0

    .line 55
    invoke-direct {p0, p1, p2, p3}, Landroid/widget/ListView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method

.method private layoutHeaderView()V
    .locals 4

    .line 177
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v0, p0}, Lcz/acrobits/util/ViewUtil$Api23;->isRtl(Landroid/view/View;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    .line 178
    iget-object v0, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mHeaderView:Landroid/view/View;

    iget v2, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mHeaderViewWidth:I

    iget v3, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mHeaderViewHeight:I

    invoke-virtual {v0, v2, v3, v1, v1}, Landroid/view/View;->layout(IIII)V

    goto :goto_0

    .line 180
    :cond_0
    iget-object v0, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mHeaderView:Landroid/view/View;

    iget v2, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mHeaderViewHeight:I

    iget v3, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mHeaderViewWidth:I

    invoke-virtual {v0, v1, v2, v3, v1}, Landroid/view/View;->layout(IIII)V

    :goto_0
    return-void
.end method


# virtual methods
.method protected dispatchDraw(Landroid/graphics/Canvas;)V
    .locals 5

    .line 120
    invoke-super {p0, p1}, Landroid/widget/ListView;->dispatchDraw(Landroid/graphics/Canvas;)V

    .line 122
    iget-object v0, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mHeaderView:Landroid/view/View;

    if-nez v0, :cond_0

    return-void

    .line 126
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/widget/PinnedHeaderListView;->getFirstVisiblePosition()I

    move-result v0

    .line 127
    iget-object v1, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mAdapter:Lcz/acrobits/widget/PinnedHeaderListView$PinnedHeaderAdapter;

    const/4 v2, 0x0

    if-eqz v1, :cond_1

    .line 128
    invoke-interface {v1, v0}, Lcz/acrobits/widget/PinnedHeaderListView$PinnedHeaderAdapter;->getPinnedHeaderVisibility(I)I

    move-result v1

    goto :goto_0

    :cond_1
    move v1, v2

    :goto_0
    const/4 v3, 0x1

    const/16 v4, 0xff

    if-eq v1, v3, :cond_6

    const/4 v3, 0x2

    if-eq v1, v3, :cond_2

    return-void

    .line 145
    :cond_2
    invoke-virtual {p0, v2}, Lcz/acrobits/widget/PinnedHeaderListView;->getChildAt(I)Landroid/view/View;

    move-result-object v1

    .line 146
    invoke-virtual {v1}, Landroid/view/View;->getBottom()I

    move-result v1

    invoke-virtual {p0}, Lcz/acrobits/widget/PinnedHeaderListView;->getDividerHeight()I

    move-result v3

    add-int/2addr v1, v3

    .line 147
    iget-object v3, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mHeaderView:Landroid/view/View;

    invoke-virtual {v3}, Landroid/view/View;->getHeight()I

    move-result v3

    if-gez v1, :cond_3

    add-int/lit8 v0, v0, 0x1

    :cond_3
    if-ltz v1, :cond_5

    if-lt v1, v3, :cond_4

    goto :goto_1

    :cond_4
    sub-int v2, v1, v3

    mul-int/2addr v1, v4

    .line 161
    div-int v4, v1, v3

    .line 164
    :cond_5
    :goto_1
    iget-object v1, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mAdapter:Lcz/acrobits/widget/PinnedHeaderListView$PinnedHeaderAdapter;

    iget-object v3, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mHeaderView:Landroid/view/View;

    invoke-interface {v1, v3, v0, v4}, Lcz/acrobits/widget/PinnedHeaderListView$PinnedHeaderAdapter;->configurePinnedHeader(Landroid/view/View;II)V

    .line 165
    iget-object v0, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mHeaderView:Landroid/view/View;

    invoke-virtual {v0}, Landroid/view/View;->getTop()I

    move-result v0

    if-eq v0, v2, :cond_7

    .line 166
    invoke-direct {p0}, Lcz/acrobits/widget/PinnedHeaderListView;->layoutHeaderView()V

    goto :goto_2

    .line 139
    :cond_6
    iget-object v1, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mAdapter:Lcz/acrobits/widget/PinnedHeaderListView$PinnedHeaderAdapter;

    iget-object v2, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mHeaderView:Landroid/view/View;

    invoke-interface {v1, v2, v0, v4}, Lcz/acrobits/widget/PinnedHeaderListView$PinnedHeaderAdapter;->configurePinnedHeader(Landroid/view/View;II)V

    .line 140
    iget-object v0, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mHeaderView:Landroid/view/View;

    invoke-virtual {v0}, Landroid/view/View;->getTop()I

    move-result v0

    if-eqz v0, :cond_7

    .line 141
    invoke-direct {p0}, Lcz/acrobits/widget/PinnedHeaderListView;->layoutHeaderView()V

    .line 170
    :cond_7
    :goto_2
    iget-object v0, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mHeaderView:Landroid/view/View;

    invoke-virtual {p0}, Lcz/acrobits/widget/PinnedHeaderListView;->getDrawingTime()J

    move-result-wide v1

    invoke-virtual {p0, p1, v0, v1, v2}, Lcz/acrobits/widget/PinnedHeaderListView;->drawChild(Landroid/graphics/Canvas;Landroid/view/View;J)Z

    return-void
.end method

.method protected onLayout(ZIIII)V
    .locals 0

    .line 107
    invoke-super/range {p0 .. p5}, Landroid/widget/ListView;->onLayout(ZIIII)V

    .line 109
    iget-object p1, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mHeaderView:Landroid/view/View;

    if-nez p1, :cond_0

    return-void

    .line 112
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/widget/PinnedHeaderListView;->layoutHeaderView()V

    return-void
.end method

.method protected onMeasure(II)V
    .locals 1

    .line 90
    invoke-super {p0, p1, p2}, Landroid/widget/ListView;->onMeasure(II)V

    .line 92
    iget-object v0, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mHeaderView:Landroid/view/View;

    if-nez v0, :cond_0

    return-void

    .line 95
    :cond_0
    invoke-virtual {p0, v0, p1, p2}, Lcz/acrobits/widget/PinnedHeaderListView;->measureChild(Landroid/view/View;II)V

    .line 97
    iget-object p1, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mHeaderView:Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->getMeasuredWidth()I

    move-result p1

    iput p1, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mHeaderViewWidth:I

    .line 98
    iget-object p1, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mHeaderView:Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->getMeasuredHeight()I

    move-result p1

    iput p1, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mHeaderViewHeight:I

    return-void
.end method

.method public bridge synthetic setAdapter(Landroid/widget/Adapter;)V
    .locals 0

    .line 14
    check-cast p1, Landroid/widget/ListAdapter;

    invoke-virtual {p0, p1}, Lcz/acrobits/widget/PinnedHeaderListView;->setAdapter(Landroid/widget/ListAdapter;)V

    return-void
.end method

.method public setAdapter(Landroid/widget/ListAdapter;)V
    .locals 1

    .line 79
    invoke-super {p0, p1}, Landroid/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 81
    instance-of v0, p1, Lcz/acrobits/widget/PinnedHeaderListView$PinnedHeaderAdapter;

    if-eqz v0, :cond_0

    .line 82
    check-cast p1, Lcz/acrobits/widget/PinnedHeaderListView$PinnedHeaderAdapter;

    iput-object p1, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mAdapter:Lcz/acrobits/widget/PinnedHeaderListView$PinnedHeaderAdapter;

    :cond_0
    return-void
.end method

.method public setPinnedHeaderView(I)V
    .locals 2

    .line 62
    invoke-virtual {p0}, Lcz/acrobits/widget/PinnedHeaderListView;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {v0, p1, p0, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/widget/PinnedHeaderListView;->setPinnedHeaderView(Landroid/view/View;)V

    return-void
.end method

.method public setPinnedHeaderView(Landroid/view/View;)V
    .locals 0

    .line 69
    iput-object p1, p0, Lcz/acrobits/widget/PinnedHeaderListView;->mHeaderView:Landroid/view/View;

    .line 71
    invoke-virtual {p0}, Lcz/acrobits/widget/PinnedHeaderListView;->requestLayout()V

    return-void
.end method
