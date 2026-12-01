.class public interface abstract Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;
.super Ljava/lang/Object;
.source "IabManager.java"

# interfaces
.implements Lcz/acrobits/iab/IabManager$IabQueryListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/iab/IabManager;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "IabPurchaseQueryListener"
.end annotation


# virtual methods
.method public abstract onPurchaseQueryFailed()V
.end method

.method public abstract purchasesLoaded(Ljava/util/HashMap;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/HashMap<",
            "Ljava/lang/String;",
            "Lcom/android/billingclient/api/Purchase;",
            ">;)V"
        }
    .end annotation
.end method
