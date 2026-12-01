.class public Lcz/acrobits/iab/IabManager$AddonInfo;
.super Ljava/lang/Object;
.source "IabManager.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/iab/IabManager;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "AddonInfo"
.end annotation


# instance fields
.field private final mAddonId:Ljava/lang/String;

.field private final mDetails:Lcom/android/billingclient/api/ProductDetails;


# direct methods
.method public constructor <init>(Ljava/lang/String;Lcom/android/billingclient/api/ProductDetails;)V
    .locals 0

    .line 638
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 639
    iput-object p1, p0, Lcz/acrobits/iab/IabManager$AddonInfo;->mAddonId:Ljava/lang/String;

    .line 640
    iput-object p2, p0, Lcz/acrobits/iab/IabManager$AddonInfo;->mDetails:Lcom/android/billingclient/api/ProductDetails;

    return-void
.end method


# virtual methods
.method public getAddonId()Ljava/lang/String;
    .locals 1

    .line 647
    iget-object v0, p0, Lcz/acrobits/iab/IabManager$AddonInfo;->mAddonId:Ljava/lang/String;

    return-object v0
.end method

.method public getPrice()Ljava/lang/String;
    .locals 1

    .line 655
    iget-object v0, p0, Lcz/acrobits/iab/IabManager$AddonInfo;->mDetails:Lcom/android/billingclient/api/ProductDetails;

    invoke-virtual {v0}, Lcom/android/billingclient/api/ProductDetails;->getOneTimePurchaseOfferDetails()Lcom/android/billingclient/api/ProductDetails$OneTimePurchaseOfferDetails;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 656
    invoke-virtual {v0}, Lcom/android/billingclient/api/ProductDetails$OneTimePurchaseOfferDetails;->getFormattedPrice()Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    :cond_0
    const-string v0, "-/-"

    :goto_0
    return-object v0
.end method

.method public getProductDetails()Lcom/android/billingclient/api/ProductDetails;
    .locals 1

    .line 663
    iget-object v0, p0, Lcz/acrobits/iab/IabManager$AddonInfo;->mDetails:Lcom/android/billingclient/api/ProductDetails;

    return-object v0
.end method
