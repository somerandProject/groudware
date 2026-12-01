.class public Lcz/acrobits/wizard/fragment/ContactsPermissionFragment;
.super Lcz/acrobits/wizard/fragment/PermissionFragment;
.source "ContactsPermissionFragment.java"


# direct methods
.method public constructor <init>()V
    .locals 3

    .line 23
    sget-object v0, Lcz/acrobits/util/Permissions;->CONTACT:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->form_permissions_contacts:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-direct {p0, v0, v1}, Lcz/acrobits/wizard/fragment/PermissionFragment;-><init>(Lcz/acrobits/libsoftphone/permission/Permission;Ljava/lang/String;)V

    .line 25
    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    .line 26
    sget v1, Lcz/acrobits/gui/R$string;->contacts_permission:I

    const-string v2, "title"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 27
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->wizard_contacts_description:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "text"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 28
    sget v1, Lcz/acrobits/gui/R$drawable;->form_permissions_contacts:I

    const-string v2, "image"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 30
    invoke-virtual {p0, v0}, Lcz/acrobits/wizard/fragment/ContactsPermissionFragment;->setArguments(Landroid/os/Bundle;)V

    return-void
.end method


# virtual methods
.method public getHiveID()Ljava/lang/String;
    .locals 1

    const-string v0, "contacts_permission"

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

    .line 54
    invoke-super {p0, p1}, Lcz/acrobits/wizard/fragment/PermissionFragment;->onPermissionsGrantResult(Ljava/util/Map;)V

    .line 55
    invoke-virtual {p0}, Lcz/acrobits/wizard/fragment/ContactsPermissionFragment;->getPermission()Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object p1

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 56
    sget-object p1, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ADDRESS_BOOK:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Contacts;->ensureValidState(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    :cond_0
    return-void
.end method

.method public shouldBeShown()Z
    .locals 1

    .line 38
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->isAddressBookEnabled()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-super {p0}, Lcz/acrobits/wizard/fragment/PermissionFragment;->shouldBeShown()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
