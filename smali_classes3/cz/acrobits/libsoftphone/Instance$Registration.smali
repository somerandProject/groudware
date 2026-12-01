.class public final Lcz/acrobits/libsoftphone/Instance$Registration;
.super Ljava/lang/Object;
.source "Instance.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Instance;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Registration"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 3417
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native addBlf(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native addSubscription(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/SubscriptionRequest;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static checkBalance(I)V
    .locals 0

    .line 3981
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountId(I)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->checkBalance(Ljava/lang/String;)V

    return-void
.end method

.method public static native checkBalance(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static deleteAccount(I)V
    .locals 0

    .line 3746
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountId(I)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->deleteAccount(Ljava/lang/String;)V

    return-void
.end method

.method public static native deleteAccount(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static excludeNonStandardSipHeader(ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .locals 0

    .line 3862
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountId(I)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/libsoftphone/Instance$Registration;->excludeNonStandardSipHeader(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public static native excludeNonStandardSipHeader(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native fillDefaultsForAccount(Lcz/acrobits/libsoftphone/account/AccountXml;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getAccount(I)Lcz/acrobits/libsoftphone/account/AccountXml;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;
    .locals 0

    .line 3712
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountIndex(Ljava/lang/String;)I

    move-result p0

    if-ltz p0, :cond_0

    .line 3713
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(I)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p0

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return-object p0
.end method

.method public static native getAccountCount()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getAccountId(I)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getAccountIdForSelector(Ljava/lang/String;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getAccountIndex(Ljava/lang/String;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static getAccounts()[Ljava/lang/String;
    .locals 4

    .line 3557
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountCount()I

    move-result v0

    .line 3558
    new-array v1, v0, [Ljava/lang/String;

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v0, :cond_0

    .line 3560
    invoke-static {v2}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountId(I)Ljava/lang/String;

    move-result-object v3

    aput-object v3, v1, v2

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_0
    return-object v1
.end method

.method public static native getAllBlfUris(Ljava/lang/String;)[Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getAllSubscriptionIds(Ljava/lang/String;)[Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static getBalance(I)Lcz/acrobits/libsoftphone/data/Balance$Record;
    .locals 0

    .line 3932
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountId(I)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getBalance(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/Balance$Record;

    move-result-object p0

    return-object p0
.end method

.method public static native getBalance(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/Balance$Record;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getBlf(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/BusyLampField;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static getDefaultAccount()Lcz/acrobits/libsoftphone/account/AccountXml;
    .locals 1

    .line 4122
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return-object v0

    .line 4125
    :cond_0
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    return-object v0
.end method

.method public static native getDefaultAccountId()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static getDefaultAccountIndex()I
    .locals 1

    .line 4160
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    const/4 v0, -0x1

    return v0

    .line 4163
    :cond_0
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountIndex(Ljava/lang/String;)I

    move-result v0

    return v0
.end method

.method public static native getDisabledAccountIndexes()[I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static getDisabledAccounts()[Ljava/lang/String;
    .locals 4

    .line 3629
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDisabledAccountIndexes()[I

    move-result-object v0

    .line 3630
    array-length v1, v0

    new-array v1, v1, [Ljava/lang/String;

    const/4 v2, 0x0

    .line 3631
    :goto_0
    array-length v3, v0

    if-ge v2, v3, :cond_0

    .line 3632
    aget v3, v0, v2

    invoke-static {v3}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountId(I)Ljava/lang/String;

    move-result-object v3

    aput-object v3, v1, v2

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_0
    return-object v1
.end method

.method public static native getEnabledAccountIndexes()[I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static getEnabledAccounts()[Ljava/lang/String;
    .locals 4

    .line 3593
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getEnabledAccountIndexes()[I

    move-result-object v0

    .line 3594
    array-length v1, v0

    new-array v1, v1, [Ljava/lang/String;

    const/4 v2, 0x0

    .line 3595
    :goto_0
    array-length v3, v0

    if-ge v2, v3, :cond_0

    .line 3596
    aget v3, v0, v2

    invoke-static {v3}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountId(I)Ljava/lang/String;

    move-result-object v3

    aput-object v3, v1, v2

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_0
    return-object v1
.end method

.method public static getRegistrationState(I)Lcz/acrobits/libsoftphone/data/RegistrationState;
    .locals 0

    .line 3893
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountId(I)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getRegistrationState(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/RegistrationState;

    move-result-object p0

    return-object p0
.end method

.method public static native getRegistrationState(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/RegistrationState;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static getVoicemail(I)Lcz/acrobits/libsoftphone/data/Voicemail$Record;
    .locals 0

    .line 4258
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountId(I)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getVoicemail(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/Voicemail$Record;

    move-result-object p0

    return-object p0
.end method

.method public static native getVoicemail(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/Voicemail$Record;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static includeNonStandardSipHeader(ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .locals 0

    .line 3809
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountId(I)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0, p1, p2, p3, p4}, Lcz/acrobits/libsoftphone/Instance$Registration;->includeNonStandardSipHeader(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public static native includeNonStandardSipHeader(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isAccountEnabled(I)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static isAccountEnabled(Ljava/lang/String;)Z
    .locals 0

    .line 3666
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountIndex(Ljava/lang/String;)I

    move-result p0

    if-ltz p0, :cond_0

    .line 3667
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->isAccountEnabled(I)Z

    move-result p0

    if-eqz p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method public static native isDndActive(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native loadValidatorsForAllAccounts()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native moveAccount(II)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static queryRate(ILcz/acrobits/ali/PeerAddress;Lcz/acrobits/libsoftphone/callback/RateCallback;)Lcz/acrobits/ali/Handle;
    .locals 0

    .line 4058
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountId(I)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0, p1, p2}, Lcz/acrobits/libsoftphone/Instance$Registration;->queryRate(Ljava/lang/String;Lcz/acrobits/ali/PeerAddress;Lcz/acrobits/libsoftphone/callback/RateCallback;)Lcz/acrobits/ali/Handle;

    move-result-object p0

    return-object p0
.end method

.method public static queryRate(ILjava/lang/String;Lcz/acrobits/libsoftphone/callback/RateCallback;)Lcz/acrobits/ali/Handle;
    .locals 1

    .line 4085
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountId(I)Ljava/lang/String;

    move-result-object p0

    new-instance v0, Lcz/acrobits/ali/PeerAddress;

    invoke-direct {v0, p1}, Lcz/acrobits/ali/PeerAddress;-><init>(Ljava/lang/String;)V

    invoke-static {p0, v0, p2}, Lcz/acrobits/libsoftphone/Instance$Registration;->queryRate(Ljava/lang/String;Lcz/acrobits/ali/PeerAddress;Lcz/acrobits/libsoftphone/callback/RateCallback;)Lcz/acrobits/ali/Handle;

    move-result-object p0

    return-object p0
.end method

.method public static native queryRate(Ljava/lang/String;Lcz/acrobits/ali/PeerAddress;Lcz/acrobits/libsoftphone/callback/RateCallback;)Lcz/acrobits/ali/Handle;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static queryRate(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/callback/RateCallback;)Lcz/acrobits/ali/Handle;
    .locals 1

    .line 4031
    new-instance v0, Lcz/acrobits/ali/PeerAddress;

    invoke-direct {v0, p1}, Lcz/acrobits/ali/PeerAddress;-><init>(Ljava/lang/String;)V

    invoke-static {p0, v0, p2}, Lcz/acrobits/libsoftphone/Instance$Registration;->queryRate(Ljava/lang/String;Lcz/acrobits/ali/PeerAddress;Lcz/acrobits/libsoftphone/callback/RateCallback;)Lcz/acrobits/ali/Handle;

    move-result-object p0

    return-object p0
.end method

.method public static readyForCallThrough(I)Z
    .locals 0

    .line 4390
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountId(I)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->readyForCallThrough(Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method public static native readyForCallThrough(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static readyForMessaging(I)Z
    .locals 0

    .line 4300
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountId(I)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->readyForMessaging(Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method public static native readyForMessaging(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static readyForVideo(I)Z
    .locals 0

    .line 4344
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountId(I)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->readyForVideo(Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method public static native readyForVideo(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static readyForWebCallback(I)Z
    .locals 0

    .line 4440
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountId(I)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->readyForWebCallback(Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method public static native readyForWebCallback(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native removeBlf(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native removeSubscription(Ljava/lang/String;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native sanitizeAccount(Lcz/acrobits/libsoftphone/account/AccountXml;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native saveAccount(Lcz/acrobits/libsoftphone/account/AccountXml;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static setDefaultAccount(I)V
    .locals 0

    if-ltz p0, :cond_0

    .line 4197
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountId(I)Ljava/lang/String;

    move-result-object p0

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->setDefaultAccount(Ljava/lang/String;)V

    return-void
.end method

.method public static native setDefaultAccount(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native supportsWebCallback(Lcz/acrobits/ali/Xml;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native updateAll()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native validateAccount(Lcz/acrobits/libsoftphone/account/AccountXml;)Lcz/acrobits/libsoftphone/account/AccountValidationResult;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
