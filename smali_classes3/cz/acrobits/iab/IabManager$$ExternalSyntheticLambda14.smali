.class public final synthetic Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda14;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/iab/IabManager;

.field public final synthetic f$1:Lcom/android/billingclient/api/BillingResult;

.field public final synthetic f$2:Ljava/util/List;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/iab/IabManager;Lcom/android/billingclient/api/BillingResult;Ljava/util/List;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda14;->f$0:Lcz/acrobits/iab/IabManager;

    iput-object p2, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda14;->f$1:Lcom/android/billingclient/api/BillingResult;

    iput-object p3, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda14;->f$2:Ljava/util/List;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda14;->f$0:Lcz/acrobits/iab/IabManager;

    iget-object v1, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda14;->f$1:Lcom/android/billingclient/api/BillingResult;

    iget-object v2, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda14;->f$2:Ljava/util/List;

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/iab/IabManager;->lambda$onPurchasesUpdated$10$cz-acrobits-iab-IabManager(Lcom/android/billingclient/api/BillingResult;Ljava/util/List;)V

    return-void
.end method
