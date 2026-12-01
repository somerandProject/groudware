.class public Lcz/acrobits/libsoftphone/call/GSMCallsServiceImpl;
.super Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.source "GSMCallsServiceImpl.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/call/GSMCallsService;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
        "Lcz/acrobits/libsoftphone/support/SDKServices$Service;",
        ">;",
        "Lcz/acrobits/libsoftphone/call/GSMCallsService;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mRedirectionIgnorePending:Landroid/net/Uri;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 32
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/call/GSMCallsServiceImpl;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/call/GSMCallsServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 27
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V

    const/4 v0, 0x0

    .line 34
    iput-object v0, p0, Lcz/acrobits/libsoftphone/call/GSMCallsServiceImpl;->mRedirectionIgnorePending:Landroid/net/Uri;

    return-void
.end method

.method private isCallRedirectionActive()Z
    .locals 3

    .line 148
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/4 v1, 0x0

    const/16 v2, 0x1d

    if-lt v0, v2, :cond_0

    .line 150
    const-class v0, Landroid/app/role/RoleManager;

    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/call/GSMCallsServiceImpl;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/role/RoleManager;

    if-eqz v0, :cond_0

    const-string v2, "android.app.role.CALL_REDIRECTION"

    .line 151
    invoke-virtual {v0, v2}, Landroid/app/role/RoleManager;->isRoleHeld(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v1, 0x1

    :cond_0
    return v1
.end method

.method private placeCallInternal(Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;)V
    .locals 3

    .line 133
    iget-object v0, p1, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mPhoneAccountHandle:Landroid/telecom/PhoneAccountHandle;

    if-eqz v0, :cond_0

    .line 134
    iget-object v0, p1, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mUri:Landroid/net/Uri;

    iget-object v1, p1, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mPhoneAccountHandle:Landroid/telecom/PhoneAccountHandle;

    invoke-static {v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v2, v1

    check-cast v2, Landroid/telecom/PhoneAccountHandle;

    invoke-static {p0, v0, v1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->callWithAccount(Landroid/content/Context;Landroid/net/Uri;Landroid/telecom/PhoneAccountHandle;)V

    goto :goto_0

    .line 136
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getTelecomManager()Landroid/telecom/TelecomManager;

    move-result-object v0

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v1, v0

    check-cast v1, Landroid/telecom/TelecomManager;

    iget-object v1, p1, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mUri:Landroid/net/Uri;

    new-instance v2, Landroid/os/Bundle;

    invoke-direct {v2}, Landroid/os/Bundle;-><init>()V

    invoke-virtual {v0, v1, v2}, Landroid/telecom/TelecomManager;->placeCall(Landroid/net/Uri;Landroid/os/Bundle;)V

    .line 141
    :goto_0
    iget-boolean v0, p1, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mIgnoreRedirection:Z

    if-eqz v0, :cond_1

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/call/GSMCallsServiceImpl;->isCallRedirectionActive()Z

    move-result v0

    if-eqz v0, :cond_1

    iget-object p1, p1, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mUri:Landroid/net/Uri;

    goto :goto_1

    :cond_1
    const/4 p1, 0x0

    :goto_1
    iput-object p1, p0, Lcz/acrobits/libsoftphone/call/GSMCallsServiceImpl;->mRedirectionIgnorePending:Landroid/net/Uri;

    return-void
.end method


# virtual methods
.method public checkInIgnoreRedirection(Landroid/telecom/CallRedirectionService;Landroid/net/Uri;)Z
    .locals 0

    .line 115
    iget-object p1, p0, Lcz/acrobits/libsoftphone/call/GSMCallsServiceImpl;->mRedirectionIgnorePending:Landroid/net/Uri;

    invoke-static {p1, p2}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    .line 117
    iput-object p1, p0, Lcz/acrobits/libsoftphone/call/GSMCallsServiceImpl;->mRedirectionIgnorePending:Landroid/net/Uri;

    const/4 p1, 0x1

    return p1

    :cond_0
    const/4 p1, 0x0

    return p1
.end method

.method public onServiceCreated()V
    .locals 0

    return-void
.end method

.method public placeCall(Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;)V
    .locals 6

    .line 41
    iget-object v0, p1, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mUri:Landroid/net/Uri;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->isEmergencyNumber(Landroid/net/Uri;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p1, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mUri:Landroid/net/Uri;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->handleEmergencyCall(Landroid/net/Uri;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    :cond_0
    const-string v0, "android.permission.CALL_PHONE"

    const-string v1, "android.permission.READ_PHONE_STATE"

    .line 44
    filled-new-array {v0, v1}, [Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings([Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Lcz/acrobits/libsoftphone/permission/Permission;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 48
    iget-object p1, p1, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mUri:Landroid/net/Uri;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->referToSystemDialerApp(Landroid/net/Uri;)Z

    .line 49
    sget-object p1, Lcz/acrobits/libsoftphone/call/GSMCallsServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Can\'t dial gsm, number : %s , missing permissions."

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-void

    .line 53
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getTelecomManager()Landroid/telecom/TelecomManager;

    move-result-object v0

    if-nez v0, :cond_2

    .line 56
    iget-object p1, p1, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mUri:Landroid/net/Uri;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->referToSystemDialerApp(Landroid/net/Uri;)Z

    .line 57
    sget-object p1, Lcz/acrobits/libsoftphone/call/GSMCallsServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Can\'t dial gsm, number : %s , missing system service."

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-void

    .line 61
    :cond_2
    iget-object v1, p1, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mPhoneAccountHandle:Landroid/telecom/PhoneAccountHandle;

    if-eqz v1, :cond_3

    .line 64
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/call/GSMCallsServiceImpl;->placeCallInternal(Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;)V

    return-void

    :cond_3
    const/4 v1, 0x1

    const/4 v2, 0x0

    .line 70
    :try_start_0
    iget-object v3, p1, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mUri:Landroid/net/Uri;

    invoke-virtual {v3}, Landroid/net/Uri;->getScheme()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v0, v3}, Landroid/telecom/TelecomManager;->getDefaultOutgoingPhoneAccount(Ljava/lang/String;)Landroid/telecom/PhoneAccountHandle;

    move-result-object v0

    if-nez v0, :cond_4

    .line 74
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/call/GSMCallsServiceImpl;->placeCallInternal(Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;)V

    return-void

    .line 81
    :cond_4
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->getActiveSimPhoneAccountHandles()Lj$/util/Optional;

    move-result-object v0

    new-instance v3, Ljava/util/ArrayList;

    invoke-direct {v3}, Ljava/util/ArrayList;-><init>()V

    invoke-virtual {v0, v3}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    .line 82
    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v3

    if-eqz v3, :cond_6

    if-eq v3, v1, :cond_5

    .line 98
    sget-object v0, Lcz/acrobits/libsoftphone/call/GSMCallsServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    const-string v3, "Several SIM accounts available refer to system dialer, uri : %s"

    new-array v4, v1, [Ljava/lang/Object;

    iget-object v5, p1, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mUri:Landroid/net/Uri;

    aput-object v5, v4, v2

    invoke-virtual {v0, v3, v4}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 100
    iget-object v0, p1, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mUri:Landroid/net/Uri;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->referToSystemDialerApp(Landroid/net/Uri;)Z

    goto :goto_0

    .line 86
    :cond_5
    new-instance v3, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;

    iget-object v4, p1, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mUri:Landroid/net/Uri;

    invoke-direct {v3, v4}, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;-><init>(Landroid/net/Uri;)V

    iget-boolean v4, p1, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mIgnoreRedirection:Z

    .line 87
    invoke-virtual {v3, v4}, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;->shouldIgnoreRedirection(Z)Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;

    move-result-object v3

    .line 88
    invoke-interface {v0, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/telecom/PhoneAccountHandle;

    invoke-virtual {v3, v0}, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;->withAccount(Landroid/telecom/PhoneAccountHandle;)Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;

    move-result-object v0

    .line 89
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall$Builder;->build()Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;

    move-result-object v0

    .line 86
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/call/GSMCallsServiceImpl;->placeCallInternal(Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;)V

    goto :goto_0

    .line 93
    :cond_6
    sget-object v0, Lcz/acrobits/libsoftphone/call/GSMCallsServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    const-string v3, "No SIM accounts available detected refer to system dialer, uri : %s"

    new-array v4, v1, [Ljava/lang/Object;

    iget-object v5, p1, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mUri:Landroid/net/Uri;

    aput-object v5, v4, v2

    invoke-virtual {v0, v3, v4}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 94
    iget-object v0, p1, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mUri:Landroid/net/Uri;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->referToSystemDialerApp(Landroid/net/Uri;)Z
    :try_end_0
    .catch Ljava/lang/SecurityException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception v0

    .line 105
    sget-object v3, Lcz/acrobits/libsoftphone/call/GSMCallsServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    const/4 v4, 0x2

    new-array v4, v4, [Ljava/lang/Object;

    iget-object v5, p1, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mUri:Landroid/net/Uri;

    aput-object v5, v4, v2

    invoke-virtual {v0}, Ljava/lang/SecurityException;->getMessage()Ljava/lang/String;

    move-result-object v0

    aput-object v0, v4, v1

    const-string v0, "Error while dialing gsm, uri : %s , error : %s"

    invoke-virtual {v3, v0, v4}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 106
    iget-object p1, p1, Lcz/acrobits/libsoftphone/call/GSMCallsService$GSMCall;->mUri:Landroid/net/Uri;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->referToSystemDialerApp(Landroid/net/Uri;)Z

    :goto_0
    return-void
.end method
