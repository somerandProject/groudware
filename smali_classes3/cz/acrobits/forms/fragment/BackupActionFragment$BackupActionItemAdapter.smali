.class Lcz/acrobits/forms/fragment/BackupActionFragment$BackupActionItemAdapter;
.super Landroid/widget/ArrayAdapter;
.source "BackupActionFragment.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/fragment/BackupActionFragment;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = "BackupActionItemAdapter"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/fragment/BackupActionFragment$BackupActionItemAdapter$ViewHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroid/widget/ArrayAdapter<",
        "Landroid/text/SpannableString;",
        ">;"
    }
.end annotation


# instance fields
.field private mContext:Landroid/content/Context;

.field final synthetic this$0:Lcz/acrobits/forms/fragment/BackupActionFragment;


# direct methods
.method public constructor <init>(Lcz/acrobits/forms/fragment/BackupActionFragment;Landroid/content/Context;Ljava/util/List;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Ljava/util/List<",
            "Landroid/text/SpannableString;",
            ">;)V"
        }
    .end annotation

    .line 154
    iput-object p1, p0, Lcz/acrobits/forms/fragment/BackupActionFragment$BackupActionItemAdapter;->this$0:Lcz/acrobits/forms/fragment/BackupActionFragment;

    .line 155
    sget p1, Lcz/acrobits/gui/R$layout;->history_backup_action_item:I

    invoke-direct {p0, p2, p1, p3}, Landroid/widget/ArrayAdapter;-><init>(Landroid/content/Context;ILjava/util/List;)V

    .line 156
    iput-object p2, p0, Lcz/acrobits/forms/fragment/BackupActionFragment$BackupActionItemAdapter;->mContext:Landroid/content/Context;

    return-void
.end method


# virtual methods
.method public getDropDownView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 1

    if-nez p2, :cond_0

    .line 167
    iget-object p2, p0, Lcz/acrobits/forms/fragment/BackupActionFragment$BackupActionItemAdapter;->mContext:Landroid/content/Context;

    invoke-static {p2}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p2

    sget p3, Lcz/acrobits/gui/R$layout;->history_backup_action_item:I

    const/4 v0, 0x0

    invoke-virtual {p2, p3, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p2

    .line 168
    new-instance p3, Lcz/acrobits/forms/fragment/BackupActionFragment$BackupActionItemAdapter$ViewHolder;

    invoke-direct {p3, p0}, Lcz/acrobits/forms/fragment/BackupActionFragment$BackupActionItemAdapter$ViewHolder;-><init>(Lcz/acrobits/forms/fragment/BackupActionFragment$BackupActionItemAdapter;)V

    .line 169
    sget v0, Lcz/acrobits/gui/R$id;->item_view:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p3, Lcz/acrobits/forms/fragment/BackupActionFragment$BackupActionItemAdapter$ViewHolder;->mItemView:Landroid/widget/TextView;

    .line 170
    invoke-virtual {p2, p3}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    goto :goto_0

    .line 173
    :cond_0
    invoke-virtual {p2}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object p3

    check-cast p3, Lcz/acrobits/forms/fragment/BackupActionFragment$BackupActionItemAdapter$ViewHolder;

    .line 175
    :goto_0
    iget-object p3, p3, Lcz/acrobits/forms/fragment/BackupActionFragment$BackupActionItemAdapter$ViewHolder;->mItemView:Landroid/widget/TextView;

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/fragment/BackupActionFragment$BackupActionItemAdapter;->getItem(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/CharSequence;

    invoke-virtual {p3, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-object p2
.end method

.method public getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 0

    .line 185
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/forms/fragment/BackupActionFragment$BackupActionItemAdapter;->getDropDownView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method
