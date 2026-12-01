.class public Lcz/acrobits/settings/AccountAdapter$AccountItemViewHolder;
.super Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;
.source "AccountAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/settings/AccountAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "AccountItemViewHolder"
.end annotation


# instance fields
.field mAccountIcm:Landroid/widget/ImageView;

.field final synthetic this$0:Lcz/acrobits/settings/AccountAdapter;


# direct methods
.method public constructor <init>(Lcz/acrobits/settings/AccountAdapter;Landroid/view/View;)V
    .locals 2

    .line 560
    iput-object p1, p0, Lcz/acrobits/settings/AccountAdapter$AccountItemViewHolder;->this$0:Lcz/acrobits/settings/AccountAdapter;

    .line 561
    invoke-direct {p0, p1, p2}, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;-><init>(Lcz/acrobits/settings/DraggableAdapter;Landroid/view/View;)V

    .line 562
    sget v0, Lcz/acrobits/gui/R$id;->account_type_cont:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    .line 563
    invoke-virtual {p1}, Lcz/acrobits/settings/AccountAdapter;->getPrimaryActionClickListener()Landroid/view/View$OnClickListener;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 564
    sget v0, Lcz/acrobits/gui/R$id;->edit_account_view:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    .line 565
    invoke-virtual {p1}, Lcz/acrobits/settings/AccountAdapter;->getSecondaryActionClickListener()Landroid/view/View$OnClickListener;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 567
    new-instance p1, Lcz/acrobits/settings/AccountAdapter$AccountItemViewHolder$$ExternalSyntheticLambda0;

    invoke-direct {p1, p0}, Lcz/acrobits/settings/AccountAdapter$AccountItemViewHolder$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/settings/AccountAdapter$AccountItemViewHolder;)V

    .line 573
    sget v0, Lcz/acrobits/gui/R$id;->account_type_cont:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroid/view/View;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    .line 574
    sget v0, Lcz/acrobits/gui/R$id;->edit_account_view:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroid/view/View;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    .line 576
    sget p1, Lcz/acrobits/gui/R$id;->account_icm:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/settings/AccountAdapter$AccountItemViewHolder;->mAccountIcm:Landroid/widget/ImageView;

    return-void
.end method


# virtual methods
.method public synthetic lambda$new$0$cz-acrobits-settings-AccountAdapter$AccountItemViewHolder(Landroid/view/View;)Z
    .locals 0

    .line 569
    iget-object p1, p0, Lcz/acrobits/settings/AccountAdapter$AccountItemViewHolder;->this$0:Lcz/acrobits/settings/AccountAdapter;

    invoke-virtual {p1, p0}, Lcz/acrobits/settings/AccountAdapter;->showPopupMenu(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V

    const/4 p1, 0x1

    return p1
.end method
