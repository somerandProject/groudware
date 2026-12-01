.class public Lcz/acrobits/softphone/app/SelectAccountFragment;
.super Landroidx/fragment/app/DialogFragment;
.source "SelectAccountFragment.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnRegistrationStateChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnBalance;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/app/SelectAccountFragment$OnAccountChangeListener;
    }
.end annotation


# static fields
.field public static final DIALOG_MAX_HEIGHT:I


# instance fields
.field private mAccounts:[Ljava/lang/String;

.field private mAdapter:Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;

.field private mAddAccountView:Landroid/widget/LinearLayout;

.field private mListView:Landroid/widget/ListView;

.field private mOnAccountChangeListener:Lcz/acrobits/softphone/app/SelectAccountFragment$OnAccountChangeListener;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 41
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenHeight()I

    move-result v0

    mul-int/lit8 v0, v0, 0x4

    div-int/lit8 v0, v0, 0x5

    sput v0, Lcz/acrobits/softphone/app/SelectAccountFragment;->DIALOG_MAX_HEIGHT:I

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 61
    invoke-direct {p0}, Landroidx/fragment/app/DialogFragment;-><init>()V

    return-void
.end method

.method public static newInstance()Lcz/acrobits/softphone/app/SelectAccountFragment;
    .locals 2

    .line 52
    new-instance v0, Lcz/acrobits/softphone/app/SelectAccountFragment;

    invoke-direct {v0}, Lcz/acrobits/softphone/app/SelectAccountFragment;-><init>()V

    .line 53
    new-instance v1, Landroid/os/Bundle;

    invoke-direct {v1}, Landroid/os/Bundle;-><init>()V

    .line 54
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/app/SelectAccountFragment;->setArguments(Landroid/os/Bundle;)V

    return-object v0
.end method

.method private updateDnd(Z)V
    .locals 3

    .line 167
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->maxAccounts:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    const/4 v1, 0x1

    if-ne v0, v1, :cond_1

    .line 169
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->immediateDnd:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    .line 170
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccount()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    if-eqz v0, :cond_2

    .line 172
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccount()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    .line 173
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->clone()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    if-eqz p1, :cond_0

    const-string p1, "1"

    goto :goto_0

    :cond_0
    const-string p1, "0"

    .line 176
    :goto_0
    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v1

    const-string v2, "immediateDnd"

    .line 175
    invoke-virtual {v0, v2, p1, v1}, Lcz/acrobits/libsoftphone/account/AccountXml;->mergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    .line 177
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->saveAccount(Lcz/acrobits/libsoftphone/account/AccountXml;)Ljava/lang/String;

    goto :goto_1

    .line 182
    :cond_1
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->immediateDnd:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    :cond_2
    :goto_1
    return-void
.end method


# virtual methods
.method public synthetic lambda$onCreateView$0$cz-acrobits-softphone-app-SelectAccountFragment(Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 0

    .line 105
    iget-object p1, p0, Lcz/acrobits/softphone/app/SelectAccountFragment;->mAccounts:[Ljava/lang/String;

    aget-object p1, p1, p3

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->setDefaultAccount(Ljava/lang/String;)V

    .line 107
    iget-object p1, p0, Lcz/acrobits/softphone/app/SelectAccountFragment;->mOnAccountChangeListener:Lcz/acrobits/softphone/app/SelectAccountFragment$OnAccountChangeListener;

    if-eqz p1, :cond_0

    .line 108
    invoke-interface {p1}, Lcz/acrobits/softphone/app/SelectAccountFragment$OnAccountChangeListener;->onAccountChanged()V

    .line 109
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SelectAccountFragment;->dismiss()V

    return-void
.end method

.method public synthetic lambda$onCreateView$1$cz-acrobits-softphone-app-SelectAccountFragment(Landroid/view/View;)V
    .locals 2

    .line 114
    new-instance p1, Landroid/content/Intent;

    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SelectAccountFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    const-class v1, Lcz/acrobits/forms/activity/AccountListActivity;

    invoke-direct {p1, v0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    sget v0, Lcz/acrobits/gui/softphone/R$string;->accounts:I

    .line 115
    invoke-static {v0}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object v0

    const-string v1, "LABEL"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p1

    .line 114
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/SelectAccountFragment;->startActivity(Landroid/content/Intent;)V

    .line 116
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SelectAccountFragment;->dismiss()V

    return-void
.end method

.method public synthetic lambda$onCreateView$2$cz-acrobits-softphone-app-SelectAccountFragment(Landroid/widget/CompoundButton;Z)V
    .locals 0

    .line 149
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/app/SelectAccountFragment;->updateDnd(Z)V

    .line 150
    iget-object p1, p0, Lcz/acrobits/softphone/app/SelectAccountFragment;->mOnAccountChangeListener:Lcz/acrobits/softphone/app/SelectAccountFragment$OnAccountChangeListener;

    if-eqz p1, :cond_0

    .line 151
    invoke-interface {p1}, Lcz/acrobits/softphone/app/SelectAccountFragment$OnAccountChangeListener;->onAccountDndChanged()V

    .line 152
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/app/SelectAccountFragment;->mAdapter:Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->notifyDataSetChanged()V

    return-void
.end method

.method public onBalance(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/Balance$Record;)V
    .locals 0

    .line 192
    iget-object p1, p0, Lcz/acrobits/softphone/app/SelectAccountFragment;->mAdapter:Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->notifyDataSetChanged()V

    return-void
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 0

    .line 69
    invoke-super {p0, p1}, Landroidx/fragment/app/DialogFragment;->onCreate(Landroid/os/Bundle;)V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 6

    .line 79
    sget p3, Lcz/acrobits/gui/softphone/R$layout;->select_account_fragment:I

    const/4 v0, 0x0

    invoke-virtual {p1, p3, p2, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 80
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SelectAccountFragment;->getDialog()Landroid/app/Dialog;

    move-result-object p2

    invoke-virtual {p2}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    move-result-object p2

    const/4 p3, 0x1

    .line 81
    invoke-virtual {p2, p3}, Landroid/view/Window;->requestFeature(I)Z

    .line 82
    sget p2, Lcz/acrobits/gui/softphone/R$id;->list_view:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/ListView;

    iput-object p2, p0, Lcz/acrobits/softphone/app/SelectAccountFragment;->mListView:Landroid/widget/ListView;

    .line 83
    sget p2, Lcz/acrobits/gui/softphone/R$id;->dnd_des_view:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    .line 84
    sget v1, Lcz/acrobits/gui/softphone/R$id;->accounts_manage:I

    invoke-virtual {p1, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/LinearLayout;

    .line 85
    sget v2, Lcz/acrobits/gui/softphone/R$id;->title:I

    invoke-virtual {p1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/TextView;

    .line 86
    sget v3, Lcz/acrobits/gui/softphone/R$id;->dnd_container:I

    invoke-virtual {p1, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v3

    .line 88
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->isReadyForMessaging()Z

    move-result v4

    if-eqz v4, :cond_0

    sget v4, Lcz/acrobits/gui/softphone/R$string;->immediate_dnd_description_with_sound:I

    goto :goto_0

    :cond_0
    sget v4, Lcz/acrobits/gui/softphone/R$string;->immediate_dnd_description:I

    :goto_0
    invoke-virtual {p2, v4}, Landroid/widget/TextView;->setText(I)V

    .line 90
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p2

    iget-object p2, p2, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->maxAccounts:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/Integer;

    invoke-virtual {p2}, Ljava/lang/Integer;->intValue()I

    move-result p2

    const/16 v4, 0x8

    if-le p2, p3, :cond_1

    move p2, v0

    goto :goto_1

    :cond_1
    move p2, v4

    :goto_1
    invoke-virtual {v1, p2}, Landroid/widget/LinearLayout;->setVisibility(I)V

    .line 93
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p2

    iget-object p2, p2, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->maxAccounts:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/Integer;

    invoke-virtual {p2}, Ljava/lang/Integer;->intValue()I

    move-result p2

    if-le p2, p3, :cond_2

    .line 94
    sget p2, Lcz/acrobits/gui/softphone/R$string;->accounts_select:I

    goto :goto_2

    .line 95
    :cond_2
    sget p2, Lcz/acrobits/gui/softphone/R$string;->account_detail:I

    .line 93
    :goto_2
    invoke-virtual {v2, p2}, Landroid/widget/TextView;->setText(I)V

    .line 97
    sget p2, Lcz/acrobits/gui/softphone/R$id;->accounts_manage:I

    invoke-virtual {v1, p2}, Landroid/widget/LinearLayout;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/LinearLayout;

    iput-object p2, p0, Lcz/acrobits/softphone/app/SelectAccountFragment;->mAddAccountView:Landroid/widget/LinearLayout;

    .line 99
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getEnabledAccounts()[Ljava/lang/String;

    move-result-object p2

    iput-object p2, p0, Lcz/acrobits/softphone/app/SelectAccountFragment;->mAccounts:[Ljava/lang/String;

    .line 100
    new-instance p2, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/app/SelectAccountFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object p3

    invoke-virtual {p3}, Landroidx/fragment/app/FragmentActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object p3

    iget-object v5, p0, Lcz/acrobits/softphone/app/SelectAccountFragment;->mAccounts:[Ljava/lang/String;

    invoke-direct {p2, p3, v5}, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;-><init>(Landroid/view/LayoutInflater;[Ljava/lang/String;)V

    iput-object p2, p0, Lcz/acrobits/softphone/app/SelectAccountFragment;->mAdapter:Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;

    .line 102
    iget-object p3, p0, Lcz/acrobits/softphone/app/SelectAccountFragment;->mListView:Landroid/widget/ListView;

    invoke-virtual {p3, p2}, Landroid/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 103
    iget-object p2, p0, Lcz/acrobits/softphone/app/SelectAccountFragment;->mListView:Landroid/widget/ListView;

    new-instance p3, Lcz/acrobits/softphone/app/SelectAccountFragment$$ExternalSyntheticLambda1;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/app/SelectAccountFragment$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/app/SelectAccountFragment;)V

    invoke-virtual {p2, p3}, Landroid/widget/ListView;->setOnItemClickListener(Landroid/widget/AdapterView$OnItemClickListener;)V

    .line 112
    new-instance p2, Lcz/acrobits/softphone/app/SelectAccountFragment$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/app/SelectAccountFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/app/SelectAccountFragment;)V

    invoke-virtual {v1, p2}, Landroid/widget/LinearLayout;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 119
    iget-object p2, p0, Lcz/acrobits/softphone/app/SelectAccountFragment;->mAdapter:Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;

    invoke-virtual {p2}, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->getCount()I

    move-result p2

    if-lez p2, :cond_3

    .line 121
    iget-object p2, p0, Lcz/acrobits/softphone/app/SelectAccountFragment;->mAdapter:Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;

    const/4 p3, 0x0

    iget-object v5, p0, Lcz/acrobits/softphone/app/SelectAccountFragment;->mListView:Landroid/widget/ListView;

    invoke-virtual {p2, v0, p3, v5}, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p2

    .line 122
    invoke-static {v0, v0}, Landroid/view/View$MeasureSpec;->makeMeasureSpec(II)I

    move-result p3

    .line 123
    invoke-static {v0, v0}, Landroid/view/View$MeasureSpec;->makeMeasureSpec(II)I

    move-result v5

    .line 122
    invoke-virtual {p2, p3, v5}, Landroid/view/View;->measure(II)V

    .line 124
    invoke-static {v0, v0}, Landroid/view/View$MeasureSpec;->makeMeasureSpec(II)I

    move-result p3

    .line 125
    invoke-static {v0, v0}, Landroid/view/View$MeasureSpec;->makeMeasureSpec(II)I

    move-result v5

    .line 124
    invoke-virtual {v2, p3, v5}, Landroid/widget/TextView;->measure(II)V

    .line 126
    invoke-static {v0, v0}, Landroid/view/View$MeasureSpec;->makeMeasureSpec(II)I

    move-result p3

    .line 127
    invoke-static {v0, v0}, Landroid/view/View$MeasureSpec;->makeMeasureSpec(II)I

    move-result v5

    .line 126
    invoke-virtual {v1, p3, v5}, Landroid/widget/LinearLayout;->measure(II)V

    const/high16 p3, 0x42400000    # 48.0f

    .line 129
    invoke-static {p3}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p3

    invoke-virtual {v1}, Landroid/widget/LinearLayout;->getMeasuredHeight()I

    move-result v1

    add-int/2addr p3, v1

    invoke-virtual {v2}, Landroid/widget/TextView;->getMeasuredHeight()I

    move-result v1

    add-int/2addr p3, v1

    .line 130
    invoke-virtual {p2}, Landroid/view/View;->getMeasuredHeight()I

    move-result v1

    iget-object v2, p0, Lcz/acrobits/softphone/app/SelectAccountFragment;->mAdapter:Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;

    invoke-virtual {v2}, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->getCount()I

    move-result v2

    mul-int/2addr v1, v2

    add-int/2addr p3, v1

    .line 132
    sget v1, Lcz/acrobits/softphone/app/SelectAccountFragment;->DIALOG_MAX_HEIGHT:I

    if-le p3, v1, :cond_3

    .line 134
    iget-object v2, p0, Lcz/acrobits/softphone/app/SelectAccountFragment;->mListView:Landroid/widget/ListView;

    invoke-virtual {v2}, Landroid/widget/ListView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v2

    check-cast v2, Landroid/widget/LinearLayout$LayoutParams;

    .line 135
    invoke-virtual {p2}, Landroid/view/View;->getMeasuredHeight()I

    move-result p2

    iget-object v5, p0, Lcz/acrobits/softphone/app/SelectAccountFragment;->mAdapter:Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;

    invoke-virtual {v5}, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->getCount()I

    move-result v5

    mul-int/2addr p2, v5

    sub-int/2addr p3, v1

    sub-int/2addr p2, p3

    .line 136
    iput p2, v2, Landroid/widget/LinearLayout$LayoutParams;->height:I

    .line 137
    iget-object p2, p0, Lcz/acrobits/softphone/app/SelectAccountFragment;->mListView:Landroid/widget/ListView;

    invoke-virtual {p2, v2}, Landroid/widget/ListView;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 141
    :cond_3
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p2

    iget-object p2, p2, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showImmediateDnd:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/Boolean;

    invoke-virtual {p2}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p2

    if-eqz p2, :cond_4

    .line 143
    invoke-virtual {v3, v0}, Landroid/view/View;->setVisibility(I)V

    .line 144
    sget p2, Lcz/acrobits/gui/softphone/R$id;->dnd_switch:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroidx/appcompat/widget/SwitchCompat;

    .line 145
    invoke-static {}, Lcz/acrobits/softphone/util/Utils;->isDndEnabled()Z

    move-result p3

    invoke-virtual {p2, p3}, Landroidx/appcompat/widget/SwitchCompat;->setChecked(Z)V

    .line 146
    new-instance p3, Lcz/acrobits/softphone/app/SelectAccountFragment$$ExternalSyntheticLambda2;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/app/SelectAccountFragment$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/app/SelectAccountFragment;)V

    invoke-virtual {p2, p3}, Landroidx/appcompat/widget/SwitchCompat;->setOnCheckedChangeListener(Landroid/widget/CompoundButton$OnCheckedChangeListener;)V

    .line 156
    :cond_4
    sget p2, Lcz/acrobits/gui/softphone/R$id;->some_disabled:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    .line 157
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDisabledAccounts()[Ljava/lang/String;

    move-result-object p3

    array-length p3, p3

    if-lez p3, :cond_5

    goto :goto_3

    :cond_5
    move v0, v4

    :goto_3
    invoke-virtual {p2, v0}, Landroid/view/View;->setVisibility(I)V

    return-object p1
.end method

.method public onRegistrationStateChanged(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/RegistrationState;)V
    .locals 0

    .line 202
    iget-object p1, p0, Lcz/acrobits/softphone/app/SelectAccountFragment;->mAdapter:Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/app/SelectAccountWithStatusAdapter;->notifyDataSetChanged()V

    return-void
.end method

.method public onStart()V
    .locals 1

    .line 210
    invoke-super {p0}, Landroidx/fragment/app/DialogFragment;->onStart()V

    .line 211
    sget-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/support/Listeners;->register(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    return-void
.end method

.method public onStop()V
    .locals 1

    .line 219
    invoke-super {p0}, Landroidx/fragment/app/DialogFragment;->onStop()V

    .line 220
    sget-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/support/Listeners;->unregister(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    return-void
.end method

.method public setOnAccountChangeListener(Lcz/acrobits/softphone/app/SelectAccountFragment$OnAccountChangeListener;)V
    .locals 0

    .line 227
    iput-object p1, p0, Lcz/acrobits/softphone/app/SelectAccountFragment;->mOnAccountChangeListener:Lcz/acrobits/softphone/app/SelectAccountFragment$OnAccountChangeListener;

    return-void
.end method
