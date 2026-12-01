.class public Lcz/acrobits/softphone/history/HistoryListView;
.super Landroid/widget/ListView;
.source "HistoryListView.java"

# interfaces
.implements Landroid/widget/AbsListView$OnScrollListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/history/HistoryListView$HistoryViewListener;
    }
.end annotation


# static fields
.field public static final VISIBLE_THARESH_HOLD:I = 0x5


# instance fields
.field private mFirstVisibleItem:I

.field private mHistoryViewListener:Lcz/acrobits/softphone/history/HistoryListView$HistoryViewListener;

.field private mIsLoading:Z

.field private mPagingCount:I

.field private mPreviousItem:I

.field private mTotalItemCount:I

.field private mVisibleItemCount:I


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 0

    .line 45
    invoke-direct {p0, p1}, Landroid/widget/ListView;-><init>(Landroid/content/Context;)V

    .line 46
    invoke-virtual {p0, p0}, Lcz/acrobits/softphone/history/HistoryListView;->setOnScrollListener(Landroid/widget/AbsListView$OnScrollListener;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 37
    invoke-direct {p0, p1, p2}, Landroid/widget/ListView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 38
    invoke-virtual {p0, p0}, Lcz/acrobits/softphone/history/HistoryListView;->setOnScrollListener(Landroid/widget/AbsListView$OnScrollListener;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 0

    .line 29
    invoke-direct {p0, p1, p2, p3}, Landroid/widget/ListView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 30
    invoke-virtual {p0, p0}, Lcz/acrobits/softphone/history/HistoryListView;->setOnScrollListener(Landroid/widget/AbsListView$OnScrollListener;)V

    return-void
.end method


# virtual methods
.method public finishLoading()V
    .locals 1

    .line 123
    iget-boolean v0, p0, Lcz/acrobits/softphone/history/HistoryListView;->mIsLoading:Z

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    .line 124
    iput-boolean v0, p0, Lcz/acrobits/softphone/history/HistoryListView;->mIsLoading:Z

    :cond_0
    return-void
.end method

.method public getFirstVisibleItem()I
    .locals 1

    .line 131
    iget v0, p0, Lcz/acrobits/softphone/history/HistoryListView;->mFirstVisibleItem:I

    return v0
.end method

.method public getTotalItemCount()I
    .locals 1

    .line 145
    iget v0, p0, Lcz/acrobits/softphone/history/HistoryListView;->mTotalItemCount:I

    return v0
.end method

.method public getVisibleItemCount()I
    .locals 1

    .line 138
    iget v0, p0, Lcz/acrobits/softphone/history/HistoryListView;->mVisibleItemCount:I

    return v0
.end method

.method public onScroll(Landroid/widget/AbsListView;III)V
    .locals 1

    .line 69
    iput p2, p0, Lcz/acrobits/softphone/history/HistoryListView;->mFirstVisibleItem:I

    .line 70
    iput p3, p0, Lcz/acrobits/softphone/history/HistoryListView;->mVisibleItemCount:I

    .line 71
    iput p4, p0, Lcz/acrobits/softphone/history/HistoryListView;->mTotalItemCount:I

    .line 73
    iget p1, p0, Lcz/acrobits/softphone/history/HistoryListView;->mPreviousItem:I

    const/4 p3, 0x0

    if-le p1, p2, :cond_0

    const/4 p4, 0x1

    goto :goto_0

    :cond_0
    move p4, p3

    .line 75
    :goto_0
    iget v0, p0, Lcz/acrobits/softphone/history/HistoryListView;->mPagingCount:I

    if-le p2, v0, :cond_1

    if-eq p1, p2, :cond_2

    .line 77
    iget-object p1, p0, Lcz/acrobits/softphone/history/HistoryListView;->mHistoryViewListener:Lcz/acrobits/softphone/history/HistoryListView$HistoryViewListener;

    if-eqz p1, :cond_2

    .line 78
    invoke-interface {p1, p4}, Lcz/acrobits/softphone/history/HistoryListView$HistoryViewListener;->onHistoryScrolling(Z)V

    goto :goto_1

    :cond_1
    if-eq p1, p2, :cond_2

    .line 82
    iget-object p1, p0, Lcz/acrobits/softphone/history/HistoryListView;->mHistoryViewListener:Lcz/acrobits/softphone/history/HistoryListView$HistoryViewListener;

    if-eqz p1, :cond_2

    .line 83
    invoke-interface {p1, p3}, Lcz/acrobits/softphone/history/HistoryListView$HistoryViewListener;->onHistoryScrolling(Z)V

    .line 86
    :cond_2
    :goto_1
    iget p1, p0, Lcz/acrobits/softphone/history/HistoryListView;->mFirstVisibleItem:I

    iput p1, p0, Lcz/acrobits/softphone/history/HistoryListView;->mPreviousItem:I

    return-void
.end method

.method public onScrollStateChanged(Landroid/widget/AbsListView;I)V
    .locals 2

    .line 94
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryListView;->getAdapter()Landroid/widget/ListAdapter;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/history/HistoryAdapter;

    if-nez p1, :cond_0

    return-void

    .line 98
    :cond_0
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/history/HistoryAdapter;->onScrollStateChanged(I)V

    if-nez p2, :cond_1

    .line 102
    iget-object p1, p0, Lcz/acrobits/softphone/history/HistoryListView;->mHistoryViewListener:Lcz/acrobits/softphone/history/HistoryListView$HistoryViewListener;

    if-eqz p1, :cond_1

    iget p2, p0, Lcz/acrobits/softphone/history/HistoryListView;->mFirstVisibleItem:I

    if-lez p2, :cond_1

    iget v0, p0, Lcz/acrobits/softphone/history/HistoryListView;->mTotalItemCount:I

    iget v1, p0, Lcz/acrobits/softphone/history/HistoryListView;->mVisibleItemCount:I

    sub-int/2addr v0, v1

    add-int/lit8 p2, p2, 0x5

    if-gt v0, p2, :cond_1

    iget-boolean p2, p0, Lcz/acrobits/softphone/history/HistoryListView;->mIsLoading:Z

    if-nez p2, :cond_1

    const/4 p2, 0x1

    .line 105
    iput-boolean p2, p0, Lcz/acrobits/softphone/history/HistoryListView;->mIsLoading:Z

    .line 106
    invoke-interface {p1}, Lcz/acrobits/softphone/history/HistoryListView$HistoryViewListener;->loadStreams()V

    :cond_1
    return-void
.end method

.method public setAdapter(Lcz/acrobits/softphone/history/HistoryAdapter;)V
    .locals 0

    .line 116
    invoke-super {p0, p1}, Landroid/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    return-void
.end method

.method public setHistoryViewListener(Lcz/acrobits/softphone/history/HistoryListView$HistoryViewListener;)V
    .locals 0

    .line 53
    iput-object p1, p0, Lcz/acrobits/softphone/history/HistoryListView;->mHistoryViewListener:Lcz/acrobits/softphone/history/HistoryListView$HistoryViewListener;

    return-void
.end method

.method public setPagingCount(I)V
    .locals 0

    .line 60
    iput p1, p0, Lcz/acrobits/softphone/history/HistoryListView;->mPagingCount:I

    return-void
.end method
