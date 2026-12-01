.class public Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;
.super Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api26;
.source "TelecomUtil.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/telecom/TelecomUtil;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Api28"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 1

    const/4 v0, 0x0

    .line 401
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api26;-><init>(Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api26-IA;)V

    return-void
.end method

.method static synthetic lambda$findSystemManagedPhoneAccountHandle$3(Landroid/telecom/PhoneAccountHandle;)Z
    .locals 1

    .line 476
    invoke-virtual {p0}, Landroid/telecom/PhoneAccountHandle;->getId()Ljava/lang/String;

    move-result-object p0

    const-string v0, ":SelfManaged"

    invoke-virtual {p0, v0}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result p0

    xor-int/lit8 p0, p0, 0x1

    return p0
.end method

.method static synthetic lambda$isSelfManaged$0(Landroid/telecom/PhoneAccountHandle;Landroid/telecom/TelecomManager;)Ljava/lang/Boolean;
    .locals 0

    .line 444
    invoke-virtual {p1}, Landroid/telecom/TelecomManager;->getSelfManagedPhoneAccounts()Ljava/util/List;

    move-result-object p1

    invoke-interface {p1, p0}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result p0

    invoke-static {p0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$isSystemManaged$1(Landroid/telecom/PhoneAccountHandle;Landroid/telecom/TelecomManager;)Ljava/lang/Boolean;
    .locals 1

    .line 460
    invoke-virtual {p1}, Landroid/telecom/TelecomManager;->getCallCapablePhoneAccounts()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0, p0}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-virtual {p1}, Landroid/telecom/TelecomManager;->getSelfManagedPhoneAccounts()Ljava/util/List;

    move-result-object p1

    invoke-interface {p1, p0}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result p0

    if-nez p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    invoke-static {p0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$unregisterAllCallingAccounts$9(Landroid/telecom/TelecomManager;Landroid/telecom/PhoneAccountHandle;)V
    .locals 3

    .line 544
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Unregistering self managed account "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Landroid/telecom/PhoneAccountHandle;->getId()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 545
    invoke-virtual {p0, p1}, Landroid/telecom/TelecomManager;->unregisterPhoneAccount(Landroid/telecom/PhoneAccountHandle;)V

    return-void
.end method

.method private migrateSelfManagedAccount(Landroid/telecom/TelecomManager;Landroid/telecom/PhoneAccountHandle;)V
    .locals 3

    .line 526
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Migrating self managed account "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p2}, Landroid/telecom/PhoneAccountHandle;->getId()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 527
    invoke-virtual {p1, p2}, Landroid/telecom/TelecomManager;->unregisterPhoneAccount(Landroid/telecom/PhoneAccountHandle;)V

    .line 528
    invoke-virtual {p2}, Landroid/telecom/PhoneAccountHandle;->getComponentName()Landroid/content/ComponentName;

    move-result-object p1

    const/4 p2, 0x1

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;->registerCallingAccount(Landroid/content/ComponentName;Z)Lj$/util/Optional;

    return-void
.end method


# virtual methods
.method public bridge synthetic acceptRingingCall()V
    .locals 0

    .line 399
    invoke-super {p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api26;->acceptRingingCall()V

    return-void
.end method

.method protected canAddIncomingCallWithHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z
    .locals 2

    .line 423
    invoke-super {p0, p1, p2}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api26;->canAddIncomingCallWithHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z

    move-result v0

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    return v1

    .line 426
    :cond_0
    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->isSelfManaged(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z

    move-result p1

    if-eqz p1, :cond_1

    const-string p1, "android.permission.MANAGE_OWN_CALLS"

    .line 427
    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result p1

    return p1

    :cond_1
    return v1
.end method

.method protected canPlaceCallWithHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z
    .locals 2

    .line 409
    invoke-super {p0, p1, p2}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api26;->canPlaceCallWithHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z

    move-result v0

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    return v1

    .line 412
    :cond_0
    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->isSelfManaged(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z

    move-result p1

    if-eqz p1, :cond_1

    const-string p1, "android.permission.MANAGE_OWN_CALLS"

    .line 413
    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result p1

    return p1

    :cond_1
    return v1
.end method

.method protected findSelfManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            ")",
            "Lj$/util/Optional<",
            "Landroid/telecom/PhoneAccountHandle;",
            ">;"
        }
    .end annotation

    .line 502
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;->getTelecomManagerWithPermission()Lj$/util/Optional;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda7;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda7;-><init>(Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;Landroid/content/Context;)V

    .line 503
    invoke-virtual {v0, v1}, Lj$/util/Optional;->flatMap(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p1

    return-object p1
.end method

.method protected findSystemManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            ")",
            "Lj$/util/Optional<",
            "Landroid/telecom/PhoneAccountHandle;",
            ">;"
        }
    .end annotation

    .line 470
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;->getTelecomManagerWithPermission()Lj$/util/Optional;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda8;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda8;-><init>(Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;Landroid/content/Context;)V

    .line 471
    invoke-virtual {v0, v1}, Lj$/util/Optional;->flatMap(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p1

    return-object p1
.end method

.method protected getAllOurPhoneAccounts(Landroid/content/Context;)Ljava/util/List;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            ")",
            "Ljava/util/List<",
            "Landroid/telecom/PhoneAccountHandle;",
            ">;"
        }
    .end annotation

    .line 555
    invoke-super {p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api26;->getAllOurPhoneAccounts(Landroid/content/Context;)Ljava/util/List;

    move-result-object v0

    .line 557
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;->getTelecomManagerWithPermission()Lj$/util/Optional;

    move-result-object v1

    new-instance v2, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda9;

    invoke-direct {v2, p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda9;-><init>(Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;Landroid/content/Context;)V

    .line 558
    invoke-virtual {v1, v2}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p1

    sget-object v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda1;

    .line 562
    invoke-virtual {p1, v1}, Lj$/util/Optional;->orElseGet(Lj$/util/function/Supplier;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/Collection;

    .line 556
    invoke-interface {v0, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    return-object v0
.end method

.method protected isSelfManaged(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z
    .locals 2

    .line 437
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;->isOurPhoneAccountHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    const/4 v0, 0x0

    if-nez p1, :cond_0

    return v0

    .line 440
    :cond_0
    invoke-virtual {p2}, Landroid/telecom/PhoneAccountHandle;->getId()Ljava/lang/String;

    move-result-object p1

    const-string v1, ":SelfManaged"

    invoke-virtual {p1, v1}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result p1

    if-nez p1, :cond_1

    return v0

    .line 443
    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;->getTelecomManagerWithPermission()Lj$/util/Optional;

    move-result-object p1

    new-instance v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda5;

    invoke-direct {v1, p2}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda5;-><init>(Landroid/telecom/PhoneAccountHandle;)V

    .line 444
    invoke-virtual {p1, v1}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p1

    .line 445
    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p2

    invoke-virtual {p1, p2}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    return p1
.end method

.method protected isSystemManaged(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z
    .locals 2

    .line 453
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;->isOurPhoneAccountHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    const/4 v0, 0x0

    if-nez p1, :cond_0

    return v0

    .line 456
    :cond_0
    invoke-virtual {p2}, Landroid/telecom/PhoneAccountHandle;->getId()Ljava/lang/String;

    move-result-object p1

    const-string v1, ":SelfManaged"

    invoke-virtual {p1, v1}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_1

    return v0

    .line 459
    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;->getTelecomManagerWithPermission()Lj$/util/Optional;

    move-result-object p1

    new-instance v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda6;

    invoke-direct {v1, p2}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda6;-><init>(Landroid/telecom/PhoneAccountHandle;)V

    .line 460
    invoke-virtual {p1, v1}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p1

    .line 461
    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p2

    invoke-virtual {p1, p2}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    return p1
.end method

.method public synthetic lambda$findSelfManagedPhoneAccountHandle$6$cz-acrobits-libsoftphone-telecom-TelecomUtil$Api28(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z
    .locals 0

    .line 507
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;->isOurPhoneAccountHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    return p1
.end method

.method public synthetic lambda$findSelfManagedPhoneAccountHandle$7$cz-acrobits-libsoftphone-telecom-TelecomUtil$Api28(Landroid/content/Context;Landroid/telecom/TelecomManager;)Lj$/util/Optional;
    .locals 2

    .line 505
    invoke-virtual {p2}, Landroid/telecom/TelecomManager;->getSelfManagedPhoneAccounts()Ljava/util/List;

    move-result-object v0

    .line 506
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda10;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda10;-><init>(Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;Landroid/content/Context;)V

    .line 507
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 508
    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/Set;

    .line 510
    invoke-interface {p1}, Ljava/util/Set;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 511
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p1

    return-object p1

    .line 512
    :cond_0
    invoke-interface {p1}, Ljava/util/Set;->size()I

    move-result v0

    const/4 v1, 0x1

    if-le v0, v1, :cond_1

    .line 513
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    const-string v1, "More than one self managed account found, using first one"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 515
    :cond_1
    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/telecom/PhoneAccountHandle;

    .line 516
    invoke-virtual {p1}, Landroid/telecom/PhoneAccountHandle;->getId()Ljava/lang/String;

    move-result-object v0

    const-string v1, ":SelfManaged"

    invoke-virtual {v0, v1}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_2

    .line 517
    invoke-direct {p0, p2, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;->migrateSelfManagedAccount(Landroid/telecom/TelecomManager;Landroid/telecom/PhoneAccountHandle;)V

    .line 518
    :cond_2
    invoke-static {p1}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p1

    return-object p1
.end method

.method public synthetic lambda$findSystemManagedPhoneAccountHandle$2$cz-acrobits-libsoftphone-telecom-TelecomUtil$Api28(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z
    .locals 0

    .line 475
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;->isOurPhoneAccountHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    return p1
.end method

.method public synthetic lambda$findSystemManagedPhoneAccountHandle$4$cz-acrobits-libsoftphone-telecom-TelecomUtil$Api28(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z
    .locals 0

    .line 482
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;->isOurPhoneAccountHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    return p1
.end method

.method public synthetic lambda$findSystemManagedPhoneAccountHandle$5$cz-acrobits-libsoftphone-telecom-TelecomUtil$Api28(Landroid/content/Context;Landroid/telecom/TelecomManager;)Lj$/util/Optional;
    .locals 2

    .line 473
    invoke-virtual {p2}, Landroid/telecom/TelecomManager;->getCallCapablePhoneAccounts()Ljava/util/List;

    move-result-object v0

    .line 474
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda11;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda11;-><init>(Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;Landroid/content/Context;)V

    .line 475
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda3;

    .line 476
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 477
    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Set;

    .line 480
    invoke-virtual {p2}, Landroid/telecom/TelecomManager;->getSelfManagedPhoneAccounts()Ljava/util/List;

    move-result-object p2

    .line 481
    invoke-static {p2}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p2

    new-instance v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda12;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda12;-><init>(Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;Landroid/content/Context;)V

    .line 482
    invoke-interface {p2, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 483
    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object p2

    invoke-interface {p1, p2}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/Set;

    .line 486
    invoke-interface {v0, p1}, Ljava/util/Set;->removeAll(Ljava/util/Collection;)Z

    .line 488
    invoke-interface {v0}, Ljava/util/Set;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 489
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p1

    return-object p1

    .line 490
    :cond_0
    invoke-interface {v0}, Ljava/util/Set;->size()I

    move-result p1

    const/4 p2, 0x1

    if-le p1, p2, :cond_1

    .line 491
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object p1

    const-string p2, "More than one system managed account found, using first one"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 492
    :cond_1
    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/telecom/PhoneAccountHandle;

    invoke-static {p1}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p1

    return-object p1
.end method

.method public synthetic lambda$getAllOurPhoneAccounts$11$cz-acrobits-libsoftphone-telecom-TelecomUtil$Api28(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z
    .locals 0

    .line 560
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;->isOurPhoneAccountHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    return p1
.end method

.method public synthetic lambda$getAllOurPhoneAccounts$12$cz-acrobits-libsoftphone-telecom-TelecomUtil$Api28(Landroid/content/Context;Landroid/telecom/TelecomManager;)Ljava/util/List;
    .locals 1

    .line 558
    invoke-virtual {p2}, Landroid/telecom/TelecomManager;->getSelfManagedPhoneAccounts()Ljava/util/List;

    move-result-object p2

    .line 559
    invoke-static {p2}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p2

    new-instance v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;Landroid/content/Context;)V

    .line 560
    invoke-interface {p2, v0}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 561
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object p2

    invoke-interface {p1, p2}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/List;

    return-object p1
.end method

.method public synthetic lambda$unregisterAllCallingAccounts$10$cz-acrobits-libsoftphone-telecom-TelecomUtil$Api28(Landroid/content/Context;Landroid/telecom/TelecomManager;)V
    .locals 2

    .line 540
    invoke-virtual {p2}, Landroid/telecom/TelecomManager;->getSelfManagedPhoneAccounts()Ljava/util/List;

    move-result-object v0

    .line 541
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;Landroid/content/Context;)V

    .line 542
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    new-instance v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda0;

    invoke-direct {v0, p2}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda0;-><init>(Landroid/telecom/TelecomManager;)V

    .line 543
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public synthetic lambda$unregisterAllCallingAccounts$8$cz-acrobits-libsoftphone-telecom-TelecomUtil$Api28(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z
    .locals 0

    .line 542
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;->isOurPhoneAccountHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    return p1
.end method

.method protected unregisterAllCallingAccounts(Landroid/content/Context;)V
    .locals 2

    .line 536
    invoke-super {p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api26;->unregisterAllCallingAccounts(Landroid/content/Context;)V

    .line 538
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;->getTelecomManagerWithPermission()Lj$/util/Optional;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda4;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;Landroid/content/Context;)V

    .line 539
    invoke-virtual {v0, v1}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    return-void
.end method
