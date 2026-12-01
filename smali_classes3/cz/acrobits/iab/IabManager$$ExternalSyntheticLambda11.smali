.class public final synthetic Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda11;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/iab/IabManager$OnServiceConnectionListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/iab/IabManager;

.field public final synthetic f$1:Lcom/android/billingclient/api/ProductDetails;

.field public final synthetic f$2:Lcz/acrobits/app/Activity;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/iab/IabManager;Lcom/android/billingclient/api/ProductDetails;Lcz/acrobits/app/Activity;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda11;->f$0:Lcz/acrobits/iab/IabManager;

    iput-object p2, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda11;->f$1:Lcom/android/billingclient/api/ProductDetails;

    iput-object p3, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda11;->f$2:Lcz/acrobits/app/Activity;

    return-void
.end method


# virtual methods
.method public final onServiceConnection(Z)V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda11;->f$0:Lcz/acrobits/iab/IabManager;

    iget-object v1, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda11;->f$1:Lcom/android/billingclient/api/ProductDetails;

    iget-object v2, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda11;->f$2:Lcz/acrobits/app/Activity;

    invoke-virtual {v0, v1, v2, p1}, Lcz/acrobits/iab/IabManager;->lambda$purchaseAddon$11$cz-acrobits-iab-IabManager(Lcom/android/billingclient/api/ProductDetails;Lcz/acrobits/app/Activity;Z)V

    return-void
.end method
