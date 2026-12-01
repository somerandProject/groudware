.class public Lcz/acrobits/iab/IabManager;
.super Ljava/lang/Object;
.source "IabManager.java"

# interfaces
.implements Lcom/android/billingclient/api/PurchasesUpdatedListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/iab/IabManager$IabPurchaseFlowListener;,
        Lcz/acrobits/iab/IabManager$IabSetupListener;,
        Lcz/acrobits/iab/IabManager$OnServiceConnectionListener;,
        Lcz/acrobits/iab/IabManager$IabInventoryQueryListener;,
        Lcz/acrobits/iab/IabManager$IabSkuDetailsListener;,
        Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;,
        Lcz/acrobits/iab/IabManager$PurchasesResult;,
        Lcz/acrobits/iab/IabManager$Addon;,
        Lcz/acrobits/iab/IabManager$AddonInfo;,
        Lcz/acrobits/iab/IabManager$IabQueryListener;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final ZRTP:Ljava/lang/String; = "addon.zrtp"

.field private static recognizedAddons:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/iab/IabManager$Addon;",
            ">;"
        }
    .end annotation
.end field

.field private static sIabManager:Lcz/acrobits/iab/IabManager;


# instance fields
.field private final IAB_PUBLIC_KEY:Ljava/lang/String;

.field private mAddon2Info:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lcom/android/billingclient/api/ProductDetails;",
            ">;"
        }
    .end annotation
.end field

.field private mBillingClient:Lcom/android/billingclient/api/BillingClient;

.field private mIabPurchaseFlowListener:Lcz/acrobits/iab/IabManager$IabPurchaseFlowListener;

.field private mIsServiceConnected:Z

.field private mTokensToBeConsumed:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static bridge synthetic -$$Nest$fgetmIsServiceConnected(Lcz/acrobits/iab/IabManager;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/iab/IabManager;->mIsServiceConnected:Z

    return p0
.end method

.method static bridge synthetic -$$Nest$fputmIsServiceConnected(Lcz/acrobits/iab/IabManager;Z)V
    .locals 0

    iput-boolean p1, p0, Lcz/acrobits/iab/IabManager;->mIsServiceConnected:Z

    return-void
.end method

.method static bridge synthetic -$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;
    .locals 1

    sget-object v0, Lcz/acrobits/iab/IabManager;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 40
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/iab/IabManager;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/iab/IabManager;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method private constructor <init>()V
    .locals 1

    .line 121
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 122
    invoke-direct {p0}, Lcz/acrobits/iab/IabManager;->getAppPublicKey()Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/iab/IabManager;->IAB_PUBLIC_KEY:Ljava/lang/String;

    return-void
.end method

.method private executeServiceRequest(Lcz/acrobits/iab/IabManager$OnServiceConnectionListener;)V
    .locals 1

    .line 460
    iget-boolean v0, p0, Lcz/acrobits/iab/IabManager;->mIsServiceConnected:Z

    if-eqz v0, :cond_0

    if-eqz p1, :cond_1

    const/4 v0, 0x1

    .line 463
    invoke-interface {p1, v0}, Lcz/acrobits/iab/IabManager$OnServiceConnectionListener;->onServiceConnection(Z)V

    goto :goto_0

    .line 466
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/iab/IabManager;->startServiceConnection(Lcz/acrobits/iab/IabManager$OnServiceConnectionListener;)V

    :cond_1
    :goto_0
    return-void
.end method

.method public static getAddonsAvailableForPurchase()Ljava/util/ArrayList;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/iab/IabManager$Addon;",
            ">;"
        }
    .end annotation

    .line 545
    invoke-static {}, Lcz/acrobits/iab/IabManager;->getRecognizedAddonList()Ljava/util/ArrayList;

    move-result-object v0

    .line 546
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    .line 547
    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :cond_0
    :goto_0
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_1

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/iab/IabManager$Addon;

    .line 549
    invoke-virtual {v3}, Lcz/acrobits/iab/IabManager$Addon;->getAddonId()Ljava/lang/String;

    move-result-object v4

    .line 550
    invoke-static {v4}, Lcz/acrobits/iab/IabManager;->isAddonLicensePresent(Ljava/lang/String;)Z

    move-result v4

    if-eqz v4, :cond_0

    .line 551
    invoke-virtual {v1, v3}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 554
    :cond_1
    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->removeAll(Ljava/util/Collection;)Z

    return-object v0
.end method

.method private getAppPublicKey()Ljava/lang/String;
    .locals 2

    const-string v0, "iab/key.txt"

    .line 480
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getAsset(Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return-object v1

    .line 486
    :cond_0
    :try_start_0
    invoke-static {v0}, Lcz/acrobits/commons/util/StringUtil;->readInputStreamToString(Ljava/io/InputStream;)Ljava/lang/String;

    move-result-object v0
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    return-object v0

    :catch_0
    return-object v1
.end method

.method public static getFullyQualifiedAddonId(Lcz/acrobits/iab/IabManager$Addon;)Ljava/lang/String;
    .locals 2

    .line 502
    sget-object v0, Lcz/acrobits/libsoftphone/SDK;->features:[Lcz/acrobits/libsoftphone/SDK$Feature;

    sget-object v1, Lcz/acrobits/libsoftphone/SDK$Feature;->Addons:Lcz/acrobits/libsoftphone/SDK$Feature;

    invoke-static {v0, v1}, Lcz/acrobits/commons/util/CollectionUtil;->contains([Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 503
    invoke-virtual {p0}, Lcz/acrobits/iab/IabManager$Addon;->getAddonId()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/iab/IabManager;->getFullyQualifiedAddonId(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    :cond_0
    const/4 p0, 0x0

    return-object p0
.end method

.method public static getFullyQualifiedAddonId(Ljava/lang/String;)Ljava/lang/String;
    .locals 2

    .line 512
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, "."

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static getInstance()Lcz/acrobits/iab/IabManager;
    .locals 2

    .line 129
    sget-object v0, Lcz/acrobits/iab/IabManager;->sIabManager:Lcz/acrobits/iab/IabManager;

    if-nez v0, :cond_1

    .line 131
    const-class v0, Lcz/acrobits/iab/IabManager;

    monitor-enter v0

    .line 133
    :try_start_0
    sget-object v1, Lcz/acrobits/iab/IabManager;->sIabManager:Lcz/acrobits/iab/IabManager;

    if-nez v1, :cond_0

    .line 135
    new-instance v1, Lcz/acrobits/iab/IabManager;

    invoke-direct {v1}, Lcz/acrobits/iab/IabManager;-><init>()V

    sput-object v1, Lcz/acrobits/iab/IabManager;->sIabManager:Lcz/acrobits/iab/IabManager;

    .line 137
    :cond_0
    monitor-exit v0

    goto :goto_0

    :catchall_0
    move-exception v1

    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw v1

    .line 139
    :cond_1
    :goto_0
    sget-object v0, Lcz/acrobits/iab/IabManager;->sIabManager:Lcz/acrobits/iab/IabManager;

    return-object v0
.end method

.method private static getRecognizedAddonList()Ljava/util/ArrayList;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/iab/IabManager$Addon;",
            ">;"
        }
    .end annotation

    .line 562
    sget-object v0, Lcz/acrobits/iab/IabManager;->recognizedAddons:Ljava/util/ArrayList;

    if-nez v0, :cond_0

    .line 563
    invoke-static {}, Lcz/acrobits/iab/IabManager;->loadRecognizedAddonList()Ljava/util/ArrayList;

    move-result-object v0

    sput-object v0, Lcz/acrobits/iab/IabManager;->recognizedAddons:Ljava/util/ArrayList;

    .line 564
    :cond_0
    sget-object v0, Lcz/acrobits/iab/IabManager;->recognizedAddons:Ljava/util/ArrayList;

    return-object v0
.end method

.method public static native isAddonLicensePresent(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method static synthetic lambda$onInventoryLoaded$6(Lcom/android/billingclient/api/ProductDetails;)Lcom/android/billingclient/api/ProductDetails;
    .locals 0

    return-object p0
.end method

.method static synthetic lambda$queryInventory$0(Ljava/lang/String;)Lcom/android/billingclient/api/QueryProductDetailsParams$Product;
    .locals 2

    .line 178
    invoke-static {}, Lcom/android/billingclient/api/QueryProductDetailsParams$Product;->newBuilder()Lcom/android/billingclient/api/QueryProductDetailsParams$Product$Builder;

    move-result-object v0

    const-string v1, "inapp"

    .line 179
    invoke-virtual {v0, v1}, Lcom/android/billingclient/api/QueryProductDetailsParams$Product$Builder;->setProductType(Ljava/lang/String;)Lcom/android/billingclient/api/QueryProductDetailsParams$Product$Builder;

    move-result-object v0

    .line 180
    invoke-virtual {v0, p0}, Lcom/android/billingclient/api/QueryProductDetailsParams$Product$Builder;->setProductId(Ljava/lang/String;)Lcom/android/billingclient/api/QueryProductDetailsParams$Product$Builder;

    move-result-object p0

    .line 181
    invoke-virtual {p0}, Lcom/android/billingclient/api/QueryProductDetailsParams$Product$Builder;->build()Lcom/android/billingclient/api/QueryProductDetailsParams$Product;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$queryProductDetailsAsync$4(Lcz/acrobits/iab/IabManager$IabSkuDetailsListener;Lcom/android/billingclient/api/BillingResult;Ljava/util/List;)V
    .locals 0

    .line 220
    invoke-virtual {p1}, Lcom/android/billingclient/api/BillingResult;->getResponseCode()I

    move-result p1

    if-nez p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    .line 219
    :goto_0
    invoke-interface {p0, p1, p2}, Lcz/acrobits/iab/IabManager$IabSkuDetailsListener;->onProductDetailsResponse(ZLjava/util/List;)V

    return-void
.end method

.method private static loadRecognizedAddonList()Ljava/util/ArrayList;
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/iab/IabManager$Addon;",
            ">;"
        }
    .end annotation

    .line 571
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 574
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/res/Resources;->getAssets()Landroid/content/res/AssetManager;

    move-result-object v1

    const-string v2, "addons.xml"

    invoke-virtual {v1, v2}, Landroid/content/res/AssetManager;->open(Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object v1
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    .line 576
    :try_start_1
    invoke-static {v1}, Lcz/acrobits/ali/Xml;->parse(Ljava/io/InputStream;)Lcz/acrobits/ali/Xml;

    move-result-object v2

    .line 577
    invoke-virtual {v2}, Lcz/acrobits/ali/Xml;->getChildren()[Lcz/acrobits/ali/Xml;

    move-result-object v2

    array-length v3, v2

    const/4 v4, 0x0

    :goto_0
    if-ge v4, v3, :cond_1

    aget-object v5, v2, v4

    const-string v6, "addon"

    .line 579
    invoke-virtual {v5}, Lcz/acrobits/ali/Xml;->getName()Ljava/lang/String;

    move-result-object v7

    invoke-virtual {v6, v7}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-eqz v6, :cond_0

    const-string v6, "id"

    .line 581
    invoke-virtual {v5, v6}, Lcz/acrobits/ali/Xml;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v5

    if-eqz v5, :cond_0

    .line 583
    new-instance v6, Lcz/acrobits/iab/IabManager$Addon;

    invoke-direct {v6, v5}, Lcz/acrobits/iab/IabManager$Addon;-><init>(Ljava/lang/String;)V

    invoke-virtual {v0, v6}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    :cond_0
    add-int/lit8 v4, v4, 0x1

    goto :goto_0

    :cond_1
    if-eqz v1, :cond_3

    .line 586
    :try_start_2
    invoke-virtual {v1}, Ljava/io/InputStream;->close()V
    :try_end_2
    .catch Ljava/io/IOException; {:try_start_2 .. :try_end_2} :catch_0

    goto :goto_2

    :catchall_0
    move-exception v2

    if-eqz v1, :cond_2

    .line 574
    :try_start_3
    invoke-virtual {v1}, Ljava/io/InputStream;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    goto :goto_1

    :catchall_1
    move-exception v1

    :try_start_4
    invoke-virtual {v2, v1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_2
    :goto_1
    throw v2
    :try_end_4
    .catch Ljava/io/IOException; {:try_start_4 .. :try_end_4} :catch_0

    :catch_0
    move-exception v1

    .line 591
    sget-object v2, Lcz/acrobits/iab/IabManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Error while loading addons:\n"

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v2, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    :cond_3
    :goto_2
    return-object v0
.end method

.method private static localizeErrorCode(I)Ljava/lang/String;
    .locals 1

    const/16 v0, 0xc

    if-eq p0, v0, :cond_0

    packed-switch p0, :pswitch_data_0

    .line 391
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/R$string;->unable_to_buy_item:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 390
    :pswitch_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/R$string;->billing_code_failed_consume_not_owned:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 389
    :pswitch_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/R$string;->billing_code_already_owned:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 388
    :pswitch_2
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/R$string;->unknown_error:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 387
    :pswitch_3
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/R$string;->billing_code_developer_error:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 386
    :pswitch_4
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/R$string;->billing_code_product_unavailable:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 385
    :pswitch_5
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/R$string;->billing_code_billing_unavailable:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 379
    :pswitch_6
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/R$string;->billing_code_service_timeout:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 383
    :pswitch_7
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/R$string;->billing_code_flow_canceled_by_user:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 382
    :pswitch_8
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/R$string;->ok:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 381
    :pswitch_9
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/R$string;->billing_code_service_disconnected:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 380
    :pswitch_a
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/R$string;->billing_code_feature_not_supported:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 384
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/R$string;->billing_code_network_down:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    :pswitch_data_0
    .packed-switch -0x2
        :pswitch_a
        :pswitch_9
        :pswitch_8
        :pswitch_7
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method private onInventoryLoaded(Ljava/util/List;Lcz/acrobits/iab/IabManager$IabInventoryQueryListener;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcom/android/billingclient/api/ProductDetails;",
            ">;",
            "Lcz/acrobits/iab/IabManager$IabInventoryQueryListener;",
            ")V"
        }
    .end annotation

    .line 235
    sget-object v0, Lcz/acrobits/iab/IabManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Inventory loaded"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 236
    iget-object v0, p0, Lcz/acrobits/iab/IabManager;->mAddon2Info:Ljava/util/Map;

    if-nez v0, :cond_0

    .line 239
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda2;

    sget-object v1, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda3;

    .line 240
    invoke-static {v0, v1}, Lj$/util/stream/Collectors;->toMap(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/Map;

    iput-object p1, p0, Lcz/acrobits/iab/IabManager;->mAddon2Info:Ljava/util/Map;

    .line 242
    :cond_0
    invoke-interface {p2}, Lcz/acrobits/iab/IabManager$IabInventoryQueryListener;->inventoryLoaded()V

    return-void
.end method

.method private onQueryPurchasesFinished(ZLcz/acrobits/iab/IabManager$PurchasesResult;Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;)V
    .locals 1

    .line 289
    new-instance v0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda15;

    invoke-direct {v0, p0, p3, p1, p2}, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda15;-><init>(Lcz/acrobits/iab/IabManager;Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;ZLcz/acrobits/iab/IabManager$PurchasesResult;)V

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->rendezvous(Ljava/lang/Runnable;)V

    return-void
.end method

.method private performQueryPurchasesRequest(Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;Z)V
    .locals 2

    if-nez p2, :cond_0

    const/4 p2, 0x0

    const/4 v0, 0x0

    .line 261
    invoke-direct {p0, p2, v0, p1}, Lcz/acrobits/iab/IabManager;->onQueryPurchasesFinished(ZLcz/acrobits/iab/IabManager$PurchasesResult;Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;)V

    return-void

    .line 266
    :cond_0
    invoke-static {}, Lcom/android/billingclient/api/QueryPurchasesParams;->newBuilder()Lcom/android/billingclient/api/QueryPurchasesParams$Builder;

    move-result-object p2

    const-string v0, "inapp"

    .line 267
    invoke-virtual {p2, v0}, Lcom/android/billingclient/api/QueryPurchasesParams$Builder;->setProductType(Ljava/lang/String;)Lcom/android/billingclient/api/QueryPurchasesParams$Builder;

    move-result-object p2

    .line 268
    invoke-virtual {p2}, Lcom/android/billingclient/api/QueryPurchasesParams$Builder;->build()Lcom/android/billingclient/api/QueryPurchasesParams;

    move-result-object p2

    .line 270
    iget-object v0, p0, Lcz/acrobits/iab/IabManager;->mBillingClient:Lcom/android/billingclient/api/BillingClient;

    new-instance v1, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda8;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda8;-><init>(Lcz/acrobits/iab/IabManager;Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;)V

    invoke-virtual {v0, p2, v1}, Lcom/android/billingclient/api/BillingClient;->queryPurchasesAsync(Lcom/android/billingclient/api/QueryPurchasesParams;Lcom/android/billingclient/api/PurchasesResponseListener;)V

    return-void
.end method

.method private queryProductDetailsAsync(Ljava/util/List;Lcz/acrobits/iab/IabManager$IabSkuDetailsListener;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcom/android/billingclient/api/QueryProductDetailsParams$Product;",
            ">;",
            "Lcz/acrobits/iab/IabManager$IabSkuDetailsListener;",
            ")V"
        }
    .end annotation

    .line 210
    new-instance v0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda13;

    invoke-direct {v0, p0, p1, p2}, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda13;-><init>(Lcz/acrobits/iab/IabManager;Ljava/util/List;Lcz/acrobits/iab/IabManager$IabSkuDetailsListener;)V

    invoke-direct {p0, v0}, Lcz/acrobits/iab/IabManager;->executeServiceRequest(Lcz/acrobits/iab/IabManager$OnServiceConnectionListener;)V

    return-void
.end method

.method private verifyValidSignature(Ljava/lang/String;Ljava/lang/String;)Z
    .locals 1

    .line 473
    iget-object v0, p0, Lcz/acrobits/iab/IabManager;->IAB_PUBLIC_KEY:Ljava/lang/String;

    invoke-static {v0, p1, p2}, Lcz/acrobits/iab/util/Security;->verifyPurchase(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Z

    move-result p1

    return p1
.end method


# virtual methods
.method public dispose()V
    .locals 2

    .line 420
    iget-object v0, p0, Lcz/acrobits/iab/IabManager;->mBillingClient:Lcom/android/billingclient/api/BillingClient;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcom/android/billingclient/api/BillingClient;->isReady()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 422
    iget-object v0, p0, Lcz/acrobits/iab/IabManager;->mBillingClient:Lcom/android/billingclient/api/BillingClient;

    invoke-virtual {v0}, Lcom/android/billingclient/api/BillingClient;->endConnection()V

    .line 423
    iput-object v1, p0, Lcz/acrobits/iab/IabManager;->mBillingClient:Lcom/android/billingclient/api/BillingClient;

    .line 425
    :cond_0
    iput-object v1, p0, Lcz/acrobits/iab/IabManager;->mAddon2Info:Ljava/util/Map;

    return-void
.end method

.method public getAddonInfo(Ljava/lang/String;)Lcz/acrobits/iab/IabManager$AddonInfo;
    .locals 3

    .line 519
    iget-object v0, p0, Lcz/acrobits/iab/IabManager;->mAddon2Info:Ljava/util/Map;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return-object v1

    .line 522
    :cond_0
    invoke-static {p1}, Lcz/acrobits/iab/IabManager;->getFullyQualifiedAddonId(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcom/android/billingclient/api/ProductDetails;

    if-nez v0, :cond_1

    return-object v1

    .line 526
    :cond_1
    new-instance v1, Lcz/acrobits/iab/IabManager$AddonInfo;

    invoke-direct {v1, p1, v0}, Lcz/acrobits/iab/IabManager$AddonInfo;-><init>(Ljava/lang/String;Lcom/android/billingclient/api/ProductDetails;)V

    return-object v1
.end method

.method public getIabPurchaseFlowListener()Lcz/acrobits/iab/IabManager$IabPurchaseFlowListener;
    .locals 1

    .line 146
    iget-object v0, p0, Lcz/acrobits/iab/IabManager;->mIabPurchaseFlowListener:Lcz/acrobits/iab/IabManager$IabPurchaseFlowListener;

    return-object v0
.end method

.method public init(Landroid/content/Context;Lcz/acrobits/iab/IabManager$IabSetupListener;)V
    .locals 0

    .line 160
    invoke-static {p1}, Lcom/android/billingclient/api/BillingClient;->newBuilder(Landroid/content/Context;)Lcom/android/billingclient/api/BillingClient$Builder;

    move-result-object p1

    invoke-virtual {p1, p0}, Lcom/android/billingclient/api/BillingClient$Builder;->setListener(Lcom/android/billingclient/api/PurchasesUpdatedListener;)Lcom/android/billingclient/api/BillingClient$Builder;

    move-result-object p1

    invoke-virtual {p1}, Lcom/android/billingclient/api/BillingClient$Builder;->enablePendingPurchases()Lcom/android/billingclient/api/BillingClient$Builder;

    move-result-object p1

    invoke-virtual {p1}, Lcom/android/billingclient/api/BillingClient$Builder;->build()Lcom/android/billingclient/api/BillingClient;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/iab/IabManager;->mBillingClient:Lcom/android/billingclient/api/BillingClient;

    .line 162
    invoke-static {p2}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance p1, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda10;

    invoke-direct {p1, p2}, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda10;-><init>(Lcz/acrobits/iab/IabManager$IabSetupListener;)V

    invoke-virtual {p0, p1}, Lcz/acrobits/iab/IabManager;->startServiceConnection(Lcz/acrobits/iab/IabManager$OnServiceConnectionListener;)V

    return-void
.end method

.method public isReady()Z
    .locals 1

    .line 533
    iget-object v0, p0, Lcz/acrobits/iab/IabManager;->mBillingClient:Lcom/android/billingclient/api/BillingClient;

    if-eqz v0, :cond_0

    iget-boolean v0, p0, Lcz/acrobits/iab/IabManager;->mIsServiceConnected:Z

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public synthetic lambda$onPurchasesUpdated$10$cz-acrobits-iab-IabManager(Lcom/android/billingclient/api/BillingResult;Ljava/util/List;)V
    .locals 6

    .line 343
    invoke-virtual {p1}, Lcom/android/billingclient/api/BillingResult;->getResponseCode()I

    move-result p1

    const/4 v0, 0x0

    const/4 v1, 0x1

    if-nez p1, :cond_2

    if-eqz p2, :cond_2

    .line 346
    invoke-interface {p2}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result p2

    if-eqz p2, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcom/android/billingclient/api/Purchase;

    .line 348
    invoke-static {}, Lcz/acrobits/iab/IabManager;->getAddonsAvailableForPurchase()Ljava/util/ArrayList;

    move-result-object v2

    invoke-virtual {v2}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :cond_1
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_0

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/iab/IabManager$Addon;

    .line 350
    invoke-virtual {p2}, Lcom/android/billingclient/api/Purchase;->getProducts()Ljava/util/List;

    move-result-object v4

    invoke-interface {v4}, Ljava/util/List;->isEmpty()Z

    move-result v4

    if-nez v4, :cond_1

    invoke-static {v3}, Lcz/acrobits/iab/IabManager;->getFullyQualifiedAddonId(Lcz/acrobits/iab/IabManager$Addon;)Ljava/lang/String;

    move-result-object v4

    invoke-virtual {p2}, Lcom/android/billingclient/api/Purchase;->getProducts()Ljava/util/List;

    move-result-object v5

    invoke-interface {v5, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v5

    invoke-virtual {v4, v5}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_1

    .line 352
    invoke-virtual {p2}, Lcom/android/billingclient/api/Purchase;->getOriginalJson()Ljava/lang/String;

    move-result-object v4

    invoke-virtual {p2}, Lcom/android/billingclient/api/Purchase;->getSignature()Ljava/lang/String;

    move-result-object v5

    invoke-direct {p0, v4, v5}, Lcz/acrobits/iab/IabManager;->verifyValidSignature(Ljava/lang/String;Ljava/lang/String;)Z

    move-result v4

    if-eqz v4, :cond_1

    .line 354
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v2

    invoke-virtual {v3}, Lcz/acrobits/iab/IabManager$Addon;->getAddonId()Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v2, v4, v1}, Lcz/acrobits/content/GuiContext;->setAddonEnabled(Ljava/lang/String;Z)V

    .line 355
    iget-object v2, p0, Lcz/acrobits/iab/IabManager;->mIabPurchaseFlowListener:Lcz/acrobits/iab/IabManager$IabPurchaseFlowListener;

    if-eqz v2, :cond_0

    .line 356
    invoke-virtual {v3}, Lcz/acrobits/iab/IabManager$Addon;->getAddonId()Ljava/lang/String;

    move-result-object v3

    invoke-interface {v2, v3, p2}, Lcz/acrobits/iab/IabManager$IabPurchaseFlowListener;->purchaseSuccessfull(Ljava/lang/String;Lcom/android/billingclient/api/Purchase;)V

    goto :goto_0

    .line 365
    :cond_2
    invoke-static {p1}, Lcz/acrobits/iab/IabManager;->localizeErrorCode(I)Ljava/lang/String;

    move-result-object p2

    .line 366
    sget-object v2, Lcz/acrobits/iab/IabManager;->LOG:Lcz/acrobits/ali/Log;

    new-array v1, v1, [Ljava/lang/Object;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    aput-object p1, v1, v0

    const-string p1, "Purchase failed with code %d"

    invoke-virtual {v2, p1, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 367
    iget-object p1, p0, Lcz/acrobits/iab/IabManager;->mIabPurchaseFlowListener:Lcz/acrobits/iab/IabManager$IabPurchaseFlowListener;

    if-eqz p1, :cond_3

    .line 368
    invoke-interface {p1, p2}, Lcz/acrobits/iab/IabManager$IabPurchaseFlowListener;->purchaseFailed(Ljava/lang/String;)V

    :cond_3
    return-void
.end method

.method public synthetic lambda$onQueryPurchasesFinished$9$cz-acrobits-iab-IabManager(Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;ZLcz/acrobits/iab/IabManager$PurchasesResult;)V
    .locals 7

    const/4 v0, 0x0

    if-eqz p1, :cond_0

    .line 292
    invoke-interface {p1, v0}, Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;->showProgressDialog(Z)V

    :cond_0
    if-eqz p2, :cond_5

    .line 294
    iget-object p2, p0, Lcz/acrobits/iab/IabManager;->mBillingClient:Lcom/android/billingclient/api/BillingClient;

    if-eqz p2, :cond_5

    if-eqz p3, :cond_5

    invoke-virtual {p3}, Lcz/acrobits/iab/IabManager$PurchasesResult;->getResponseCode()I

    move-result p2

    if-nez p2, :cond_5

    .line 296
    new-instance p2, Ljava/util/HashMap;

    invoke-direct {p2}, Ljava/util/HashMap;-><init>()V

    .line 302
    new-instance v1, Ljava/util/ArrayList;

    invoke-static {}, Lcz/acrobits/iab/IabManager;->getAddonsAvailableForPurchase()Ljava/util/ArrayList;

    move-result-object v2

    invoke-direct {v1, v2}, Ljava/util/ArrayList;-><init>(Ljava/util/Collection;)V

    .line 304
    iget-object p3, p3, Lcz/acrobits/iab/IabManager$PurchasesResult;->mPurchasesList:Ljava/util/List;

    invoke-interface {p3}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p3

    :cond_1
    :goto_0
    invoke-interface {p3}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_3

    invoke-interface {p3}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcom/android/billingclient/api/Purchase;

    .line 306
    invoke-static {}, Lcz/acrobits/iab/IabManager;->getAddonsAvailableForPurchase()Ljava/util/ArrayList;

    move-result-object v3

    invoke-virtual {v3}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v3

    :cond_2
    invoke-interface {v3}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_1

    invoke-interface {v3}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/iab/IabManager$Addon;

    .line 308
    invoke-static {v4}, Lcz/acrobits/iab/IabManager;->getFullyQualifiedAddonId(Lcz/acrobits/iab/IabManager$Addon;)Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v2}, Lcom/android/billingclient/api/Purchase;->getSkus()Ljava/util/ArrayList;

    move-result-object v6

    invoke-virtual {v6, v0}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v6

    invoke-virtual {v5, v6}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v5

    if-eqz v5, :cond_2

    .line 310
    invoke-virtual {v2}, Lcom/android/billingclient/api/Purchase;->getOriginalJson()Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v2}, Lcom/android/billingclient/api/Purchase;->getSignature()Ljava/lang/String;

    move-result-object v6

    invoke-direct {p0, v5, v6}, Lcz/acrobits/iab/IabManager;->verifyValidSignature(Ljava/lang/String;Ljava/lang/String;)Z

    move-result v5

    if-eqz v5, :cond_2

    .line 312
    invoke-virtual {v4}, Lcz/acrobits/iab/IabManager$Addon;->getAddonId()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {p2, v3, v2}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 314
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v2

    invoke-virtual {v4}, Lcz/acrobits/iab/IabManager$Addon;->getAddonId()Ljava/lang/String;

    move-result-object v3

    const/4 v5, 0x1

    invoke-virtual {v2, v3, v5}, Lcz/acrobits/content/GuiContext;->setAddonEnabled(Ljava/lang/String;Z)V

    .line 316
    invoke-virtual {v1, v4}, Ljava/util/ArrayList;->remove(Ljava/lang/Object;)Z

    goto :goto_0

    .line 324
    :cond_3
    invoke-virtual {v1}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object p3

    :goto_1
    invoke-interface {p3}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_4

    invoke-interface {p3}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/iab/IabManager$Addon;

    .line 325
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v2

    invoke-virtual {v1}, Lcz/acrobits/iab/IabManager$Addon;->getAddonId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v2, v1, v0}, Lcz/acrobits/content/GuiContext;->setAddonEnabled(Ljava/lang/String;Z)V

    goto :goto_1

    :cond_4
    if-eqz p1, :cond_6

    .line 328
    invoke-interface {p1, p2}, Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;->purchasesLoaded(Ljava/util/HashMap;)V

    goto :goto_2

    :cond_5
    if-eqz p1, :cond_6

    .line 332
    invoke-interface {p1}, Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;->onPurchaseQueryFailed()V

    :cond_6
    :goto_2
    return-void
.end method

.method public synthetic lambda$performQueryPurchasesRequest$8$cz-acrobits-iab-IabManager(Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;Lcom/android/billingclient/api/BillingResult;Ljava/util/List;)V
    .locals 3

    .line 272
    invoke-virtual {p2}, Lcom/android/billingclient/api/BillingResult;->getResponseCode()I

    move-result v0

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-nez v0, :cond_0

    .line 274
    new-instance v0, Lcz/acrobits/iab/IabManager$PurchasesResult;

    invoke-direct {v0, p2, p3, v1}, Lcz/acrobits/iab/IabManager$PurchasesResult;-><init>(Lcom/android/billingclient/api/BillingResult;Ljava/util/List;Lcz/acrobits/iab/IabManager$PurchasesResult-IA;)V

    invoke-direct {p0, v2, v0, p1}, Lcz/acrobits/iab/IabManager;->onQueryPurchasesFinished(ZLcz/acrobits/iab/IabManager$PurchasesResult;Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;)V

    goto :goto_0

    .line 278
    :cond_0
    sget-object p3, Lcz/acrobits/iab/IabManager;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v2, [Ljava/lang/Object;

    .line 279
    invoke-virtual {p2}, Lcom/android/billingclient/api/BillingResult;->getResponseCode()I

    move-result p2

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    const/4 v2, 0x0

    aput-object p2, v0, v2

    const-string p2, "Got an error response trying to query in app purchases: %d"

    .line 278
    invoke-virtual {p3, p2, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 280
    invoke-direct {p0, v2, v1, p1}, Lcz/acrobits/iab/IabManager;->onQueryPurchasesFinished(ZLcz/acrobits/iab/IabManager$PurchasesResult;Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;)V

    :goto_0
    return-void
.end method

.method public synthetic lambda$purchaseAddon$11$cz-acrobits-iab-IabManager(Lcom/android/billingclient/api/ProductDetails;Lcz/acrobits/app/Activity;Z)V
    .locals 0

    if-eqz p3, :cond_0

    .line 403
    invoke-static {}, Lcom/android/billingclient/api/BillingFlowParams$ProductDetailsParams;->newBuilder()Lcom/android/billingclient/api/BillingFlowParams$ProductDetailsParams$Builder;

    move-result-object p3

    .line 404
    invoke-virtual {p3, p1}, Lcom/android/billingclient/api/BillingFlowParams$ProductDetailsParams$Builder;->setProductDetails(Lcom/android/billingclient/api/ProductDetails;)Lcom/android/billingclient/api/BillingFlowParams$ProductDetailsParams$Builder;

    move-result-object p1

    .line 405
    invoke-virtual {p1}, Lcom/android/billingclient/api/BillingFlowParams$ProductDetailsParams$Builder;->build()Lcom/android/billingclient/api/BillingFlowParams$ProductDetailsParams;

    move-result-object p1

    .line 407
    invoke-static {}, Lcom/android/billingclient/api/BillingFlowParams;->newBuilder()Lcom/android/billingclient/api/BillingFlowParams$Builder;

    move-result-object p3

    .line 408
    invoke-static {p1}, Ljava/util/Collections;->singletonList(Ljava/lang/Object;)Ljava/util/List;

    move-result-object p1

    invoke-virtual {p3, p1}, Lcom/android/billingclient/api/BillingFlowParams$Builder;->setProductDetailsParamsList(Ljava/util/List;)Lcom/android/billingclient/api/BillingFlowParams$Builder;

    move-result-object p1

    .line 409
    invoke-virtual {p1}, Lcom/android/billingclient/api/BillingFlowParams$Builder;->build()Lcom/android/billingclient/api/BillingFlowParams;

    move-result-object p1

    .line 411
    iget-object p3, p0, Lcz/acrobits/iab/IabManager;->mBillingClient:Lcom/android/billingclient/api/BillingClient;

    invoke-virtual {p3, p2, p1}, Lcom/android/billingclient/api/BillingClient;->launchBillingFlow(Landroid/app/Activity;Lcom/android/billingclient/api/BillingFlowParams;)Lcom/android/billingclient/api/BillingResult;

    :cond_0
    return-void
.end method

.method public synthetic lambda$queryInventory$1$cz-acrobits-iab-IabManager(ZLjava/util/List;Lcz/acrobits/iab/IabManager$IabInventoryQueryListener;)V
    .locals 1

    if-eqz p1, :cond_0

    .line 191
    sget-object p1, Lcz/acrobits/iab/IabManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Successfully queried InApp products"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 192
    invoke-direct {p0, p2, p3}, Lcz/acrobits/iab/IabManager;->onInventoryLoaded(Ljava/util/List;Lcz/acrobits/iab/IabManager$IabInventoryQueryListener;)V

    goto :goto_0

    .line 196
    :cond_0
    invoke-interface {p3}, Lcz/acrobits/iab/IabManager$IabInventoryQueryListener;->inventoryQueryFailed()V

    .line 197
    sget-object p1, Lcz/acrobits/iab/IabManager;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "InApp Sku query failed"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method public synthetic lambda$queryInventory$2$cz-acrobits-iab-IabManager(Lcz/acrobits/iab/IabManager$IabInventoryQueryListener;ZLjava/util/List;)V
    .locals 1

    .line 187
    new-instance v0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0, p2, p3, p1}, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/iab/IabManager;ZLjava/util/List;Lcz/acrobits/iab/IabManager$IabInventoryQueryListener;)V

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->rendezvous(Ljava/lang/Runnable;)V

    return-void
.end method

.method public synthetic lambda$queryInventory$3$cz-acrobits-iab-IabManager(ZLcz/acrobits/iab/IabManager$IabInventoryQueryListener;)V
    .locals 1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    .line 172
    invoke-interface {p2, p1}, Lcz/acrobits/iab/IabManager$IabInventoryQueryListener;->showProgressDialog(Z)V

    .line 174
    :cond_0
    invoke-static {}, Lcz/acrobits/iab/IabManager;->getAddonsAvailableForPurchase()Ljava/util/ArrayList;

    move-result-object p1

    .line 175
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda4;

    .line 176
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda6;

    .line 177
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda5;

    .line 178
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 182
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/List;

    .line 185
    new-instance v0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda9;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda9;-><init>(Lcz/acrobits/iab/IabManager;Lcz/acrobits/iab/IabManager$IabInventoryQueryListener;)V

    invoke-direct {p0, p1, v0}, Lcz/acrobits/iab/IabManager;->queryProductDetailsAsync(Ljava/util/List;Lcz/acrobits/iab/IabManager$IabSkuDetailsListener;)V

    return-void
.end method

.method public synthetic lambda$queryProductDetailsAsync$5$cz-acrobits-iab-IabManager(Ljava/util/List;Lcz/acrobits/iab/IabManager$IabSkuDetailsListener;Z)V
    .locals 1

    if-eqz p3, :cond_0

    .line 214
    invoke-static {}, Lcom/android/billingclient/api/QueryProductDetailsParams;->newBuilder()Lcom/android/billingclient/api/QueryProductDetailsParams$Builder;

    move-result-object p3

    .line 215
    invoke-virtual {p3, p1}, Lcom/android/billingclient/api/QueryProductDetailsParams$Builder;->setProductList(Ljava/util/List;)Lcom/android/billingclient/api/QueryProductDetailsParams$Builder;

    move-result-object p1

    .line 216
    invoke-virtual {p1}, Lcom/android/billingclient/api/QueryProductDetailsParams$Builder;->build()Lcom/android/billingclient/api/QueryProductDetailsParams;

    move-result-object p1

    .line 218
    iget-object p3, p0, Lcz/acrobits/iab/IabManager;->mBillingClient:Lcom/android/billingclient/api/BillingClient;

    new-instance v0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda7;

    invoke-direct {v0, p2}, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda7;-><init>(Lcz/acrobits/iab/IabManager$IabSkuDetailsListener;)V

    invoke-virtual {p3, p1, v0}, Lcom/android/billingclient/api/BillingClient;->queryProductDetailsAsync(Lcom/android/billingclient/api/QueryProductDetailsParams;Lcom/android/billingclient/api/ProductDetailsResponseListener;)V

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    const/4 p3, 0x0

    .line 225
    invoke-interface {p2, p1, p3}, Lcz/acrobits/iab/IabManager$IabSkuDetailsListener;->onProductDetailsResponse(ZLjava/util/List;)V

    :goto_0
    return-void
.end method

.method public synthetic lambda$queryPurchases$7$cz-acrobits-iab-IabManager(Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;Z)V
    .locals 0

    .line 252
    invoke-direct {p0, p1, p2}, Lcz/acrobits/iab/IabManager;->performQueryPurchasesRequest(Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;Z)V

    return-void
.end method

.method public onPurchasesUpdated(Lcom/android/billingclient/api/BillingResult;Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/android/billingclient/api/BillingResult;",
            "Ljava/util/List<",
            "Lcom/android/billingclient/api/Purchase;",
            ">;)V"
        }
    .end annotation

    .line 341
    new-instance v0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda14;

    invoke-direct {v0, p0, p1, p2}, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda14;-><init>(Lcz/acrobits/iab/IabManager;Lcom/android/billingclient/api/BillingResult;Ljava/util/List;)V

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->rendezvous(Ljava/lang/Runnable;)V

    return-void
.end method

.method public purchaseAddon(Lcz/acrobits/app/Activity;Lcom/android/billingclient/api/ProductDetails;)V
    .locals 1

    .line 399
    new-instance v0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda11;

    invoke-direct {v0, p0, p2, p1}, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda11;-><init>(Lcz/acrobits/iab/IabManager;Lcom/android/billingclient/api/ProductDetails;Lcz/acrobits/app/Activity;)V

    invoke-direct {p0, v0}, Lcz/acrobits/iab/IabManager;->executeServiceRequest(Lcz/acrobits/iab/IabManager$OnServiceConnectionListener;)V

    return-void
.end method

.method public queryInventory(ZLcz/acrobits/iab/IabManager$IabInventoryQueryListener;)V
    .locals 1

    .line 169
    new-instance v0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0, p1, p2}, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/iab/IabManager;ZLcz/acrobits/iab/IabManager$IabInventoryQueryListener;)V

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->rendezvous(Ljava/lang/Runnable;)V

    return-void
.end method

.method public queryPurchases(Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;)V
    .locals 1

    if-eqz p1, :cond_0

    const/4 v0, 0x1

    .line 250
    invoke-interface {p1, v0}, Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;->showProgressDialog(Z)V

    .line 252
    :cond_0
    new-instance v0, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda12;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/iab/IabManager$$ExternalSyntheticLambda12;-><init>(Lcz/acrobits/iab/IabManager;Lcz/acrobits/iab/IabManager$IabPurchaseQueryListener;)V

    invoke-direct {p0, v0}, Lcz/acrobits/iab/IabManager;->executeServiceRequest(Lcz/acrobits/iab/IabManager$OnServiceConnectionListener;)V

    return-void
.end method

.method public setIabPurchaseFlowListener(Lcz/acrobits/iab/IabManager$IabPurchaseFlowListener;)V
    .locals 0

    .line 153
    iput-object p1, p0, Lcz/acrobits/iab/IabManager;->mIabPurchaseFlowListener:Lcz/acrobits/iab/IabManager$IabPurchaseFlowListener;

    return-void
.end method

.method public startServiceConnection(Lcz/acrobits/iab/IabManager$OnServiceConnectionListener;)V
    .locals 2

    .line 432
    iget-object v0, p0, Lcz/acrobits/iab/IabManager;->mBillingClient:Lcom/android/billingclient/api/BillingClient;

    new-instance v1, Lcz/acrobits/iab/IabManager$1;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/iab/IabManager$1;-><init>(Lcz/acrobits/iab/IabManager;Lcz/acrobits/iab/IabManager$OnServiceConnectionListener;)V

    invoke-virtual {v0, v1}, Lcom/android/billingclient/api/BillingClient;->startConnection(Lcom/android/billingclient/api/BillingClientStateListener;)V

    return-void
.end method
