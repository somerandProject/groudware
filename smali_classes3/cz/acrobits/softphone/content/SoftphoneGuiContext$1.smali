.class Lcz/acrobits/softphone/content/SoftphoneGuiContext$1;
.super Ljava/lang/Object;
.source "SoftphoneGuiContext.java"

# interfaces
.implements Lcz/acrobits/iab/IabManager$IabSetupListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/content/SoftphoneGuiContext;->checkIab()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/content/SoftphoneGuiContext;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/content/SoftphoneGuiContext;)V
    .locals 0

    .line 440
    iput-object p1, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$1;->this$0:Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onSetupFinished(Z)V
    .locals 1

    if-eqz p1, :cond_0

    .line 447
    invoke-static {}, Lcz/acrobits/iab/IabManager;->getInstance()Lcz/acrobits/iab/IabManager;

    move-result-object p1

    new-instance v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$1$1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext$1$1;-><init>(Lcz/acrobits/softphone/content/SoftphoneGuiContext$1;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/iab/IabManager;->queryPurchases(Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;)V

    goto :goto_0

    .line 479
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$1;->this$0:Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    invoke-static {p1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->-$$Nest$monIabCheckFailed(Lcz/acrobits/softphone/content/SoftphoneGuiContext;)V

    :goto_0
    return-void
.end method

.method public showProgressDialog(Z)V
    .locals 0

    return-void
.end method
