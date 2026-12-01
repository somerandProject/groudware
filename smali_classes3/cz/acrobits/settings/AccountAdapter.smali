.class public Lcz/acrobits/settings/AccountAdapter;
.super Lcz/acrobits/settings/DraggableAdapter;
.source "AccountAdapter.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/settings/AccountAdapter$OnAccountsChanged;,
        Lcz/acrobits/settings/AccountAdapter$AccountItemViewHolder;
    }
.end annotation


# static fields
.field private static final ACTION_DISABLE:I = 0x1

.field private static final ACTION_ENABLE:I = 0x2

.field private static final MENU_ID_CLONE:I = 0x4

.field private static final MENU_ID_DEFAULT:I = 0x5

.field private static final MENU_ID_DELETE:I = 0x3

.field private static final MENU_ID_DISABLE:I = 0x1

.field private static final MENU_ID_EDIT:I = 0x0

.field private static final MENU_ID_ENABLE:I = 0x2

.field private static final mEnabledSectionStart:I

.field private static mOnAccountsChangedList:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/settings/AccountAdapter$OnAccountsChanged;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private mAccountXml:Lcz/acrobits/libsoftphone/account/AccountXml;

.field private mActivity:Landroid/app/Activity;

.field private mActivityView:Landroid/view/View;

.field mDeletedItem:Lcz/acrobits/settings/DraggableAdapter$Item;

.field private mDeletedItemPosition:I

.field private mItemEditClickedListener:Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;


# direct methods
.method static bridge synthetic -$$Nest$fgetmDeletedItemPosition(Lcz/acrobits/settings/AccountAdapter;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/settings/AccountAdapter;->mDeletedItemPosition:I

    return p0
.end method

.method static constructor <clinit>()V
    .locals 1

    .line 52
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    sput-object v0, Lcz/acrobits/settings/AccountAdapter;->mOnAccountsChangedList:Ljava/util/List;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Lcz/acrobits/settings/OnDragStartListener;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;Landroid/view/View;Landroid/app/Activity;)V
    .locals 0

    .line 70
    invoke-direct/range {p0 .. p5}, Lcz/acrobits/settings/DraggableAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/settings/OnDragStartListener;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;)V

    const/4 p1, -0x1

    .line 49
    iput p1, p0, Lcz/acrobits/settings/AccountAdapter;->mDeletedItemPosition:I

    .line 71
    iput-object p5, p0, Lcz/acrobits/settings/AccountAdapter;->mItemEditClickedListener:Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;

    .line 72
    iput-object p6, p0, Lcz/acrobits/settings/AccountAdapter;->mActivityView:Landroid/view/View;

    .line 73
    iput-object p7, p0, Lcz/acrobits/settings/AccountAdapter;->mActivity:Landroid/app/Activity;

    return-void
.end method

.method public static addOnAccountsChangedListener(Lcz/acrobits/settings/AccountAdapter$OnAccountsChanged;)V
    .locals 1

    .line 229
    sget-object v0, Lcz/acrobits/settings/AccountAdapter;->mOnAccountsChangedList:Ljava/util/List;

    invoke-interface {v0, p0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method private cloneAccount(Ljava/lang/String;)V
    .locals 2

    .line 364
    iget-object v0, p0, Lcz/acrobits/settings/AccountAdapter;->mActivity:Landroid/app/Activity;

    const/4 v1, 0x2

    invoke-static {v0, p1, v1}, Lcz/acrobits/forms/activity/AccountActivity;->getAccountActivityIntent(Landroid/content/Context;Ljava/lang/String;I)Landroid/content/Intent;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/app/Activity;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method private editAccount(Ljava/lang/String;)V
    .locals 2

    .line 357
    iget-object v0, p0, Lcz/acrobits/settings/AccountAdapter;->mActivity:Landroid/app/Activity;

    const/4 v1, 0x1

    invoke-static {v0, p1, v1}, Lcz/acrobits/forms/activity/AccountActivity;->getAccountActivityIntent(Landroid/content/Context;Ljava/lang/String;I)Landroid/content/Intent;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/app/Activity;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method private findItemId(Lcz/acrobits/settings/DraggableAdapter$Item;)I
    .locals 3

    const/4 v0, -0x1

    if-nez p1, :cond_0

    return v0

    :cond_0
    const/4 v1, 0x0

    .line 82
    :goto_0
    iget-object v2, p0, Lcz/acrobits/settings/AccountAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v2}, Ljava/util/ArrayList;->size()I

    move-result v2

    if-ge v1, v2, :cond_2

    .line 84
    iget-object v2, p0, Lcz/acrobits/settings/AccountAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v2, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v2

    if-ne v2, p1, :cond_1

    return v1

    :cond_1
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_2
    return v0
.end method

.method private fixDefaultAccounts()V
    .locals 1

    .line 129
    invoke-direct {p0}, Lcz/acrobits/settings/AccountAdapter;->getEnabledItem()Lcz/acrobits/settings/DraggableAdapter$Item;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 131
    iget-object v0, v0, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    invoke-virtual {v0}, Lcz/acrobits/data/ItemData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->setDefaultAccount(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    .line 133
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->setDefaultAccount(Ljava/lang/String;)V

    :goto_0
    return-void
.end method

.method private getEnabledItem()Lcz/acrobits/settings/DraggableAdapter$Item;
    .locals 2

    .line 140
    iget v0, p0, Lcz/acrobits/settings/AccountAdapter;->mDisabledSectionStart:I

    const/4 v1, 0x1

    if-le v0, v1, :cond_0

    .line 141
    iget-object v0, p0, Lcz/acrobits/settings/AccountAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/settings/DraggableAdapter$Item;

    return-object v0

    :cond_0
    const/4 v0, 0x0

    return-object v0
.end method

.method public static isDefaultAccount(Ljava/lang/String;)Z
    .locals 1

    .line 433
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    invoke-static {p0, v0}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$showDeleteUndo$2(Landroid/view/View;)V
    .locals 0

    return-void
.end method

.method static synthetic lambda$showSectionChangedUndo$1(Landroid/view/View;)V
    .locals 0

    return-void
.end method

.method public static onAccountsChanged()V
    .locals 2

    .line 221
    sget-object v0, Lcz/acrobits/settings/AccountAdapter;->mOnAccountsChangedList:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/settings/AccountAdapter$OnAccountsChanged;

    .line 222
    invoke-interface {v1}, Lcz/acrobits/settings/AccountAdapter$OnAccountsChanged;->accountChanged()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public static removeOnAccountsChangedListener(Lcz/acrobits/settings/AccountAdapter$OnAccountsChanged;)V
    .locals 1

    .line 236
    sget-object v0, Lcz/acrobits/settings/AccountAdapter;->mOnAccountsChangedList:Ljava/util/List;

    invoke-interface {v0, p0}, Ljava/util/List;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method private showDeleteUndo(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V
    .locals 2

    .line 410
    iget-object p1, p0, Lcz/acrobits/settings/AccountAdapter;->mActivityView:Landroid/view/View;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->forms_activity_accounts_deleted:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    const/4 v1, -0x2

    invoke-static {p1, v0, v1}, Lcom/google/android/material/snackbar/Snackbar;->make(Landroid/view/View;Ljava/lang/CharSequence;I)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object p1

    .line 411
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->undo:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    sget-object v1, Lcz/acrobits/settings/AccountAdapter$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/settings/AccountAdapter$$ExternalSyntheticLambda0;

    invoke-virtual {p1, v0, v1}, Lcom/google/android/material/snackbar/Snackbar;->setAction(Ljava/lang/CharSequence;Landroid/view/View$OnClickListener;)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object p1

    new-instance v0, Lcz/acrobits/settings/AccountAdapter$2;

    invoke-direct {v0, p0}, Lcz/acrobits/settings/AccountAdapter$2;-><init>(Lcz/acrobits/settings/AccountAdapter;)V

    .line 412
    invoke-virtual {p1, v0}, Lcom/google/android/material/snackbar/Snackbar;->setCallback(Lcom/google/android/material/snackbar/Snackbar$Callback;)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object p1

    .line 425
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->applyFontToSnackbar(Lcom/google/android/material/snackbar/Snackbar;)V

    .line 426
    invoke-virtual {p1}, Lcom/google/android/material/snackbar/Snackbar;->show()V

    return-void
.end method


# virtual methods
.method public deleteItem(I)V
    .locals 1

    .line 164
    iget-object v0, p0, Lcz/acrobits/settings/AccountAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/settings/DraggableAdapter$Item;

    iget-object v0, v0, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    if-eqz v0, :cond_1

    .line 166
    iget-object v0, p0, Lcz/acrobits/settings/AccountAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/settings/DraggableAdapter$Item;

    iput-object v0, p0, Lcz/acrobits/settings/AccountAdapter;->mDeletedItem:Lcz/acrobits/settings/DraggableAdapter$Item;

    .line 167
    iget v0, p0, Lcz/acrobits/settings/AccountAdapter;->mDisabledSectionStart:I

    if-ge p1, v0, :cond_0

    .line 168
    iget v0, p0, Lcz/acrobits/settings/AccountAdapter;->mDisabledSectionStart:I

    add-int/lit8 v0, v0, -0x1

    iput v0, p0, Lcz/acrobits/settings/AccountAdapter;->mDisabledSectionStart:I

    .line 169
    :cond_0
    iget-object v0, p0, Lcz/acrobits/settings/AccountAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/settings/DraggableAdapter$Item;

    iget-object v0, v0, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    invoke-virtual {v0}, Lcz/acrobits/data/ItemData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->clone()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/settings/AccountAdapter;->mAccountXml:Lcz/acrobits/libsoftphone/account/AccountXml;

    .line 170
    iput p1, p0, Lcz/acrobits/settings/AccountAdapter;->mDeletedItemPosition:I

    .line 171
    iget-object v0, p0, Lcz/acrobits/settings/AccountAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/settings/DraggableAdapter$Item;

    iget-object v0, v0, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    invoke-virtual {v0}, Lcz/acrobits/data/ItemData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->deleteAccount(Ljava/lang/String;)V

    .line 172
    iget-object v0, p0, Lcz/acrobits/settings/AccountAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->remove(I)Ljava/lang/Object;

    .line 173
    iget-object p1, p0, Lcz/acrobits/settings/AccountAdapter;->mDeletedItem:Lcz/acrobits/settings/DraggableAdapter$Item;

    iget-object p1, p1, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    invoke-virtual {p1}, Lcz/acrobits/data/ItemData;->getValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    invoke-static {p1}, Lcz/acrobits/settings/AccountAdapter;->isDefaultAccount(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_1

    .line 174
    invoke-direct {p0}, Lcz/acrobits/settings/AccountAdapter;->fixDefaultAccounts()V

    .line 176
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/settings/AccountAdapter;->notifyDataSetChanged()V

    .line 177
    invoke-static {}, Lcz/acrobits/settings/AccountAdapter;->onAccountsChanged()V

    return-void
.end method

.method protected disableItem(I)V
    .locals 1

    .line 96
    iget-object v0, p0, Lcz/acrobits/settings/AccountAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/settings/DraggableAdapter$Item;

    invoke-virtual {p0, p1}, Lcz/acrobits/settings/AccountAdapter;->disableItem(Lcz/acrobits/settings/DraggableAdapter$Item;)V

    return-void
.end method

.method public disableItem(Lcz/acrobits/settings/DraggableAdapter$Item;)V
    .locals 2

    .line 111
    invoke-direct {p0, p1}, Lcz/acrobits/settings/AccountAdapter;->findItemId(Lcz/acrobits/settings/DraggableAdapter$Item;)I

    move-result v0

    const/4 v1, -0x1

    if-ne v0, v1, :cond_0

    return-void

    .line 114
    :cond_0
    invoke-super {p0, v0}, Lcz/acrobits/settings/DraggableAdapter;->disableItem(I)V

    .line 115
    iget-object v0, p1, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    invoke-virtual {v0}, Lcz/acrobits/data/ItemData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->clone()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    const/4 v1, 0x0

    .line 117
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->setEnabled(Z)V

    .line 118
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->saveAccount(Lcz/acrobits/libsoftphone/account/AccountXml;)Ljava/lang/String;

    .line 119
    iget-object p1, p1, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    invoke-virtual {p1}, Lcz/acrobits/data/ItemData;->getValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    invoke-static {p1}, Lcz/acrobits/settings/AccountAdapter;->isDefaultAccount(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_1

    .line 120
    invoke-direct {p0}, Lcz/acrobits/settings/AccountAdapter;->fixDefaultAccounts()V

    .line 121
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/settings/AccountAdapter;->notifyDataSetChanged()V

    .line 122
    invoke-static {}, Lcz/acrobits/settings/AccountAdapter;->onAccountsChanged()V

    return-void
.end method

.method protected enableItem(I)V
    .locals 1

    .line 104
    iget-object v0, p0, Lcz/acrobits/settings/AccountAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/settings/DraggableAdapter$Item;

    invoke-virtual {p0, p1}, Lcz/acrobits/settings/AccountAdapter;->enableItem(Lcz/acrobits/settings/DraggableAdapter$Item;)V

    return-void
.end method

.method public enableItem(Lcz/acrobits/settings/DraggableAdapter$Item;)V
    .locals 2

    .line 149
    invoke-direct {p0, p1}, Lcz/acrobits/settings/AccountAdapter;->findItemId(Lcz/acrobits/settings/DraggableAdapter$Item;)I

    move-result v0

    const/4 v1, -0x1

    if-ne v0, v1, :cond_0

    return-void

    .line 152
    :cond_0
    invoke-super {p0, v0}, Lcz/acrobits/settings/DraggableAdapter;->enableItem(I)V

    .line 153
    iget-object p1, p1, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    invoke-virtual {p1}, Lcz/acrobits/data/ItemData;->getValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/account/AccountXml;->clone()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p1

    const/4 v0, 0x1

    .line 154
    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->setEnabled(Z)V

    .line 155
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->saveAccount(Lcz/acrobits/libsoftphone/account/AccountXml;)Ljava/lang/String;

    .line 156
    invoke-virtual {p0}, Lcz/acrobits/settings/AccountAdapter;->notifyDataSetChanged()V

    .line 157
    invoke-static {}, Lcz/acrobits/settings/AccountAdapter;->onAccountsChanged()V

    return-void
.end method

.method public isItemSwipeEnabled(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)Z
    .locals 0

    .line 441
    instance-of p1, p1, Lcz/acrobits/settings/AccountAdapter$AccountItemViewHolder;

    return p1
.end method

.method public synthetic lambda$showPopupMenu$0$cz-acrobits-settings-AccountAdapter(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;Landroidx/appcompat/widget/PopupMenu;Lcz/acrobits/settings/DraggableAdapter$Item;Landroid/view/MenuItem;)Z
    .locals 4

    .line 310
    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->getAdapterPosition()I

    move-result v0

    const/4 v1, 0x0

    const/4 v2, -0x1

    if-ne v0, v2, :cond_0

    return v1

    .line 313
    :cond_0
    invoke-interface {p4}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const/4 v3, 0x3

    if-ne v0, v3, :cond_1

    .line 315
    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->getAdapterPosition()I

    move-result v0

    invoke-virtual {p0, v0}, Lcz/acrobits/settings/AccountAdapter;->deleteItem(I)V

    .line 316
    invoke-virtual {p2}, Landroidx/appcompat/widget/PopupMenu;->dismiss()V

    .line 317
    invoke-direct {p0, p1}, Lcz/acrobits/settings/AccountAdapter;->showDeleteUndo(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V

    .line 319
    :cond_1
    invoke-interface {p4}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const/4 v3, 0x4

    if-ne v0, v3, :cond_2

    .line 321
    iget-object p1, p3, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    invoke-virtual {p1}, Lcz/acrobits/data/ItemData;->getValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    invoke-direct {p0, p1}, Lcz/acrobits/settings/AccountAdapter;->cloneAccount(Ljava/lang/String;)V

    .line 322
    invoke-virtual {p2}, Landroidx/appcompat/widget/PopupMenu;->dismiss()V

    goto :goto_0

    .line 324
    :cond_2
    invoke-interface {p4}, Landroid/view/MenuItem;->getItemId()I

    move-result p2

    const/4 v0, 0x1

    if-ne p2, v0, :cond_3

    .line 326
    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->getAdapterPosition()I

    move-result p2

    sub-int/2addr p2, v1

    .line 327
    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->getAdapterPosition()I

    move-result p1

    invoke-virtual {p0, p1, v2}, Lcz/acrobits/settings/AccountAdapter;->moveToDisabled(II)V

    .line 328
    invoke-virtual {p0, p3, v0, p2}, Lcz/acrobits/settings/AccountAdapter;->showSectionChangedUndo(Lcz/acrobits/settings/DraggableAdapter$Item;II)V

    goto :goto_0

    .line 330
    :cond_3
    invoke-interface {p4}, Landroid/view/MenuItem;->getItemId()I

    move-result p2

    const/4 v0, 0x2

    if-ne p2, v0, :cond_4

    .line 332
    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->getAdapterPosition()I

    move-result p2

    iget p4, p0, Lcz/acrobits/settings/AccountAdapter;->mDisabledSectionStart:I

    sub-int/2addr p2, p4

    .line 333
    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->getAdapterPosition()I

    move-result p1

    invoke-virtual {p0, p1, v2}, Lcz/acrobits/settings/AccountAdapter;->moveToEnabled(II)V

    .line 334
    invoke-virtual {p0, p3, v0, p2}, Lcz/acrobits/settings/AccountAdapter;->showSectionChangedUndo(Lcz/acrobits/settings/DraggableAdapter$Item;II)V

    goto :goto_0

    .line 336
    :cond_4
    invoke-interface {p4}, Landroid/view/MenuItem;->getItemId()I

    move-result p2

    if-nez p2, :cond_5

    .line 338
    iget-object p1, p3, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    invoke-virtual {p1}, Lcz/acrobits/data/ItemData;->getValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    invoke-direct {p0, p1}, Lcz/acrobits/settings/AccountAdapter;->editAccount(Ljava/lang/String;)V

    goto :goto_0

    .line 340
    :cond_5
    invoke-interface {p4}, Landroid/view/MenuItem;->getItemId()I

    move-result p2

    const/4 p3, 0x5

    if-ne p2, p3, :cond_6

    .line 342
    iget-object p2, p0, Lcz/acrobits/settings/AccountAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->getAdapterPosition()I

    move-result p1

    invoke-virtual {p2, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/settings/DraggableAdapter$Item;

    iget-object p1, p1, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    invoke-virtual {p1}, Lcz/acrobits/data/ItemData;->getValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->setDefaultAccount(Ljava/lang/String;)V

    .line 343
    invoke-virtual {p0}, Lcz/acrobits/settings/AccountAdapter;->notifyDataSetChanged()V

    :cond_6
    :goto_0
    return v1
.end method

.method public moveToDisabled(II)V
    .locals 1

    .line 243
    iget v0, p0, Lcz/acrobits/settings/AccountAdapter;->mDisabledSectionStart:I

    add-int/2addr v0, p2

    add-int/lit8 v0, v0, -0x1

    .line 244
    iget-object p2, p0, Lcz/acrobits/settings/AccountAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {p2}, Ljava/util/ArrayList;->size()I

    move-result p2

    if-ge v0, p2, :cond_0

    iget p2, p0, Lcz/acrobits/settings/AccountAdapter;->mDisabledSectionStart:I

    if-ge v0, p2, :cond_1

    .line 245
    :cond_0
    iget-object p2, p0, Lcz/acrobits/settings/AccountAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {p2}, Ljava/util/ArrayList;->size()I

    move-result p2

    add-int/lit8 v0, p2, -0x1

    .line 247
    :cond_1
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/settings/AccountAdapter;->onItemMoved(II)Z

    .line 248
    invoke-virtual {p0}, Lcz/acrobits/settings/AccountAdapter;->refreshSectionLabels()V

    return-void
.end method

.method public moveToDisabled(Lcz/acrobits/settings/DraggableAdapter$Item;I)V
    .locals 1

    if-nez p1, :cond_0

    return-void

    .line 209
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/settings/AccountAdapter;->findItemId(Lcz/acrobits/settings/DraggableAdapter$Item;)I

    move-result p1

    const/4 v0, -0x1

    if-ne p1, v0, :cond_1

    return-void

    .line 214
    :cond_1
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/settings/AccountAdapter;->moveToDisabled(II)V

    return-void
.end method

.method public moveToEnabled(II)V
    .locals 1

    add-int/lit8 p2, p2, 0x0

    .line 269
    iget v0, p0, Lcz/acrobits/settings/AccountAdapter;->mDisabledSectionStart:I

    if-gt p2, v0, :cond_0

    if-gtz p2, :cond_1

    .line 270
    :cond_0
    iget p2, p0, Lcz/acrobits/settings/AccountAdapter;->mDisabledSectionStart:I

    .line 272
    :cond_1
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/settings/AccountAdapter;->onItemMoved(II)Z

    .line 273
    invoke-virtual {p0}, Lcz/acrobits/settings/AccountAdapter;->refreshSectionLabels()V

    return-void
.end method

.method public moveToEnabled(Lcz/acrobits/settings/DraggableAdapter$Item;I)V
    .locals 1

    if-nez p1, :cond_0

    return-void

    .line 257
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/settings/AccountAdapter;->findItemId(Lcz/acrobits/settings/DraggableAdapter$Item;)I

    move-result p1

    const/4 v0, -0x1

    if-ne p1, v0, :cond_1

    return-void

    .line 261
    :cond_1
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/settings/AccountAdapter;->moveToEnabled(II)V

    return-void
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 30
    check-cast p1, Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/settings/AccountAdapter;->onBindViewHolder(Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;I)V
    .locals 4

    .line 520
    invoke-super {p0, p1, p2}, Lcz/acrobits/settings/DraggableAdapter;->onBindViewHolder(Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;I)V

    .line 522
    invoke-virtual {p0, p2}, Lcz/acrobits/settings/AccountAdapter;->getItemViewType(I)I

    move-result v0

    const/4 v1, 0x2

    if-ne v0, v1, :cond_5

    iget-object v0, p0, Lcz/acrobits/settings/AccountAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0, p2}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/settings/DraggableAdapter$Item;

    iget-object v0, v0, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    invoke-virtual {v0}, Lcz/acrobits/data/ItemData;->isLocked()Z

    move-result v0

    if-eqz v0, :cond_0

    goto/16 :goto_3

    .line 525
    :cond_0
    check-cast p1, Lcz/acrobits/settings/AccountAdapter$AccountItemViewHolder;

    .line 526
    iget-object v0, p0, Lcz/acrobits/settings/AccountAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0, p2}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/settings/DraggableAdapter$Item;

    iget-object p2, p2, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    invoke-virtual {p2}, Lcz/acrobits/data/ItemData;->getValue()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/String;

    .line 527
    iget-object v0, p1, Lcz/acrobits/settings/AccountAdapter$AccountItemViewHolder;->mLeftImgView:Landroid/widget/ImageView;

    const/4 v2, 0x0

    invoke-virtual {v0, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 528
    invoke-static {p2}, Lcz/acrobits/settings/AccountAdapter;->isDefaultAccount(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 529
    iget-object v0, p1, Lcz/acrobits/settings/AccountAdapter$AccountItemViewHolder;->mLeftImgView:Landroid/widget/ImageView;

    invoke-virtual {v0, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    goto :goto_0

    .line 531
    :cond_1
    iget-object v0, p1, Lcz/acrobits/settings/AccountAdapter$AccountItemViewHolder;->mLeftImgView:Landroid/widget/ImageView;

    const/4 v3, 0x4

    invoke-virtual {v0, v3}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 534
    :goto_0
    invoke-static {p2}, Lcz/acrobits/util/AccountUtil;->getEffectiveIncomingCallsMode(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p2}, Ljava/lang/String;->hashCode()I

    const/4 v0, -0x1

    invoke-virtual {p2}, Ljava/lang/String;->hashCode()I

    move-result v3

    sparse-switch v3, :sswitch_data_0

    :goto_1
    move v1, v0

    goto :goto_2

    :sswitch_0
    const-string v3, "push"

    invoke-virtual {p2, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    if-nez p2, :cond_4

    goto :goto_1

    :sswitch_1
    const-string v1, "off"

    invoke-virtual {p2, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    if-nez p2, :cond_2

    goto :goto_1

    :cond_2
    const/4 v1, 0x1

    goto :goto_2

    :sswitch_2
    const-string v1, "keepAwake"

    invoke-virtual {p2, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    if-nez p2, :cond_3

    goto :goto_1

    :cond_3
    move v1, v2

    :cond_4
    :goto_2
    packed-switch v1, :pswitch_data_0

    goto :goto_3

    .line 540
    :pswitch_0
    iget-object p2, p1, Lcz/acrobits/settings/AccountAdapter$AccountItemViewHolder;->mAccountIcm:Landroid/widget/ImageView;

    invoke-virtual {p2, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 541
    iget-object p1, p1, Lcz/acrobits/settings/AccountAdapter$AccountItemViewHolder;->mAccountIcm:Landroid/widget/ImageView;

    sget p2, Lcz/acrobits/gui/R$drawable;->ico_incoming_push:I

    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    goto :goto_3

    .line 537
    :pswitch_1
    iget-object p1, p1, Lcz/acrobits/settings/AccountAdapter$AccountItemViewHolder;->mAccountIcm:Landroid/widget/ImageView;

    const/16 p2, 0x8

    invoke-virtual {p1, p2}, Landroid/widget/ImageView;->setVisibility(I)V

    goto :goto_3

    .line 544
    :pswitch_2
    iget-object p2, p1, Lcz/acrobits/settings/AccountAdapter$AccountItemViewHolder;->mAccountIcm:Landroid/widget/ImageView;

    invoke-virtual {p2, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 545
    iget-object p1, p1, Lcz/acrobits/settings/AccountAdapter$AccountItemViewHolder;->mAccountIcm:Landroid/widget/ImageView;

    sget p2, Lcz/acrobits/gui/R$drawable;->ic_incoming_calls:I

    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    :cond_5
    :goto_3
    return-void

    nop

    :sswitch_data_0
    .sparse-switch
        -0x69cf3700 -> :sswitch_2
        0x1ad6f -> :sswitch_1
        0x34af1a -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 30
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/settings/AccountAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;

    move-result-object p1

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/settings/DraggableAdapter$BaseViewHolder;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x2

    if-ne p2, v1, :cond_0

    .line 502
    invoke-virtual {p0}, Lcz/acrobits/settings/AccountAdapter;->getContext()Landroid/content/Context;

    move-result-object p2

    invoke-static {p2}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p2

    sget v1, Lcz/acrobits/gui/R$layout;->accounts_row:I

    .line 503
    invoke-virtual {p2, v1, p1, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 504
    new-instance p2, Lcz/acrobits/settings/AccountAdapter$AccountItemViewHolder;

    invoke-direct {p2, p0, p1}, Lcz/acrobits/settings/AccountAdapter$AccountItemViewHolder;-><init>(Lcz/acrobits/settings/AccountAdapter;Landroid/view/View;)V

    return-object p2

    .line 508
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/settings/AccountAdapter;->getContext()Landroid/content/Context;

    move-result-object p2

    invoke-static {p2}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p2

    sget v1, Lcz/acrobits/gui/R$layout;->accounts_section:I

    .line 509
    invoke-virtual {p2, v1, p1, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 511
    new-instance p2, Lcz/acrobits/settings/DraggableAdapter$SectionHolder;

    invoke-direct {p2, p0, p1}, Lcz/acrobits/settings/DraggableAdapter$SectionHolder;-><init>(Lcz/acrobits/settings/DraggableAdapter;Landroid/view/View;)V

    return-object p2
.end method

.method public onItemMoved(II)Z
    .locals 4

    .line 464
    iget v0, p0, Lcz/acrobits/settings/AccountAdapter;->mDisabledSectionStart:I

    .line 465
    invoke-super {p0, p1, p2}, Lcz/acrobits/settings/DraggableAdapter;->onItemMoved(II)Z

    move-result v1

    if-eqz v1, :cond_4

    .line 471
    iget v2, p0, Lcz/acrobits/settings/AccountAdapter;->mDisabledSectionStart:I

    if-ne p1, v2, :cond_0

    if-ne p2, v0, :cond_0

    const/4 p1, 0x1

    return p1

    :cond_0
    add-int/lit8 v2, p1, -0x1

    add-int/lit8 v3, p2, -0x1

    if-le p1, v0, :cond_1

    add-int/lit8 v2, v2, -0x1

    :cond_1
    if-le p2, v0, :cond_2

    add-int/lit8 v3, v3, -0x1

    .line 487
    :cond_2
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountCount()I

    move-result p1

    if-ne v3, p1, :cond_3

    add-int/lit8 v3, v3, -0x1

    .line 490
    :cond_3
    invoke-static {v2, v3}, Lcz/acrobits/libsoftphone/Instance$Registration;->moveAccount(II)V

    :cond_4
    return v1
.end method

.method public onItemSwiped(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V
    .locals 2

    .line 449
    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->getAdapterPosition()I

    move-result v0

    const/4 v1, -0x1

    if-ne v0, v1, :cond_0

    .line 452
    invoke-virtual {p0}, Lcz/acrobits/settings/AccountAdapter;->notifyDataSetChanged()V

    return-void

    .line 455
    :cond_0
    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->getAdapterPosition()I

    move-result v0

    invoke-virtual {p0, v0}, Lcz/acrobits/settings/AccountAdapter;->deleteItem(I)V

    .line 456
    invoke-direct {p0, p1}, Lcz/acrobits/settings/AccountAdapter;->showDeleteUndo(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V

    return-void
.end method

.method protected showPopupMenu(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V
    .locals 8

    .line 281
    iget-object v0, p1, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->itemView:Landroid/view/View;

    .line 282
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    .line 283
    new-instance v2, Landroidx/appcompat/widget/PopupMenu;

    invoke-direct {v2, v1, v0}, Landroidx/appcompat/widget/PopupMenu;-><init>(Landroid/content/Context;Landroid/view/View;)V

    .line 284
    invoke-virtual {v2}, Landroidx/appcompat/widget/PopupMenu;->getMenu()Landroid/view/Menu;

    move-result-object v1

    .line 286
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v3

    sget v4, Lcz/acrobits/gui/R$string;->forms_activity_accounts_edit:I

    invoke-virtual {v3, v4}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v3

    const/4 v4, 0x0

    invoke-interface {v1, v4, v4, v4, v3}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 288
    invoke-static {}, Lcz/acrobits/util/AccountUtil;->isAddNewAccountAllowed()Z

    move-result v3

    if-eqz v3, :cond_0

    const/4 v3, 0x4

    .line 291
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v5

    sget v6, Lcz/acrobits/gui/R$string;->forms_activity_accounts_clone:I

    invoke-virtual {v5, v6}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v5

    .line 290
    invoke-interface {v1, v4, v3, v4, v5}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 294
    :cond_0
    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->getAdapterPosition()I

    move-result v3

    iget v5, p0, Lcz/acrobits/settings/AccountAdapter;->mDisabledSectionStart:I

    const/4 v6, 0x1

    if-ge v3, v5, :cond_1

    .line 296
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v3

    sget v5, Lcz/acrobits/gui/R$string;->forms_activity_accounts_disable:I

    invoke-virtual {v3, v5}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v3

    .line 295
    invoke-interface {v1, v4, v6, v4, v3}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    goto :goto_0

    :cond_1
    const/4 v3, 0x2

    .line 299
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v5

    sget v7, Lcz/acrobits/gui/R$string;->forms_activity_accounts_enable:I

    invoke-virtual {v5, v7}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v5

    .line 298
    invoke-interface {v1, v4, v3, v4, v5}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    :goto_0
    const/4 v3, 0x3

    .line 302
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v5

    sget v7, Lcz/acrobits/gui/R$string;->forms_activity_accounts_delete:I

    invoke-virtual {v5, v7}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v5

    .line 301
    invoke-interface {v1, v4, v3, v4, v5}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 304
    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->getAdapterPosition()I

    move-result v3

    iget v5, p0, Lcz/acrobits/settings/AccountAdapter;->mDisabledSectionStart:I

    if-ge v3, v5, :cond_2

    iget-object v3, p0, Lcz/acrobits/settings/AccountAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->getAdapterPosition()I

    move-result v5

    invoke-virtual {v3, v5}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/settings/DraggableAdapter$Item;

    iget-object v3, v3, Lcz/acrobits/settings/DraggableAdapter$Item;->data:Lcz/acrobits/data/ItemData;

    invoke-virtual {v3}, Lcz/acrobits/data/ItemData;->getValue()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/String;

    invoke-static {v3}, Lcz/acrobits/settings/AccountAdapter;->isDefaultAccount(Ljava/lang/String;)Z

    move-result v3

    if-nez v3, :cond_2

    const/4 v3, 0x5

    .line 305
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v5

    sget v7, Lcz/acrobits/gui/R$string;->forms_activity_accounts_default:I

    invoke-virtual {v5, v7}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v5

    invoke-interface {v1, v4, v3, v4, v5}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 307
    :cond_2
    invoke-virtual {v0}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/settings/DraggableAdapter$Item;

    .line 308
    new-instance v3, Lcz/acrobits/settings/AccountAdapter$$ExternalSyntheticLambda2;

    invoke-direct {v3, p0, p1, v2, v0}, Lcz/acrobits/settings/AccountAdapter$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/settings/AccountAdapter;Landroidx/recyclerview/widget/RecyclerView$ViewHolder;Landroidx/appcompat/widget/PopupMenu;Lcz/acrobits/settings/DraggableAdapter$Item;)V

    invoke-virtual {v2, v3}, Landroidx/appcompat/widget/PopupMenu;->setOnMenuItemClickListener(Landroidx/appcompat/widget/PopupMenu$OnMenuItemClickListener;)V

    .line 349
    sget-object p1, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {p1, v1, v6}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    .line 350
    invoke-virtual {v2}, Landroidx/appcompat/widget/PopupMenu;->show()V

    return-void
.end method

.method public showSectionChangedUndo(Lcz/acrobits/settings/DraggableAdapter$Item;II)V
    .locals 3

    const/4 v0, 0x2

    if-ne p2, v0, :cond_0

    .line 371
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->forms_activity_accounts_enabled:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    .line 373
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->forms_activity_accounts_disabled:I

    .line 374
    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 375
    :goto_0
    iget-object v1, p0, Lcz/acrobits/settings/AccountAdapter;->mActivityView:Landroid/view/View;

    const/4 v2, 0x0

    invoke-static {v1, v0, v2}, Lcom/google/android/material/snackbar/Snackbar;->make(Landroid/view/View;Ljava/lang/CharSequence;I)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object v0

    .line 376
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->undo:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    sget-object v2, Lcz/acrobits/settings/AccountAdapter$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/settings/AccountAdapter$$ExternalSyntheticLambda1;

    invoke-virtual {v0, v1, v2}, Lcom/google/android/material/snackbar/Snackbar;->setAction(Ljava/lang/CharSequence;Landroid/view/View$OnClickListener;)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object v0

    new-instance v1, Lcz/acrobits/settings/AccountAdapter$1;

    invoke-direct {v1, p0, p2, p1, p3}, Lcz/acrobits/settings/AccountAdapter$1;-><init>(Lcz/acrobits/settings/AccountAdapter;ILcz/acrobits/settings/DraggableAdapter$Item;I)V

    .line 377
    invoke-virtual {v0, v1}, Lcom/google/android/material/snackbar/Snackbar;->setCallback(Lcom/google/android/material/snackbar/Snackbar$Callback;)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object p1

    .line 403
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->applyFontToSnackbar(Lcom/google/android/material/snackbar/Snackbar;)V

    .line 404
    invoke-virtual {p1}, Lcom/google/android/material/snackbar/Snackbar;->show()V

    return-void
.end method

.method public undoDeleteItem(I)V
    .locals 3

    .line 184
    iget-object v0, p0, Lcz/acrobits/settings/AccountAdapter;->mAccountXml:Lcz/acrobits/libsoftphone/account/AccountXml;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->saveAccount(Lcz/acrobits/libsoftphone/account/AccountXml;)Ljava/lang/String;

    move-result-object v0

    if-ltz p1, :cond_2

    .line 185
    iget-object v1, p0, Lcz/acrobits/settings/AccountAdapter;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v1}, Ljava/util/ArrayList;->size()I

    move-result v1

    if-lt p1, v1, :cond_0

    goto :goto_1

    .line 189
    :cond_0
    iget-object v1, p0, Lcz/acrobits/settings/AccountAdapter;->mItems:Ljava/util/ArrayList;

    iget-object v2, p0, Lcz/acrobits/settings/AccountAdapter;->mDeletedItem:Lcz/acrobits/settings/DraggableAdapter$Item;

    invoke-virtual {v1, p1, v2}, Ljava/util/ArrayList;->add(ILjava/lang/Object;)V

    .line 190
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountIndex(Ljava/lang/String;)I

    move-result v0

    add-int/lit8 v1, p1, -0x1

    .line 193
    iget v2, p0, Lcz/acrobits/settings/AccountAdapter;->mDisabledSectionStart:I

    if-gt p1, v2, :cond_1

    .line 194
    iget p1, p0, Lcz/acrobits/settings/AccountAdapter;->mDisabledSectionStart:I

    add-int/lit8 p1, p1, 0x1

    iput p1, p0, Lcz/acrobits/settings/AccountAdapter;->mDisabledSectionStart:I

    goto :goto_0

    :cond_1
    add-int/lit8 v1, v1, -0x1

    .line 198
    :goto_0
    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/Instance$Registration;->moveAccount(II)V

    goto :goto_2

    .line 186
    :cond_2
    :goto_1
    iget-object p1, p0, Lcz/acrobits/settings/AccountAdapter;->mItems:Ljava/util/ArrayList;

    iget-object v0, p0, Lcz/acrobits/settings/AccountAdapter;->mDeletedItem:Lcz/acrobits/settings/DraggableAdapter$Item;

    invoke-virtual {p1, v0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 200
    :goto_2
    invoke-virtual {p0}, Lcz/acrobits/settings/AccountAdapter;->notifyDataSetChanged()V

    return-void
.end method
