.class public Lcz/acrobits/forms/activity/AddonDetailActivity;
.super Lcz/acrobits/forms/activity/Activity;
.source "AddonDetailActivity.java"

# interfaces
.implements Lcz/acrobits/iab/IabManager$IabPurchaseFlowListener;
.implements Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;


# static fields
.field public static final ADDON_DESCRIPTION:Ljava/lang/String; = "description"

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mAddonInfo:Lcz/acrobits/iab/IabManager$AddonInfo;

.field private mBuyAddonView:Landroid/widget/Button;

.field private mDividerView:Landroid/view/View;

.field private mPriceView:Landroid/widget/TextView;

.field private mProgressDialog:Landroid/app/ProgressDialog;

.field private mStatusView:Landroid/widget/ImageView;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 32
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/forms/activity/AddonDetailActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/forms/activity/AddonDetailActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 26
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    return-void
.end method

.method private updateAddonDisplay(Z)V
    .locals 4

    .line 121
    iget-object v0, p0, Lcz/acrobits/forms/activity/AddonDetailActivity;->mStatusView:Landroid/widget/ImageView;

    if-eqz p1, :cond_0

    sget v1, Lcz/acrobits/gui/R$drawable;->unlocked:I

    goto :goto_0

    :cond_0
    sget v1, Lcz/acrobits/gui/R$drawable;->locked:I

    :goto_0
    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setImageResource(I)V

    .line 122
    iget-object v0, p0, Lcz/acrobits/forms/activity/AddonDetailActivity;->mPriceView:Landroid/widget/TextView;

    const/16 v1, 0x8

    const/4 v2, 0x0

    if-eqz p1, :cond_1

    move v3, v1

    goto :goto_1

    :cond_1
    move v3, v2

    :goto_1
    invoke-virtual {v0, v3}, Landroid/widget/TextView;->setVisibility(I)V

    .line 123
    iget-object v0, p0, Lcz/acrobits/forms/activity/AddonDetailActivity;->mBuyAddonView:Landroid/widget/Button;

    if-eqz p1, :cond_2

    move v3, v1

    goto :goto_2

    :cond_2
    move v3, v2

    :goto_2
    invoke-virtual {v0, v3}, Landroid/widget/Button;->setVisibility(I)V

    .line 124
    iget-object v0, p0, Lcz/acrobits/forms/activity/AddonDetailActivity;->mDividerView:Landroid/view/View;

    if-eqz p1, :cond_3

    goto :goto_3

    :cond_3
    move v1, v2

    :goto_3
    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method


# virtual methods
.method public onBuyClicked(Landroid/view/View;)V
    .locals 1

    .line 131
    iget-object p1, p0, Lcz/acrobits/forms/activity/AddonDetailActivity;->mBuyAddonView:Landroid/widget/Button;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Landroid/widget/Button;->setEnabled(Z)V

    .line 132
    invoke-static {}, Lcz/acrobits/iab/IabManager;->getInstance()Lcz/acrobits/iab/IabManager;

    move-result-object p1

    .line 133
    iget-object v0, p0, Lcz/acrobits/forms/activity/AddonDetailActivity;->mAddonInfo:Lcz/acrobits/iab/IabManager$AddonInfo;

    invoke-virtual {v0}, Lcz/acrobits/iab/IabManager$AddonInfo;->getProductDetails()Lcom/android/billingclient/api/ProductDetails;

    move-result-object v0

    invoke-virtual {p1, p0, v0}, Lcz/acrobits/iab/IabManager;->purchaseAddon(Lcz/acrobits/app/Activity;Lcom/android/billingclient/api/ProductDetails;)V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 3

    .line 47
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 49
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AddonDetailActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "BUY_ADDON_ID"

    invoke-virtual {p1, v0}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 51
    invoke-static {}, Lcz/acrobits/iab/IabManager;->getInstance()Lcz/acrobits/iab/IabManager;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/iab/IabManager;->getAddonInfo(Ljava/lang/String;)Lcz/acrobits/iab/IabManager$AddonInfo;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    iput-object p1, p0, Lcz/acrobits/forms/activity/AddonDetailActivity;->mAddonInfo:Lcz/acrobits/iab/IabManager$AddonInfo;

    if-nez p1, :cond_1

    .line 54
    sget-object p1, Lcz/acrobits/forms/activity/AddonDetailActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Did not receive any add-on info"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 55
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AddonDetailActivity;->finish()V

    return-void

    .line 59
    :cond_1
    new-instance p1, Landroid/app/ProgressDialog;

    invoke-direct {p1, p0}, Landroid/app/ProgressDialog;-><init>(Landroid/content/Context;)V

    iput-object p1, p0, Lcz/acrobits/forms/activity/AddonDetailActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    .line 60
    sget v0, Lcz/acrobits/gui/R$string;->loading_addons:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/AddonDetailActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Util;->getFontSpannableString(Ljava/lang/String;)Landroid/text/SpannableString;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/app/ProgressDialog;->setTitle(Ljava/lang/CharSequence;)V

    .line 61
    iget-object p1, p0, Lcz/acrobits/forms/activity/AddonDetailActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    const/4 v0, 0x1

    invoke-virtual {p1, v0}, Landroid/app/ProgressDialog;->setIndeterminate(Z)V

    .line 63
    sget p1, Lcz/acrobits/gui/R$layout;->addon_detail:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/AddonDetailActivity;->setContentView(I)V

    .line 65
    sget p1, Lcz/acrobits/gui/R$id;->buy_addon:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/AddonDetailActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/Button;

    iput-object p1, p0, Lcz/acrobits/forms/activity/AddonDetailActivity;->mBuyAddonView:Landroid/widget/Button;

    .line 66
    sget p1, Lcz/acrobits/gui/R$id;->divider_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/AddonDetailActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/AddonDetailActivity;->mDividerView:Landroid/view/View;

    .line 67
    sget p1, Lcz/acrobits/gui/R$id;->status_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/AddonDetailActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/forms/activity/AddonDetailActivity;->mStatusView:Landroid/widget/ImageView;

    .line 68
    sget p1, Lcz/acrobits/gui/R$id;->description_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/AddonDetailActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    .line 69
    sget v0, Lcz/acrobits/gui/R$id;->title_view:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/AddonDetailActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    .line 70
    sget v1, Lcz/acrobits/gui/R$id;->price_view:I

    invoke-virtual {p0, v1}, Lcz/acrobits/forms/activity/AddonDetailActivity;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    iput-object v1, p0, Lcz/acrobits/forms/activity/AddonDetailActivity;->mPriceView:Landroid/widget/TextView;

    .line 71
    iget-object v2, p0, Lcz/acrobits/forms/activity/AddonDetailActivity;->mAddonInfo:Lcz/acrobits/iab/IabManager$AddonInfo;

    invoke-virtual {v2}, Lcz/acrobits/iab/IabManager$AddonInfo;->getPrice()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 72
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AddonDetailActivity;->getIntent()Landroid/content/Intent;

    move-result-object v1

    const-string v2, "LABEL"

    invoke-virtual {v1, v2}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    .line 73
    invoke-static {v1}, Lcz/acrobits/ali/Json;->parse(Ljava/lang/String;)Lcz/acrobits/ali/Json;

    move-result-object v1

    .line 74
    invoke-virtual {v1}, Lcz/acrobits/ali/Json;->isInt()Z

    move-result v2

    if-eqz v2, :cond_2

    invoke-virtual {v1}, Lcz/acrobits/ali/Json;->asInt()Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    invoke-virtual {p0, v1}, Lcz/acrobits/forms/activity/AddonDetailActivity;->getString(I)Ljava/lang/String;

    move-result-object v1

    goto :goto_1

    :cond_2
    invoke-static {v1}, Lcz/acrobits/theme/Theme;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v1

    :goto_1
    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 75
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AddonDetailActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v1, "description"

    invoke-virtual {v0, v1}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/Html;->fromHtml(Ljava/lang/String;)Landroid/text/Spanned;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 76
    invoke-static {}, Landroid/text/method/LinkMovementMethod;->getInstance()Landroid/text/method/MovementMethod;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setMovementMethod(Landroid/text/method/MovementMethod;)V

    .line 78
    invoke-static {}, Lcz/acrobits/iab/IabManager;->getInstance()Lcz/acrobits/iab/IabManager;

    move-result-object p1

    invoke-virtual {p1, p0}, Lcz/acrobits/iab/IabManager;->setIabPurchaseFlowListener(Lcz/acrobits/iab/IabManager$IabPurchaseFlowListener;)V

    .line 80
    iget-object p1, p0, Lcz/acrobits/forms/activity/AddonDetailActivity;->mAddonInfo:Lcz/acrobits/iab/IabManager$AddonInfo;

    invoke-virtual {p1}, Lcz/acrobits/iab/IabManager$AddonInfo;->getAddonId()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Settings;->isAddonEnabled(Ljava/lang/String;)Z

    move-result p1

    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/AddonDetailActivity;->updateAddonDisplay(Z)V

    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 88
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-ne v0, v1, :cond_0

    .line 90
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AddonDetailActivity;->finish()V

    const/4 p1, 0x1

    return p1

    .line 93
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method

.method public onPurchaseQueryFailed()V
    .locals 2

    .line 160
    sget-object v0, Lcz/acrobits/forms/activity/AddonDetailActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Purchase query failed, not updating UI"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-void
.end method

.method public purchaseFailed(Ljava/lang/String;)V
    .locals 2

    .line 101
    iget-object v0, p0, Lcz/acrobits/forms/activity/AddonDetailActivity;->mBuyAddonView:Landroid/widget/Button;

    const/4 v1, 0x1

    invoke-virtual {v0, v1}, Landroid/widget/Button;->setEnabled(Z)V

    .line 102
    invoke-static {p0, p1, v1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object p1

    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    return-void
.end method

.method public purchaseSuccessfull(Ljava/lang/String;Lcom/android/billingclient/api/Purchase;)V
    .locals 1

    .line 110
    iget-object p2, p0, Lcz/acrobits/forms/activity/AddonDetailActivity;->mAddonInfo:Lcz/acrobits/iab/IabManager$AddonInfo;

    invoke-virtual {p2}, Lcz/acrobits/iab/IabManager$AddonInfo;->getAddonId()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p2, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_0

    return-void

    :cond_0
    const/4 p1, 0x1

    .line 113
    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/AddonDetailActivity;->updateAddonDisplay(Z)V

    .line 114
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/AddonDetailActivity;->getApplicationContext()Landroid/content/Context;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/R$string;->addon_purchased_successfully:I

    invoke-static {p2, v0, p1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;II)Landroid/widget/Toast;

    move-result-object p1

    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    return-void
.end method

.method public purchasesLoaded(Ljava/util/HashMap;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/HashMap<",
            "Ljava/lang/String;",
            "Lcom/android/billingclient/api/Purchase;",
            ">;)V"
        }
    .end annotation

    .line 152
    iget-object p1, p0, Lcz/acrobits/forms/activity/AddonDetailActivity;->mAddonInfo:Lcz/acrobits/iab/IabManager$AddonInfo;

    invoke-virtual {p1}, Lcz/acrobits/iab/IabManager$AddonInfo;->getAddonId()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Settings;->isAddonEnabled(Ljava/lang/String;)Z

    move-result p1

    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/AddonDetailActivity;->updateAddonDisplay(Z)V

    return-void
.end method

.method public showProgressDialog(Z)V
    .locals 0

    if-eqz p1, :cond_0

    .line 142
    iget-object p1, p0, Lcz/acrobits/forms/activity/AddonDetailActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {p1}, Landroid/app/ProgressDialog;->show()V

    goto :goto_0

    .line 144
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/activity/AddonDetailActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {p1}, Landroid/app/ProgressDialog;->hide()V

    :goto_0
    return-void
.end method
