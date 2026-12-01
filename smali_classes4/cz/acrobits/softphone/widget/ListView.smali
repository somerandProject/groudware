.class public Lcz/acrobits/softphone/widget/ListView;
.super Landroid/widget/ListView;
.source "ListView.java"

# interfaces
.implements Landroid/widget/AbsListView$OnScrollListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/widget/ListView$LoadStreamListener;
    }
.end annotation


# static fields
.field public static final VISIBLE_THARESH_HOLD:I = 0x5


# instance fields
.field private mFirstVisibleItem:I

.field private mFooterView:Landroid/view/View;

.field private mIsLoading:Z

.field private mLoadStreamListener:Lcz/acrobits/softphone/widget/ListView$LoadStreamListener;

.field private mTotalItemCount:I

.field private mVisibleItemCount:I


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 0

    .line 43
    invoke-direct {p0, p1}, Landroid/widget/ListView;-><init>(Landroid/content/Context;)V

    .line 44
    invoke-virtual {p0, p0}, Lcz/acrobits/softphone/widget/ListView;->setOnScrollListener(Landroid/widget/AbsListView$OnScrollListener;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 35
    invoke-direct {p0, p1, p2}, Landroid/widget/ListView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 36
    invoke-virtual {p0, p0}, Lcz/acrobits/softphone/widget/ListView;->setOnScrollListener(Landroid/widget/AbsListView$OnScrollListener;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 0

    .line 27
    invoke-direct {p0, p1, p2, p3}, Landroid/widget/ListView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 28
    invoke-virtual {p0, p0}, Lcz/acrobits/softphone/widget/ListView;->setOnScrollListener(Landroid/widget/AbsListView$OnScrollListener;)V

    return-void
.end method


# virtual methods
.method public finishLoading()V
    .locals 1

    .line 109
    iget-boolean v0, p0, Lcz/acrobits/softphone/widget/ListView;->mIsLoading:Z

    if-eqz v0, :cond_0

    .line 110
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ListView;->mFooterView:Landroid/view/View;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/ListView;->removeFooterView(Landroid/view/View;)Z

    :cond_0
    const/4 v0, 0x0

    .line 111
    iput-boolean v0, p0, Lcz/acrobits/softphone/widget/ListView;->mIsLoading:Z

    return-void
.end method

.method public onScroll(Landroid/widget/AbsListView;III)V
    .locals 0

    .line 60
    iput p2, p0, Lcz/acrobits/softphone/widget/ListView;->mFirstVisibleItem:I

    .line 61
    iput p3, p0, Lcz/acrobits/softphone/widget/ListView;->mVisibleItemCount:I

    .line 62
    iput p4, p0, Lcz/acrobits/softphone/widget/ListView;->mTotalItemCount:I

    return-void
.end method

.method public onScrollStateChanged(Landroid/widget/AbsListView;I)V
    .locals 1

    if-nez p2, :cond_1

    .line 72
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ListView;->getAdapter()Landroid/widget/ListAdapter;

    move-result-object p1

    if-eqz p1, :cond_1

    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ListView;->getAdapter()Landroid/widget/ListAdapter;

    move-result-object p1

    invoke-interface {p1}, Landroid/widget/ListAdapter;->getCount()I

    move-result p1

    if-nez p1, :cond_0

    goto :goto_0

    .line 75
    :cond_0
    iget p1, p0, Lcz/acrobits/softphone/widget/ListView;->mFirstVisibleItem:I

    if-lez p1, :cond_1

    iget p2, p0, Lcz/acrobits/softphone/widget/ListView;->mTotalItemCount:I

    iget v0, p0, Lcz/acrobits/softphone/widget/ListView;->mVisibleItemCount:I

    sub-int/2addr p2, v0

    add-int/lit8 p1, p1, 0x5

    if-gt p2, p1, :cond_1

    iget-boolean p1, p0, Lcz/acrobits/softphone/widget/ListView;->mIsLoading:Z

    if-nez p1, :cond_1

    .line 78
    iget-object p1, p0, Lcz/acrobits/softphone/widget/ListView;->mLoadStreamListener:Lcz/acrobits/softphone/widget/ListView$LoadStreamListener;

    if-eqz p1, :cond_1

    .line 80
    iget-object p1, p0, Lcz/acrobits/softphone/widget/ListView;->mFooterView:Landroid/view/View;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/ListView;->addFooterView(Landroid/view/View;)V

    const/4 p1, 0x1

    .line 81
    iput-boolean p1, p0, Lcz/acrobits/softphone/widget/ListView;->mIsLoading:Z

    .line 82
    iget-object p1, p0, Lcz/acrobits/softphone/widget/ListView;->mLoadStreamListener:Lcz/acrobits/softphone/widget/ListView$LoadStreamListener;

    invoke-interface {p1}, Lcz/acrobits/softphone/widget/ListView$LoadStreamListener;->loadStreams()V

    nop

    :cond_1
    :goto_0
    return-void
.end method

.method public bridge synthetic setAdapter(Landroid/widget/Adapter;)V
    .locals 0

    .line 11
    check-cast p1, Landroid/widget/ListAdapter;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    return-void
.end method

.method public setAdapter(Landroid/widget/ListAdapter;)V
    .locals 0

    .line 101
    invoke-super {p0, p1}, Landroid/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 102
    iget-object p1, p0, Lcz/acrobits/softphone/widget/ListView;->mFooterView:Landroid/view/View;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/ListView;->removeFooterView(Landroid/view/View;)Z

    return-void
.end method

.method public setLoadStreamsListener(Lcz/acrobits/softphone/widget/ListView$LoadStreamListener;)V
    .locals 0

    .line 51
    iput-object p1, p0, Lcz/acrobits/softphone/widget/ListView;->mLoadStreamListener:Lcz/acrobits/softphone/widget/ListView$LoadStreamListener;

    return-void
.end method

.method public setLoadingProgressView(Landroid/view/View;)V
    .locals 0

    .line 92
    iput-object p1, p0, Lcz/acrobits/softphone/widget/ListView;->mFooterView:Landroid/view/View;

    .line 93
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/ListView;->addFooterView(Landroid/view/View;)V

    return-void
.end method
