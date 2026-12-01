.class public Lcz/acrobits/forms/activity/AddonsActivity;
.super Lcz/acrobits/forms/activity/Activity;
.source "AddonsActivity.java"

# interfaces
.implements Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;
.implements Lcz/acrobits/iab/IabManager$IabInventoryQueryListener;
.implements Lcz/acrobits/iab/IabManager$IabSetupListener;


# static fields
.field public static final EXTRA_BUY_ADDON_ID:Ljava/lang/String; = "BUY_ADDON_ID"

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mAddonToBuy:Ljava/lang/String;

.field private mHasInventoryInfo:Z

.field private mHasPurchaseInfo:Z

.field private mProgressDialog:Landroid/app/ProgressDialog;

.field private mPurchaseMap:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lcom/android/billingclient/api/Purchase;",
            ">;"
        }
    .end annotation
.end field

.field private mRestoreView:Landroid/view/View;

.field private mRestoringPurchases:Z


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 31
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/forms/activity/AddonsActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/forms/activity/AddonsActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 24
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    return-void
.end method

.method private onLoaded()V
    .locals 1

    .line 223
    iget-boolean v0, p0, Lcz/acrobits/forms/activity/AddonsActivity;->mHasPurchaseInfo:Z

    if-eqz v0, :cond_0

    iget-boolean v0, p0, Lcz/acrobits/forms/activity/AddonsActivity;->mHasInventoryInfo:Z

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/forms/activity/AddonsActivity;->mAddonToBuy:Ljava/lang/String;

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_0

    .line 225
    iget-object v0, p0, Lcz/acrobits/forms/activity/AddonsActivity;->mAddonToBuy:Ljava/lang/String;

    invoke-direct {p0, v0}, Lcz/acrobits/forms/activity/AddonsActivity;->showAddon(Ljava/lang/String;)V

    .line 229
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AddonsActivity;->finish()V

    :cond_0
    return-void
.end method

.method private showAddon(Ljava/lang/String;)V
    .locals 3

    .line 198
    invoke-static {}, Lcz/acrobits/iab/IabManager;->getInstance()Lcz/acrobits/iab/IabManager;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/iab/IabManager;->getAddonInfo(Ljava/lang/String;)Lcz/acrobits/iab/IabManager$AddonInfo;

    move-result-object v0

    if-nez v0, :cond_0

    return-void

    .line 202
    :cond_0
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/forms/activity/AddonDetailActivity;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const-string v1, "BUY_ADDON_ID"

    .line 203
    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 205
    invoke-virtual {p1}, Ljava/lang/String;->hashCode()I

    const-string v1, "addon.zrtp"

    invoke-virtual {p1, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_1

    .line 212
    sget-object v0, Lcz/acrobits/forms/activity/AddonsActivity;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Not implemented display for addon: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 208
    :cond_1
    sget p1, Lcz/acrobits/gui/R$string;->zrtp_for_outgoing_calls:I

    invoke-static {p1}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object p1

    const-string v1, "LABEL"

    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 209
    sget p1, Lcz/acrobits/gui/R$string;->zrtp_description:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/AddonsActivity;->getString(I)Ljava/lang/String;

    move-result-object p1

    const-string v1, "description"

    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 216
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/AddonsActivity;->startActivity(Landroid/content/Intent;)V

    return-void
.end method


# virtual methods
.method public inventoryLoaded()V
    .locals 1

    const/4 v0, 0x1

    .line 179
    iput-boolean v0, p0, Lcz/acrobits/forms/activity/AddonsActivity;->mHasInventoryInfo:Z

    .line 180
    iget-boolean v0, p0, Lcz/acrobits/forms/activity/AddonsActivity;->mHasPurchaseInfo:Z

    if-nez v0, :cond_0

    invoke-static {}, Lcz/acrobits/iab/IabManager;->getInstance()Lcz/acrobits/iab/IabManager;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/iab/IabManager;->isReady()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 181
    invoke-static {}, Lcz/acrobits/iab/IabManager;->getInstance()Lcz/acrobits/iab/IabManager;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcz/acrobits/iab/IabManager;->queryPurchases(Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;)V

    goto :goto_0

    .line 183
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/forms/activity/AddonsActivity;->onLoaded()V

    :goto_0
    return-void
.end method

.method public inventoryQueryFailed()V
    .locals 2

    .line 191
    sget v0, Lcz/acrobits/gui/R$string;->error_google_play:I

    const/4 v1, 0x1

    invoke-static {p0, v0, v1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;II)Landroid/widget/Toast;

    move-result-object v0

    invoke-virtual {v0}, Landroid/widget/Toast;->show()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 2

    .line 49
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 50
    sget p1, Lcz/acrobits/gui/R$layout;->addons:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/AddonsActivity;->setContentView(I)V

    .line 52
    sget p1, Lcz/acrobits/gui/R$id;->restore:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/AddonsActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/AddonsActivity;->mRestoreView:Landroid/view/View;

    .line 54
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AddonsActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "BUY_ADDON_ID"

    invoke-virtual {p1, v0}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/AddonsActivity;->mAddonToBuy:Ljava/lang/String;

    .line 55
    new-instance p1, Landroid/app/ProgressDialog;

    invoke-direct {p1, p0}, Landroid/app/ProgressDialog;-><init>(Landroid/content/Context;)V

    iput-object p1, p0, Lcz/acrobits/forms/activity/AddonsActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    .line 56
    sget v0, Lcz/acrobits/gui/R$string;->loading_addons:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/AddonsActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Util;->getFontSpannableString(Ljava/lang/String;)Landroid/text/SpannableString;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/app/ProgressDialog;->setTitle(Ljava/lang/CharSequence;)V

    .line 57
    iget-object p1, p0, Lcz/acrobits/forms/activity/AddonsActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    const/4 v0, 0x1

    invoke-virtual {p1, v0}, Landroid/app/ProgressDialog;->setIndeterminate(Z)V

    .line 58
    invoke-static {}, Lcz/acrobits/iab/IabManager;->getInstance()Lcz/acrobits/iab/IabManager;

    move-result-object p1

    invoke-virtual {p1, p0, p0}, Lcz/acrobits/iab/IabManager;->init(Landroid/content/Context;Lcz/acrobits/iab/IabManager$IabSetupListener;)V

    .line 60
    invoke-static {}, Lcz/acrobits/iab/IabManager;->getAddonsAvailableForPurchase()Ljava/util/ArrayList;

    move-result-object p1

    invoke-virtual {p1}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/iab/IabManager$Addon;

    .line 62
    invoke-virtual {v0}, Lcz/acrobits/iab/IabManager$Addon;->getAddonId()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    const-string v1, "addon.zrtp"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    .line 65
    :cond_0
    sget v0, Lcz/acrobits/gui/R$id;->security:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/AddonsActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    goto :goto_0

    :cond_1
    return-void
.end method

.method protected onDestroy()V
    .locals 1

    .line 76
    invoke-static {}, Lcz/acrobits/iab/IabManager;->getInstance()Lcz/acrobits/iab/IabManager;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/iab/IabManager;->dispose()V

    .line 77
    invoke-super {p0}, Lcz/acrobits/forms/activity/Activity;->onDestroy()V

    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 134
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-ne v0, v1, :cond_0

    .line 136
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AddonsActivity;->finish()V

    const/4 p1, 0x1

    return p1

    .line 139
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method

.method public onPurchaseQueryFailed()V
    .locals 2

    .line 121
    iget-boolean v0, p0, Lcz/acrobits/forms/activity/AddonsActivity;->mRestoringPurchases:Z

    if-eqz v0, :cond_0

    .line 122
    sget v0, Lcz/acrobits/gui/R$string;->purchases_restore_failed:I

    goto :goto_0

    .line 123
    :cond_0
    sget v0, Lcz/acrobits/gui/R$string;->purchases_query_failed:I

    :goto_0
    const/4 v1, 0x1

    .line 121
    invoke-static {p0, v0, v1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;II)Landroid/widget/Toast;

    move-result-object v0

    .line 124
    invoke-virtual {v0}, Landroid/widget/Toast;->show()V

    const/4 v0, 0x0

    .line 125
    iput-boolean v0, p0, Lcz/acrobits/forms/activity/AddonsActivity;->mRestoringPurchases:Z

    return-void
.end method

.method public onRestoreGoogleClicked(Landroid/view/View;)V
    .locals 2

    .line 153
    invoke-static {}, Lcz/acrobits/iab/IabManager;->getInstance()Lcz/acrobits/iab/IabManager;

    move-result-object p1

    .line 154
    invoke-virtual {p1}, Lcz/acrobits/iab/IabManager;->isReady()Z

    move-result v0

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    .line 156
    iput-boolean v1, p0, Lcz/acrobits/forms/activity/AddonsActivity;->mRestoringPurchases:Z

    .line 157
    invoke-virtual {p1, p0}, Lcz/acrobits/iab/IabManager;->queryPurchases(Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;)V

    goto :goto_0

    .line 160
    :cond_0
    sget p1, Lcz/acrobits/gui/R$string;->not_yet_ready:I

    invoke-static {p0, p1, v1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;II)Landroid/widget/Toast;

    move-result-object p1

    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    :goto_0
    return-void
.end method

.method public onSetupFinished(Z)V
    .locals 1

    const/4 v0, 0x1

    if-eqz p1, :cond_0

    .line 169
    invoke-static {}, Lcz/acrobits/iab/IabManager;->getInstance()Lcz/acrobits/iab/IabManager;

    move-result-object p1

    invoke-virtual {p1, v0, p0}, Lcz/acrobits/iab/IabManager;->queryInventory(ZLcz/acrobits/iab/IabManager$IabInventoryQueryListener;)V

    goto :goto_0

    .line 171
    :cond_0
    sget p1, Lcz/acrobits/gui/R$string;->error_google_play:I

    invoke-static {p0, p1, v0}, Landroid/widget/Toast;->makeText(Landroid/content/Context;II)Landroid/widget/Toast;

    move-result-object p1

    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    :goto_0
    return-void
.end method

.method public onZrtpClicked(Landroid/view/View;)V
    .locals 0

    .line 146
    sget-object p1, Lcz/acrobits/libsoftphone/data/Addon;->ZRTP:Lcz/acrobits/libsoftphone/data/Addon;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Settings;->getAddonId(Lcz/acrobits/libsoftphone/data/Addon;)Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/AddonsActivity;->showAddon(Ljava/lang/String;)V

    return-void
.end method

.method public purchasesLoaded(Ljava/util/HashMap;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/HashMap<",
            "Ljava/lang/String;",
            "Lcom/android/billingclient/api/Purchase;",
            ">;)V"
        }
    .end annotation

    const/4 v0, 0x1

    .line 96
    iput-boolean v0, p0, Lcz/acrobits/forms/activity/AddonsActivity;->mHasPurchaseInfo:Z

    .line 97
    iput-object p1, p0, Lcz/acrobits/forms/activity/AddonsActivity;->mPurchaseMap:Ljava/util/Map;

    .line 98
    invoke-static {}, Lcz/acrobits/iab/IabManager;->getAddonsAvailableForPurchase()Ljava/util/ArrayList;

    move-result-object p1

    invoke-virtual {p1}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    const/4 v2, 0x0

    if-eqz v1, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/iab/IabManager$Addon;

    .line 99
    invoke-virtual {v1}, Lcz/acrobits/iab/IabManager$Addon;->getAddonId()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Settings;->isAddonEnabled(Ljava/lang/String;)Z

    move-result v1

    if-nez v1, :cond_0

    .line 101
    iget-object p1, p0, Lcz/acrobits/forms/activity/AddonsActivity;->mRestoreView:Landroid/view/View;

    invoke-virtual {p1, v2}, Landroid/view/View;->setVisibility(I)V

    .line 105
    :cond_1
    iget-boolean p1, p0, Lcz/acrobits/forms/activity/AddonsActivity;->mRestoringPurchases:Z

    if-eqz p1, :cond_3

    .line 107
    iget-object p1, p0, Lcz/acrobits/forms/activity/AddonsActivity;->mPurchaseMap:Ljava/util/Map;

    if-eqz p1, :cond_2

    invoke-interface {p1}, Ljava/util/Map;->isEmpty()Z

    move-result p1

    if-nez p1, :cond_2

    .line 108
    sget p1, Lcz/acrobits/gui/R$string;->purchases_resoted:I

    goto :goto_0

    .line 109
    :cond_2
    sget p1, Lcz/acrobits/gui/R$string;->no_purchases_to_restore:I

    .line 107
    :goto_0
    invoke-static {p0, p1, v0}, Landroid/widget/Toast;->makeText(Landroid/content/Context;II)Landroid/widget/Toast;

    move-result-object p1

    .line 110
    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    .line 111
    iput-boolean v2, p0, Lcz/acrobits/forms/activity/AddonsActivity;->mRestoringPurchases:Z

    .line 113
    :cond_3
    invoke-direct {p0}, Lcz/acrobits/forms/activity/AddonsActivity;->onLoaded()V

    return-void
.end method

.method public showProgressDialog(Z)V
    .locals 0

    if-eqz p1, :cond_0

    .line 86
    iget-object p1, p0, Lcz/acrobits/forms/activity/AddonsActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {p1}, Landroid/app/ProgressDialog;->show()V

    goto :goto_0

    .line 88
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/activity/AddonsActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {p1}, Landroid/app/ProgressDialog;->cancel()V

    :goto_0
    return-void
.end method
