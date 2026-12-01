.class public final synthetic Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda15;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/iab/IabManager;

.field public final synthetic f$1:Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;

.field public final synthetic f$2:Z

.field public final synthetic f$3:Lcz/acrobits/iab/IabManager$PurchasesResult;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/iab/IabManager;Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;ZLcz/acrobits/iab/IabManager$PurchasesResult;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda15;->f$0:Lcz/acrobits/iab/IabManager;

    iput-object p2, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda15;->f$1:Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;

    iput-boolean p3, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda15;->f$2:Z

    iput-object p4, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda15;->f$3:Lcz/acrobits/iab/IabManager$PurchasesResult;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 4

    iget-object v0, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda15;->f$0:Lcz/acrobits/iab/IabManager;

    iget-object v1, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda15;->f$1:Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;

    iget-boolean v2, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda15;->f$2:Z

    iget-object v3, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda15;->f$3:Lcz/acrobits/iab/IabManager$PurchasesResult;

    invoke-virtual {v0, v1, v2, v3}, Lcz/acrobits/iab/IabManager;->lambda$onQueryPurchasesFinished$9$cz-acrobits-iab-IabManager(Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;ZLcz/acrobits/iab/IabManager$PurchasesResult;)V

    return-void
.end method
