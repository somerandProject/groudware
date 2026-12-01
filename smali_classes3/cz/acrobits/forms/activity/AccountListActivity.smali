.class public Lcz/acrobits/forms/activity/AccountListActivity;
.super Lcz/acrobits/forms/activity/Activity;
.source "AccountListActivity.java"


# static fields
.field public static final TYPE:Ljava/lang/String; = "accountList"


# instance fields
.field private mAdapter:Lcz/acrobits/settings/AccountAdapter;

.field private mTouchHelper:Landroidx/recyclerview/widget/ItemTouchHelper;


# direct methods
.method public static synthetic $r8$lambda$YtVCEx3bE2ExK-lCk-2GDquA9Dw(Lcz/acrobits/util/AccountExt$AccountInfo;)Lcz/acrobits/data/ItemData;
    .locals 0

    invoke-static {p0}, Lcz/acrobits/forms/activity/AccountListActivity;->buildItemData(Lcz/acrobits/util/AccountExt$AccountInfo;)Lcz/acrobits/data/ItemData;

    move-result-object p0

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmAdapter(Lcz/acrobits/forms/activity/AccountListActivity;)Lcz/acrobits/settings/AccountAdapter;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/forms/activity/AccountListActivity;->mAdapter:Lcz/acrobits/settings/AccountAdapter;

    return-object p0
.end method

.method public constructor <init>()V
    .locals 0

    .line 33
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    return-void
.end method

.method private static buildItemData(Lcz/acrobits/util/AccountExt$AccountInfo;)Lcz/acrobits/data/ItemData;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/util/AccountExt$AccountInfo;",
            ")",
            "Lcz/acrobits/data/ItemData<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 164
    new-instance v0, Lcz/acrobits/data/ItemData;

    const-string v1, "title"

    .line 165
    invoke-virtual {p0, v1}, Lcz/acrobits/util/AccountExt$AccountInfo;->getStringProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object v1

    const/4 v2, 0x0

    invoke-virtual {v1, v2}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    .line 166
    invoke-virtual {p0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getId()Ljava/lang/String;

    move-result-object p0

    const/4 v2, 0x0

    invoke-direct {v0, v1, p0, v2}, Lcz/acrobits/data/ItemData;-><init>(Ljava/lang/String;Ljava/lang/Object;Z)V

    return-object v0
.end method

.method private static getDisabledAccounts()Ljava/util/List;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/data/ItemData<",
            "Ljava/lang/String;",
            ">;>;"
        }
    .end annotation

    .line 149
    sget-object v0, Lcz/acrobits/util/AccountExt$AccountFilter;->Disabled:Lcz/acrobits/util/AccountExt$AccountFilter;

    .line 150
    invoke-static {v0}, Lcz/acrobits/util/AccountExt;->filterAccounts(Lcz/acrobits/util/AccountExt$AccountFilter;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/forms/activity/AccountListActivity$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/forms/activity/AccountListActivity$$ExternalSyntheticLambda2;

    .line 151
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 152
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    return-object v0
.end method

.method private static getEnabledAccounts()Ljava/util/List;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/data/ItemData<",
            "Ljava/lang/String;",
            ">;>;"
        }
    .end annotation

    .line 139
    sget-object v0, Lcz/acrobits/util/AccountExt$AccountFilter;->Enabled:Lcz/acrobits/util/AccountExt$AccountFilter;

    .line 140
    invoke-static {v0}, Lcz/acrobits/util/AccountExt;->filterAccounts(Lcz/acrobits/util/AccountExt$AccountFilter;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/forms/activity/AccountListActivity$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/forms/activity/AccountListActivity$$ExternalSyntheticLambda2;

    .line 141
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 142
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    return-object v0
.end method


# virtual methods
.method public synthetic lambda$onCreate$0$cz-acrobits-forms-activity-AccountListActivity(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V
    .locals 1

    .line 67
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountListActivity;->mTouchHelper:Landroidx/recyclerview/widget/ItemTouchHelper;

    invoke-virtual {v0, p1}, Landroidx/recyclerview/widget/ItemTouchHelper;->startDrag(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V

    return-void
.end method

.method public synthetic lambda$onCreate$1$cz-acrobits-forms-activity-AccountListActivity(Landroid/view/View;)V
    .locals 1

    .line 102
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/app/Application;->isProviderListAvailable()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 103
    new-instance p1, Landroid/content/Intent;

    const-class v0, Lcz/acrobits/forms/activity/ProviderListActivity;

    invoke-direct {p1, p0, v0}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    const/4 v0, 0x0

    .line 104
    invoke-static {p0, p1, v0}, Lcz/acrobits/forms/activity/AccountActivity;->getAccountActivityIntent(Landroid/content/Context;Ljava/lang/String;I)Landroid/content/Intent;

    move-result-object p1

    .line 107
    :goto_0
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/AccountListActivity;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method protected loadAccount()V
    .locals 2

    .line 119
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountListActivity;->mAdapter:Lcz/acrobits/settings/AccountAdapter;

    invoke-virtual {v0}, Lcz/acrobits/settings/AccountAdapter;->clearItems()V

    .line 120
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountListActivity;->mAdapter:Lcz/acrobits/settings/AccountAdapter;

    invoke-static {}, Lcz/acrobits/forms/activity/AccountListActivity;->getEnabledAccounts()Ljava/util/List;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/settings/AccountAdapter;->addEnabledItems(Ljava/util/List;)V

    .line 121
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountListActivity;->mAdapter:Lcz/acrobits/settings/AccountAdapter;

    invoke-static {}, Lcz/acrobits/forms/activity/AccountListActivity;->getDisabledAccounts()Ljava/util/List;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/settings/AccountAdapter;->addDisabledItems(Ljava/util/List;)V

    .line 122
    iget-object v0, p0, Lcz/acrobits/forms/activity/AccountListActivity;->mAdapter:Lcz/acrobits/settings/AccountAdapter;

    invoke-virtual {v0}, Lcz/acrobits/settings/AccountAdapter;->notifyDataSetChanged()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 10

    .line 63
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 64
    sget p1, Lcz/acrobits/gui/R$layout;->accounts:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/AccountListActivity;->setContentView(I)V

    .line 65
    sget p1, Lcz/acrobits/gui/R$id;->add:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/AccountListActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    .line 66
    sget v0, Lcz/acrobits/gui/R$id;->account_list:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/AccountListActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroidx/recyclerview/widget/RecyclerView;

    .line 67
    new-instance v3, Lcz/acrobits/forms/activity/AccountListActivity$$ExternalSyntheticLambda1;

    invoke-direct {v3, p0}, Lcz/acrobits/forms/activity/AccountListActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/activity/AccountListActivity;)V

    .line 68
    new-instance v6, Lcz/acrobits/forms/activity/AccountListActivity$1;

    invoke-direct {v6, p0}, Lcz/acrobits/forms/activity/AccountListActivity$1;-><init>(Lcz/acrobits/forms/activity/AccountListActivity;)V

    .line 90
    new-instance v9, Lcz/acrobits/settings/AccountAdapter;

    sget v1, Lcz/acrobits/gui/R$string;->forms_activity_accounts_list_enabled:I

    .line 91
    invoke-virtual {p0, v1}, Lcz/acrobits/forms/activity/AccountListActivity;->getString(I)Ljava/lang/String;

    move-result-object v4

    sget v1, Lcz/acrobits/gui/R$string;->forms_activity_accounts_list_disabled:I

    .line 92
    invoke-virtual {p0, v1}, Lcz/acrobits/forms/activity/AccountListActivity;->getString(I)Ljava/lang/String;

    move-result-object v5

    .line 93
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountListActivity;->getContentView()Landroid/view/View;

    move-result-object v7

    move-object v1, v9

    move-object v2, p0

    move-object v8, p0

    invoke-direct/range {v1 .. v8}, Lcz/acrobits/settings/AccountAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/settings/OnDragStartListener;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/settings/DraggableAdapter$ItemClickedListener;Landroid/view/View;Landroid/app/Activity;)V

    iput-object v9, p0, Lcz/acrobits/forms/activity/AccountListActivity;->mAdapter:Lcz/acrobits/settings/AccountAdapter;

    .line 95
    invoke-virtual {v0, v9}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 96
    new-instance v1, Landroidx/recyclerview/widget/LinearLayoutManager;

    invoke-direct {v1, p0}, Landroidx/recyclerview/widget/LinearLayoutManager;-><init>(Landroid/content/Context;)V

    invoke-virtual {v0, v1}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    .line 97
    new-instance v1, Lcz/acrobits/settings/AdapterGestureCallback;

    iget-object v2, p0, Lcz/acrobits/forms/activity/AccountListActivity;->mAdapter:Lcz/acrobits/settings/AccountAdapter;

    invoke-direct {v1, v2}, Lcz/acrobits/settings/AdapterGestureCallback;-><init>(Lcz/acrobits/settings/DraggableAdapter;)V

    .line 98
    new-instance v2, Landroidx/recyclerview/widget/ItemTouchHelper;

    invoke-direct {v2, v1}, Landroidx/recyclerview/widget/ItemTouchHelper;-><init>(Landroidx/recyclerview/widget/ItemTouchHelper$Callback;)V

    iput-object v2, p0, Lcz/acrobits/forms/activity/AccountListActivity;->mTouchHelper:Landroidx/recyclerview/widget/ItemTouchHelper;

    .line 99
    invoke-virtual {v2, v0}, Landroidx/recyclerview/widget/ItemTouchHelper;->attachToRecyclerView(Landroidx/recyclerview/widget/RecyclerView;)V

    .line 100
    new-instance v0, Lcz/acrobits/forms/activity/AccountListActivity$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/AccountListActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/AccountListActivity;)V

    invoke-virtual {p1, v0}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 110
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountListActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v1, "INTENT_EXTRA_NEW_ACCOUNT"

    invoke-virtual {v0, v1}, Landroid/content/Intent;->hasExtra(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 111
    invoke-virtual {p1}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->callOnClick()Z

    :cond_0
    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 50
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-eq v0, v1, :cond_0

    .line 51
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1

    .line 53
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountListActivity;->finish()V

    const/4 p1, 0x1

    return p1
.end method

.method protected onResume()V
    .locals 0

    .line 131
    invoke-super {p0}, Lcz/acrobits/forms/activity/Activity;->onResume()V

    .line 132
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AccountListActivity;->loadAccount()V

    return-void
.end method
