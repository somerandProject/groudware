.class public Lcz/acrobits/settings/OrderedListAdapter;
.super Lcz/acrobits/settings/ItemAdapter;
.source "OrderedListAdapter.java"


# direct methods
.method public constructor <init>(Landroid/content/Context;Lcz/acrobits/settings/OnDragStartListener;)V
    .locals 1

    const-string v0, ""

    .line 22
    invoke-direct {p0, p1, p2, v0, v0}, Lcz/acrobits/settings/ItemAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/settings/OnDragStartListener;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method


# virtual methods
.method public clearItems()V
    .locals 1

    .line 31
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/settings/OrderedListAdapter;->mItems:Ljava/util/ArrayList;

    return-void
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 13
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/settings/OrderedListAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;

    move-result-object p1

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;
    .locals 2

    .line 39
    invoke-virtual {p0}, Lcz/acrobits/settings/OrderedListAdapter;->getContext()Landroid/content/Context;

    move-result-object p2

    invoke-static {p2}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/R$layout;->draggable_list_item:I

    const/4 v1, 0x0

    .line 40
    invoke-virtual {p2, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 41
    new-instance p2, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;

    invoke-direct {p2, p0, p1}, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;-><init>(Lcz/acrobits/settings/DraggableAdapter;Landroid/view/View;)V

    return-object p2
.end method
