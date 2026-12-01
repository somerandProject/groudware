.class public final synthetic Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda13;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/iab/IabManager$OnServiceConnectionListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/iab/IabManager;

.field public final synthetic f$1:Ljava/util/List;

.field public final synthetic f$2:Lcz/acrobits/iab/IabManager$IabSkuDetailsListener;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/iab/IabManager;Ljava/util/List;Lcz/acrobits/iab/IabManager$IabSkuDetailsListener;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda13;->f$0:Lcz/acrobits/iab/IabManager;

    iput-object p2, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda13;->f$1:Ljava/util/List;

    iput-object p3, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda13;->f$2:Lcz/acrobits/iab/IabManager$IabSkuDetailsListener;

    return-void
.end method


# virtual methods
.method public final onServiceConnection(Z)V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda13;->f$0:Lcz/acrobits/iab/IabManager;

    iget-object v1, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda13;->f$1:Ljava/util/List;

    iget-object v2, p0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda13;->f$2:Lcz/acrobits/iab/IabManager$IabSkuDetailsListener;

    invoke-virtual {v0, v1, v2, p1}, Lcz/acrobits/iab/IabManager;->lambda$queryProductDetailsAsync$5$cz-acrobits-iab-IabManager(Ljava/util/List;Lcz/acrobits/iab/IabManager$IabSkuDetailsListener;Z)V

    return-void
.end method
