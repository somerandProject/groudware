.class public Lcz/acrobits/wizard/fragment/CalendarPermissionFragment;
.super Lcz/acrobits/wizard/fragment/PermissionFragment;
.source "CalendarPermissionFragment.java"


# direct methods
.method public constructor <init>()V
    .locals 3

    .line 19
    sget-object v0, Lcz/acrobits/util/Permissions;->CALENDAR:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->form_permissions_calendar:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-direct {p0, v0, v1}, Lcz/acrobits/wizard/fragment/PermissionFragment;-><init>(Lcz/acrobits/libsoftphone/permission/Permission;Ljava/lang/String;)V

    .line 21
    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    .line 22
    sget v1, Lcz/acrobits/gui/softphone/R$string;->wizard_calendar_title:I

    const-string v2, "title"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 23
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->form_permissions_calendar_description:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "text"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 24
    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->form_permissions_calendar:I

    const-string v2, "image"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 26
    invoke-virtual {p0, v0}, Lcz/acrobits/wizard/fragment/CalendarPermissionFragment;->setArguments(Landroid/os/Bundle;)V

    return-void
.end method


# virtual methods
.method public getHiveID()Ljava/lang/String;
    .locals 1

    const-string v0, "calendar_permission"

    return-object v0
.end method

.method public shouldBeShown()Z
    .locals 1

    .line 34
    invoke-static {}, Lcz/acrobits/softphone/browser/jitsi/ConferencingUtil;->isChimeConferencingEnabled()Z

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
