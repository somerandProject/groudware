.class public abstract Lcz/acrobits/forms/widget/DraggableList;
.super Lcz/acrobits/forms/widget/KeyedWidget;
.source "DraggableList.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/DraggableList$Attributes;
    }
.end annotation


# instance fields
.field protected mDragStartListener:Lcz/acrobits/settings/OnDragStartListener;

.field private mItemsList:Lcz/acrobits/data/ItemsList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/data/ItemsList<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private mMinCount:I

.field private mTouchHelper:Landroidx/recyclerview/widget/ItemTouchHelper;


# direct methods
.method protected constructor <init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 57
    invoke-direct {p0, p1, p2}, Lcz/acrobits/forms/widget/KeyedWidget;-><init>(Lcz/acrobits/ali/Log;Lcz/acrobits/ali/Json$Dict;)V

    const/4 p1, 0x0

    .line 44
    iput-object p1, p0, Lcz/acrobits/forms/widget/DraggableList;->mItemsList:Lcz/acrobits/data/ItemsList;

    if-nez p2, :cond_0

    return-void

    :cond_0
    const-string p1, "minCount"

    .line 62
    invoke-virtual {p2, p1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    const/4 p2, 0x0

    invoke-static {p1, p2}, Lcz/acrobits/util/Types;->getInt(Lcz/acrobits/ali/Json;I)I

    move-result p1

    iput p1, p0, Lcz/acrobits/forms/widget/DraggableList;->mMinCount:I

    return-void
.end method

.method private setupList(Lcz/acrobits/data/ItemsList;Landroidx/recyclerview/widget/RecyclerView;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/data/ItemsList<",
            "Ljava/lang/String;",
            ">;",
            "Landroidx/recyclerview/widget/RecyclerView;",
            ")V"
        }
    .end annotation

    .line 84
    new-instance v0, Lcz/acrobits/forms/widget/DraggableList$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/widget/DraggableList$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/widget/DraggableList;)V

    iput-object v0, p0, Lcz/acrobits/forms/widget/DraggableList;->mDragStartListener:Lcz/acrobits/settings/OnDragStartListener;

    .line 90
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/DraggableList;->getAdapter()Lcz/acrobits/settings/DraggableAdapter;

    move-result-object v0

    .line 91
    iget v1, p0, Lcz/acrobits/forms/widget/DraggableList;->mMinCount:I

    invoke-virtual {v0, v1}, Lcz/acrobits/settings/DraggableAdapter;->setMinEnabledCount(I)V

    .line 92
    invoke-virtual {v0}, Lcz/acrobits/settings/DraggableAdapter;->clearItems()V

    .line 93
    invoke-virtual {p1}, Lcz/acrobits/data/ItemsList;->getEnabledItems()Ljava/util/List;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/settings/DraggableAdapter;->addEnabledItems(Ljava/util/List;)V

    .line 94
    invoke-virtual {p1}, Lcz/acrobits/data/ItemsList;->getDisabledItems()Ljava/util/List;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/settings/DraggableAdapter;->addDisabledItems(Ljava/util/List;)V

    .line 96
    invoke-virtual {p2, v0}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 97
    new-instance p1, Landroidx/recyclerview/widget/LinearLayoutManager;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {p1, v1}, Landroidx/recyclerview/widget/LinearLayoutManager;-><init>(Landroid/content/Context;)V

    invoke-virtual {p2, p1}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    .line 98
    new-instance p1, Lcz/acrobits/settings/AdapterGestureCallback;

    invoke-direct {p1, v0}, Lcz/acrobits/settings/AdapterGestureCallback;-><init>(Lcz/acrobits/settings/DraggableAdapter;)V

    .line 99
    new-instance v0, Landroidx/recyclerview/widget/ItemTouchHelper;

    invoke-direct {v0, p1}, Landroidx/recyclerview/widget/ItemTouchHelper;-><init>(Landroidx/recyclerview/widget/ItemTouchHelper$Callback;)V

    iput-object v0, p0, Lcz/acrobits/forms/widget/DraggableList;->mTouchHelper:Landroidx/recyclerview/widget/ItemTouchHelper;

    .line 100
    iget-boolean p1, p0, Lcz/acrobits/forms/widget/DraggableList;->mReadOnly:Z

    if-eqz p1, :cond_0

    const/4 p2, 0x0

    :cond_0
    invoke-virtual {v0, p2}, Landroidx/recyclerview/widget/ItemTouchHelper;->attachToRecyclerView(Landroidx/recyclerview/widget/RecyclerView;)V

    return-void
.end method


# virtual methods
.method protected createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 5

    .line 108
    new-instance v0, Landroid/widget/RelativeLayout;

    invoke-direct {v0, p1}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;)V

    .line 109
    new-instance v1, Landroid/view/ViewGroup$LayoutParams;

    const/4 v2, -0x1

    const/4 v3, -0x2

    invoke-direct {v1, v2, v3}, Landroid/view/ViewGroup$LayoutParams;-><init>(II)V

    invoke-virtual {v0, v1}, Landroid/widget/RelativeLayout;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 113
    new-instance v1, Landroidx/recyclerview/widget/RecyclerView;

    invoke-direct {v1, p1}, Landroidx/recyclerview/widget/RecyclerView;-><init>(Landroid/content/Context;)V

    .line 114
    new-instance v4, Landroid/widget/RelativeLayout$LayoutParams;

    invoke-direct {v4, v2, v3}, Landroid/widget/RelativeLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v1, v4}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 117
    invoke-virtual {v1, p0}, Landroidx/recyclerview/widget/RecyclerView;->setTag(Ljava/lang/Object;)V

    .line 119
    invoke-virtual {v0, v1}, Landroid/widget/RelativeLayout;->addView(Landroid/view/View;)V

    .line 122
    new-instance v1, Landroid/widget/LinearLayout;

    invoke-direct {v1, p1}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/4 v2, 0x1

    .line 123
    invoke-virtual {v1, v2}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 124
    invoke-virtual {v1, v0}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 126
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/DraggableList;->createDescriptionView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 128
    invoke-virtual {v1, p1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    :cond_0
    return-object v1
.end method

.method protected abstract getAdapter()Lcz/acrobits/settings/DraggableAdapter;
.end method

.method protected getCurrentItemsList()Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Lcz/acrobits/data/ItemsList<",
            "Ljava/lang/String;",
            ">;>;"
        }
    .end annotation

    .line 137
    iget-object v0, p0, Lcz/acrobits/forms/widget/DraggableList;->mItemsList:Lcz/acrobits/data/ItemsList;

    invoke-static {v0}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method

.method public synthetic lambda$setupList$0$cz-acrobits-forms-widget-DraggableList(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V
    .locals 1

    .line 86
    iget-boolean v0, p0, Lcz/acrobits/forms/widget/DraggableList;->mReadOnly:Z

    if-eqz v0, :cond_0

    return-void

    .line 88
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/widget/DraggableList;->mTouchHelper:Landroidx/recyclerview/widget/ItemTouchHelper;

    invoke-virtual {v0, p1}, Landroidx/recyclerview/widget/ItemTouchHelper;->startDrag(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V

    return-void
.end method

.method public load(Lcz/acrobits/forms/storage/Storage;)V
    .locals 1

    .line 70
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/KeyedWidget;->load(Lcz/acrobits/forms/storage/Storage;)V

    .line 71
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/DraggableList;->viewCreated()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 73
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/DraggableList;->loadItems()Lcz/acrobits/data/ItemsList;

    move-result-object p1

    .line 74
    invoke-static {p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    const/4 v0, 0x0

    .line 75
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/DraggableList;->getView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v0

    invoke-virtual {v0, p0}, Landroid/view/View;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroidx/recyclerview/widget/RecyclerView;

    invoke-direct {p0, p1, v0}, Lcz/acrobits/forms/widget/DraggableList;->setupList(Lcz/acrobits/data/ItemsList;Landroidx/recyclerview/widget/RecyclerView;)V

    .line 76
    iput-object p1, p0, Lcz/acrobits/forms/widget/DraggableList;->mItemsList:Lcz/acrobits/data/ItemsList;

    :cond_0
    return-void
.end method

.method protected abstract loadItems()Lcz/acrobits/data/ItemsList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/data/ItemsList<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end method
