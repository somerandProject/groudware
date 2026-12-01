.class Lcz/acrobits/iab/IabManager$PurchasesResult;
.super Ljava/lang/Object;
.source "IabManager.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/iab/IabManager;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "PurchasesResult"
.end annotation


# instance fields
.field public final mBillingResult:Lcom/android/billingclient/api/BillingResult;

.field public final mPurchasesList:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcom/android/billingclient/api/Purchase;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method private constructor <init>(Lcom/android/billingclient/api/BillingResult;Ljava/util/List;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/android/billingclient/api/BillingResult;",
            "Ljava/util/List<",
            "Lcom/android/billingclient/api/Purchase;",
            ">;)V"
        }
    .end annotation

    .line 677
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 678
    iput-object p1, p0, Lcz/acrobits/iab/IabManager$PurchasesResult;->mBillingResult:Lcom/android/billingclient/api/BillingResult;

    .line 679
    iput-object p2, p0, Lcz/acrobits/iab/IabManager$PurchasesResult;->mPurchasesList:Ljava/util/List;

    return-void
.end method

.method synthetic constructor <init>(Lcom/android/billingclient/api/BillingResult;Ljava/util/List;Lcz/acrobits/iab/IabManager$PurchasesResult-IA;)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/iab/IabManager$PurchasesResult;-><init>(Lcom/android/billingclient/api/BillingResult;Ljava/util/List;)V

    return-void
.end method


# virtual methods
.method public getResponseCode()I
    .locals 1

    .line 686
    iget-object v0, p0, Lcz/acrobits/iab/IabManager$PurchasesResult;->mBillingResult:Lcom/android/billingclient/api/BillingResult;

    invoke-virtual {v0}, Lcom/android/billingclient/api/BillingResult;->getResponseCode()I

    move-result v0

    return v0
.end method
