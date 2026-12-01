.class public final synthetic Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda12;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/iab/IabManager$OnServiceConnectionListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/iab/IabManager;

.field public final synthetic f$1:Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/iab/IabManager;Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda12;->f$0:Lcz/acrobits/iab/IabManager;

    iput-object p2, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda12;->f$1:Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;

    return-void
.end method


# virtual methods
.method public final onServiceConnection(Z)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda12;->f$0:Lcz/acrobits/iab/IabManager;

    iget-object v1, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda12;->f$1:Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/iab/IabManager;->lambda$queryPurchases$7$cz-acrobits-iab-IabManager(Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;Z)V

    return-void
.end method
