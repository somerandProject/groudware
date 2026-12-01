.class public final synthetic Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda9;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/iab/IabManager$IabSkuDetailsListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/iab/IabManager;

.field public final synthetic f$1:Lcz/acrobits/iab/IabManager$IabInventoryQueryListener;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/iab/IabManager;Lcz/acrobits/iab/IabManager$IabInventoryQueryListener;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda9;->f$0:Lcz/acrobits/iab/IabManager;

    iput-object p2, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda9;->f$1:Lcz/acrobits/iab/IabManager$IabInventoryQueryListener;

    return-void
.end method


# virtual methods
.method public final onProductDetailsResponse(ZLjava/util/List;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda9;->f$0:Lcz/acrobits/iab/IabManager;

    iget-object v1, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda9;->f$1:Lcz/acrobits/iab/IabManager$IabInventoryQueryListener;

    invoke-virtual {v0, v1, p1, p2}, Lcz/acrobits/iab/IabManager;->lambda$queryInventory$2$cz-acrobits-iab-IabManager(Lcz/acrobits/iab/IabManager$IabInventoryQueryListener;ZLjava/util/List;)V

    return-void
.end method
