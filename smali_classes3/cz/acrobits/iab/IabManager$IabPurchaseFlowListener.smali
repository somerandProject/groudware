.class public interface abstract Lcz/acrobits/iab/IabManager$IabPurchaseFlowListener;
.super Ljava/lang/Object;
.source "IabManager.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/iab/IabManager;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "IabPurchaseFlowListener"
.end annotation


# virtual methods
.method public abstract purchaseFailed(Ljava/lang/String;)V
.end method

.method public abstract purchaseSuccessfull(Ljava/lang/String;Lcom/android/billingclient/api/Purchase;)V
.end method
