.class public Lcz/acrobits/wizard/fragment/NotificationPermissionFragment;
.super Lcz/acrobits/wizard/fragment/PermissionFragment;
.source "NotificationPermissionFragment.java"


# direct methods
.method public constructor <init>()V
    .locals 3

    .line 19
    sget-object v0, Lcz/acrobits/util/Permissions;->NOTIFICATION:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->form_permissions_notification:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-direct {p0, v0, v1}, Lcz/acrobits/wizard/fragment/PermissionFragment;-><init>(Lcz/acrobits/libsoftphone/permission/Permission;Ljava/lang/String;)V

    .line 21
    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    .line 22
    sget v1, Lcz/acrobits/gui/R$string;->notification_permission:I

    const-string v2, "title"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 23
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->form_permissions_notification_description:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "text"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 24
    sget v1, Lcz/acrobits/gui/R$drawable;->form_permissions_notification:I

    const-string v2, "image"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 25
    invoke-virtual {p0, v0}, Lcz/acrobits/wizard/fragment/NotificationPermissionFragment;->setArguments(Landroid/os/Bundle;)V

    return-void
.end method


# virtual methods
.method public getHiveID()Ljava/lang/String;
    .locals 1

    const-string v0, "notification_permission"

    return-object v0
.end method
