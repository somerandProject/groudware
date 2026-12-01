.class public Lcz/acrobits/forms/presenter/CallIntegrationPresenter;
.super Ljava/lang/Object;
.source "CallIntegrationPresenter.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 13
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private isBluetoothPermissionGranted()Z
    .locals 2

    .line 63
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1f

    if-lt v0, v1, :cond_1

    sget-object v0, Lcz/acrobits/util/Permissions;->BLUETOOTH:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v0, 0x1

    :goto_1
    return v0
.end method

.method private isOverlayPermissionGranted()Z
    .locals 1

    .line 56
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Landroid/provider/Settings;->canDrawOverlays(Landroid/content/Context;)Z

    move-result v0

    return v0
.end method

.method private isPhonePermissionGranted()Z
    .locals 1

    .line 49
    sget-object v0, Lcz/acrobits/util/Permissions;->PHONE:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result v0

    return v0
.end method


# virtual methods
.method public areRequirementsSatisfied()Z
    .locals 1

    .line 27
    invoke-direct {p0}, Lcz/acrobits/forms/presenter/CallIntegrationPresenter;->isPhonePermissionGranted()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 28
    invoke-direct {p0}, Lcz/acrobits/forms/presenter/CallIntegrationPresenter;->isBluetoothPermissionGranted()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 29
    invoke-direct {p0}, Lcz/acrobits/forms/presenter/CallIntegrationPresenter;->isOverlayPermissionGranted()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 30
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->findSystemManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object v0

    invoke-virtual {v0}, Lj$/util/Optional;->isPresent()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public registerCallingAccount()V
    .locals 1

    .line 37
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->findSystemManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object v0

    invoke-virtual {v0}, Lj$/util/Optional;->isPresent()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 39
    :cond_0
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    .line 41
    invoke-virtual {v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->ensureTelephonyComponentsInValidState()V

    .line 42
    invoke-virtual {v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->ensureApplicationHasManagedAccount()V

    return-void
.end method

.method public shouldShowWizard(Ljava/lang/String;)Z
    .locals 1

    const-string v0, "managed"

    .line 20
    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/forms/presenter/CallIntegrationPresenter;->areRequirementsSatisfied()Z

    move-result p1

    if-nez p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method
