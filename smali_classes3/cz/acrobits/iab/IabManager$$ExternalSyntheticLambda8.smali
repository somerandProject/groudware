.class public final synthetic Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda8;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcom/android/billingclient/api/PurchasesResponseListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/iab/IabManager;

.field public final synthetic f$1:Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/iab/IabManager;Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda8;->f$0:Lcz/acrobits/iab/IabManager;

    iput-object p2, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda8;->f$1:Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;

    return-void
.end method


# virtual methods
.method public final onQueryPurchasesResponse(Lcom/android/billingclient/api/BillingResult;Ljava/util/List;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda8;->f$0:Lcz/acrobits/iab/IabManager;

    iget-object v1, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda8;->f$1:Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;

    invoke-virtual {v0, v1, p1, p2}, Lcz/acrobits/iab/IabManager;->lambda$performQueryPurchasesRequest$8$cz-acrobits-iab-IabManager(Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;Lcom/android/billingclient/api/BillingResult;Ljava/util/List;)V

    return-void
.end method
