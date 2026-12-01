.class Lcz/acrobits/iab/IabManager$1;
.super Ljava/lang/Object;
.source "IabManager.java"

# interfaces
.implements Lcom/android/billingclient/api/BillingClientStateListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/iab/IabManager;->startServiceConnection(Lcz/acrobits/iab/IabManager$OnServiceConnectionListener;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/iab/IabManager;

.field final synthetic val$listener:Lcz/acrobits/iab/IabManager$OnServiceConnectionListener;


# direct methods
.method constructor <init>(Lcz/acrobits/iab/IabManager;Lcz/acrobits/iab/IabManager$OnServiceConnectionListener;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 433
    iput-object p1, p0, Lcz/acrobits/iab/IabManager$1;->this$0:Lcz/acrobits/iab/IabManager;

    iput-object p2, p0, Lcz/acrobits/iab/IabManager$1;->val$listener:Lcz/acrobits/iab/IabManager$OnServiceConnectionListener;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onBillingServiceDisconnected()V
    .locals 2

    .line 450
    invoke-static {}, Lcz/acrobits/iab/IabManager;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    const-string v1, "Billing service disconnected"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 451
    iget-object v0, p0, Lcz/acrobits/iab/IabManager$1;->this$0:Lcz/acrobits/iab/IabManager;

    const/4 v1, 0x0

    invoke-static {v0, v1}, Lcz/acrobits/iab/IabManager;->-$$Nest$fputmIsServiceConnected(Lcz/acrobits/iab/IabManager;Z)V

    return-void
.end method

.method public onBillingSetupFinished(Lcom/android/billingclient/api/BillingResult;)V
    .locals 5

    .line 439
    invoke-static {}, Lcz/acrobits/iab/IabManager;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    const/4 v1, 0x1

    new-array v2, v1, [Ljava/lang/Object;

    invoke-virtual {p1}, Lcom/android/billingclient/api/BillingResult;->getResponseCode()I

    move-result v3

    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    const/4 v4, 0x0

    aput-object v3, v2, v4

    const-string v3, "Billing setup finished with code %d"

    invoke-virtual {v0, v3, v2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 440
    iget-object v0, p0, Lcz/acrobits/iab/IabManager$1;->this$0:Lcz/acrobits/iab/IabManager;

    invoke-virtual {p1}, Lcom/android/billingclient/api/BillingResult;->getResponseCode()I

    move-result p1

    if-nez p1, :cond_0

    goto :goto_0

    :cond_0
    move v1, v4

    :goto_0
    invoke-static {v0, v1}, Lcz/acrobits/iab/IabManager;->-$$Nest$fputmIsServiceConnected(Lcz/acrobits/iab/IabManager;Z)V

    .line 441
    iget-object p1, p0, Lcz/acrobits/iab/IabManager$1;->val$listener:Lcz/acrobits/iab/IabManager$OnServiceConnectionListener;

    if-eqz p1, :cond_1

    .line 442
    iget-object v0, p0, Lcz/acrobits/iab/IabManager$1;->this$0:Lcz/acrobits/iab/IabManager;

    invoke-static {v0}, Lcz/acrobits/iab/IabManager;->-$$Nest$fgetmIsServiceConnected(Lcz/acrobits/iab/IabManager;)Z

    move-result v0

    invoke-interface {p1, v0}, Lcz/acrobits/iab/IabManager$OnServiceConnectionListener;->onServiceConnection(Z)V

    :cond_1
    return-void
.end method
