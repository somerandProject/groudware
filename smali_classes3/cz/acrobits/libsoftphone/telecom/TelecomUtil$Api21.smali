.class public Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;
.super Ljava/lang/Object;
.source "TelecomUtil.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/telecom/TelecomUtil;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Api21"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 68
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public acceptRingingCall()V
    .locals 0

    return-void
.end method

.method protected canAddIncomingCallWithHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z
    .locals 0

    const/4 p1, 0x0

    return p1
.end method

.method protected canPlaceCallWithHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z
    .locals 0

    const/4 p1, 0x0

    return p1
.end method

.method protected checkCallPermission()Z
    .locals 1

    const-string v0, "android.permission.CALL_PHONE"

    .line 86
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result v0

    return v0
.end method

.method public dialGsm(Ljava/lang/String;)V
    .locals 0

    return-void
.end method

.method protected findSelfManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;
    .locals 0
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

    .line 128
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p1

    return-object p1
.end method

.method protected findSystemManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;
    .locals 0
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

    .line 121
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p1

    return-object p1
.end method

.method protected getActiveSimPhoneAccountHandles()Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Ljava/util/List<",
            "Landroid/telecom/PhoneAccountHandle;",
            ">;>;"
        }
    .end annotation

    .line 79
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method

.method protected getAllOurPhoneAccounts(Landroid/content/Context;)Ljava/util/List;
    .locals 0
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

    .line 169
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    return-object p1
.end method

.method protected getPhoneAccountId(Z)Ljava/lang/String;
    .locals 0

    const/4 p1, 0x0

    return-object p1
.end method

.method public isCallApp()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method protected isEmergencyNumber(Landroid/net/Uri;)Z
    .locals 0

    .line 142
    invoke-virtual {p1}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Landroid/telephony/PhoneNumberUtils;->isEmergencyNumber(Ljava/lang/String;)Z

    move-result p1

    return p1
.end method

.method protected isOurPhoneAccountHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Ljava/lang/Boolean;
    .locals 0

    const/4 p1, 0x0

    .line 135
    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    return-object p1
.end method

.method protected isSelfManaged(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z
    .locals 0

    const/4 p1, 0x0

    return p1
.end method

.method protected isSystemManaged(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z
    .locals 0

    const/4 p1, 0x0

    return p1
.end method

.method protected registerCallingAccount(Landroid/content/ComponentName;Z)Lj$/util/Optional;
    .locals 0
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

    .line 155
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p1

    return-object p1
.end method

.method protected unregisterAllCallingAccounts(Landroid/content/Context;)V
    .locals 0

    return-void
.end method
