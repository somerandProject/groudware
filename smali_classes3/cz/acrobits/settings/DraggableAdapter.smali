.class public abstract Lcz/acrobits/settings/DraggableAdapter;
.super Landroidx/recyclerview/widget/RecyclerView$Adapter;
.source "DraggableAdapter.java"

# interfaces
.implements Lcz/acrobits/settings/ItemGestureAdapterListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;,
        Lcz/acrobits/settings/DraggableAdapter$Item;,
        Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;,
        Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;,
        Lcz/acrobits/settings/DraggableAdapter$SectionHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/recyclerview/widget/RecyclerView$Adapter<",
        "Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;",
        ">;",
        "Lcz/acrobits/settings/ItemGestureAdapterListener;"
    }
.end annotation


# static fields
.field public static final SECTION_DISABLED:I = 0x1

.field public static final SECTION_ENABLED:I = 0x0

.field public static final SECTION_ITEM:I = 0x2


# instance fields
.field private mContext:Landroid/content/Context;

.field protected mDisabledSectionStart:I

.field protected mDragStartListener:Lcz/acrobits/settings/OnDragStartListener;

.field private mDragging:Z

.field private mHideEmpty:Z

.field protected mItems:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/settings/DraggableAdapter$Item;",
            ">;"
        }
    .end annotation
.end field

.field private mMinEnabledCount:I

.field private mPrimaryActionClickListener:Landroid/view/View$OnClickListener;

.field private mSecondaryActionClickListener:Landroid/view/View$OnClickListener;

.field private mTitleDisable:Ljava/lang/String;

.field private mTitleEnable:Ljava/lang/String;


# direct methods
.method static bridge synthetic -$$Nest$fgetmDragging(Lcz/acrobits/settings/DraggableAdapter;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/settings/DraggableAdapter;->mDragging:Z

    return p0
.end method

.method static bridge synthetic -$$Nest$fputmDragging(Lcz/acrobits/settings/DraggableAdapter;Z)V
    .locals 0

    iput-boolean p1, p0, Lcz/acrobits/settings/DraggableAdapter;->mDragging:Z

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Lcz/acrobits/settings/OnDragStartListener;Ljava/lang/String;Ljava/lang/String;)V
    .locals 6

    const/4 v5, 0x0

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    move-object v3, p3

    move-object v4, p4

    .line 92
    invoke-direct/range {v0 .. v5}, Lcz/acrobits/settings/DraggableAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/settings/OnDragStartListener;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Lcz/acrobits/settings/OnDragStartListener;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;)V
    .locals 1

    .line 102
    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$Adapter;-><init>()V

    const/4 v0, 0x0

    .line 41
    iput-boolean v0, p0, Lcz/acrobits/settings/DraggableAdapter;->mHideEmpty:Z

    .line 44
    iput-boolean v0, p0, Lcz/acrobits/settings/DraggableAdapter;->mDragging:Z

    .line 103
    iput-object p1, p0, Lcz/acrobits/settings/DraggableAdapter;->mContext:Landroid/content/Context;

    .line 104
    iput-object p2, p0, Lcz/acrobits/settings/DraggableAdapter;->mDragStartListener:Lcz/acrobits/settings/OnDragStartListener;

    .line 105
    iput-object p3, p0, Lcz/acrobits/settings/DraggableAdapter;->mTitleEnable:Ljava/lang/String;

    .line 106
    iput-object p4, p0, Lcz/acrobits/settings/DraggableAdapter;->mTitleDisable:Ljava/lang/String;

    .line 107
    invoke-virtual {p0}, Lcz/acrobits/settings/DraggableAdapter;->clearItems()V

    .line 109
    new-instance p1, Lcz/acrobits/settings/DraggableAdapter$$ExternalSyntheticLambda0;

    invoke-direct {p1, p5}, Lcz/acrobits/settings/DraggableAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;)V

    iput-object p1, p0, Lcz/acrobits/settings/DraggableAdapter;->mPrimaryActionClickListener:Landroid/view/View$OnClickListener;

    .line 117
    new-instance p1, Lcz/acrobits/settings/DraggableAdapter$$ExternalSyntheticLambda1;

    invoke-direct {p1, p5}, Lcz/acrobits/settings/DraggableAdapter$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;)V

    iput-object p1, p0, Lcz/acrobits/settings/DraggableAdapter;->mSecondaryActionClickListener:Landroid/view/View$OnClickListener;

    return-void
.end method

.method private fixItemDescription(Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;I)V
    .locals 3

    .line 226
    iget-object v0, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0, p2}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/settings/DraggableAdapter$Item;

    iget-object v0, v0, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    invoke-virtual {v0}, Lcz/acrobits/data/ItemData;->getDescription()Ljava/lang/String;

    move-result-object v0

    .line 227
    iget-object v1, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v1, p2}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/settings/DraggableAdapter$Item;

    iget-object p2, p2, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    invoke-virtual {p2}, Lcz/acrobits/data/ItemData;->isShowDescription()Z

    move-result p2

    if-eqz p2, :cond_0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p2

    if-nez p2, :cond_0

    .line 229
    iget-object p2, p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->descriptionView:Landroid/widget/TextView;

    const/4 v1, 0x0

    invoke-virtual {p2, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 230
    iget-object p2, p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->descriptionView:Landroid/widget/TextView;

    invoke-virtual {p2, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 231
    iget-object p2, p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->textView:Landroid/widget/TextView;

    iget-object v0, p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->textView:Landroid/widget/TextView;

    invoke-virtual {v0}, Landroid/widget/TextView;->getPaddingLeft()I

    move-result v0

    iget-object v2, p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->textView:Landroid/widget/TextView;

    .line 232
    invoke-virtual {v2}, Landroid/widget/TextView;->getCompoundPaddingTop()I

    move-result v2

    iget-object p1, p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->textView:Landroid/widget/TextView;

    .line 233
    invoke-virtual {p1}, Landroid/widget/TextView;->getPaddingRight()I

    move-result p1

    .line 231
    invoke-virtual {p2, v0, v2, p1, v1}, Landroid/widget/TextView;->setPadding(IIII)V

    goto :goto_0

    .line 238
    :cond_0
    iget-object p2, p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->descriptionView:Landroid/widget/TextView;

    const/16 v0, 0x8

    invoke-virtual {p2, v0}, Landroid/widget/TextView;->setVisibility(I)V

    .line 239
    iget-object p2, p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->textView:Landroid/widget/TextView;

    iget-object v0, p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->textView:Landroid/widget/TextView;

    invoke-virtual {v0}, Landroid/widget/TextView;->getPaddingLeft()I

    move-result v0

    iget-object v1, p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->textView:Landroid/widget/TextView;

    .line 240
    invoke-virtual {v1}, Landroid/widget/TextView;->getPaddingTop()I

    move-result v1

    iget-object v2, p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->textView:Landroid/widget/TextView;

    .line 241
    invoke-virtual {v2}, Landroid/widget/TextView;->getPaddingRight()I

    move-result v2

    iget-object p1, p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->textView:Landroid/widget/TextView;

    .line 242
    invoke-virtual {p1}, Landroid/widget/TextView;->getPaddingTop()I

    move-result p1

    .line 239
    invoke-virtual {p2, v0, v1, v2, p1}, Landroid/widget/TextView;->setPadding(IIII)V

    :goto_0
    return-void
.end method

.method private getItemPosition(Lcz/acrobits/settings/DraggableAdapter$Item;)I
    .locals 3

    const/4 v0, 0x0

    move v1, v0

    .line 366
    :goto_0
    iget-object v2, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v2}, Ljava/util/ArrayList;->size()I

    move-result v2

    if-ge v1, v2, :cond_1

    .line 367
    iget-object v2, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v2, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v2

    if-ne v2, p1, :cond_0

    return v1

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_1
    return v0
.end method

.method static synthetic lambda$new$0(Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;Landroid/view/View;)V
    .locals 0

    .line 111
    invoke-virtual {p1}, Landroid/view/View;->getParent()Landroid/view/ViewParent;

    move-result-object p1

    invoke-interface {p1}, Landroid/view/ViewParent;->getParent()Landroid/view/ViewParent;

    move-result-object p1

    check-cast p1, Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/settings/DraggableAdapter$Item;

    if-eqz p0, :cond_0

    .line 113
    iget-object p1, p1, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    invoke-virtual {p1}, Lcz/acrobits/data/ItemData;->getValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    invoke-interface {p0, p1}, Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;->onItemPrimaryActionClicked(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method static synthetic lambda$new$1(Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;Landroid/view/View;)V
    .locals 0

    .line 119
    invoke-virtual {p1}, Landroid/view/View;->getParent()Landroid/view/ViewParent;

    move-result-object p1

    invoke-interface {p1}, Landroid/view/ViewParent;->getParent()Landroid/view/ViewParent;

    move-result-object p1

    check-cast p1, Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/settings/DraggableAdapter$Item;

    if-eqz p0, :cond_0

    .line 121
    iget-object p1, p1, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    invoke-virtual {p1}, Lcz/acrobits/data/ItemData;->getValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    invoke-interface {p0, p1}, Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;->onItemSecondaryActionClicked(Ljava/lang/String;)V

    :cond_0
    return-void
.end method


# virtual methods
.method public addDisabledItems(Ljava/util/List;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/data/ItemData<",
            "Ljava/lang/String;",
            ">;>;)V"
        }
    .end annotation

    .line 159
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/data/ItemData;

    .line 160
    iget-object v1, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    new-instance v2, Lcz/acrobits/settings/DraggableAdapter$Item;

    const/4 v3, 0x2

    invoke-direct {v2, v3, v0}, Lcz/acrobits/settings/DraggableAdapter$Item;-><init>(ILcz/acrobits/data/ItemData;)V

    invoke-virtual {v1, v2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    :cond_0
    return-void
.end method

.method public addEnabledItems(Ljava/util/List;)V
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/data/ItemData<",
            "Ljava/lang/String;",
            ">;>;)V"
        }
    .end annotation

    .line 140
    new-instance v0, Ljava/util/ArrayList;

    iget-object v1, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v1}, Ljava/util/ArrayList;->size()I

    move-result v1

    invoke-interface {p1}, Ljava/util/List;->size()I

    move-result v2

    add-int/2addr v1, v2

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(I)V

    const/4 v1, 0x0

    .line 142
    :goto_0
    iget v2, p0, Lcz/acrobits/settings/DraggableAdapter;->mDisabledSectionStart:I

    if-ge v1, v2, :cond_0

    .line 143
    iget-object v2, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v2, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/settings/DraggableAdapter$Item;

    invoke-virtual {v0, v2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 145
    :cond_0
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_1
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/data/ItemData;

    .line 146
    new-instance v3, Lcz/acrobits/settings/DraggableAdapter$Item;

    const/4 v4, 0x2

    invoke-direct {v3, v4, v2}, Lcz/acrobits/settings/DraggableAdapter$Item;-><init>(ILcz/acrobits/data/ItemData;)V

    invoke-virtual {v0, v3}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 148
    :cond_1
    iget v1, p0, Lcz/acrobits/settings/DraggableAdapter;->mDisabledSectionStart:I

    :goto_2
    iget-object v2, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v2}, Ljava/util/ArrayList;->size()I

    move-result v2

    if-ge v1, v2, :cond_2

    .line 149
    iget-object v2, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v2, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/settings/DraggableAdapter$Item;

    invoke-virtual {v0, v2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    add-int/lit8 v1, v1, 0x1

    goto :goto_2

    .line 151
    :cond_2
    iget v1, p0, Lcz/acrobits/settings/DraggableAdapter;->mDisabledSectionStart:I

    invoke-interface {p1}, Ljava/util/List;->size()I

    move-result p1

    add-int/2addr v1, p1

    iput v1, p0, Lcz/acrobits/settings/DraggableAdapter;->mDisabledSectionStart:I

    .line 152
    iput-object v0, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    return-void
.end method

.method public clearItems()V
    .locals 4

    .line 130
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    .line 131
    new-instance v1, Lcz/acrobits/settings/DraggableAdapter$Item;

    iget-object v2, p0, Lcz/acrobits/settings/DraggableAdapter;->mTitleEnable:Ljava/lang/String;

    const/4 v3, 0x0

    invoke-direct {v1, v3, v2}, Lcz/acrobits/settings/DraggableAdapter$Item;-><init>(ILjava/lang/String;)V

    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 132
    iget-object v0, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    new-instance v1, Lcz/acrobits/settings/DraggableAdapter$Item;

    iget-object v2, p0, Lcz/acrobits/settings/DraggableAdapter;->mTitleDisable:Ljava/lang/String;

    const/4 v3, 0x1

    invoke-direct {v1, v3, v2}, Lcz/acrobits/settings/DraggableAdapter$Item;-><init>(ILjava/lang/String;)V

    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 133
    iput v3, p0, Lcz/acrobits/settings/DraggableAdapter;->mDisabledSectionStart:I

    return-void
.end method

.method protected disableItem(I)V
    .locals 0

    .line 307
    invoke-virtual {p0}, Lcz/acrobits/settings/DraggableAdapter;->refreshSectionLabels()V

    .line 308
    invoke-virtual {p0, p1}, Lcz/acrobits/settings/DraggableAdapter;->notifyItemChanged(I)V

    return-void
.end method

.method protected enableItem(I)V
    .locals 0

    .line 315
    invoke-virtual {p0}, Lcz/acrobits/settings/DraggableAdapter;->refreshSectionLabels()V

    .line 316
    invoke-virtual {p0, p1}, Lcz/acrobits/settings/DraggableAdapter;->notifyItemChanged(I)V

    return-void
.end method

.method public getContext()Landroid/content/Context;
    .locals 1

    .line 345
    iget-object v0, p0, Lcz/acrobits/settings/DraggableAdapter;->mContext:Landroid/content/Context;

    return-object v0
.end method

.method public getItemCount()I
    .locals 1

    .line 251
    iget-object v0, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v0

    return v0
.end method

.method public getItemViewType(I)I
    .locals 1

    .line 377
    iget-object v0, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/settings/DraggableAdapter$Item;

    iget p1, p1, Lcz/acrobits/settings/DraggableAdapter$Item;->type:I

    return p1
.end method

.method public getPrimaryActionClickListener()Landroid/view/View$OnClickListener;
    .locals 1

    .line 331
    iget-object v0, p0, Lcz/acrobits/settings/DraggableAdapter;->mPrimaryActionClickListener:Landroid/view/View$OnClickListener;

    return-object v0
.end method

.method public getSecondaryActionClickListener()Landroid/view/View$OnClickListener;
    .locals 1

    .line 338
    iget-object v0, p0, Lcz/acrobits/settings/DraggableAdapter;->mSecondaryActionClickListener:Landroid/view/View$OnClickListener;

    return-object v0
.end method

.method public isItemSwipeEnabled(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)Z
    .locals 0

    const/4 p1, 0x0

    return p1
.end method

.method public synthetic lambda$onBindViewHolder$2$cz-acrobits-settings-DraggableAdapter(Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 3

    .line 190
    invoke-virtual {p2}, Landroid/view/View;->getParent()Landroid/view/ViewParent;

    move-result-object p2

    invoke-interface {p2}, Landroid/view/ViewParent;->getParent()Landroid/view/ViewParent;

    move-result-object p2

    check-cast p2, Landroid/view/View;

    invoke-virtual {p2}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/settings/DraggableAdapter$Item;

    invoke-direct {p0, p2}, Lcz/acrobits/settings/DraggableAdapter;->getItemPosition(Lcz/acrobits/settings/DraggableAdapter$Item;)I

    move-result p2

    .line 191
    iget v0, p0, Lcz/acrobits/settings/DraggableAdapter;->mDisabledSectionStart:I

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-ge p2, v0, :cond_0

    sub-int/2addr v0, v2

    .line 192
    iget p2, p0, Lcz/acrobits/settings/DraggableAdapter;->mMinEnabledCount:I

    if-le v0, p2, :cond_1

    goto :goto_0

    .line 193
    :cond_0
    iget-object v0, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0, p2}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/settings/DraggableAdapter$Item;

    iget-object p2, p2, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    invoke-virtual {p2}, Lcz/acrobits/data/ItemData;->isLocked()Z

    move-result p2

    if-nez p2, :cond_1

    goto :goto_0

    :cond_1
    move v2, v1

    .line 194
    :goto_0
    invoke-static {p3}, Landroidx/core/view/MotionEventCompat;->getActionMasked(Landroid/view/MotionEvent;)I

    move-result p2

    if-nez p2, :cond_2

    if-eqz v2, :cond_2

    .line 195
    iget-object p2, p0, Lcz/acrobits/settings/DraggableAdapter;->mDragStartListener:Lcz/acrobits/settings/OnDragStartListener;

    invoke-interface {p2, p1}, Lcz/acrobits/settings/OnDragStartListener;->onDragStarted(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V

    :cond_2
    return v1
.end method

.method protected notifyMoved(II)V
    .locals 0

    .line 300
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/settings/DraggableAdapter;->notifyItemMoved(II)V

    return-void
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 25
    check-cast p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/settings/DraggableAdapter;->onBindViewHolder(Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;I)V
    .locals 4

    .line 168
    iget-object v0, p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->textView:Landroid/widget/TextView;

    iget-object v1, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v1, p2}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/settings/DraggableAdapter$Item;

    iget-object v1, v1, Lcz/acrobits/settings/DraggableAdapter$Item;->title:Ljava/lang/String;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 169
    iget-object v0, p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->itemView:Landroid/view/View;

    iget-object v1, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v1, p2}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    .line 170
    invoke-virtual {p0, p2}, Lcz/acrobits/settings/DraggableAdapter;->getItemViewType(I)I

    move-result v0

    const/4 v1, 0x1

    const/4 v2, 0x0

    const/4 v3, 0x2

    if-ne v0, v3, :cond_1

    .line 172
    iget-object v0, p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->itemView:Landroid/view/View;

    iget-object v3, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v3, p2}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/settings/DraggableAdapter$Item;

    iget-object v3, v3, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    invoke-virtual {v3}, Lcz/acrobits/data/ItemData;->isLocked()Z

    move-result v3

    xor-int/2addr v1, v3

    invoke-virtual {v0, v1}, Landroid/view/View;->setEnabled(Z)V

    .line 173
    move-object v0, p1

    check-cast v0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;

    .line 174
    invoke-direct {p0, p1, p2}, Lcz/acrobits/settings/DraggableAdapter;->fixItemDescription(Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;I)V

    .line 175
    iget-object v1, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v1, p2}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/settings/DraggableAdapter$Item;

    iget-object p2, p2, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    invoke-virtual {p2}, Lcz/acrobits/data/ItemData;->isLocked()Z

    move-result p2

    if-eqz p2, :cond_0

    .line 177
    iget-object p2, v0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->mLeftImgView:Landroid/widget/ImageView;

    sget v1, Lcz/acrobits/gui/R$drawable;->locked:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v1

    invoke-virtual {p2, v1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 178
    iget-object p2, v0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->mLeftImgView:Landroid/widget/ImageView;

    invoke-virtual {p2, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 179
    iget-object p2, v0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->handleView:Landroid/widget/FrameLayout;

    const/16 v1, 0x8

    invoke-virtual {p2, v1}, Landroid/widget/FrameLayout;->setVisibility(I)V

    .line 180
    iget-object p2, p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->textView:Landroid/widget/TextView;

    sget v1, Lcz/acrobits/gui/R$color;->disabled_text_color:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    invoke-virtual {p2, v1}, Landroid/widget/TextView;->setTextColor(I)V

    goto :goto_0

    .line 184
    :cond_0
    iget-object p2, v0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->handleView:Landroid/widget/FrameLayout;

    invoke-virtual {p2, v2}, Landroid/widget/FrameLayout;->setVisibility(I)V

    .line 185
    iget-object p2, p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->textView:Landroid/widget/TextView;

    sget v1, Lcz/acrobits/gui/R$color;->menu_txt_color:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    invoke-virtual {p2, v1}, Landroid/widget/TextView;->setTextColor(I)V

    .line 188
    :goto_0
    iget-object p2, v0, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;->handleView:Landroid/widget/FrameLayout;

    new-instance v0, Lcz/acrobits/settings/DraggableAdapter$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/settings/DraggableAdapter$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/settings/DraggableAdapter;Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;)V

    invoke-virtual {p2, v0}, Landroid/widget/FrameLayout;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    goto :goto_3

    .line 202
    :cond_1
    iget-boolean v0, p0, Lcz/acrobits/settings/DraggableAdapter;->mHideEmpty:Z

    if-eqz v0, :cond_2

    return-void

    :cond_2
    if-nez p2, :cond_3

    .line 205
    iget v0, p0, Lcz/acrobits/settings/DraggableAdapter;->mDisabledSectionStart:I

    if-gt v0, v1, :cond_5

    :cond_3
    iget v0, p0, Lcz/acrobits/settings/DraggableAdapter;->mDisabledSectionStart:I

    if-ne p2, v0, :cond_4

    iget-object p2, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    .line 206
    invoke-virtual {p2}, Ljava/util/ArrayList;->size()I

    move-result p2

    sub-int/2addr p2, v1

    if-ge v0, p2, :cond_4

    goto :goto_1

    :cond_4
    move v1, v2

    .line 208
    :cond_5
    :goto_1
    iget-object p2, p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->itemView:Landroid/view/View;

    sget v0, Lcz/acrobits/gui/R$id;->empty_label:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    .line 209
    invoke-virtual {p2}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p2

    if-eqz v1, :cond_6

    .line 211
    iput v2, p2, Landroid/view/ViewGroup$LayoutParams;->height:I

    goto :goto_2

    :cond_6
    const/4 v0, -0x2

    .line 213
    iput v0, p2, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 215
    :goto_2
    iget-boolean p2, p0, Lcz/acrobits/settings/DraggableAdapter;->mDragging:Z

    if-eqz p2, :cond_7

    .line 216
    iget-object p1, p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->itemView:Landroid/view/View;

    sget p2, Lcz/acrobits/gui/R$id;->empty_label:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    const/4 p2, 0x4

    invoke-virtual {p1, p2}, Landroid/view/View;->setVisibility(I)V

    goto :goto_3

    .line 218
    :cond_7
    iget-object p1, p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;->itemView:Landroid/view/View;

    sget p2, Lcz/acrobits/gui/R$id;->empty_label:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    invoke-virtual {p1, v2}, Landroid/view/View;->setVisibility(I)V

    :goto_3
    return-void
.end method

.method public onItemMoved(II)Z
    .locals 4

    const/4 v0, 0x1

    if-ge p1, p2, :cond_1

    move v1, p1

    :goto_0
    if-ge v1, p2, :cond_3

    .line 263
    iget-object v2, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    add-int/lit8 v3, v1, 0x1

    invoke-static {v2, v1, v3}, Ljava/util/Collections;->swap(Ljava/util/List;II)V

    .line 264
    iget-object v2, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v2, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/settings/DraggableAdapter$Item;

    iget v2, v2, Lcz/acrobits/settings/DraggableAdapter$Item;->type:I

    if-ne v2, v0, :cond_0

    .line 265
    iput v1, p0, Lcz/acrobits/settings/DraggableAdapter;->mDisabledSectionStart:I

    :cond_0
    move v1, v3

    goto :goto_0

    :cond_1
    move v1, p1

    :goto_1
    if-le v1, p2, :cond_3

    .line 272
    iget-object v2, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    add-int/lit8 v3, v1, -0x1

    invoke-static {v2, v1, v3}, Ljava/util/Collections;->swap(Ljava/util/List;II)V

    .line 273
    iget-object v2, p0, Lcz/acrobits/settings/DraggableAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v2, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/settings/DraggableAdapter$Item;

    iget v2, v2, Lcz/acrobits/settings/DraggableAdapter$Item;->type:I

    if-ne v2, v0, :cond_2

    .line 274
    iput v1, p0, Lcz/acrobits/settings/DraggableAdapter;->mDisabledSectionStart:I

    :cond_2
    add-int/lit8 v1, v1, -0x1

    goto :goto_1

    .line 277
    :cond_3
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/settings/DraggableAdapter;->notifyMoved(II)V

    return v0
.end method

.method public onItemSwiped(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V
    .locals 0

    return-void
.end method

.method protected refreshSectionLabels()V
    .locals 1

    const/4 v0, 0x0

    .line 323
    invoke-virtual {p0, v0}, Lcz/acrobits/settings/DraggableAdapter;->notifyItemChanged(I)V

    .line 324
    iget v0, p0, Lcz/acrobits/settings/DraggableAdapter;->mDisabledSectionStart:I

    invoke-virtual {p0, v0}, Lcz/acrobits/settings/DraggableAdapter;->notifyItemChanged(I)V

    return-void
.end method

.method public setHideEmpty(Z)V
    .locals 0

    .line 359
    iput-boolean p1, p0, Lcz/acrobits/settings/DraggableAdapter;->mHideEmpty:Z

    return-void
.end method

.method public setMinEnabledCount(I)V
    .locals 0

    .line 352
    iput p1, p0, Lcz/acrobits/settings/DraggableAdapter;->mMinEnabledCount:I

    return-void
.end method

.method protected showPopupMenu(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V
    .locals 0

    return-void
.end method
