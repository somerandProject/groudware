.class public Lcz/acrobits/softphone/contact/PinnedSectionListView;
.super Landroid/widget/ListView;
.source "PinnedSectionListView.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;,
        Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSectionListAdapter;
    }
.end annotation


# instance fields
.field private final mDataSetObserver:Landroid/database/DataSetObserver;

.field mDelegateOnScrollListener:Landroid/widget/AbsListView$OnScrollListener;

.field private mDownEvent:Landroid/view/MotionEvent;

.field private final mOnScrollListener:Landroid/widget/AbsListView$OnScrollListener;

.field mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

.field mRecycleSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

.field private mSectionsDistanceY:I

.field private mShadowDrawable:Landroid/graphics/drawable/GradientDrawable;

.field private mShadowHeight:I

.field private final mTouchPoint:Landroid/graphics/PointF;

.field private final mTouchRect:Landroid/graphics/Rect;

.field private mTouchSlop:I

.field private mTouchTarget:Landroid/view/View;

.field mTranslateY:I


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 184
    invoke-direct {p0, p1, p2}, Landroid/widget/ListView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 83
    new-instance p1, Landroid/graphics/Rect;

    invoke-direct {p1}, Landroid/graphics/Rect;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTouchRect:Landroid/graphics/Rect;

    .line 84
    new-instance p1, Landroid/graphics/PointF;

    invoke-direct {p1}, Landroid/graphics/PointF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTouchPoint:Landroid/graphics/PointF;

    .line 109
    new-instance p1, Lcz/acrobits/softphone/contact/PinnedSectionListView$1;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView$1;-><init>(Lcz/acrobits/softphone/contact/PinnedSectionListView;)V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mOnScrollListener:Landroid/widget/AbsListView$OnScrollListener;

    .line 160
    new-instance p1, Lcz/acrobits/softphone/contact/PinnedSectionListView$2;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView$2;-><init>(Lcz/acrobits/softphone/contact/PinnedSectionListView;)V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mDataSetObserver:Landroid/database/DataSetObserver;

    .line 185
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->initView()V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 0

    .line 192
    invoke-direct {p0, p1, p2, p3}, Landroid/widget/ListView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 83
    new-instance p1, Landroid/graphics/Rect;

    invoke-direct {p1}, Landroid/graphics/Rect;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTouchRect:Landroid/graphics/Rect;

    .line 84
    new-instance p1, Landroid/graphics/PointF;

    invoke-direct {p1}, Landroid/graphics/PointF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTouchPoint:Landroid/graphics/PointF;

    .line 109
    new-instance p1, Lcz/acrobits/softphone/contact/PinnedSectionListView$1;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView$1;-><init>(Lcz/acrobits/softphone/contact/PinnedSectionListView;)V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mOnScrollListener:Landroid/widget/AbsListView$OnScrollListener;

    .line 160
    new-instance p1, Lcz/acrobits/softphone/contact/PinnedSectionListView$2;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView$2;-><init>(Lcz/acrobits/softphone/contact/PinnedSectionListView;)V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mDataSetObserver:Landroid/database/DataSetObserver;

    .line 193
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->initView()V

    return-void
.end method

.method private clearTouchTarget()V
    .locals 2

    const/4 v0, 0x0

    .line 627
    iput-object v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTouchTarget:Landroid/view/View;

    .line 628
    iget-object v1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mDownEvent:Landroid/view/MotionEvent;

    if-eqz v1, :cond_0

    .line 630
    invoke-virtual {v1}, Landroid/view/MotionEvent;->recycle()V

    .line 631
    iput-object v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mDownEvent:Landroid/view/MotionEvent;

    :cond_0
    return-void
.end method

.method private initView()V
    .locals 1

    .line 200
    iget-object v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mOnScrollListener:Landroid/widget/AbsListView$OnScrollListener;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->setOnScrollListener(Landroid/widget/AbsListView$OnScrollListener;)V

    .line 201
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Landroid/view/ViewConfiguration;->get(Landroid/content/Context;)Landroid/view/ViewConfiguration;

    move-result-object v0

    invoke-virtual {v0}, Landroid/view/ViewConfiguration;->getScaledTouchSlop()I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTouchSlop:I

    const/4 v0, 0x1

    .line 202
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->initShadow(Z)V

    return-void
.end method

.method public static isItemViewTypePinned(Landroid/widget/ListAdapter;I)Z
    .locals 1

    .line 658
    instance-of v0, p0, Landroid/widget/HeaderViewListAdapter;

    if-eqz v0, :cond_0

    .line 659
    check-cast p0, Landroid/widget/HeaderViewListAdapter;

    invoke-virtual {p0}, Landroid/widget/HeaderViewListAdapter;->getWrappedAdapter()Landroid/widget/ListAdapter;

    move-result-object p0

    .line 660
    :cond_0
    check-cast p0, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSectionListAdapter;

    invoke-interface {p0, p1}, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSectionListAdapter;->isItemViewTypePinned(I)Z

    move-result p0

    return p0
.end method

.method private isPinnedViewTouched(Landroid/view/View;FF)Z
    .locals 3

    .line 611
    iget-object v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTouchRect:Landroid/graphics/Rect;

    invoke-virtual {p1, v0}, Landroid/view/View;->getHitRect(Landroid/graphics/Rect;)V

    .line 615
    iget-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTouchRect:Landroid/graphics/Rect;

    iget v0, p1, Landroid/graphics/Rect;->top:I

    iget v1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTranslateY:I

    add-int/2addr v0, v1

    iput v0, p1, Landroid/graphics/Rect;->top:I

    .line 617
    iget-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTouchRect:Landroid/graphics/Rect;

    iget v0, p1, Landroid/graphics/Rect;->bottom:I

    iget v1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTranslateY:I

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getPaddingTop()I

    move-result v2

    add-int/2addr v1, v2

    add-int/2addr v0, v1

    iput v0, p1, Landroid/graphics/Rect;->bottom:I

    .line 618
    iget-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTouchRect:Landroid/graphics/Rect;

    iget v0, p1, Landroid/graphics/Rect;->left:I

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getPaddingLeft()I

    move-result v1

    add-int/2addr v0, v1

    iput v0, p1, Landroid/graphics/Rect;->left:I

    .line 619
    iget-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTouchRect:Landroid/graphics/Rect;

    iget v0, p1, Landroid/graphics/Rect;->right:I

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getPaddingRight()I

    move-result v1

    sub-int/2addr v0, v1

    iput v0, p1, Landroid/graphics/Rect;->right:I

    .line 620
    iget-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTouchRect:Landroid/graphics/Rect;

    float-to-int p2, p2

    float-to-int p3, p3

    invoke-virtual {p1, p2, p3}, Landroid/graphics/Rect;->contains(II)Z

    move-result p1

    return p1
.end method

.method private performPinnedItemClick()Z
    .locals 8

    .line 639
    iget-object v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 641
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getOnItemClickListener()Landroid/widget/AdapterView$OnItemClickListener;

    move-result-object v2

    if-eqz v2, :cond_2

    .line 642
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getAdapter()Landroid/widget/ListAdapter;

    move-result-object v0

    iget-object v3, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    iget v3, v3, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;->position:I

    invoke-interface {v0, v3}, Landroid/widget/ListAdapter;->isEnabled(I)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 644
    iget-object v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    iget-object v4, v0, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;->view:Landroid/view/View;

    .line 645
    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->playSoundEffect(I)V

    const/4 v0, 0x1

    if-eqz v4, :cond_1

    .line 647
    invoke-virtual {v4, v0}, Landroid/view/View;->sendAccessibilityEvent(I)V

    .line 648
    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    iget v5, v1, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;->position:I

    iget-object v1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    iget-wide v6, v1, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;->id:J

    move-object v3, p0

    invoke-interface/range {v2 .. v7}, Landroid/widget/AdapterView$OnItemClickListener;->onItemClick(Landroid/widget/AdapterView;Landroid/view/View;IJ)V

    return v0

    :cond_2
    return v1
.end method


# virtual methods
.method createPinnedShadow(I)V
    .locals 7

    .line 250
    iget-object v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mRecycleSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    const/4 v1, 0x0

    .line 251
    iput-object v1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mRecycleSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    if-nez v0, :cond_0

    .line 254
    new-instance v0, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    invoke-direct {v0}, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;-><init>()V

    .line 256
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getAdapter()Landroid/widget/ListAdapter;

    move-result-object v1

    iget-object v2, v0, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;->view:Landroid/view/View;

    .line 257
    invoke-interface {v1, p1, v2, p0}, Landroid/widget/ListAdapter;->getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v1

    .line 260
    invoke-virtual {v1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v2

    if-nez v2, :cond_1

    .line 263
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->generateDefaultLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v2

    .line 264
    invoke-virtual {v1, v2}, Landroid/view/View;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 267
    :cond_1
    iget v3, v2, Landroid/view/ViewGroup$LayoutParams;->height:I

    invoke-static {v3}, Landroid/view/View$MeasureSpec;->getMode(I)I

    move-result v3

    .line 268
    iget v2, v2, Landroid/view/ViewGroup$LayoutParams;->height:I

    invoke-static {v2}, Landroid/view/View$MeasureSpec;->getSize(I)I

    move-result v2

    const/high16 v4, 0x40000000    # 2.0f

    if-nez v3, :cond_2

    move v3, v4

    .line 272
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getHeight()I

    move-result v5

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getListPaddingTop()I

    move-result v6

    sub-int/2addr v5, v6

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getListPaddingBottom()I

    move-result v6

    sub-int/2addr v5, v6

    if-le v2, v5, :cond_3

    move v2, v5

    .line 277
    :cond_3
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getWidth()I

    move-result v5

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getListPaddingLeft()I

    move-result v6

    sub-int/2addr v5, v6

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getListPaddingRight()I

    move-result v6

    sub-int/2addr v5, v6

    invoke-static {v5, v4}, Landroid/view/View$MeasureSpec;->makeMeasureSpec(II)I

    move-result v4

    .line 279
    invoke-static {v2, v3}, Landroid/view/View$MeasureSpec;->makeMeasureSpec(II)I

    move-result v2

    .line 280
    invoke-virtual {v1, v4, v2}, Landroid/view/View;->measure(II)V

    .line 281
    invoke-virtual {v1}, Landroid/view/View;->getMeasuredWidth()I

    move-result v2

    invoke-virtual {v1}, Landroid/view/View;->getMeasuredHeight()I

    move-result v3

    const/4 v4, 0x0

    invoke-virtual {v1, v4, v4, v2, v3}, Landroid/view/View;->layout(IIII)V

    .line 282
    iput v4, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTranslateY:I

    .line 289
    iput-object v1, v0, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;->view:Landroid/view/View;

    .line 290
    iput p1, v0, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;->position:I

    .line 291
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getAdapter()Landroid/widget/ListAdapter;

    move-result-object v1

    invoke-interface {v1, p1}, Landroid/widget/ListAdapter;->getItemId(I)J

    move-result-wide v1

    iput-wide v1, v0, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;->id:J

    .line 294
    iput-object v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    return-void
.end method

.method destroyPinnedShadow()V
    .locals 1

    .line 304
    iget-object v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    if-eqz v0, :cond_0

    .line 307
    iput-object v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mRecycleSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    const/4 v0, 0x0

    .line 308
    iput-object v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    :cond_0
    return-void
.end method

.method protected dispatchDraw(Landroid/graphics/Canvas;)V
    .locals 6

    .line 505
    invoke-super {p0, p1}, Landroid/widget/ListView;->dispatchDraw(Landroid/graphics/Canvas;)V

    .line 507
    iget-object v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    if-eqz v0, :cond_2

    .line 511
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getListPaddingLeft()I

    move-result v0

    .line 512
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getListPaddingTop()I

    move-result v1

    .line 513
    iget-object v2, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    iget-object v2, v2, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;->view:Landroid/view/View;

    .line 516
    invoke-virtual {p1}, Landroid/graphics/Canvas;->save()I

    .line 518
    invoke-virtual {v2}, Landroid/view/View;->getHeight()I

    move-result v3

    .line 520
    iget-object v4, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mShadowDrawable:Landroid/graphics/drawable/GradientDrawable;

    if-nez v4, :cond_0

    const/4 v4, 0x0

    goto :goto_0

    .line 521
    :cond_0
    iget v4, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mShadowHeight:I

    iget v5, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mSectionsDistanceY:I

    invoke-static {v4, v5}, Ljava/lang/Math;->min(II)I

    move-result v4

    :goto_0
    add-int/2addr v3, v4

    .line 523
    invoke-virtual {v2}, Landroid/view/View;->getWidth()I

    move-result v2

    add-int/2addr v2, v0

    add-int/2addr v3, v1

    invoke-virtual {p1, v0, v1, v2, v3}, Landroid/graphics/Canvas;->clipRect(IIII)Z

    int-to-float v0, v0

    .line 525
    iget v2, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTranslateY:I

    add-int/2addr v1, v2

    int-to-float v1, v1

    invoke-virtual {p1, v0, v1}, Landroid/graphics/Canvas;->translate(FF)V

    .line 526
    iget-object v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    iget-object v0, v0, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;->view:Landroid/view/View;

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getDrawingTime()J

    move-result-wide v1

    invoke-virtual {p0, p1, v0, v1, v2}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->drawChild(Landroid/graphics/Canvas;Landroid/view/View;J)Z

    .line 528
    iget-object v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mShadowDrawable:Landroid/graphics/drawable/GradientDrawable;

    if-eqz v0, :cond_1

    iget v1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mSectionsDistanceY:I

    if-lez v1, :cond_1

    .line 530
    iget-object v1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    iget-object v1, v1, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;->view:Landroid/view/View;

    invoke-virtual {v1}, Landroid/view/View;->getLeft()I

    move-result v1

    iget-object v2, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    iget-object v2, v2, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;->view:Landroid/view/View;

    .line 531
    invoke-virtual {v2}, Landroid/view/View;->getBottom()I

    move-result v2

    iget-object v3, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    iget-object v3, v3, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;->view:Landroid/view/View;

    .line 532
    invoke-virtual {v3}, Landroid/view/View;->getRight()I

    move-result v3

    iget-object v4, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    iget-object v4, v4, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;->view:Landroid/view/View;

    .line 533
    invoke-virtual {v4}, Landroid/view/View;->getBottom()I

    move-result v4

    iget v5, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mShadowHeight:I

    add-int/2addr v4, v5

    .line 530
    invoke-virtual {v0, v1, v2, v3, v4}, Landroid/graphics/drawable/GradientDrawable;->setBounds(IIII)V

    .line 534
    iget-object v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mShadowDrawable:Landroid/graphics/drawable/GradientDrawable;

    invoke-virtual {v0, p1}, Landroid/graphics/drawable/GradientDrawable;->draw(Landroid/graphics/Canvas;)V

    .line 537
    :cond_1
    invoke-virtual {p1}, Landroid/graphics/Canvas;->restore()V

    :cond_2
    return-void
.end method

.method public dispatchTouchEvent(Landroid/view/MotionEvent;)Z
    .locals 5

    .line 549
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getX()F

    move-result v0

    .line 550
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getY()F

    move-result v1

    .line 551
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getAction()I

    move-result v2

    if-nez v2, :cond_0

    .line 553
    iget-object v3, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTouchTarget:Landroid/view/View;

    if-nez v3, :cond_0

    iget-object v3, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    if-eqz v3, :cond_0

    iget-object v3, v3, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;->view:Landroid/view/View;

    .line 556
    invoke-direct {p0, v3, v0, v1}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->isPinnedViewTouched(Landroid/view/View;FF)Z

    move-result v3

    if-eqz v3, :cond_0

    .line 560
    iget-object v3, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    iget-object v3, v3, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;->view:Landroid/view/View;

    iput-object v3, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTouchTarget:Landroid/view/View;

    .line 561
    iget-object v3, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTouchPoint:Landroid/graphics/PointF;

    iput v0, v3, Landroid/graphics/PointF;->x:F

    .line 562
    iget-object v3, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTouchPoint:Landroid/graphics/PointF;

    iput v1, v3, Landroid/graphics/PointF;->y:F

    .line 565
    invoke-static {p1}, Landroid/view/MotionEvent;->obtain(Landroid/view/MotionEvent;)Landroid/view/MotionEvent;

    move-result-object v3

    iput-object v3, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mDownEvent:Landroid/view/MotionEvent;

    .line 568
    :cond_0
    iget-object v3, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTouchTarget:Landroid/view/View;

    if-eqz v3, :cond_5

    .line 570
    invoke-direct {p0, v3, v0, v1}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->isPinnedViewTouched(Landroid/view/View;FF)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 572
    iget-object v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTouchTarget:Landroid/view/View;

    invoke-virtual {v0, p1}, Landroid/view/View;->dispatchTouchEvent(Landroid/view/MotionEvent;)Z

    :cond_1
    const/4 v0, 0x1

    if-ne v2, v0, :cond_2

    .line 577
    invoke-super {p0, p1}, Landroid/widget/ListView;->dispatchTouchEvent(Landroid/view/MotionEvent;)Z

    .line 578
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->performPinnedItemClick()Z

    .line 579
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->clearTouchTarget()V

    goto :goto_0

    :cond_2
    const/4 v3, 0x3

    if-ne v2, v3, :cond_3

    .line 582
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->clearTouchTarget()V

    goto :goto_0

    :cond_3
    const/4 v4, 0x2

    if-ne v2, v4, :cond_4

    .line 585
    iget-object v2, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTouchPoint:Landroid/graphics/PointF;

    iget v2, v2, Landroid/graphics/PointF;->y:F

    sub-float/2addr v1, v2

    invoke-static {v1}, Ljava/lang/Math;->abs(F)F

    move-result v1

    iget v2, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTouchSlop:I

    int-to-float v2, v2

    cmpl-float v1, v1, v2

    if-lez v1, :cond_4

    .line 588
    invoke-static {p1}, Landroid/view/MotionEvent;->obtain(Landroid/view/MotionEvent;)Landroid/view/MotionEvent;

    move-result-object v1

    .line 589
    invoke-virtual {v1, v3}, Landroid/view/MotionEvent;->setAction(I)V

    .line 590
    iget-object v2, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTouchTarget:Landroid/view/View;

    invoke-virtual {v2, v1}, Landroid/view/View;->dispatchTouchEvent(Landroid/view/MotionEvent;)Z

    .line 591
    invoke-virtual {v1}, Landroid/view/MotionEvent;->recycle()V

    .line 594
    iget-object v1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mDownEvent:Landroid/view/MotionEvent;

    invoke-super {p0, v1}, Landroid/widget/ListView;->dispatchTouchEvent(Landroid/view/MotionEvent;)Z

    .line 595
    invoke-super {p0, p1}, Landroid/widget/ListView;->dispatchTouchEvent(Landroid/view/MotionEvent;)Z

    .line 596
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->clearTouchTarget()V

    :cond_4
    :goto_0
    return v0

    .line 604
    :cond_5
    invoke-super {p0, p1}, Landroid/widget/ListView;->dispatchTouchEvent(Landroid/view/MotionEvent;)Z

    move-result p1

    return p1
.end method

.method ensureShadowForPosition(III)V
    .locals 1

    const/4 v0, 0x2

    if-ge p3, v0, :cond_0

    .line 321
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->destroyPinnedShadow()V

    return-void

    .line 325
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    if-eqz v0, :cond_1

    iget v0, v0, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;->position:I

    if-eq v0, p1, :cond_1

    .line 326
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->destroyPinnedShadow()V

    .line 328
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    if-nez v0, :cond_2

    .line 329
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->createPinnedShadow(I)V

    :cond_2
    add-int/lit8 p1, p1, 0x1

    .line 333
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getCount()I

    move-result v0

    if-ge p1, v0, :cond_5

    sub-int v0, p1, p2

    sub-int/2addr p3, v0

    .line 335
    invoke-virtual {p0, p1, p3}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->findFirstVisibleSectionPosition(II)I

    move-result p1

    const/4 p3, -0x1

    const/4 v0, 0x0

    if-le p1, p3, :cond_4

    sub-int/2addr p1, p2

    .line 342
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getChildAt(I)Landroid/view/View;

    move-result-object p1

    if-eqz p1, :cond_5

    .line 345
    iget-object p2, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    iget-object p2, p2, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;->view:Landroid/view/View;

    invoke-virtual {p2}, Landroid/view/View;->getBottom()I

    move-result p2

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getPaddingTop()I

    move-result p3

    add-int/2addr p2, p3

    .line 346
    invoke-virtual {p1}, Landroid/view/View;->getTop()I

    move-result p1

    sub-int/2addr p1, p2

    iput p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mSectionsDistanceY:I

    if-gez p1, :cond_3

    .line 349
    iput p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTranslateY:I

    goto :goto_0

    .line 352
    :cond_3
    iput v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTranslateY:I

    goto :goto_0

    .line 359
    :cond_4
    iput v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mTranslateY:I

    const p1, 0x7fffffff

    .line 360
    iput p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mSectionsDistanceY:I

    :cond_5
    :goto_0
    return-void
.end method

.method findCurrentSectionPosition(I)I
    .locals 4

    .line 392
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getAdapter()Landroid/widget/ListAdapter;

    move-result-object v0

    .line 394
    invoke-interface {v0}, Landroid/widget/ListAdapter;->getCount()I

    move-result v1

    const/4 v2, -0x1

    if-lt p1, v1, :cond_0

    return v2

    .line 397
    :cond_0
    instance-of v1, v0, Landroid/widget/SectionIndexer;

    if-eqz v1, :cond_1

    .line 400
    move-object v1, v0

    check-cast v1, Landroid/widget/SectionIndexer;

    .line 401
    invoke-interface {v1, p1}, Landroid/widget/SectionIndexer;->getSectionForPosition(I)I

    move-result v3

    .line 402
    invoke-interface {v1, v3}, Landroid/widget/SectionIndexer;->getPositionForSection(I)I

    move-result v1

    .line 403
    invoke-interface {v0, v1}, Landroid/widget/ListAdapter;->getItemViewType(I)I

    move-result v3

    .line 404
    invoke-static {v0, v3}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->isItemViewTypePinned(Landroid/widget/ListAdapter;I)Z

    move-result v3

    if-eqz v3, :cond_1

    return v1

    :cond_1
    :goto_0
    if-ltz p1, :cond_3

    .line 412
    invoke-interface {v0, p1}, Landroid/widget/ListAdapter;->getItemViewType(I)I

    move-result v1

    .line 413
    invoke-static {v0, v1}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->isItemViewTypePinned(Landroid/widget/ListAdapter;I)Z

    move-result v1

    if-eqz v1, :cond_2

    return p1

    :cond_2
    add-int/lit8 p1, p1, -0x1

    goto :goto_0

    :cond_3
    return v2
.end method

.method findFirstVisibleSectionPosition(II)I
    .locals 5

    .line 370
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getAdapter()Landroid/widget/ListAdapter;

    move-result-object v0

    .line 372
    invoke-interface {v0}, Landroid/widget/ListAdapter;->getCount()I

    move-result v1

    .line 373
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getLastVisiblePosition()I

    move-result v2

    const/4 v3, -0x1

    if-lt v2, v1, :cond_0

    return v3

    :cond_0
    add-int v2, p1, p2

    if-lt v2, v1, :cond_1

    sub-int p2, v1, p1

    :cond_1
    const/4 v1, 0x0

    :goto_0
    if-ge v1, p2, :cond_3

    add-int v2, p1, v1

    .line 382
    invoke-interface {v0, v2}, Landroid/widget/ListAdapter;->getItemViewType(I)I

    move-result v4

    .line 383
    invoke-static {v0, v4}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->isItemViewTypePinned(Landroid/widget/ListAdapter;I)Z

    move-result v4

    if-eqz v4, :cond_2

    return v2

    :cond_2
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_3
    return v3
.end method

.method public initShadow(Z)V
    .locals 2

    if-eqz p1, :cond_0

    .line 225
    iget-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mShadowDrawable:Landroid/graphics/drawable/GradientDrawable;

    if-nez p1, :cond_1

    .line 227
    new-instance p1, Landroid/graphics/drawable/GradientDrawable;

    sget-object v0, Landroid/graphics/drawable/GradientDrawable$Orientation;->TOP_BOTTOM:Landroid/graphics/drawable/GradientDrawable$Orientation;

    const/4 v1, 0x3

    new-array v1, v1, [I

    fill-array-data v1, :array_0

    invoke-direct {p1, v0, v1}, Landroid/graphics/drawable/GradientDrawable;-><init>(Landroid/graphics/drawable/GradientDrawable$Orientation;[I)V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mShadowDrawable:Landroid/graphics/drawable/GradientDrawable;

    const/high16 p1, 0x41000000    # 8.0f

    .line 229
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/ali/AndroidMetrics;->getScreenDensity()F

    move-result v0

    mul-float/2addr v0, p1

    float-to-int p1, v0

    iput p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mShadowHeight:I

    goto :goto_0

    .line 234
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mShadowDrawable:Landroid/graphics/drawable/GradientDrawable;

    if-eqz p1, :cond_1

    const/4 p1, 0x0

    .line 236
    iput-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mShadowDrawable:Landroid/graphics/drawable/GradientDrawable;

    const/4 p1, 0x0

    .line 237
    iput p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mShadowHeight:I

    :cond_1
    :goto_0
    return-void

    nop

    :array_0
    .array-data 4
        -0x5f5f60
        0x50a0a0a0
        0xa0a0a0
    .end array-data
.end method

.method protected onLayout(ZIIII)V
    .locals 0

    .line 490
    invoke-super/range {p0 .. p5}, Landroid/widget/ListView;->onLayout(ZIIII)V

    .line 491
    iget-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    if-eqz p1, :cond_0

    sub-int/2addr p4, p2

    .line 493
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getPaddingLeft()I

    move-result p1

    sub-int/2addr p4, p1

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getPaddingRight()I

    move-result p1

    sub-int/2addr p4, p1

    .line 494
    iget-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    iget-object p1, p1, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;->view:Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->getWidth()I

    move-result p1

    if-eq p4, p1, :cond_0

    .line 496
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->recreatePinnedShadow()V

    :cond_0
    return-void
.end method

.method public onRestoreInstanceState(Landroid/os/Parcelable;)V
    .locals 0

    .line 452
    invoke-super {p0, p1}, Landroid/widget/ListView;->onRestoreInstanceState(Landroid/os/Parcelable;)V

    .line 453
    new-instance p1, Lcz/acrobits/softphone/contact/PinnedSectionListView$$ExternalSyntheticLambda0;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/contact/PinnedSectionListView;)V

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method recreatePinnedShadow()V
    .locals 3

    .line 422
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->destroyPinnedShadow()V

    .line 423
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getAdapter()Landroid/widget/ListAdapter;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 424
    invoke-interface {v0}, Landroid/widget/ListAdapter;->getCount()I

    move-result v0

    if-lez v0, :cond_1

    .line 426
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getFirstVisiblePosition()I

    move-result v0

    .line 427
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->findCurrentSectionPosition(I)I

    move-result v1

    const/4 v2, -0x1

    if-ne v1, v2, :cond_0

    return-void

    .line 432
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getLastVisiblePosition()I

    move-result v2

    sub-int/2addr v2, v0

    .line 430
    invoke-virtual {p0, v1, v0, v2}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->ensureShadowForPosition(III)V

    :cond_1
    return-void
.end method

.method public bridge synthetic setAdapter(Landroid/widget/Adapter;)V
    .locals 0

    .line 47
    check-cast p1, Landroid/widget/ListAdapter;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->setAdapter(Landroid/widget/ListAdapter;)V

    return-void
.end method

.method public setAdapter(Landroid/widget/ListAdapter;)V
    .locals 2

    if-eqz p1, :cond_2

    .line 464
    instance-of v0, p1, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSectionListAdapter;

    if-eqz v0, :cond_1

    .line 466
    invoke-interface {p1}, Landroid/widget/ListAdapter;->getViewTypeCount()I

    move-result v0

    const/4 v1, 0x2

    if-lt v0, v1, :cond_0

    goto :goto_0

    .line 467
    :cond_0
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "Does your adapter handle at least two types of views in getViewTypeCount() method: items and sections?"

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 465
    :cond_1
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "Does your adapter implement PinnedSectionListAdapter?"

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 472
    :cond_2
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->getAdapter()Landroid/widget/ListAdapter;

    move-result-object v0

    if-eqz v0, :cond_3

    .line 474
    iget-object v1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mDataSetObserver:Landroid/database/DataSetObserver;

    invoke-interface {v0, v1}, Landroid/widget/ListAdapter;->unregisterDataSetObserver(Landroid/database/DataSetObserver;)V

    :cond_3
    if-eqz p1, :cond_4

    .line 476
    iget-object v1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mDataSetObserver:Landroid/database/DataSetObserver;

    invoke-interface {p1, v1}, Landroid/widget/ListAdapter;->registerDataSetObserver(Landroid/database/DataSetObserver;)V

    :cond_4
    if-eq v0, p1, :cond_5

    .line 480
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->destroyPinnedShadow()V

    .line 482
    :cond_5
    invoke-super {p0, p1}, Landroid/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    return-void
.end method

.method public setOnScrollListener(Landroid/widget/AbsListView$OnScrollListener;)V
    .locals 1

    .line 441
    iget-object v0, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mOnScrollListener:Landroid/widget/AbsListView$OnScrollListener;

    if-ne p1, v0, :cond_0

    .line 442
    invoke-super {p0, p1}, Landroid/widget/ListView;->setOnScrollListener(Landroid/widget/AbsListView$OnScrollListener;)V

    goto :goto_0

    .line 444
    :cond_0
    iput-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mDelegateOnScrollListener:Landroid/widget/AbsListView$OnScrollListener;

    :goto_0
    return-void
.end method

.method public setShadowVisible(Z)V
    .locals 4

    .line 210
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->initShadow(Z)V

    .line 211
    iget-object p1, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mPinnedSection:Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;

    if-eqz p1, :cond_0

    .line 213
    iget-object p1, p1, Lcz/acrobits/softphone/contact/PinnedSectionListView$PinnedSection;->view:Landroid/view/View;

    .line 214
    invoke-virtual {p1}, Landroid/view/View;->getLeft()I

    move-result v0

    invoke-virtual {p1}, Landroid/view/View;->getTop()I

    move-result v1

    invoke-virtual {p1}, Landroid/view/View;->getRight()I

    move-result v2

    invoke-virtual {p1}, Landroid/view/View;->getBottom()I

    move-result p1

    iget v3, p0, Lcz/acrobits/softphone/contact/PinnedSectionListView;->mShadowHeight:I

    add-int/2addr p1, v3

    invoke-virtual {p0, v0, v1, v2, p1}, Lcz/acrobits/softphone/contact/PinnedSectionListView;->invalidate(IIII)V

    :cond_0
    return-void
.end method
