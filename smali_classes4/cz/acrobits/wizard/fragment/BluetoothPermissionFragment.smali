.class public Lcz/acrobits/wizard/fragment/BluetoothPermissionFragment;
.super Lcz/acrobits/wizard/fragment/PermissionFragment;
.source "BluetoothPermissionFragment.java"


# direct methods
.method public constructor <init>()V
    .locals 3

    .line 20
    sget-object v0, Lcz/acrobits/util/Permissions;->BLUETOOTH:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->wizard_bluetooth_title:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-direct {p0, v0, v1}, Lcz/acrobits/wizard/fragment/PermissionFragment;-><init>(Lcz/acrobits/libsoftphone/permission/Permission;Ljava/lang/String;)V

    .line 22
    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    .line 23
    sget v1, Lcz/acrobits/gui/softphone/R$string;->wizard_bluetooth_title:I

    const-string v2, "title"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 24
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->form_permissions_bluetooth_description:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "text"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 25
    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->form_permissions_bluetooth:I

    const-string v2, "image"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 27
    invoke-virtual {p0, v0}, Lcz/acrobits/wizard/fragment/BluetoothPermissionFragment;->setArguments(Landroid/os/Bundle;)V

    return-void
.end method


# virtual methods
.method public getHiveID()Ljava/lang/String;
    .locals 1

    const-string v0, "bluetooth_permission"

    return-object v0
.end method

.method public shouldBeShown()Z
    .locals 2

    .line 36
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1f

    if-ge v0, v1, :cond_0

    const/4 v0, 0x0

    return v0

    .line 39
    :cond_0
    invoke-super {p0}, Lcz/acrobits/wizard/fragment/PermissionFragment;->shouldBeShown()Z

    move-result v0

    return v0
.end method
