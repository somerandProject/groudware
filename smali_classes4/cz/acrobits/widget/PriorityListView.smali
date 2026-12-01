.class public Lcz/acrobits/widget/PriorityListView;
.super Landroid/widget/ListView;
.source "PriorityListView.java"


# static fields
.field private static final sBoundEvaluator:Landroid/animation/TypeEvaluator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/animation/TypeEvaluator<",
            "Landroid/graphics/Rect;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private final INVALID_ID:I

.field private final INVALID_POINTER_ID:I

.field private final LINE_THICKNESS:I

.field private final MOVE_DURATION:I

.field private final SMOOTH_SCROLL_AMOUNT_AT_EDGE:I

.field private mAboveItemId:J

.field private mActivePointerId:I

.field private mBelowItemId:J

.field private mCellIsMobile:Z

.field public mDataList:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "*>;"
        }
    .end annotation
.end field

.field private mDownX:I

.field private mDownY:I

.field private mHoverCell:Landroid/graphics/drawable/BitmapDrawable;

.field private mHoverCellCurrentBounds:Landroid/graphics/Rect;

.field private mHoverCellOriginalBounds:Landroid/graphics/Rect;

.field private mIsMobileScrolling:Z

.field private mIsWaitingForScrollFinish:Z

.field private mLastEventY:I

.field private mMobileItemId:J

.field private mOnItemLongClickListener:Landroid/widget/AdapterView$OnItemLongClickListener;

.field private mScrollListener:Landroid/widget/AbsListView$OnScrollListener;

.field private mScrollState:I

.field private mSmoothScrollAmountAtEdge:I

.field private mTotalOffset:I


# direct methods
.method static bridge synthetic -$$Nest$fgetmCellIsMobile(Lcz/acrobits/widget/PriorityListView;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/widget/PriorityListView;->mCellIsMobile:Z

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmIsMobileScrolling(Lcz/acrobits/widget/PriorityListView;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/widget/PriorityListView;->mIsMobileScrolling:Z

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmIsWaitingForScrollFinish(Lcz/acrobits/widget/PriorityListView;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/widget/PriorityListView;->mIsWaitingForScrollFinish:Z

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmMobileItemId(Lcz/acrobits/widget/PriorityListView;)J
    .locals 2

    iget-wide v0, p0, Lcz/acrobits/widget/PriorityListView;->mMobileItemId:J

    return-wide v0
.end method

.method static bridge synthetic -$$Nest$fgetmTotalOffset(Lcz/acrobits/widget/PriorityListView;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/widget/PriorityListView;->mTotalOffset:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fputmAboveItemId(Lcz/acrobits/widget/PriorityListView;J)V
    .locals 0

    iput-wide p1, p0, Lcz/acrobits/widget/PriorityListView;->mAboveItemId:J

    return-void
.end method

.method static bridge synthetic -$$Nest$fputmBelowItemId(Lcz/acrobits/widget/PriorityListView;J)V
    .locals 0

    iput-wide p1, p0, Lcz/acrobits/widget/PriorityListView;->mBelowItemId:J

    return-void
.end method

.method static bridge synthetic -$$Nest$fputmHoverCell(Lcz/acrobits/widget/PriorityListView;Landroid/graphics/drawable/BitmapDrawable;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/widget/PriorityListView;->mHoverCell:Landroid/graphics/drawable/BitmapDrawable;

    return-void
.end method

.method static bridge synthetic -$$Nest$fputmMobileItemId(Lcz/acrobits/widget/PriorityListView;J)V
    .locals 0

    iput-wide p1, p0, Lcz/acrobits/widget/PriorityListView;->mMobileItemId:J

    return-void
.end method

.method static bridge synthetic -$$Nest$fputmScrollState(Lcz/acrobits/widget/PriorityListView;I)V
    .locals 0

    iput p1, p0, Lcz/acrobits/widget/PriorityListView;->mScrollState:I

    return-void
.end method

.method static bridge synthetic -$$Nest$fputmTotalOffset(Lcz/acrobits/widget/PriorityListView;I)V
    .locals 0

    iput p1, p0, Lcz/acrobits/widget/PriorityListView;->mTotalOffset:I

    return-void
.end method

.method static bridge synthetic -$$Nest$mhandleCellSwitch(Lcz/acrobits/widget/PriorityListView;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/widget/PriorityListView;->handleCellSwitch()V

    return-void
.end method

.method static bridge synthetic -$$Nest$mhandleMobileCellScroll(Lcz/acrobits/widget/PriorityListView;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/widget/PriorityListView;->handleMobileCellScroll()V

    return-void
.end method

.method static bridge synthetic -$$Nest$mtouchEventsEnded(Lcz/acrobits/widget/PriorityListView;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/widget/PriorityListView;->touchEventsEnded()V

    return-void
.end method

.method static bridge synthetic -$$Nest$mupdateNeighborViewsForID(Lcz/acrobits/widget/PriorityListView;J)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/widget/PriorityListView;->updateNeighborViewsForID(J)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 1

    .line 553
    new-instance v0, Lcz/acrobits/widget/PriorityListView$3;

    invoke-direct {v0}, Lcz/acrobits/widget/PriorityListView$3;-><init>()V

    sput-object v0, Lcz/acrobits/widget/PriorityListView;->sBoundEvaluator:Landroid/animation/TypeEvaluator;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 4

    .line 68
    invoke-direct {p0, p1}, Landroid/widget/ListView;-><init>(Landroid/content/Context;)V

    const/16 v0, 0xf

    .line 34
    iput v0, p0, Lcz/acrobits/widget/PriorityListView;->SMOOTH_SCROLL_AMOUNT_AT_EDGE:I

    const/16 v1, 0x96

    .line 35
    iput v1, p0, Lcz/acrobits/widget/PriorityListView;->MOVE_DURATION:I

    .line 36
    iput v0, p0, Lcz/acrobits/widget/PriorityListView;->LINE_THICKNESS:I

    const/4 v0, -0x1

    .line 38
    iput v0, p0, Lcz/acrobits/widget/PriorityListView;->mLastEventY:I

    .line 40
    iput v0, p0, Lcz/acrobits/widget/PriorityListView;->mDownY:I

    .line 41
    iput v0, p0, Lcz/acrobits/widget/PriorityListView;->mDownX:I

    const/4 v1, 0x0

    .line 43
    iput v1, p0, Lcz/acrobits/widget/PriorityListView;->mTotalOffset:I

    .line 45
    iput-boolean v1, p0, Lcz/acrobits/widget/PriorityListView;->mCellIsMobile:Z

    .line 46
    iput-boolean v1, p0, Lcz/acrobits/widget/PriorityListView;->mIsMobileScrolling:Z

    .line 47
    iput v1, p0, Lcz/acrobits/widget/PriorityListView;->mSmoothScrollAmountAtEdge:I

    .line 49
    iput v0, p0, Lcz/acrobits/widget/PriorityListView;->INVALID_ID:I

    const-wide/16 v2, -0x1

    .line 50
    iput-wide v2, p0, Lcz/acrobits/widget/PriorityListView;->mAboveItemId:J

    .line 51
    iput-wide v2, p0, Lcz/acrobits/widget/PriorityListView;->mMobileItemId:J

    .line 52
    iput-wide v2, p0, Lcz/acrobits/widget/PriorityListView;->mBelowItemId:J

    .line 58
    iput v0, p0, Lcz/acrobits/widget/PriorityListView;->INVALID_POINTER_ID:I

    .line 59
    iput v0, p0, Lcz/acrobits/widget/PriorityListView;->mActivePointerId:I

    .line 61
    iput-boolean v1, p0, Lcz/acrobits/widget/PriorityListView;->mIsWaitingForScrollFinish:Z

    .line 62
    iput v1, p0, Lcz/acrobits/widget/PriorityListView;->mScrollState:I

    .line 102
    new-instance v0, Lcz/acrobits/widget/PriorityListView$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/widget/PriorityListView$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/widget/PriorityListView;)V

    iput-object v0, p0, Lcz/acrobits/widget/PriorityListView;->mOnItemLongClickListener:Landroid/widget/AdapterView$OnItemLongClickListener;

    .line 360
    new-instance v0, Lcz/acrobits/widget/PriorityListView$1;

    invoke-direct {v0, p0}, Lcz/acrobits/widget/PriorityListView$1;-><init>(Lcz/acrobits/widget/PriorityListView;)V

    iput-object v0, p0, Lcz/acrobits/widget/PriorityListView;->mScrollListener:Landroid/widget/AbsListView$OnScrollListener;

    .line 69
    invoke-virtual {p0, p1}, Lcz/acrobits/widget/PriorityListView;->init(Landroid/content/Context;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 3

    .line 76
    invoke-direct {p0, p1, p2}, Landroid/widget/ListView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    const/16 p2, 0xf

    .line 34
    iput p2, p0, Lcz/acrobits/widget/PriorityListView;->SMOOTH_SCROLL_AMOUNT_AT_EDGE:I

    const/16 v0, 0x96

    .line 35
    iput v0, p0, Lcz/acrobits/widget/PriorityListView;->MOVE_DURATION:I

    .line 36
    iput p2, p0, Lcz/acrobits/widget/PriorityListView;->LINE_THICKNESS:I

    const/4 p2, -0x1

    .line 38
    iput p2, p0, Lcz/acrobits/widget/PriorityListView;->mLastEventY:I

    .line 40
    iput p2, p0, Lcz/acrobits/widget/PriorityListView;->mDownY:I

    .line 41
    iput p2, p0, Lcz/acrobits/widget/PriorityListView;->mDownX:I

    const/4 v0, 0x0

    .line 43
    iput v0, p0, Lcz/acrobits/widget/PriorityListView;->mTotalOffset:I

    .line 45
    iput-boolean v0, p0, Lcz/acrobits/widget/PriorityListView;->mCellIsMobile:Z

    .line 46
    iput-boolean v0, p0, Lcz/acrobits/widget/PriorityListView;->mIsMobileScrolling:Z

    .line 47
    iput v0, p0, Lcz/acrobits/widget/PriorityListView;->mSmoothScrollAmountAtEdge:I

    .line 49
    iput p2, p0, Lcz/acrobits/widget/PriorityListView;->INVALID_ID:I

    const-wide/16 v1, -0x1

    .line 50
    iput-wide v1, p0, Lcz/acrobits/widget/PriorityListView;->mAboveItemId:J

    .line 51
    iput-wide v1, p0, Lcz/acrobits/widget/PriorityListView;->mMobileItemId:J

    .line 52
    iput-wide v1, p0, Lcz/acrobits/widget/PriorityListView;->mBelowItemId:J

    .line 58
    iput p2, p0, Lcz/acrobits/widget/PriorityListView;->INVALID_POINTER_ID:I

    .line 59
    iput p2, p0, Lcz/acrobits/widget/PriorityListView;->mActivePointerId:I

    .line 61
    iput-boolean v0, p0, Lcz/acrobits/widget/PriorityListView;->mIsWaitingForScrollFinish:Z

    .line 62
    iput v0, p0, Lcz/acrobits/widget/PriorityListView;->mScrollState:I

    .line 102
    new-instance p2, Lcz/acrobits/widget/PriorityListView$$ExternalSyntheticLambda1;

    invoke-direct {p2, p0}, Lcz/acrobits/widget/PriorityListView$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/widget/PriorityListView;)V

    iput-object p2, p0, Lcz/acrobits/widget/PriorityListView;->mOnItemLongClickListener:Landroid/widget/AdapterView$OnItemLongClickListener;

    .line 360
    new-instance p2, Lcz/acrobits/widget/PriorityListView$1;

    invoke-direct {p2, p0}, Lcz/acrobits/widget/PriorityListView$1;-><init>(Lcz/acrobits/widget/PriorityListView;)V

    iput-object p2, p0, Lcz/acrobits/widget/PriorityListView;->mScrollListener:Landroid/widget/AbsListView$OnScrollListener;

    .line 77
    invoke-virtual {p0, p1}, Lcz/acrobits/widget/PriorityListView;->init(Landroid/content/Context;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 2

    .line 84
    invoke-direct {p0, p1, p2, p3}, Landroid/widget/ListView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    const/16 p2, 0xf

    .line 34
    iput p2, p0, Lcz/acrobits/widget/PriorityListView;->SMOOTH_SCROLL_AMOUNT_AT_EDGE:I

    const/16 p3, 0x96

    .line 35
    iput p3, p0, Lcz/acrobits/widget/PriorityListView;->MOVE_DURATION:I

    .line 36
    iput p2, p0, Lcz/acrobits/widget/PriorityListView;->LINE_THICKNESS:I

    const/4 p2, -0x1

    .line 38
    iput p2, p0, Lcz/acrobits/widget/PriorityListView;->mLastEventY:I

    .line 40
    iput p2, p0, Lcz/acrobits/widget/PriorityListView;->mDownY:I

    .line 41
    iput p2, p0, Lcz/acrobits/widget/PriorityListView;->mDownX:I

    const/4 p3, 0x0

    .line 43
    iput p3, p0, Lcz/acrobits/widget/PriorityListView;->mTotalOffset:I

    .line 45
    iput-boolean p3, p0, Lcz/acrobits/widget/PriorityListView;->mCellIsMobile:Z

    .line 46
    iput-boolean p3, p0, Lcz/acrobits/widget/PriorityListView;->mIsMobileScrolling:Z

    .line 47
    iput p3, p0, Lcz/acrobits/widget/PriorityListView;->mSmoothScrollAmountAtEdge:I

    .line 49
    iput p2, p0, Lcz/acrobits/widget/PriorityListView;->INVALID_ID:I

    const-wide/16 v0, -0x1

    .line 50
    iput-wide v0, p0, Lcz/acrobits/widget/PriorityListView;->mAboveItemId:J

    .line 51
    iput-wide v0, p0, Lcz/acrobits/widget/PriorityListView;->mMobileItemId:J

    .line 52
    iput-wide v0, p0, Lcz/acrobits/widget/PriorityListView;->mBelowItemId:J

    .line 58
    iput p2, p0, Lcz/acrobits/widget/PriorityListView;->INVALID_POINTER_ID:I

    .line 59
    iput p2, p0, Lcz/acrobits/widget/PriorityListView;->mActivePointerId:I

    .line 61
    iput-boolean p3, p0, Lcz/acrobits/widget/PriorityListView;->mIsWaitingForScrollFinish:Z

    .line 62
    iput p3, p0, Lcz/acrobits/widget/PriorityListView;->mScrollState:I

    .line 102
    new-instance p2, Lcz/acrobits/widget/PriorityListView$$ExternalSyntheticLambda1;

    invoke-direct {p2, p0}, Lcz/acrobits/widget/PriorityListView$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/widget/PriorityListView;)V

    iput-object p2, p0, Lcz/acrobits/widget/PriorityListView;->mOnItemLongClickListener:Landroid/widget/AdapterView$OnItemLongClickListener;

    .line 360
    new-instance p2, Lcz/acrobits/widget/PriorityListView$1;

    invoke-direct {p2, p0}, Lcz/acrobits/widget/PriorityListView$1;-><init>(Lcz/acrobits/widget/PriorityListView;)V

    iput-object p2, p0, Lcz/acrobits/widget/PriorityListView;->mScrollListener:Landroid/widget/AbsListView$OnScrollListener;

    .line 85
    invoke-virtual {p0, p1}, Lcz/acrobits/widget/PriorityListView;->init(Landroid/content/Context;)V

    return-void
.end method

.method private getAndAddHoverView(Landroid/view/View;)Landroid/graphics/drawable/BitmapDrawable;
    .locals 6

    .line 131
    invoke-virtual {p1}, Landroid/view/View;->getWidth()I

    move-result v0

    .line 132
    invoke-virtual {p1}, Landroid/view/View;->getHeight()I

    move-result v1

    .line 133
    invoke-virtual {p1}, Landroid/view/View;->getTop()I

    move-result v2

    .line 134
    invoke-virtual {p1}, Landroid/view/View;->getLeft()I

    move-result v3

    .line 136
    invoke-direct {p0, p1}, Lcz/acrobits/widget/PriorityListView;->getBitmapWithBorder(Landroid/view/View;)Landroid/graphics/Bitmap;

    move-result-object p1

    .line 138
    new-instance v4, Landroid/graphics/drawable/BitmapDrawable;

    invoke-virtual {p0}, Lcz/acrobits/widget/PriorityListView;->getResources()Landroid/content/res/Resources;

    move-result-object v5

    invoke-direct {v4, v5, p1}, Landroid/graphics/drawable/BitmapDrawable;-><init>(Landroid/content/res/Resources;Landroid/graphics/Bitmap;)V

    .line 140
    new-instance p1, Landroid/graphics/Rect;

    add-int/2addr v0, v3

    add-int/2addr v1, v2

    invoke-direct {p1, v3, v2, v0, v1}, Landroid/graphics/Rect;-><init>(IIII)V

    iput-object p1, p0, Lcz/acrobits/widget/PriorityListView;->mHoverCellOriginalBounds:Landroid/graphics/Rect;

    .line 141
    new-instance p1, Landroid/graphics/Rect;

    iget-object v0, p0, Lcz/acrobits/widget/PriorityListView;->mHoverCellOriginalBounds:Landroid/graphics/Rect;

    invoke-direct {p1, v0}, Landroid/graphics/Rect;-><init>(Landroid/graphics/Rect;)V

    iput-object p1, p0, Lcz/acrobits/widget/PriorityListView;->mHoverCellCurrentBounds:Landroid/graphics/Rect;

    .line 143
    invoke-virtual {v4, p1}, Landroid/graphics/drawable/BitmapDrawable;->setBounds(Landroid/graphics/Rect;)V

    return-object v4
.end method

.method private getBitmapFromView(Landroid/view/View;)Landroid/graphics/Bitmap;
    .locals 3

    .line 179
    invoke-virtual {p1}, Landroid/view/View;->getWidth()I

    move-result v0

    invoke-virtual {p1}, Landroid/view/View;->getHeight()I

    move-result v1

    sget-object v2, Landroid/graphics/Bitmap$Config;->ARGB_8888:Landroid/graphics/Bitmap$Config;

    invoke-static {v0, v1, v2}, Landroid/graphics/Bitmap;->createBitmap(IILandroid/graphics/Bitmap$Config;)Landroid/graphics/Bitmap;

    move-result-object v0

    .line 180
    new-instance v1, Landroid/graphics/Canvas;

    invoke-direct {v1, v0}, Landroid/graphics/Canvas;-><init>(Landroid/graphics/Bitmap;)V

    .line 181
    invoke-virtual {p1, v1}, Landroid/view/View;->draw(Landroid/graphics/Canvas;)V

    return-object v0
.end method

.method private getBitmapWithBorder(Landroid/view/View;)Landroid/graphics/Bitmap;
    .locals 5

    .line 155
    invoke-direct {p0, p1}, Lcz/acrobits/widget/PriorityListView;->getBitmapFromView(Landroid/view/View;)Landroid/graphics/Bitmap;

    move-result-object p1

    .line 156
    new-instance v0, Landroid/graphics/Canvas;

    invoke-direct {v0, p1}, Landroid/graphics/Canvas;-><init>(Landroid/graphics/Bitmap;)V

    .line 158
    new-instance v1, Landroid/graphics/Rect;

    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v2

    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v3

    const/4 v4, 0x0

    invoke-direct {v1, v4, v4, v2, v3}, Landroid/graphics/Rect;-><init>(IIII)V

    .line 160
    new-instance v2, Landroid/graphics/Paint;

    invoke-direct {v2}, Landroid/graphics/Paint;-><init>()V

    .line 161
    sget-object v3, Landroid/graphics/Paint$Style;->STROKE:Landroid/graphics/Paint$Style;

    invoke-virtual {v2, v3}, Landroid/graphics/Paint;->setStyle(Landroid/graphics/Paint$Style;)V

    const/high16 v3, 0x41700000    # 15.0f

    .line 162
    invoke-virtual {v2, v3}, Landroid/graphics/Paint;->setStrokeWidth(F)V

    const/high16 v3, -0x1000000

    .line 163
    invoke-virtual {v2, v3}, Landroid/graphics/Paint;->setColor(I)V

    const/4 v3, 0x0

    const/4 v4, 0x0

    .line 165
    invoke-virtual {v0, p1, v3, v3, v4}, Landroid/graphics/Canvas;->drawBitmap(Landroid/graphics/Bitmap;FFLandroid/graphics/Paint;)V

    .line 166
    invoke-virtual {v0, v1, v2}, Landroid/graphics/Canvas;->drawRect(Landroid/graphics/Rect;Landroid/graphics/Paint;)V

    return-object p1
.end method

.method private handleCellSwitch()V
    .locals 11

    .line 586
    iget v0, p0, Lcz/acrobits/widget/PriorityListView;->mLastEventY:I

    iget v1, p0, Lcz/acrobits/widget/PriorityListView;->mDownY:I

    sub-int v7, v0, v1

    .line 587
    iget-object v0, p0, Lcz/acrobits/widget/PriorityListView;->mHoverCellOriginalBounds:Landroid/graphics/Rect;

    iget v0, v0, Landroid/graphics/Rect;->top:I

    iget v1, p0, Lcz/acrobits/widget/PriorityListView;->mTotalOffset:I

    add-int/2addr v0, v1

    add-int/2addr v0, v7

    .line 589
    iget-wide v1, p0, Lcz/acrobits/widget/PriorityListView;->mBelowItemId:J

    invoke-virtual {p0, v1, v2}, Lcz/acrobits/widget/PriorityListView;->getViewForID(J)Landroid/view/View;

    move-result-object v1

    .line 590
    iget-wide v2, p0, Lcz/acrobits/widget/PriorityListView;->mMobileItemId:J

    invoke-virtual {p0, v2, v3}, Lcz/acrobits/widget/PriorityListView;->getViewForID(J)Landroid/view/View;

    move-result-object v2

    .line 591
    iget-wide v3, p0, Lcz/acrobits/widget/PriorityListView;->mAboveItemId:J

    invoke-virtual {p0, v3, v4}, Lcz/acrobits/widget/PriorityListView;->getViewForID(J)Landroid/view/View;

    move-result-object v3

    const/4 v4, 0x1

    const/4 v5, 0x0

    if-eqz v1, :cond_0

    .line 593
    invoke-virtual {v1}, Landroid/view/View;->getTop()I

    move-result v6

    if-le v0, v6, :cond_0

    move v6, v4

    goto :goto_0

    :cond_0
    move v6, v5

    :goto_0
    if-eqz v3, :cond_1

    .line 594
    invoke-virtual {v3}, Landroid/view/View;->getTop()I

    move-result v8

    if-ge v0, v8, :cond_1

    goto :goto_1

    :cond_1
    move v4, v5

    :goto_1
    if-nez v6, :cond_2

    if-eqz v4, :cond_6

    :cond_2
    if-eqz v6, :cond_3

    .line 598
    iget-wide v8, p0, Lcz/acrobits/widget/PriorityListView;->mBelowItemId:J

    goto :goto_2

    :cond_3
    iget-wide v8, p0, Lcz/acrobits/widget/PriorityListView;->mAboveItemId:J

    :goto_2
    if-eqz v6, :cond_4

    goto :goto_3

    :cond_4
    move-object v1, v3

    .line 600
    :goto_3
    invoke-virtual {p0, v2}, Lcz/acrobits/widget/PriorityListView;->getPositionForView(Landroid/view/View;)I

    move-result v0

    if-nez v1, :cond_5

    .line 604
    iget-wide v0, p0, Lcz/acrobits/widget/PriorityListView;->mMobileItemId:J

    invoke-direct {p0, v0, v1}, Lcz/acrobits/widget/PriorityListView;->updateNeighborViewsForID(J)V

    return-void

    .line 608
    :cond_5
    iget-object v3, p0, Lcz/acrobits/widget/PriorityListView;->mDataList:Ljava/util/List;

    invoke-virtual {p0, v1}, Lcz/acrobits/widget/PriorityListView;->getPositionForView(Landroid/view/View;)I

    move-result v4

    invoke-direct {p0, v3, v0, v4}, Lcz/acrobits/widget/PriorityListView;->swapElements(Ljava/util/List;II)V

    .line 609
    invoke-virtual {v2, v5}, Landroid/view/View;->setVisibility(I)V

    .line 610
    invoke-virtual {p0}, Lcz/acrobits/widget/PriorityListView;->getAdapter()Landroid/widget/ListAdapter;

    move-result-object v0

    check-cast v0, Landroid/widget/BaseAdapter;

    invoke-virtual {v0}, Landroid/widget/BaseAdapter;->notifyDataSetChanged()V

    .line 613
    iget v0, p0, Lcz/acrobits/widget/PriorityListView;->mLastEventY:I

    iput v0, p0, Lcz/acrobits/widget/PriorityListView;->mDownY:I

    .line 615
    invoke-virtual {v1}, Landroid/view/View;->getTop()I

    move-result v0

    .line 617
    iget-wide v1, p0, Lcz/acrobits/widget/PriorityListView;->mMobileItemId:J

    invoke-direct {p0, v1, v2}, Lcz/acrobits/widget/PriorityListView;->updateNeighborViewsForID(J)V

    .line 620
    invoke-virtual {p0}, Lcz/acrobits/widget/PriorityListView;->getViewTreeObserver()Landroid/view/ViewTreeObserver;

    move-result-object v1

    .line 621
    new-instance v10, Lcz/acrobits/widget/PriorityListView$4;

    move-object v2, v10

    move-object v3, p0

    move-object v4, v1

    move-wide v5, v8

    move v8, v0

    invoke-direct/range {v2 .. v8}, Lcz/acrobits/widget/PriorityListView$4;-><init>(Lcz/acrobits/widget/PriorityListView;Landroid/view/ViewTreeObserver;JII)V

    invoke-virtual {v1, v10}, Landroid/view/ViewTreeObserver;->addOnPreDrawListener(Landroid/view/ViewTreeObserver$OnPreDrawListener;)V

    :cond_6
    return-void
.end method

.method private handleMobileCellScroll()V
    .locals 1

    .line 319
    iget-object v0, p0, Lcz/acrobits/widget/PriorityListView;->mHoverCellCurrentBounds:Landroid/graphics/Rect;

    invoke-virtual {p0, v0}, Lcz/acrobits/widget/PriorityListView;->handleMobileCellScroll(Landroid/graphics/Rect;)Z

    move-result v0

    iput-boolean v0, p0, Lcz/acrobits/widget/PriorityListView;->mIsMobileScrolling:Z

    return-void
.end method

.method private swapElements(Ljava/util/List;II)V
    .locals 2

    .line 659
    invoke-interface {p1, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    .line 660
    invoke-interface {p1, p3}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    invoke-interface {p1, p2, v1}, Ljava/util/List;->set(ILjava/lang/Object;)Ljava/lang/Object;

    .line 661
    invoke-interface {p1, p3, v0}, Ljava/util/List;->set(ILjava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private touchEventsCancelled()V
    .locals 5

    .line 534
    iget-wide v0, p0, Lcz/acrobits/widget/PriorityListView;->mMobileItemId:J

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/widget/PriorityListView;->getViewForID(J)Landroid/view/View;

    move-result-object v0

    .line 535
    iget-boolean v1, p0, Lcz/acrobits/widget/PriorityListView;->mCellIsMobile:Z

    const/4 v2, 0x0

    if-eqz v1, :cond_0

    const-wide/16 v3, -0x1

    .line 536
    iput-wide v3, p0, Lcz/acrobits/widget/PriorityListView;->mAboveItemId:J

    .line 537
    iput-wide v3, p0, Lcz/acrobits/widget/PriorityListView;->mMobileItemId:J

    .line 538
    iput-wide v3, p0, Lcz/acrobits/widget/PriorityListView;->mBelowItemId:J

    .line 539
    invoke-virtual {v0, v2}, Landroid/view/View;->setVisibility(I)V

    const/4 v0, 0x0

    .line 540
    iput-object v0, p0, Lcz/acrobits/widget/PriorityListView;->mHoverCell:Landroid/graphics/drawable/BitmapDrawable;

    .line 541
    invoke-virtual {p0}, Lcz/acrobits/widget/PriorityListView;->invalidate()V

    .line 543
    :cond_0
    iput-boolean v2, p0, Lcz/acrobits/widget/PriorityListView;->mCellIsMobile:Z

    .line 544
    iput-boolean v2, p0, Lcz/acrobits/widget/PriorityListView;->mIsMobileScrolling:Z

    const/4 v0, -0x1

    .line 545
    iput v0, p0, Lcz/acrobits/widget/PriorityListView;->mActivePointerId:I

    return-void
.end method

.method private touchEventsEnded()V
    .locals 6

    .line 474
    iget-wide v0, p0, Lcz/acrobits/widget/PriorityListView;->mMobileItemId:J

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/widget/PriorityListView;->getViewForID(J)Landroid/view/View;

    move-result-object v0

    .line 475
    iget-boolean v1, p0, Lcz/acrobits/widget/PriorityListView;->mCellIsMobile:Z

    if-nez v1, :cond_1

    iget-boolean v1, p0, Lcz/acrobits/widget/PriorityListView;->mIsWaitingForScrollFinish:Z

    if-eqz v1, :cond_0

    goto :goto_0

    .line 524
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/widget/PriorityListView;->touchEventsCancelled()V

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v1, 0x0

    .line 477
    iput-boolean v1, p0, Lcz/acrobits/widget/PriorityListView;->mCellIsMobile:Z

    .line 478
    iput-boolean v1, p0, Lcz/acrobits/widget/PriorityListView;->mIsWaitingForScrollFinish:Z

    .line 479
    iput-boolean v1, p0, Lcz/acrobits/widget/PriorityListView;->mIsMobileScrolling:Z

    const/4 v2, -0x1

    .line 480
    iput v2, p0, Lcz/acrobits/widget/PriorityListView;->mActivePointerId:I

    .line 485
    iget v2, p0, Lcz/acrobits/widget/PriorityListView;->mScrollState:I

    const/4 v3, 0x1

    if-eqz v2, :cond_2

    .line 487
    iput-boolean v3, p0, Lcz/acrobits/widget/PriorityListView;->mIsWaitingForScrollFinish:Z

    return-void

    .line 491
    :cond_2
    iget-object v2, p0, Lcz/acrobits/widget/PriorityListView;->mHoverCellCurrentBounds:Landroid/graphics/Rect;

    iget-object v4, p0, Lcz/acrobits/widget/PriorityListView;->mHoverCellOriginalBounds:Landroid/graphics/Rect;

    iget v4, v4, Landroid/graphics/Rect;->left:I

    invoke-virtual {v0}, Landroid/view/View;->getTop()I

    move-result v5

    invoke-virtual {v2, v4, v5}, Landroid/graphics/Rect;->offsetTo(II)V

    .line 492
    iget-object v2, p0, Lcz/acrobits/widget/PriorityListView;->mHoverCell:Landroid/graphics/drawable/BitmapDrawable;

    sget-object v4, Lcz/acrobits/widget/PriorityListView;->sBoundEvaluator:Landroid/animation/TypeEvaluator;

    new-array v3, v3, [Ljava/lang/Object;

    iget-object v5, p0, Lcz/acrobits/widget/PriorityListView;->mHoverCellCurrentBounds:Landroid/graphics/Rect;

    aput-object v5, v3, v1

    const-string v1, "bounds"

    .line 493
    invoke-static {v2, v1, v4, v3}, Landroid/animation/ObjectAnimator;->ofObject(Ljava/lang/Object;Ljava/lang/String;Landroid/animation/TypeEvaluator;[Ljava/lang/Object;)Landroid/animation/ObjectAnimator;

    move-result-object v1

    .line 494
    new-instance v2, Lcz/acrobits/widget/PriorityListView$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/widget/PriorityListView$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/widget/PriorityListView;)V

    invoke-virtual {v1, v2}, Landroid/animation/ObjectAnimator;->addUpdateListener(Landroid/animation/ValueAnimator$AnimatorUpdateListener;)V

    .line 496
    new-instance v2, Lcz/acrobits/widget/PriorityListView$2;

    invoke-direct {v2, p0, v0}, Lcz/acrobits/widget/PriorityListView$2;-><init>(Lcz/acrobits/widget/PriorityListView;Landroid/view/View;)V

    invoke-virtual {v1, v2}, Landroid/animation/ObjectAnimator;->addListener(Landroid/animation/Animator$AnimatorListener;)V

    .line 520
    invoke-virtual {v1}, Landroid/animation/ObjectAnimator;->start()V

    :goto_1
    return-void
.end method

.method private updateNeighborViewsForID(J)V
    .locals 2

    .line 195
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/widget/PriorityListView;->getPositionForID(J)I

    move-result p1

    .line 196
    invoke-virtual {p0}, Lcz/acrobits/widget/PriorityListView;->getAdapter()Landroid/widget/ListAdapter;

    move-result-object p2

    check-cast p2, Lcz/acrobits/widget/PriorityListAdapter;

    add-int/lit8 v0, p1, -0x1

    .line 197
    invoke-virtual {p2, v0}, Lcz/acrobits/widget/PriorityListAdapter;->getItemId(I)J

    move-result-wide v0

    iput-wide v0, p0, Lcz/acrobits/widget/PriorityListView;->mAboveItemId:J

    add-int/lit8 p1, p1, 0x1

    .line 198
    invoke-virtual {p2, p1}, Lcz/acrobits/widget/PriorityListAdapter;->getItemId(I)J

    move-result-wide p1

    iput-wide p1, p0, Lcz/acrobits/widget/PriorityListView;->mBelowItemId:J

    return-void
.end method


# virtual methods
.method protected dispatchDraw(Landroid/graphics/Canvas;)V
    .locals 1

    .line 244
    invoke-super {p0, p1}, Landroid/widget/ListView;->dispatchDraw(Landroid/graphics/Canvas;)V

    .line 245
    iget-object v0, p0, Lcz/acrobits/widget/PriorityListView;->mHoverCell:Landroid/graphics/drawable/BitmapDrawable;

    if-eqz v0, :cond_0

    .line 246
    invoke-virtual {v0, p1}, Landroid/graphics/drawable/BitmapDrawable;->draw(Landroid/graphics/Canvas;)V

    :cond_0
    return-void
.end method

.method public getPositionForID(J)I
    .locals 0

    .line 227
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/widget/PriorityListView;->getViewForID(J)Landroid/view/View;

    move-result-object p1

    if-nez p1, :cond_0

    const/4 p1, -0x1

    return p1

    .line 231
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/widget/PriorityListView;->getPositionForView(Landroid/view/View;)I

    move-result p1

    return p1
.end method

.method public getViewForID(J)Landroid/view/View;
    .locals 6

    .line 208
    invoke-virtual {p0}, Lcz/acrobits/widget/PriorityListView;->getFirstVisiblePosition()I

    move-result v0

    .line 209
    invoke-virtual {p0}, Lcz/acrobits/widget/PriorityListView;->getAdapter()Landroid/widget/ListAdapter;

    move-result-object v1

    check-cast v1, Lcz/acrobits/widget/PriorityListAdapter;

    const/4 v2, 0x0

    .line 210
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/widget/PriorityListView;->getChildCount()I

    move-result v3

    if-ge v2, v3, :cond_1

    .line 211
    invoke-virtual {p0, v2}, Lcz/acrobits/widget/PriorityListView;->getChildAt(I)Landroid/view/View;

    move-result-object v3

    add-int v4, v0, v2

    .line 213
    invoke-virtual {v1, v4}, Lcz/acrobits/widget/PriorityListAdapter;->getItemId(I)J

    move-result-wide v4

    cmp-long v4, v4, p1

    if-nez v4, :cond_0

    return-object v3

    :cond_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_1
    const/4 p1, 0x0

    return-object p1
.end method

.method public handleMobileCellScroll(Landroid/graphics/Rect;)Z
    .locals 7

    .line 331
    invoke-virtual {p0}, Lcz/acrobits/widget/PriorityListView;->computeVerticalScrollOffset()I

    move-result v0

    .line 332
    invoke-virtual {p0}, Lcz/acrobits/widget/PriorityListView;->getHeight()I

    move-result v1

    .line 333
    invoke-virtual {p0}, Lcz/acrobits/widget/PriorityListView;->computeVerticalScrollExtent()I

    move-result v2

    .line 334
    invoke-virtual {p0}, Lcz/acrobits/widget/PriorityListView;->computeVerticalScrollRange()I

    move-result v3

    .line 335
    iget v4, p1, Landroid/graphics/Rect;->top:I

    .line 336
    invoke-virtual {p1}, Landroid/graphics/Rect;->height()I

    move-result p1

    const/4 v5, 0x1

    const/4 v6, 0x0

    if-gtz v4, :cond_0

    if-lez v0, :cond_0

    .line 340
    iget p1, p0, Lcz/acrobits/widget/PriorityListView;->mSmoothScrollAmountAtEdge:I

    neg-int p1, p1

    invoke-virtual {p0, p1, v6}, Lcz/acrobits/widget/PriorityListView;->smoothScrollBy(II)V

    return v5

    :cond_0
    add-int/2addr v4, p1

    if-lt v4, v1, :cond_1

    add-int/2addr v0, v2

    if-ge v0, v3, :cond_1

    .line 346
    iget p1, p0, Lcz/acrobits/widget/PriorityListView;->mSmoothScrollAmountAtEdge:I

    invoke-virtual {p0, p1, v6}, Lcz/acrobits/widget/PriorityListView;->smoothScrollBy(II)V

    return v5

    :cond_1
    return v6
.end method

.method public init(Landroid/content/Context;)V
    .locals 1

    .line 92
    iget-object p1, p0, Lcz/acrobits/widget/PriorityListView;->mOnItemLongClickListener:Landroid/widget/AdapterView$OnItemLongClickListener;

    invoke-virtual {p0, p1}, Lcz/acrobits/widget/PriorityListView;->setOnItemLongClickListener(Landroid/widget/AdapterView$OnItemLongClickListener;)V

    .line 93
    iget-object p1, p0, Lcz/acrobits/widget/PriorityListView;->mScrollListener:Landroid/widget/AbsListView$OnScrollListener;

    invoke-virtual {p0, p1}, Lcz/acrobits/widget/PriorityListView;->setOnScrollListener(Landroid/widget/AbsListView$OnScrollListener;)V

    .line 94
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/ali/AndroidMetrics;->getScreenDensity()F

    move-result p1

    const/high16 v0, 0x41700000    # 15.0f

    div-float/2addr v0, p1

    float-to-int p1, v0

    iput p1, p0, Lcz/acrobits/widget/PriorityListView;->mSmoothScrollAmountAtEdge:I

    return-void
.end method

.method public synthetic lambda$new$0$cz-acrobits-widget-PriorityListView(Landroid/widget/AdapterView;Landroid/view/View;IJ)Z
    .locals 0

    const/4 p1, 0x0

    .line 104
    iput p1, p0, Lcz/acrobits/widget/PriorityListView;->mTotalOffset:I

    .line 106
    iget p1, p0, Lcz/acrobits/widget/PriorityListView;->mDownX:I

    iget p2, p0, Lcz/acrobits/widget/PriorityListView;->mDownY:I

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/widget/PriorityListView;->pointToPosition(II)I

    move-result p1

    .line 107
    invoke-virtual {p0}, Lcz/acrobits/widget/PriorityListView;->getFirstVisiblePosition()I

    move-result p2

    sub-int p2, p1, p2

    .line 109
    invoke-virtual {p0, p2}, Lcz/acrobits/widget/PriorityListView;->getChildAt(I)Landroid/view/View;

    move-result-object p2

    .line 110
    invoke-virtual {p0}, Lcz/acrobits/widget/PriorityListView;->getAdapter()Landroid/widget/ListAdapter;

    move-result-object p3

    invoke-interface {p3, p1}, Landroid/widget/ListAdapter;->getItemId(I)J

    move-result-wide p3

    iput-wide p3, p0, Lcz/acrobits/widget/PriorityListView;->mMobileItemId:J

    .line 111
    invoke-direct {p0, p2}, Lcz/acrobits/widget/PriorityListView;->getAndAddHoverView(Landroid/view/View;)Landroid/graphics/drawable/BitmapDrawable;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/widget/PriorityListView;->mHoverCell:Landroid/graphics/drawable/BitmapDrawable;

    const/4 p1, 0x4

    .line 112
    invoke-virtual {p2, p1}, Landroid/view/View;->setVisibility(I)V

    const/4 p1, 0x1

    .line 114
    iput-boolean p1, p0, Lcz/acrobits/widget/PriorityListView;->mCellIsMobile:Z

    .line 116
    iget-wide p2, p0, Lcz/acrobits/widget/PriorityListView;->mMobileItemId:J

    invoke-direct {p0, p2, p3}, Lcz/acrobits/widget/PriorityListView;->updateNeighborViewsForID(J)V

    return p1
.end method

.method public synthetic lambda$touchEventsEnded$1$cz-acrobits-widget-PriorityListView(Landroid/animation/ValueAnimator;)V
    .locals 0

    .line 494
    invoke-virtual {p0}, Lcz/acrobits/widget/PriorityListView;->invalidate()V

    return-void
.end method

.method public onTouchEvent(Landroid/view/MotionEvent;)Z
    .locals 4

    .line 255
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getAction()I

    move-result v0

    and-int/lit16 v0, v0, 0xff

    const/4 v1, 0x0

    if-eqz v0, :cond_5

    const/4 v2, 0x1

    if-eq v0, v2, :cond_4

    const/4 v2, 0x2

    if-eq v0, v2, :cond_2

    const/4 v1, 0x3

    if-eq v0, v1, :cond_1

    const/4 v1, 0x6

    if-eq v0, v1, :cond_0

    goto :goto_0

    .line 297
    :cond_0
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getAction()I

    move-result v0

    const v1, 0xff00

    and-int/2addr v0, v1

    shr-int/lit8 v0, v0, 0x8

    .line 299
    invoke-virtual {p1, v0}, Landroid/view/MotionEvent;->getPointerId(I)I

    move-result v0

    .line 300
    iget v1, p0, Lcz/acrobits/widget/PriorityListView;->mActivePointerId:I

    if-ne v0, v1, :cond_6

    .line 301
    invoke-direct {p0}, Lcz/acrobits/widget/PriorityListView;->touchEventsEnded()V

    goto :goto_0

    .line 290
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/widget/PriorityListView;->touchEventsCancelled()V

    goto :goto_0

    .line 263
    :cond_2
    iget v0, p0, Lcz/acrobits/widget/PriorityListView;->mActivePointerId:I

    const/4 v2, -0x1

    if-ne v0, v2, :cond_3

    goto :goto_0

    .line 266
    :cond_3
    invoke-virtual {p1, v0}, Landroid/view/MotionEvent;->findPointerIndex(I)I

    move-result v0

    .line 268
    invoke-virtual {p1, v0}, Landroid/view/MotionEvent;->getY(I)F

    move-result v0

    float-to-int v0, v0

    iput v0, p0, Lcz/acrobits/widget/PriorityListView;->mLastEventY:I

    .line 269
    iget v2, p0, Lcz/acrobits/widget/PriorityListView;->mDownY:I

    sub-int/2addr v0, v2

    .line 271
    iget-boolean v2, p0, Lcz/acrobits/widget/PriorityListView;->mCellIsMobile:Z

    if-eqz v2, :cond_6

    .line 273
    iget-object p1, p0, Lcz/acrobits/widget/PriorityListView;->mHoverCellCurrentBounds:Landroid/graphics/Rect;

    iget-object v2, p0, Lcz/acrobits/widget/PriorityListView;->mHoverCellOriginalBounds:Landroid/graphics/Rect;

    iget v2, v2, Landroid/graphics/Rect;->left:I

    iget-object v3, p0, Lcz/acrobits/widget/PriorityListView;->mHoverCellOriginalBounds:Landroid/graphics/Rect;

    iget v3, v3, Landroid/graphics/Rect;->top:I

    add-int/2addr v3, v0

    iget v0, p0, Lcz/acrobits/widget/PriorityListView;->mTotalOffset:I

    add-int/2addr v3, v0

    invoke-virtual {p1, v2, v3}, Landroid/graphics/Rect;->offsetTo(II)V

    .line 275
    iget-object p1, p0, Lcz/acrobits/widget/PriorityListView;->mHoverCell:Landroid/graphics/drawable/BitmapDrawable;

    iget-object v0, p0, Lcz/acrobits/widget/PriorityListView;->mHoverCellCurrentBounds:Landroid/graphics/Rect;

    invoke-virtual {p1, v0}, Landroid/graphics/drawable/BitmapDrawable;->setBounds(Landroid/graphics/Rect;)V

    .line 276
    invoke-virtual {p0}, Lcz/acrobits/widget/PriorityListView;->invalidate()V

    .line 278
    invoke-direct {p0}, Lcz/acrobits/widget/PriorityListView;->handleCellSwitch()V

    .line 280
    iput-boolean v1, p0, Lcz/acrobits/widget/PriorityListView;->mIsMobileScrolling:Z

    .line 281
    invoke-direct {p0}, Lcz/acrobits/widget/PriorityListView;->handleMobileCellScroll()V

    return v1

    .line 287
    :cond_4
    invoke-direct {p0}, Lcz/acrobits/widget/PriorityListView;->touchEventsEnded()V

    goto :goto_0

    .line 258
    :cond_5
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getX()F

    move-result v0

    float-to-int v0, v0

    iput v0, p0, Lcz/acrobits/widget/PriorityListView;->mDownX:I

    .line 259
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getY()F

    move-result v0

    float-to-int v0, v0

    iput v0, p0, Lcz/acrobits/widget/PriorityListView;->mDownY:I

    .line 260
    invoke-virtual {p1, v1}, Landroid/view/MotionEvent;->getPointerId(I)I

    move-result v0

    iput v0, p0, Lcz/acrobits/widget/PriorityListView;->mActivePointerId:I

    .line 308
    :cond_6
    :goto_0
    invoke-super {p0, p1}, Landroid/widget/ListView;->onTouchEvent(Landroid/view/MotionEvent;)Z

    move-result p1

    return p1
.end method

.method public setData(Ljava/util/List;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "*>;)V"
        }
    .end annotation

    .line 463
    iput-object p1, p0, Lcz/acrobits/widget/PriorityListView;->mDataList:Ljava/util/List;

    return-void
.end method
