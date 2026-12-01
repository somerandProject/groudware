.class public Lcz/acrobits/wizard/fragment/PhonePermissionFragment;
.super Lcz/acrobits/wizard/fragment/PermissionFragment;
.source "PhonePermissionFragment.java"


# direct methods
.method public constructor <init>()V
    .locals 3

    .line 21
    sget-object v0, Lcz/acrobits/util/Permissions;->PHONE:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->form_permissions_phone:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-direct {p0, v0, v1}, Lcz/acrobits/wizard/fragment/PermissionFragment;-><init>(Lcz/acrobits/libsoftphone/permission/Permission;Ljava/lang/String;)V

    .line 23
    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    .line 24
    sget v1, Lcz/acrobits/gui/R$string;->wizard_phone_title:I

    const-string v2, "title"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 25
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->form_permissions_phone_description:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "text"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 26
    sget v1, Lcz/acrobits/gui/R$drawable;->form_permissions_phone:I

    const-string v2, "image"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 27
    invoke-virtual {p0, v0}, Lcz/acrobits/wizard/fragment/PhonePermissionFragment;->setArguments(Landroid/os/Bundle;)V

    return-void
.end method


# virtual methods
.method public getHiveID()Ljava/lang/String;
    .locals 1

    const-string v0, "phone_permission"

    return-object v0
.end method

.method protected onPermissionsGrantResult(Ljava/util/Map;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/Boolean;",
            ">;)V"
        }
    .end annotation

    .line 35
    invoke-super {p0, p1}, Lcz/acrobits/wizard/fragment/PermissionFragment;->onPermissionsGrantResult(Ljava/util/Map;)V

    .line 36
    invoke-virtual {p0}, Lcz/acrobits/wizard/fragment/PhonePermissionFragment;->getPermission()Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object p1

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 39
    const-class p1, Lcz/acrobits/telecom/PhoneAccountService;

    invoke-static {p1}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object p1

    check-cast p1, Lcz/acrobits/telecom/PhoneAccountService;

    invoke-interface {p1}, Lcz/acrobits/telecom/PhoneAccountService;->trySync()V

    :cond_0
    return-void
.end method
