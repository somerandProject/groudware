.class public Lcz/acrobits/settings/ItemAdapter;
.super Lcz/acrobits/settings/DraggableAdapter;
.source "ItemAdapter.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/settings/ItemAdapter$OnItemOrderChanged;
    }
.end annotation


# instance fields
.field private mOnItemOrderChanged:Lcz/acrobits/settings/ItemAdapter$OnItemOrderChanged;


# direct methods
.method public constructor <init>(Landroid/content/Context;Lcz/acrobits/settings/OnDragStartListener;Ljava/lang/String;Ljava/lang/String;)V
    .locals 0

    .line 25
    invoke-direct {p0, p1, p2, p3, p4}, Lcz/acrobits/settings/DraggableAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/settings/OnDragStartListener;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Lcz/acrobits/settings/OnDragStartListener;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;)V
    .locals 0

    .line 36
    invoke-direct/range {p0 .. p5}, Lcz/acrobits/settings/DraggableAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/settings/OnDragStartListener;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;)V

    return-void
.end method

.method private getEnabledItemsList()Ljava/lang/String;
    .locals 7

    .line 73
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 74
    iget-object v1, p0, Lcz/acrobits/settings/ItemAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v1}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_0
    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    const/4 v3, 0x1

    const-string v4, ","

    if-eqz v2, :cond_2

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/settings/DraggableAdapter$Item;

    .line 76
    iget v5, v2, Lcz/acrobits/settings/DraggableAdapter$Item;->type:I

    const/4 v6, 0x2

    if-ne v5, v6, :cond_1

    .line 77
    iget-object v2, v2, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    invoke-virtual {v2}, Lcz/acrobits/data/ItemData;->getValue()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/String;

    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    goto :goto_0

    .line 78
    :cond_1
    iget v2, v2, Lcz/acrobits/settings/DraggableAdapter$Item;->type:I

    if-ne v2, v3, :cond_0

    .line 81
    :cond_2
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v1, v4}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_3

    const/4 v1, 0x0

    .line 82
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->length()I

    move-result v2

    sub-int/2addr v2, v3

    invoke-virtual {v0, v1, v2}, Ljava/lang/StringBuilder;->substring(II)Ljava/lang/String;

    .line 83
    :cond_3
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method


# virtual methods
.method protected createItemViewHolder(Landroid/view/View;)Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;
    .locals 1

    .line 104
    new-instance v0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;-><init>(Lcz/acrobits/settings/DraggableAdapter;Landroid/view/View;)V

    return-object v0
.end method

.method protected notifyMoved(II)V
    .locals 0

    .line 44
    invoke-super {p0, p1, p2}, Lcz/acrobits/settings/DraggableAdapter;->notifyMoved(II)V

    .line 45
    iget-object p1, p0, Lcz/acrobits/settings/ItemAdapter;->mOnItemOrderChanged:Lcz/acrobits/settings/ItemAdapter$OnItemOrderChanged;

    if-eqz p1, :cond_0

    .line 46
    invoke-direct {p0}, Lcz/acrobits/settings/ItemAdapter;->getEnabledItemsList()Ljava/lang/String;

    move-result-object p2

    invoke-interface {p1, p2}, Lcz/acrobits/settings/ItemAdapter$OnItemOrderChanged;->onOrderChanged(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 12
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/settings/ItemAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;

    move-result-object p1

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x2

    if-ne p2, v1, :cond_0

    .line 56
    invoke-virtual {p0}, Lcz/acrobits/settings/ItemAdapter;->getContext()Landroid/content/Context;

    move-result-object p2

    invoke-static {p2}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p2

    sget v1, Lcz/acrobits/gui/R$layout;->draggable_list_item:I

    .line 57
    invoke-virtual {p2, v1, p1, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 58
    invoke-virtual {p0, p1}, Lcz/acrobits/settings/ItemAdapter;->createItemViewHolder(Landroid/view/View;)Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;

    move-result-object p1

    return-object p1

    .line 62
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/settings/ItemAdapter;->getContext()Landroid/content/Context;

    move-result-object p2

    invoke-static {p2}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p2

    sget v1, Lcz/acrobits/gui/R$layout;->draggable_list_section:I

    .line 63
    invoke-virtual {p2, v1, p1, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 65
    new-instance p2, Lcz/acrobits/settings/DraggableAdapter$SectionHolder;

    invoke-direct {p2, p0, p1}, Lcz/acrobits/settings/DraggableAdapter$SectionHolder;-><init>(Lcz/acrobits/settings/DraggableAdapter;Landroid/view/View;)V

    return-object p2
.end method

.method public setOnItemOrderChanged(Lcz/acrobits/settings/ItemAdapter$OnItemOrderChanged;)V
    .locals 0

    .line 90
    iput-object p1, p0, Lcz/acrobits/settings/ItemAdapter;->mOnItemOrderChanged:Lcz/acrobits/settings/ItemAdapter$OnItemOrderChanged;

    return-void
.end method
