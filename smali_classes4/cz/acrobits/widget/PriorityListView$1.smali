.class Lcz/acrobits/widget/PriorityListView$1;
.super Ljava/lang/Object;
.source "PriorityListView.java"

# interfaces
.implements Landroid/widget/AbsListView$OnScrollListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/widget/PriorityListView;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field private mCurrentFirstVisibleItem:I

.field private mCurrentScrollState:I

.field private mCurrentVisibleItemCount:I

.field private mPreviousFirstVisibleItem:I

.field private mPreviousVisibleItemCount:I

.field final synthetic this$0:Lcz/acrobits/widget/PriorityListView;


# direct methods
.method constructor <init>(Lcz/acrobits/widget/PriorityListView;)V
    .locals 0

    .line 361
    iput-object p1, p0, Lcz/acrobits/widget/PriorityListView$1;->this$0:Lcz/acrobits/widget/PriorityListView;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 p1, -0x1

    .line 363
    iput p1, p0, Lcz/acrobits/widget/PriorityListView$1;->mPreviousFirstVisibleItem:I

    .line 364
    iput p1, p0, Lcz/acrobits/widget/PriorityListView$1;->mPreviousVisibleItemCount:I

    return-void
.end method

.method private isScrollCompleted()V
    .locals 1

    .line 413
    iget v0, p0, Lcz/acrobits/widget/PriorityListView$1;->mCurrentVisibleItemCount:I

    if-lez v0, :cond_1

    iget v0, p0, Lcz/acrobits/widget/PriorityListView$1;->mCurrentScrollState:I

    if-nez v0, :cond_1

    .line 415
    iget-object v0, p0, Lcz/acrobits/widget/PriorityListView$1;->this$0:Lcz/acrobits/widget/PriorityListView;

    invoke-static {v0}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$fgetmCellIsMobile(Lcz/acrobits/widget/PriorityListView;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/widget/PriorityListView$1;->this$0:Lcz/acrobits/widget/PriorityListView;

    invoke-static {v0}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$fgetmIsMobileScrolling(Lcz/acrobits/widget/PriorityListView;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 416
    iget-object v0, p0, Lcz/acrobits/widget/PriorityListView$1;->this$0:Lcz/acrobits/widget/PriorityListView;

    invoke-static {v0}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$mhandleMobileCellScroll(Lcz/acrobits/widget/PriorityListView;)V

    goto :goto_0

    .line 417
    :cond_0
    iget-object v0, p0, Lcz/acrobits/widget/PriorityListView$1;->this$0:Lcz/acrobits/widget/PriorityListView;

    invoke-static {v0}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$fgetmIsWaitingForScrollFinish(Lcz/acrobits/widget/PriorityListView;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 418
    iget-object v0, p0, Lcz/acrobits/widget/PriorityListView$1;->this$0:Lcz/acrobits/widget/PriorityListView;

    invoke-static {v0}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$mtouchEventsEnded(Lcz/acrobits/widget/PriorityListView;)V

    :cond_1
    :goto_0
    return-void
.end method


# virtual methods
.method public checkAndHandleFirstVisibleCellChange()V
    .locals 4

    .line 430
    iget v0, p0, Lcz/acrobits/widget/PriorityListView$1;->mCurrentFirstVisibleItem:I

    iget v1, p0, Lcz/acrobits/widget/PriorityListView$1;->mPreviousFirstVisibleItem:I

    if-eq v0, v1, :cond_0

    iget-object v0, p0, Lcz/acrobits/widget/PriorityListView$1;->this$0:Lcz/acrobits/widget/PriorityListView;

    invoke-static {v0}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$fgetmCellIsMobile(Lcz/acrobits/widget/PriorityListView;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/widget/PriorityListView$1;->this$0:Lcz/acrobits/widget/PriorityListView;

    invoke-static {v0}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$fgetmMobileItemId(Lcz/acrobits/widget/PriorityListView;)J

    move-result-wide v0

    const-wide/16 v2, -0x1

    cmp-long v0, v0, v2

    if-eqz v0, :cond_0

    .line 434
    iget-object v0, p0, Lcz/acrobits/widget/PriorityListView$1;->this$0:Lcz/acrobits/widget/PriorityListView;

    invoke-static {v0}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$fgetmMobileItemId(Lcz/acrobits/widget/PriorityListView;)J

    move-result-wide v1

    invoke-static {v0, v1, v2}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$mupdateNeighborViewsForID(Lcz/acrobits/widget/PriorityListView;J)V

    .line 435
    iget-object v0, p0, Lcz/acrobits/widget/PriorityListView$1;->this$0:Lcz/acrobits/widget/PriorityListView;

    invoke-static {v0}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$mhandleCellSwitch(Lcz/acrobits/widget/PriorityListView;)V

    :cond_0
    return-void
.end method

.method public checkAndHandleLastVisibleCellChange()V
    .locals 4

    .line 447
    iget v0, p0, Lcz/acrobits/widget/PriorityListView$1;->mCurrentFirstVisibleItem:I

    iget v1, p0, Lcz/acrobits/widget/PriorityListView$1;->mCurrentVisibleItemCount:I

    add-int/2addr v0, v1

    .line 448
    iget v1, p0, Lcz/acrobits/widget/PriorityListView$1;->mPreviousFirstVisibleItem:I

    iget v2, p0, Lcz/acrobits/widget/PriorityListView$1;->mPreviousVisibleItemCount:I

    add-int/2addr v1, v2

    if-eq v0, v1, :cond_0

    .line 449
    iget-object v0, p0, Lcz/acrobits/widget/PriorityListView$1;->this$0:Lcz/acrobits/widget/PriorityListView;

    invoke-static {v0}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$fgetmCellIsMobile(Lcz/acrobits/widget/PriorityListView;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/widget/PriorityListView$1;->this$0:Lcz/acrobits/widget/PriorityListView;

    invoke-static {v0}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$fgetmMobileItemId(Lcz/acrobits/widget/PriorityListView;)J

    move-result-wide v0

    const-wide/16 v2, -0x1

    cmp-long v0, v0, v2

    if-eqz v0, :cond_0

    .line 453
    iget-object v0, p0, Lcz/acrobits/widget/PriorityListView$1;->this$0:Lcz/acrobits/widget/PriorityListView;

    invoke-static {v0}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$fgetmMobileItemId(Lcz/acrobits/widget/PriorityListView;)J

    move-result-wide v1

    invoke-static {v0, v1, v2}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$mupdateNeighborViewsForID(Lcz/acrobits/widget/PriorityListView;J)V

    .line 454
    iget-object v0, p0, Lcz/acrobits/widget/PriorityListView$1;->this$0:Lcz/acrobits/widget/PriorityListView;

    invoke-static {v0}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$mhandleCellSwitch(Lcz/acrobits/widget/PriorityListView;)V

    :cond_0
    return-void
.end method

.method public onScroll(Landroid/widget/AbsListView;III)V
    .locals 0

    .line 376
    iput p2, p0, Lcz/acrobits/widget/PriorityListView$1;->mCurrentFirstVisibleItem:I

    .line 377
    iput p3, p0, Lcz/acrobits/widget/PriorityListView$1;->mCurrentVisibleItemCount:I

    .line 379
    iget p1, p0, Lcz/acrobits/widget/PriorityListView$1;->mPreviousFirstVisibleItem:I

    const/4 p4, -0x1

    if-ne p1, p4, :cond_0

    goto :goto_0

    :cond_0
    move p2, p1

    .line 380
    :goto_0
    iput p2, p0, Lcz/acrobits/widget/PriorityListView$1;->mPreviousFirstVisibleItem:I

    .line 381
    iget p1, p0, Lcz/acrobits/widget/PriorityListView$1;->mPreviousVisibleItemCount:I

    if-ne p1, p4, :cond_1

    goto :goto_1

    :cond_1
    move p3, p1

    .line 382
    :goto_1
    iput p3, p0, Lcz/acrobits/widget/PriorityListView$1;->mPreviousVisibleItemCount:I

    .line 384
    invoke-virtual {p0}, Lcz/acrobits/widget/PriorityListView$1;->checkAndHandleFirstVisibleCellChange()V

    .line 385
    invoke-virtual {p0}, Lcz/acrobits/widget/PriorityListView$1;->checkAndHandleLastVisibleCellChange()V

    .line 387
    iget p1, p0, Lcz/acrobits/widget/PriorityListView$1;->mCurrentFirstVisibleItem:I

    iput p1, p0, Lcz/acrobits/widget/PriorityListView$1;->mPreviousFirstVisibleItem:I

    .line 388
    iget p1, p0, Lcz/acrobits/widget/PriorityListView$1;->mCurrentVisibleItemCount:I

    iput p1, p0, Lcz/acrobits/widget/PriorityListView$1;->mPreviousVisibleItemCount:I

    return-void
.end method

.method public onScrollStateChanged(Landroid/widget/AbsListView;I)V
    .locals 0

    .line 396
    iput p2, p0, Lcz/acrobits/widget/PriorityListView$1;->mCurrentScrollState:I

    .line 397
    iget-object p1, p0, Lcz/acrobits/widget/PriorityListView$1;->this$0:Lcz/acrobits/widget/PriorityListView;

    invoke-static {p1, p2}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$fputmScrollState(Lcz/acrobits/widget/PriorityListView;I)V

    .line 398
    invoke-direct {p0}, Lcz/acrobits/widget/PriorityListView$1;->isScrollCompleted()V

    return-void
.end method
