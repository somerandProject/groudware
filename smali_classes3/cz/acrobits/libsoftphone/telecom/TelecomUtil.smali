.class public Lcz/acrobits/libsoftphone/telecom/TelecomUtil;
.super Ljava/lang/Object;
.source "TelecomUtil.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;,
        Lcz/acrobits/libsoftphone/telecom/TelecomUtil$PhoneAccountHandleInfo;,
        Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api29;,
        Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;,
        Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api26;,
        Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;
    }
.end annotation


# static fields
.field private static final API:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final SELF_MANAGED_ACCOUNT_POSTFIX:Ljava/lang/String; = ":SelfManaged"


# direct methods
.method static bridge synthetic -$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;
    .locals 1

    sget-object v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 4

    .line 51
    const-class v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/telecom/TelecomLog;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->LOG:Lcz/acrobits/ali/Log;

    .line 54
    sget v1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x1d

    if-lt v1, v2, :cond_0

    new-instance v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api29;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api29;-><init>()V

    goto :goto_0

    .line 55
    :cond_0
    sget v1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x1c

    if-lt v1, v2, :cond_1

    new-instance v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api28;-><init>()V

    goto :goto_0

    .line 56
    :cond_1
    sget v1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x1a

    if-lt v1, v2, :cond_2

    new-instance v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api26;

    const/4 v2, 0x0

    invoke-direct {v1, v2}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api26;-><init>(Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api26-IA;)V

    goto :goto_0

    .line 57
    :cond_2
    sget v1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x17

    if-lt v1, v2, :cond_3

    new-instance v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api23;-><init>()V

    goto :goto_0

    :cond_3
    new-instance v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;-><init>()V

    :goto_0
    sput-object v1, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->API:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;

    .line 61
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "TelecomUtil API: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 48
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static acceptRingingCall()V
    .locals 1

    .line 940
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->API:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;->acceptRingingCall()V

    return-void
.end method

.method public static callWithAccount(Landroid/content/Context;Landroid/net/Uri;Landroid/telecom/PhoneAccountHandle;)V
    .locals 2

    if-nez p2, :cond_0

    .line 776
    sget-object p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->LOG:Lcz/acrobits/ali/Log;

    const-string p1, "callWithAccount: PhoneAccountHandle was null!"

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 780
    :cond_0
    const-class v0, Landroid/telecom/TelecomManager;

    invoke-static {p0, v0}, Landroidx/core/content/ContextCompat;->getSystemService(Landroid/content/Context;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/telecom/TelecomManager;

    if-nez v0, :cond_1

    .line 783
    sget-object p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->LOG:Lcz/acrobits/ali/Log;

    const-string p1, "callWithAccount: TelecomManager was null!"

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-void

    .line 787
    :cond_1
    invoke-static {p0, p2}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->canPlaceCallWithHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z

    move-result p0

    if-nez p0, :cond_2

    .line 789
    sget-object p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->LOG:Lcz/acrobits/ali/Log;

    const-string p1, "Can\'t announce call without required permissions."

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-void

    .line 793
    :cond_2
    new-instance p0, Landroid/os/Bundle;

    invoke-direct {p0}, Landroid/os/Bundle;-><init>()V

    const-string v1, "android.telecom.extra.PHONE_ACCOUNT_HANDLE"

    .line 794
    invoke-virtual {p0, v1, p2}, Landroid/os/Bundle;->putParcelable(Ljava/lang/String;Landroid/os/Parcelable;)V

    .line 795
    invoke-virtual {v0, p1, p0}, Landroid/telecom/TelecomManager;->placeCall(Landroid/net/Uri;Landroid/os/Bundle;)V

    return-void
.end method

.method protected static canAddIncomingCallWithHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z
    .locals 1

    .line 703
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->API:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;

    invoke-virtual {v0, p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;->canAddIncomingCallWithHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z

    move-result p0

    return p0
.end method

.method protected static canPlaceCallWithHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z
    .locals 1

    .line 710
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->API:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;

    invoke-virtual {v0, p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;->canPlaceCallWithHandle(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z

    move-result p0

    return p0
.end method

.method public static canSupportCallIntegration()Z
    .locals 3

    .line 980
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/4 v1, 0x1

    const/16 v2, 0x1c

    if-lt v0, v2, :cond_0

    invoke-static {}, Lcz/acrobits/libsoftphone/internal/OEMUtil;->considerCISupportNow()I

    move-result v0

    if-eq v0, v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    return v1
.end method

.method public static deviceHasGSMCallsCapability()Z
    .locals 4

    .line 919
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->deviceHasPhoneCapability()Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 922
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-string v2, "phone"

    invoke-virtual {v0, v2}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/telephony/TelephonyManager;

    if-nez v0, :cond_1

    return v1

    .line 926
    :cond_1
    invoke-virtual {v0}, Landroid/telephony/TelephonyManager;->getPhoneType()I

    move-result v0

    const/4 v2, 0x1

    if-eq v0, v2, :cond_2

    const/4 v3, 0x2

    if-eq v0, v3, :cond_2

    return v1

    :cond_2
    return v2
.end method

.method public static deviceHasPhoneCapability()Z
    .locals 2

    .line 912
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v0

    const-string v1, "android.hardware.telephony"

    invoke-virtual {v0, v1}, Landroid/content/pm/PackageManager;->hasSystemFeature(Ljava/lang/String;)Z

    move-result v0

    return v0
.end method

.method public static findApplicablePhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            ")",
            "Lj$/util/Optional<",
            "Lcz/acrobits/libsoftphone/telecom/TelecomUtil$PhoneAccountHandleInfo;",
            ">;"
        }
    .end annotation

    .line 621
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    const-string v1, "bestEffort"

    .line 623
    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 624
    invoke-static {p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->findSelfManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object p0

    sget-object v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$$ExternalSyntheticLambda0;

    invoke-virtual {p0, v0}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p0

    return-object p0

    :cond_0
    const-string v1, "managed"

    .line 626
    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 628
    invoke-static {p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->findSystemManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object v0

    .line 629
    invoke-virtual {v0}, Lj$/util/Optional;->isPresent()Z

    move-result v1

    if-eqz v1, :cond_1

    .line 630
    sget-object p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$$ExternalSyntheticLambda1;

    invoke-virtual {v0, p0}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p0

    return-object p0

    .line 631
    :cond_1
    invoke-static {p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->findSelfManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object p0

    sget-object v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$$ExternalSyntheticLambda2;

    invoke-virtual {p0, v0}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p0

    return-object p0

    .line 634
    :cond_2
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method public static findSelfManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;
    .locals 1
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

    .line 649
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->API:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;->findSelfManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method public static findSystemManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;
    .locals 1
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

    .line 657
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->API:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;->findSystemManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method public static getActiveCallState()I
    .locals 4

    .line 1014
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getTelephonyManager()Landroid/telephony/TelephonyManager;

    move-result-object v0

    const/4 v1, 0x0

    if-eqz v0, :cond_4

    const-string v2, "android.permission.READ_PHONE_STATE"

    .line 1018
    invoke-static {v2}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result v2

    const/16 v3, 0x1f

    if-nez v2, :cond_0

    sget v2, Landroid/os/Build$VERSION;->SDK_INT:I

    if-lt v2, v3, :cond_0

    goto :goto_0

    .line 1021
    :cond_0
    sget v2, Landroid/os/Build$VERSION;->SDK_INT:I

    if-lt v2, v3, :cond_3

    const-string v2, "telephony_subscription_service"

    .line 1023
    invoke-static {v2}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Landroid/telephony/SubscriptionManager;

    if-eqz v2, :cond_4

    .line 1026
    invoke-virtual {v2}, Landroid/telephony/SubscriptionManager;->getActiveSubscriptionInfoList()Ljava/util/List;

    move-result-object v2

    .line 1027
    invoke-interface {v2}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :cond_1
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_4

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/telephony/SubscriptionInfo;

    .line 1029
    invoke-virtual {v1}, Landroid/telephony/SubscriptionInfo;->getSubscriptionId()I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/telephony/TelephonyManager;->createForSubscriptionId(I)Landroid/telephony/TelephonyManager;

    move-result-object v1

    .line 1030
    invoke-virtual {v1}, Landroid/telephony/TelephonyManager;->getCallStateForSubscription()I

    move-result v1

    const/4 v3, 0x1

    if-eq v1, v3, :cond_2

    const/4 v3, 0x2

    if-ne v1, v3, :cond_1

    :cond_2
    return v1

    .line 1037
    :cond_3
    invoke-virtual {v0}, Landroid/telephony/TelephonyManager;->getCallState()I

    move-result v1

    :cond_4
    :goto_0
    return v1
.end method

.method public static getActiveSimPhoneAccountHandles()Lj$/util/Optional;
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

    .line 762
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->API:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;->getActiveSimPhoneAccountHandles()Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method

.method public static getAllOurPhoneAccounts(Landroid/content/Context;)Ljava/util/List;
    .locals 1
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

    .line 641
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->API:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;->getAllOurPhoneAccounts(Landroid/content/Context;)Ljava/util/List;

    move-result-object p0

    return-object p0
.end method

.method public static getCallingAccountListScreenIntent()Landroid/content/Intent;
    .locals 4

    .line 731
    new-instance v0, Landroid/content/Intent;

    invoke-direct {v0}, Landroid/content/Intent;-><init>()V

    .line 732
    new-instance v1, Landroid/content/ComponentName;

    const-string v2, "com.android.server.telecom"

    const-string v3, "com.android.server.telecom.settings.EnableAccountPreferenceActivity"

    invoke-direct {v1, v2, v3}, Landroid/content/ComponentName;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    invoke-virtual {v0, v1}, Landroid/content/Intent;->setComponent(Landroid/content/ComponentName;)Landroid/content/Intent;

    return-object v0
.end method

.method public static getCompatibleRemoteUserUri(Lcz/acrobits/libsoftphone/event/RemoteUser;)Landroid/net/Uri;
    .locals 2

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 855
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getOriginalTransportUri()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p0

    .line 859
    invoke-virtual {p0}, Landroid/net/Uri;->getSchemeSpecificPart()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0}, Landroid/net/Uri;->getFragment()Ljava/lang/String;

    move-result-object p0

    const-string v1, "tel"

    invoke-static {v1, v0, p0}, Landroid/net/Uri;->fromParts(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p0

    return-object p0
.end method

.method private static getSystemDialerAppPackageName()Ljava/lang/String;
    .locals 3

    .line 891
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getTelecomManager()Landroid/telecom/TelecomManager;

    move-result-object v0

    .line 893
    sget v1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x1d

    if-lt v1, v2, :cond_0

    if-eqz v0, :cond_0

    .line 894
    invoke-virtual {v0}, Landroid/telecom/TelecomManager;->getSystemDialerPackage()Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 897
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v0

    new-instance v1, Landroid/content/Intent;

    const-string v2, "android.intent.action.DIAL"

    invoke-direct {v1, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    const/high16 v2, 0x10000

    .line 898
    invoke-virtual {v0, v1, v2}, Landroid/content/pm/PackageManager;->queryIntentActivities(Landroid/content/Intent;I)Ljava/util/List;

    move-result-object v0

    .line 897
    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/content/pm/ResolveInfo;

    .line 900
    iget-object v2, v1, Landroid/content/pm/ResolveInfo;->activityInfo:Landroid/content/pm/ActivityInfo;

    iget-object v2, v2, Landroid/content/pm/ActivityInfo;->applicationInfo:Landroid/content/pm/ApplicationInfo;

    if-eqz v2, :cond_1

    iget-object v2, v1, Landroid/content/pm/ResolveInfo;->activityInfo:Landroid/content/pm/ActivityInfo;

    iget-object v2, v2, Landroid/content/pm/ActivityInfo;->applicationInfo:Landroid/content/pm/ApplicationInfo;

    iget v2, v2, Landroid/content/pm/ApplicationInfo;->flags:I

    and-int/lit8 v2, v2, 0x1

    if-eqz v2, :cond_1

    .line 902
    iget-object v0, v1, Landroid/content/pm/ResolveInfo;->activityInfo:Landroid/content/pm/ActivityInfo;

    iget-object v0, v0, Landroid/content/pm/ActivityInfo;->applicationInfo:Landroid/content/pm/ApplicationInfo;

    iget-object v0, v0, Landroid/content/pm/ApplicationInfo;->packageName:Ljava/lang/String;

    return-object v0

    :cond_2
    const/4 v0, 0x0

    return-object v0
.end method

.method public static handleEmergencyCall(Landroid/net/Uri;)Z
    .locals 3

    .line 873
    invoke-static {p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->isEmergencyNumber(Landroid/net/Uri;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 876
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Handling emergency call, redirecting to native dialer app."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 878
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->deviceHasPhoneCapability()Z

    move-result v1

    if-nez v1, :cond_0

    const-string p0, "Can\'t handle emergency call due to device has no phone capabilities."

    .line 880
    invoke-virtual {v0, p0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    const/4 p0, 0x0

    return p0

    .line 884
    :cond_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->referToSystemDialerApp(Landroid/net/Uri;)Z

    move-result p0

    return p0

    .line 874
    :cond_1
    new-instance v0, Ljava/lang/IllegalArgumentException;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Attempt to place emergency call with non emergency number : "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p0}, Landroid/net/Uri;->getAuthority()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {v1, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static hasActiveCall()Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 999
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->getActiveCallState()I

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static hasExternalCall()Z
    .locals 6
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "android.permission.READ_PHONE_STATE"

    .line 805
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result v0

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-nez v0, :cond_2

    .line 807
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v3, 0x1f

    if-ge v0, v3, :cond_1

    .line 810
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getTelephonyManager()Landroid/telephony/TelephonyManager;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 811
    invoke-virtual {v0}, Landroid/telephony/TelephonyManager;->getCallState()I

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    move v1, v2

    :goto_0
    return v1

    :cond_1
    return v2

    .line 820
    :cond_2
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getTelecomManager()Landroid/telecom/TelecomManager;

    move-result-object v0

    if-nez v0, :cond_3

    return v2

    .line 824
    :cond_3
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getInstance()Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    move-result-object v3

    if-nez v3, :cond_4

    .line 826
    invoke-virtual {v0}, Landroid/telecom/TelecomManager;->isInCall()Z

    move-result v0

    return v0

    .line 828
    :cond_4
    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getAllConnectionsArray()[Lcz/acrobits/libsoftphone/telecom/Connection;

    move-result-object v3

    if-eqz v3, :cond_8

    .line 830
    array-length v4, v3

    if-nez v4, :cond_5

    goto :goto_2

    .line 833
    :cond_5
    sget v4, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v5, 0x19

    if-le v4, v5, :cond_6

    aget-object v3, v3, v2

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/telecom/Connection;->getConnectionProperties()I

    move-result v3

    const/16 v4, 0x80

    and-int/2addr v3, v4

    if-ne v3, v4, :cond_6

    .line 836
    invoke-virtual {v0}, Landroid/telecom/TelecomManager;->isInManagedCall()Z

    move-result v0

    return v0

    .line 844
    :cond_6
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->getActiveCallState()I

    move-result v0

    if-eqz v0, :cond_7

    goto :goto_1

    :cond_7
    move v1, v2

    :goto_1
    return v1

    .line 831
    :cond_8
    :goto_2
    invoke-virtual {v0}, Landroid/telecom/TelecomManager;->isInCall()Z

    move-result v0

    return v0
.end method

.method public static isCallApp()Z
    .locals 1

    .line 953
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->API:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;->isCallApp()Z

    move-result v0

    return v0
.end method

.method public static isEmergencyNumber(Landroid/net/Uri;)Z
    .locals 1

    .line 866
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->API:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;->isEmergencyNumber(Landroid/net/Uri;)Z

    move-result p0

    return p0
.end method

.method protected static isSelfManaged(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z
    .locals 1

    .line 717
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->API:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;

    invoke-virtual {v0, p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;->isSelfManaged(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z

    move-result p0

    return p0
.end method

.method protected static isSystemManaged(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z
    .locals 1

    .line 724
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->API:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;

    invoke-virtual {v0, p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;->isSystemManaged(Landroid/content/Context;Landroid/telecom/PhoneAccountHandle;)Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$findApplicablePhoneAccountHandle$0(Landroid/telecom/PhoneAccountHandle;)Lcz/acrobits/libsoftphone/telecom/TelecomUtil$PhoneAccountHandleInfo;
    .locals 1

    const/4 v0, 0x1

    .line 624
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$PhoneAccountHandleInfo$-CC;->of(Landroid/telecom/PhoneAccountHandle;Z)Lcz/acrobits/libsoftphone/telecom/TelecomUtil$PhoneAccountHandleInfo;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$findApplicablePhoneAccountHandle$1(Landroid/telecom/PhoneAccountHandle;)Lcz/acrobits/libsoftphone/telecom/TelecomUtil$PhoneAccountHandleInfo;
    .locals 1

    const/4 v0, 0x0

    .line 630
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$PhoneAccountHandleInfo$-CC;->of(Landroid/telecom/PhoneAccountHandle;Z)Lcz/acrobits/libsoftphone/telecom/TelecomUtil$PhoneAccountHandleInfo;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$findApplicablePhoneAccountHandle$2(Landroid/telecom/PhoneAccountHandle;)Lcz/acrobits/libsoftphone/telecom/TelecomUtil$PhoneAccountHandleInfo;
    .locals 1

    const/4 v0, 0x1

    .line 631
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$PhoneAccountHandleInfo$-CC;->of(Landroid/telecom/PhoneAccountHandle;Z)Lcz/acrobits/libsoftphone/telecom/TelecomUtil$PhoneAccountHandleInfo;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$newConference$3()Ljava/lang/RuntimeException;
    .locals 2

    .line 683
    new-instance v0, Ljava/lang/RuntimeException;

    const-string v1, "Couldn\'t get valid phone account handle"

    invoke-direct {v0, v1}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    return-object v0
.end method

.method protected static moveCalls(Ljava/lang/String;Ljava/lang/String;)V
    .locals 4

    .line 690
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p0

    array-length v0, p0

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_1

    aget-object v2, p0, v1

    .line 692
    invoke-static {v2, p1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->move(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z

    move-result v2

    if-nez v2, :cond_0

    .line 694
    sget-object v2, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->LOG:Lcz/acrobits/ali/Log;

    const-string v3, "Could not move call"

    invoke-virtual {v2, v3}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_1
    return-void
.end method

.method public static newConference(Ljava/lang/String;)Lcz/acrobits/libsoftphone/telecom/Conference;
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 682
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 683
    new-instance v1, Lcz/acrobits/libsoftphone/telecom/Conference;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->findApplicablePhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object v0

    sget-object v2, Lcz/acrobits/libsoftphone/telecom/ConnectionService$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/libsoftphone/telecom/ConnectionService$$ExternalSyntheticLambda3;

    invoke-virtual {v0, v2}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object v0

    sget-object v2, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$$ExternalSyntheticLambda3;

    invoke-virtual {v0, v2}, Lj$/util/Optional;->orElseThrow(Lj$/util/function/Supplier;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/telecom/PhoneAccountHandle;

    invoke-direct {v1, v0, p0}, Lcz/acrobits/libsoftphone/telecom/Conference;-><init>(Landroid/telecom/PhoneAccountHandle;Ljava/lang/String;)V

    return-object v1
.end method

.method public static referToSystemDialerApp(Landroid/net/Uri;)Z
    .locals 3

    .line 960
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->getSystemDialerAppPackageName()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    .line 963
    sget-object p0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Can\'t refer call due to device has no system dialer app."

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    const/4 p0, 0x0

    return p0

    .line 967
    :cond_0
    new-instance v1, Landroid/content/Intent;

    const-string v2, "android.intent.action.DIAL"

    invoke-direct {v1, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    const/high16 v2, 0x10040000

    .line 968
    invoke-virtual {v1, v2}, Landroid/content/Intent;->setFlags(I)Landroid/content/Intent;

    .line 969
    invoke-virtual {v1, p0}, Landroid/content/Intent;->setData(Landroid/net/Uri;)Landroid/content/Intent;

    .line 970
    invoke-virtual {v1, v0}, Landroid/content/Intent;->setPackage(Ljava/lang/String;)Landroid/content/Intent;

    .line 971
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplication()Landroid/app/Application;

    move-result-object p0

    invoke-virtual {p0, v1}, Landroid/app/Application;->startActivity(Landroid/content/Intent;)V

    const/4 p0, 0x1

    return p0
.end method

.method public static registerCallingAccount(Landroid/content/ComponentName;Z)Lj$/util/Optional;
    .locals 1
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

    .line 742
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->API:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;

    invoke-virtual {v0, p0, p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;->registerCallingAccount(Landroid/content/ComponentName;Z)Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method private static setDisconnected(Landroid/telecom/Conferenceable;I)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 667
    instance-of v0, p0, Landroid/telecom/Connection;

    if-eqz v0, :cond_0

    .line 668
    check-cast p0, Landroid/telecom/Connection;

    new-instance v0, Landroid/telecom/DisconnectCause;

    invoke-direct {v0, p1}, Landroid/telecom/DisconnectCause;-><init>(I)V

    .line 669
    invoke-virtual {p0, v0}, Landroid/telecom/Connection;->setDisconnected(Landroid/telecom/DisconnectCause;)V

    goto :goto_0

    .line 670
    :cond_0
    instance-of v0, p0, Landroid/telecom/Conference;

    if-eqz v0, :cond_1

    .line 671
    check-cast p0, Landroid/telecom/Conference;

    new-instance v0, Landroid/telecom/DisconnectCause;

    invoke-direct {v0, p1}, Landroid/telecom/DisconnectCause;-><init>(I)V

    .line 672
    invoke-virtual {p0, v0}, Landroid/telecom/Conference;->setDisconnected(Landroid/telecom/DisconnectCause;)V

    :cond_1
    :goto_0
    return-void
.end method

.method public static unregisterAllCallingAccounts(Landroid/content/Context;)V
    .locals 1

    .line 750
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->API:Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil$Api21;->unregisterAllCallingAccounts(Landroid/content/Context;)V

    return-void
.end method
