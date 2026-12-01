.class public interface abstract Lcz/acrobits/iab/IabManager$IabSkuDetailsListener;
.super Ljava/lang/Object;
.source "IabManager.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/iab/IabManager;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "IabSkuDetailsListener"
.end annotation


# virtual methods
.method public abstract onProductDetailsResponse(ZLjava/util/List;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(Z",
            "Ljava/util/List<",
            "Lcom/android/billingclient/api/ProductDetails;",
            ">;)V"
        }
    .end annotation
.end method
