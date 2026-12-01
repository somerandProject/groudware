.class public final synthetic Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/iab/IabManager;

.field public final synthetic f$1:Z

.field public final synthetic f$2:Ljava/util/List;

.field public final synthetic f$3:Lcz/acrobits/iab/IabManager$IabInventoryQueryListener;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/iab/IabManager;ZLjava/util/List;Lcz/acrobits/iab/IabManager$IabInventoryQueryListener;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/iab/IabManager;

    iput-boolean p2, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda1;->f$1:Z

    iput-object p3, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda1;->f$2:Ljava/util/List;

    iput-object p4, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda1;->f$3:Lcz/acrobits/iab/IabManager$IabInventoryQueryListener;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 4

    iget-object v0, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/iab/IabManager;

    iget-boolean v1, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda1;->f$1:Z

    iget-object v2, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda1;->f$2:Ljava/util/List;

    iget-object v3, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda1;->f$3:Lcz/acrobits/iab/IabManager$IabInventoryQueryListener;

    invoke-virtual {v0, v1, v2, v3}, Lcz/acrobits/iab/IabManager;->lambda$queryInventory$1$cz-acrobits-iab-IabManager(ZLjava/util/List;Lcz/acrobits/iab/IabManager$IabInventoryQueryListener;)V

    return-void
.end method
