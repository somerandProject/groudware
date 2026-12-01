.class Lcz/acrobits/softphone/content/SoftphoneGuiContext$1$1;
.super Ljava/lang/Object;
.source "SoftphoneGuiContext.java"

# interfaces
.implements Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/content/SoftphoneGuiContext$1;->onSetupFinished(Z)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$1:Lcz/acrobits/softphone/content/SoftphoneGuiContext$1;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/content/SoftphoneGuiContext$1;)V
    .locals 0

    .line 449
    iput-object p1, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$1$1;->this$1:Lcz/acrobits/softphone/content/SoftphoneGuiContext$1;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onPurchaseQueryFailed()V
    .locals 1

    .line 466
    invoke-static {}, Lcz/acrobits/iab/IabManager;->getInstance()Lcz/acrobits/iab/IabManager;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/iab/IabManager;->dispose()V

    .line 467
    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$1$1;->this$1:Lcz/acrobits/softphone/content/SoftphoneGuiContext$1;

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$1;->this$0:Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    invoke-static {v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->-$$Nest$monIabCheckFailed(Lcz/acrobits/softphone/content/SoftphoneGuiContext;)V

    return-void
.end method

.method public purchasesLoaded(Ljava/util/HashMap;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/HashMap<",
            "Ljava/lang/String;",
            "Lcom/android/billingclient/api/Purchase;",
            ">;)V"
        }
    .end annotation

    .line 455
    invoke-static {}, Lcz/acrobits/iab/IabManager;->getInstance()Lcz/acrobits/iab/IabManager;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/iab/IabManager;->dispose()V

    .line 456
    iget-object p1, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$1$1;->this$1:Lcz/acrobits/softphone/content/SoftphoneGuiContext$1;

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext$1;->this$0:Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    const/4 v0, 0x1

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->onIabCheckResult(Z)V

    .line 457
    iget-object p1, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$1$1;->this$1:Lcz/acrobits/softphone/content/SoftphoneGuiContext$1;

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext$1;->this$0:Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->iabCheckFailures:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->reset()V

    .line 458
    iget-object p1, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$1$1;->this$1:Lcz/acrobits/softphone/content/SoftphoneGuiContext$1;

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext$1;->this$0:Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->firstIabCheckFailureTime:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->reset()V

    return-void
.end method

.method public showProgressDialog(Z)V
    .locals 0

    return-void
.end method
