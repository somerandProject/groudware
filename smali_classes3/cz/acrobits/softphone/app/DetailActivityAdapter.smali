.class public abstract Lcz/acrobits/softphone/app/DetailActivityAdapter;
.super Landroidx/recyclerview/widget/RecyclerView$Adapter;
.source "DetailActivityAdapter.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/app/DetailActivityAdapter$HeaderHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<VH:",
        "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;",
        ">",
        "Landroidx/recyclerview/widget/RecyclerView$Adapter<",
        "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;",
        ">;"
    }
.end annotation


# instance fields
.field private mHeaderView:Landroid/view/View;

.field protected mInflater:Landroid/view/LayoutInflater;


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 0

    .line 23
    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$Adapter;-><init>()V

    .line 24
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/app/DetailActivityAdapter;->mInflater:Landroid/view/LayoutInflater;

    return-void
.end method


# virtual methods
.method protected abstract getEntriesCount()I
.end method

.method public getItemCount()I
    .locals 1

    .line 71
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivityAdapter;->getEntriesCount()I

    move-result v0

    add-int/lit8 v0, v0, 0x1

    return v0
.end method

.method public getItemViewType(I)I
    .locals 0

    if-nez p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/4 p1, 0x1

    :goto_0
    return p1
.end method

.method public notifyEntryItemChanged(I)V
    .locals 0

    add-int/lit8 p1, p1, 0x1

    .line 63
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/DetailActivityAdapter;->notifyItemChanged(I)V

    return-void
.end method

.method protected abstract onBindEntryViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TVH;I)V"
        }
    .end annotation
.end method

.method public onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    if-lez p2, :cond_0

    add-int/lit8 p2, p2, -0x1

    .line 56
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/app/DetailActivityAdapter;->onBindEntryViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V

    :cond_0
    return-void
.end method

.method protected abstract onCreateEntryViewHolder(Landroid/view/ViewGroup;)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/view/ViewGroup;",
            ")TVH;"
        }
    .end annotation
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 2

    if-nez p2, :cond_0

    .line 42
    iget-object p1, p0, Lcz/acrobits/softphone/app/DetailActivityAdapter;->mHeaderView:Landroid/view/View;

    new-instance p2, Landroidx/recyclerview/widget/RecyclerView$LayoutParams;

    const/4 v0, -0x1

    const/4 v1, -0x2

    invoke-direct {p2, v0, v1}, Landroidx/recyclerview/widget/RecyclerView$LayoutParams;-><init>(II)V

    invoke-virtual {p1, p2}, Landroid/view/View;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 43
    new-instance p1, Lcz/acrobits/softphone/app/DetailActivityAdapter$HeaderHolder;

    iget-object p2, p0, Lcz/acrobits/softphone/app/DetailActivityAdapter;->mHeaderView:Landroid/view/View;

    invoke-direct {p1, p2}, Lcz/acrobits/softphone/app/DetailActivityAdapter$HeaderHolder;-><init>(Landroid/view/View;)V

    return-object p1

    .line 46
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/DetailActivityAdapter;->onCreateEntryViewHolder(Landroid/view/ViewGroup;)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;

    move-result-object p1

    return-object p1
.end method

.method public setHeaderView(Landroid/view/View;)V
    .locals 0

    .line 78
    iput-object p1, p0, Lcz/acrobits/softphone/app/DetailActivityAdapter;->mHeaderView:Landroid/view/View;

    return-void
.end method
