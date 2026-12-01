.class public Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;
.super Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;
.source "TelecomUtil.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/telecom/TelecomUtil;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Api23"
.end annotation


# instance fields
.field private final mCachedConnectionServiceNames:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$1H-VLGG9lXZzPHFMdjryAVlCihY(Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;Ljava/lang/String;)Ljava/lang/Boolean;
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;->classInheritsFromOurConnectionService(Ljava/lang/String;)Ljava/lang/Boolean;

    move-result-object p0

    return-object p0
.end method

.method public constructor <init>()V
    .locals 1

    .line 194
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;-><init>()V

    .line 197
    new-instance v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda3;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;)V

    invoke-static {v0}, Lcz/acrobits/commons/collections/LazyMap;->empty(Lj$/util/function/Function;)Ljava/util/Map;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;->mCachedConnectionServiceNames:Ljava/util/Map;

    return-void
.end method

.method private classInheritsFromOurConnectionService(Ljava/lang/String;)Ljava/lang/Boolean;
    .locals 2

    const/4 v0, 0x0

    .line 205
    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    if-nez p1, :cond_0

    return-object v0

    .line 208
    :cond_0
    :try_start_0
    invoke-static {p1}, Ljava/lang/Class;->forName(Ljava/lang/String;)Ljava/lang/Class;

    move-result-object p1

    .line 209
    const-class v1, Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    invoke-virtual {v1, p1}, Ljava/lang/Class;->isAssignableFrom(Ljava/lang/Class;)Z

    move-result p1

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1
    :try_end_0
    .catch Ljava/lang/ClassNotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p1

    :catch_0
    return-object v0
.end method

.method protected static getTelecomManagerWithPermission()Lj$/util/Optional;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Landroid/telecom/TelecomManager;",
            ">;"
        }
    .end annotation

    const-string v0, "android.permission.READ_PHONE_STATE"

    .line 260
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result v1

    if-nez v1, :cond_0

    .line 262
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v1

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object v0, v2, v3

    const-string v0, "Failed to get TelecomManager without permission : %s."

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 263
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object v0

    return-object v0

    .line 266
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getTelecomManager()Landroid/telecom/TelecomManager;

    move-result-object v0

    if-nez v0, :cond_1

    .line 269
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    const-string v1, "Failed to get TelecomManager"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 270
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object v0

    return-object v0

    .line 273
    :cond_1
    invoke-static {v0}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$getActiveSimPhoneAccountHandles$0(Landroid/telecom/TelecomManager;)Lj$/util/Optional;
    .locals 0

    .line 227
    invoke-virtual {p0}, Landroid/telecom/TelecomManager;->getCallCapablePhoneAccounts()Ljava/util/List;

    move-result-object p0

    invoke-static {p0}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$getActiveSimPhoneAccountHandles$1(Landroid/telecom/PhoneAccountHandle;)Z
    .locals 1

    .line 230
    invoke-virtual {p0}, Landroid/telecom/PhoneAccountHandle;->getComponentName()Landroid/content/ComponentName;

    move-result-object p0

    invoke-virtual {p0}, Landroid/content/ComponentName;->getPackageName()Ljava/lang/String;

    move-result-object p0

    const-string v0, "com.android.phone"

    invoke-virtual {p0, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$getActiveSimPhoneAccountHandles$2(Ljava/util/List;)Ljava/util/List;
    .locals 1

    .line 229
    invoke-static {p0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p0

    sget-object v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda10;->INSTANCE:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda10;

    .line 230
    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    .line 231
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/util/List;

    return-object p0
.end method

.method static synthetic lambda$unregisterAllCallingAccounts$4(Landroid/telecom/TelecomManager;Landroid/telecom/PhoneAccountHandle;)V
    .locals 3

    .line 287
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Unregistering system managed account "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Landroid/telecom/PhoneAccountHandle;->getId()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 288
    invoke-virtual {p0, p1}, Landroid/telecom/TelecomManager;->unregisterPhoneAccount(Landroid/telecom/PhoneAccountHandle;)V

    return-void
.end method


# virtual methods
.method public acceptRingingCall()V
    .locals 0

    return-void
.end method

.method protected canPlaceCallWithHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z
    .locals 0

    .line 252
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;->checkCallPermission()Z

    move-result p1

    return p1
.end method

.method protected getActiveSimPhoneAccountHandles()Lj$/util/Optional;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Ljava/util/List<",
            "Landroid/telecom/PhoneAccountHandle;",
            ">;>;"
        }
    .end annotation

    .line 226
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;->getTelecomManagerWithPermission()Lj$/util/Optional;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda6;

    .line 227
    invoke-virtual {v0, v1}, Lj$/util/Optional;->flatMap(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda7;->INSTANCE:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda7;

    .line 228
    invoke-virtual {v0, v1}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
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

    .line 353
    invoke-super {p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;->getAllOurPhoneAccounts(Landroid/content/Context;)Ljava/util/List;

    move-result-object v0

    .line 355
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;->getTelecomManagerWithPermission()Lj$/util/Optional;

    move-result-object v1

    new-instance v2, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda4;

    invoke-direct {v2, p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;Landroid/content/Context;)V

    .line 356
    invoke-virtual {v1, v2}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p1

    sget-object v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda1;

    .line 360
    invoke-virtual {p1, v1}, Lj$/util/Optional;->orElseGet(Lj$/util/function/Supplier;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/Collection;

    .line 354
    invoke-interface {v0, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    return-object v0
.end method

.method protected getPhoneAccountId(Z)Ljava/lang/String;
    .locals 1

    .line 341
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v0

    if-eqz p1, :cond_0

    .line 343
    new-instance p1, Ljava/lang/StringBuilder;

    invoke-direct {p1}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {p1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ":SelfManaged"

    invoke-virtual {p1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    return-object p1

    :cond_0
    return-object v0
.end method

.method public isCallApp()Z
    .locals 2

    .line 375
    const-class v0, Landroid/telecom/TelecomManager;

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/telecom/TelecomManager;

    if-eqz v0, :cond_0

    .line 376
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0}, Landroid/telecom/TelecomManager;->getDefaultDialerPackage()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method protected isOurPhoneAccountHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Ljava/lang/Boolean;
    .locals 2

    .line 240
    invoke-virtual {p2}, Landroid/telecom/PhoneAccountHandle;->getComponentName()Landroid/content/ComponentName;

    move-result-object p2

    const/4 v0, 0x0

    .line 242
    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    if-nez p2, :cond_0

    return-object v0

    .line 243
    :cond_0
    invoke-virtual {p1}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p2}, Landroid/content/ComponentName;->getPackageName()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_1

    return-object v0

    .line 245
    :cond_1
    iget-object p1, p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;->mCachedConnectionServiceNames:Ljava/util/Map;

    invoke-virtual {p2}, Landroid/content/ComponentName;->getClassName()Ljava/lang/String;

    move-result-object p2

    invoke-interface {p1, p2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    return-object p1
.end method

.method public synthetic lambda$getAllOurPhoneAccounts$7$cz-acrobits-libsoftphone-telecom-TelecomUtil$Api23(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z
    .locals 0

    .line 358
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;->isOurPhoneAccountHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    return p1
.end method

.method public synthetic lambda$getAllOurPhoneAccounts$8$cz-acrobits-libsoftphone-telecom-TelecomUtil$Api23(Landroid/content/Context;Landroid/telecom/TelecomManager;)Ljava/util/List;
    .locals 1

    .line 356
    invoke-virtual {p2}, Landroid/telecom/TelecomManager;->getCallCapablePhoneAccounts()Ljava/util/List;

    move-result-object p2

    .line 357
    invoke-static {p2}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p2

    new-instance v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda8;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda8;-><init>(Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;Landroid/content/Context;)V

    .line 358
    invoke-interface {p2, v0}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 359
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object p2

    invoke-interface {p1, p2}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/List;

    return-object p1
.end method

.method public synthetic lambda$registerCallingAccount$6$cz-acrobits-libsoftphone-telecom-TelecomUtil$Api23(ZLandroid/content/ComponentName;Landroid/telecom/TelecomManager;)Landroid/telecom/PhoneAccountHandle;
    .locals 5

    .line 299
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationIcon()Landroid/graphics/drawable/Icon;

    move-result-object v0

    .line 300
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;->getPhoneAccountId(Z)Ljava/lang/String;

    move-result-object v1

    .line 301
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v2

    .line 303
    new-instance v3, Landroid/telecom/PhoneAccountHandle;

    invoke-direct {v3, p2, v1}, Landroid/telecom/PhoneAccountHandle;-><init>(Landroid/content/ComponentName;Ljava/lang/String;)V

    .line 304
    new-instance v1, Landroid/telecom/PhoneAccount$Builder;

    invoke-direct {v1, v3, v2}, Landroid/telecom/PhoneAccount$Builder;-><init>(Landroid/telecom/PhoneAccountHandle;Ljava/lang/CharSequence;)V

    .line 305
    invoke-virtual {v1, v0}, Landroid/telecom/PhoneAccount$Builder;->setIcon(Landroid/graphics/drawable/Icon;)Landroid/telecom/PhoneAccount$Builder;

    .line 306
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x1a

    if-lt v0, v2, :cond_0

    if-eqz p1, :cond_0

    const/16 v0, 0x800

    .line 307
    invoke-virtual {v1, v0}, Landroid/telecom/PhoneAccount$Builder;->setCapabilities(I)Landroid/telecom/PhoneAccount$Builder;

    goto :goto_0

    :cond_0
    const/4 v0, 0x2

    .line 309
    invoke-virtual {v1, v0}, Landroid/telecom/PhoneAccount$Builder;->setCapabilities(I)Landroid/telecom/PhoneAccount$Builder;

    .line 311
    :goto_0
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x1f

    if-lt v0, v2, :cond_1

    .line 313
    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    const/4 v2, 0x1

    const-string v4, "android.telecom.extra.ALWAYS_USE_VOIP_AUDIO_MODE"

    .line 314
    invoke-virtual {v0, v4, v2}, Landroid/os/Bundle;->putBoolean(Ljava/lang/String;Z)V

    .line 315
    invoke-virtual {v1, v0}, Landroid/telecom/PhoneAccount$Builder;->setExtras(Landroid/os/Bundle;)Landroid/telecom/PhoneAccount$Builder;

    :cond_1
    const-string v0, "tel"

    .line 327
    invoke-virtual {v1, v0}, Landroid/telecom/PhoneAccount$Builder;->addSupportedUriScheme(Ljava/lang/String;)Landroid/telecom/PhoneAccount$Builder;

    .line 328
    invoke-virtual {v1}, Landroid/telecom/PhoneAccount$Builder;->build()Landroid/telecom/PhoneAccount;

    move-result-object v0

    .line 329
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v1

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Adding "

    invoke-virtual {v2, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    if-eqz p1, :cond_2

    const-string p1, "self managed"

    goto :goto_1

    :cond_2
    const-string p1, "system managed"

    :goto_1
    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, " calling account "

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Landroid/telecom/PhoneAccountHandle;->getId()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, " bound to "

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p2}, Landroid/content/ComponentName;->flattenToString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, " with capabilities "

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Landroid/telecom/PhoneAccount;->getCapabilities()I

    move-result p1

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string p1, " and supported schemes "

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Landroid/telecom/PhoneAccount;->getSupportedUriSchemes()Ljava/util/List;

    move-result-object p1

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 330
    invoke-virtual {p3, v0}, Landroid/telecom/TelecomManager;->registerPhoneAccount(Landroid/telecom/PhoneAccount;)V

    return-object v3
.end method

.method public synthetic lambda$unregisterAllCallingAccounts$3$cz-acrobits-libsoftphone-telecom-TelecomUtil$Api23(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z
    .locals 0

    .line 285
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;->isOurPhoneAccountHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    return p1
.end method

.method public synthetic lambda$unregisterAllCallingAccounts$5$cz-acrobits-libsoftphone-telecom-TelecomUtil$Api23(Landroid/content/Context;Landroid/telecom/TelecomManager;)V
    .locals 2

    .line 283
    invoke-virtual {p2}, Landroid/telecom/TelecomManager;->getCallCapablePhoneAccounts()Ljava/util/List;

    move-result-object v0

    .line 284
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda9;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda9;-><init>(Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;Landroid/content/Context;)V

    .line 285
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    new-instance v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda0;

    invoke-direct {v0, p2}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda0;-><init>(Landroid/telecom/TelecomManager;)V

    .line 286
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method protected registerCallingAccount(Landroid/content/ComponentName;Z)Lj$/util/Optional;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/ComponentName;",
            "Z)",
            "Lj$/util/Optional<",
            "Landroid/telecom/PhoneAccountHandle;",
            ">;"
        }
    .end annotation

    .line 298
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;->getTelecomManagerWithPermission()Lj$/util/Optional;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda5;

    invoke-direct {v1, p0, p2, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;ZLandroid/content/ComponentName;)V

    invoke-virtual {v0, v1}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p1

    return-object p1
.end method

.method protected unregisterAllCallingAccounts(Landroid/content/Context;)V
    .locals 2

    .line 281
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;->getTelecomManagerWithPermission()Lj$/util/Optional;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;Landroid/content/Context;)V

    .line 282
    invoke-virtual {v0, v1}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    return-void
.end method
