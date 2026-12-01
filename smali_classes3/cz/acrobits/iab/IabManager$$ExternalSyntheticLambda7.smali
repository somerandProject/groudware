.class public final synthetic Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda7;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcom/android/billingclient/api/ProductDetailsResponseListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/iab/IabManager$IabSkuDetailsListener;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/iab/IabManager$IabSkuDetailsListener;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda7;->f$0:Lcz/acrobits/iab/IabManager$IabSkuDetailsListener;

    return-void
.end method


# virtual methods
.method public final onProductDetailsResponse(Lcom/android/billingclient/api/BillingResult;Ljava/util/List;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda7;->f$0:Lcz/acrobits/iab/IabManager$IabSkuDetailsListener;

    invoke-static {v0, p1, p2}, Lcz/acrobits/iab/IabManager;->lambda$queryProductDetailsAsync$4(Lcz/acrobits/iab/IabManager$IabSkuDetailsListener;Lcom/android/billingclient/api/BillingResult;Ljava/util/List;)V

    return-void
.end method
