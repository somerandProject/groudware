.class public Lcz/acrobits/forms/activity/LocationAlertActivity;
.super Lcz/acrobits/app/Activity;
.source "LocationAlertActivity.java"


# static fields
.field public static final DISMISS_DIALOG:Ljava/lang/String; = "dismiss"

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final SHOW_FETCHING:Ljava/lang/String; = "fetching"

.field public static final SHOW_NOT_FOUND:Ljava/lang/String; = "not_found"


# instance fields
.field private mDialog:Landroid/app/AlertDialog;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 26
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/forms/activity/LocationAlertActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/forms/activity/LocationAlertActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 22
    invoke-direct {p0}, Lcz/acrobits/app/Activity;-><init>()V

    const/4 v0, 0x0

    .line 31
    iput-object v0, p0, Lcz/acrobits/forms/activity/LocationAlertActivity;->mDialog:Landroid/app/AlertDialog;

    return-void
.end method

.method private dismissCurrDialog()V
    .locals 1

    .line 37
    iget-object v0, p0, Lcz/acrobits/forms/activity/LocationAlertActivity;->mDialog:Landroid/app/AlertDialog;

    if-eqz v0, :cond_0

    .line 38
    invoke-virtual {v0}, Landroid/app/AlertDialog;->dismiss()V

    :cond_0
    const/4 v0, 0x0

    .line 39
    iput-object v0, p0, Lcz/acrobits/forms/activity/LocationAlertActivity;->mDialog:Landroid/app/AlertDialog;

    return-void
.end method

.method private showFetchingAlertDialog()V
    .locals 4

    .line 137
    new-instance v0, Landroid/app/AlertDialog$Builder;

    invoke-direct {v0, p0}, Landroid/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 138
    sget v1, Lcz/acrobits/gui/softphone/R$string;->please_wait:I

    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setTitle(I)Landroid/app/AlertDialog$Builder;

    .line 139
    new-instance v1, Lcz/acrobits/forms/activity/LocationAlertActivity$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/activity/LocationAlertActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/LocationAlertActivity;)V

    const v2, 0x104000a

    invoke-virtual {v0, v2, v1}, Landroid/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    .line 140
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/LocationAlertActivity;->getApplicationContext()Landroid/content/Context;

    move-result-object v1

    invoke-static {v1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$layout;->progress_wheel_dialog:I

    const/4 v3, 0x0

    .line 141
    invoke-virtual {v1, v2, v3}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v1

    .line 142
    sget v2, Lcz/acrobits/gui/softphone/R$id;->text:I

    invoke-virtual {v1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/TextView;

    sget v3, Lcz/acrobits/gui/softphone/R$string;->alert_location_fetching:I

    invoke-virtual {v2, v3}, Landroid/widget/TextView;->setText(I)V

    .line 143
    invoke-virtual {v0, v1}, Landroid/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroid/app/AlertDialog$Builder;

    .line 144
    invoke-virtual {v0}, Landroid/app/AlertDialog$Builder;->create()Landroid/app/AlertDialog;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/activity/LocationAlertActivity;->mDialog:Landroid/app/AlertDialog;

    .line 145
    invoke-virtual {v0}, Landroid/app/AlertDialog;->show()V

    return-void
.end method

.method private showNotFoundAlertDialog()V
    .locals 5

    .line 82
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->cannot_determine_location:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 86
    invoke-static {}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->getManifestPermissions()Ljava/util/List;

    move-result-object v1

    const-string v2, "android.permission.ACCESS_FINE_LOCATION"

    invoke-interface {v1, v2}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v1

    const/4 v3, -0x1

    const/4 v4, 0x0

    if-nez v1, :cond_0

    .line 88
    sget v0, Lcz/acrobits/gui/softphone/R$string;->location_permission_unavailable:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/LocationAlertActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    .line 90
    :cond_0
    sget-object v1, Lcz/acrobits/util/Permissions;->LOCATION:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Lcz/acrobits/libsoftphone/permission/Permission;)Z

    move-result v1

    if-nez v1, :cond_2

    .line 92
    invoke-static {}, Lcz/acrobits/wizard/LocationPolicy$-CC;->getLocationPermissionDescription()Ljava/lang/String;

    move-result-object v0

    .line 93
    sget v3, Lcz/acrobits/gui/softphone/R$string;->grant:I

    .line 94
    invoke-virtual {p0, v2}, Lcz/acrobits/forms/activity/LocationAlertActivity;->shouldShowRequestPermissionRationale(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_1

    .line 95
    new-instance v4, Lcz/acrobits/forms/activity/LocationAlertActivity$$ExternalSyntheticLambda3;

    invoke-direct {v4, p0}, Lcz/acrobits/forms/activity/LocationAlertActivity$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/forms/activity/LocationAlertActivity;)V

    goto :goto_0

    .line 100
    :cond_1
    new-instance v4, Lcz/acrobits/forms/activity/LocationAlertActivity$$ExternalSyntheticLambda4;

    invoke-direct {v4, p0}, Lcz/acrobits/forms/activity/LocationAlertActivity$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/forms/activity/LocationAlertActivity;)V

    goto :goto_0

    .line 108
    :cond_2
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->isLocationEnabled()Z

    move-result v1

    if-nez v1, :cond_3

    .line 110
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->please_enable_location:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 111
    new-instance v4, Lcz/acrobits/forms/activity/LocationAlertActivity$$ExternalSyntheticLambda5;

    invoke-direct {v4, p0}, Lcz/acrobits/forms/activity/LocationAlertActivity$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/forms/activity/LocationAlertActivity;)V

    .line 112
    sget v3, Lcz/acrobits/gui/softphone/R$string;->enable:I

    .line 115
    :cond_3
    :goto_0
    new-instance v1, Landroid/app/AlertDialog$Builder;

    invoke-direct {v1, p0}, Landroid/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 116
    sget v2, Lcz/acrobits/gui/softphone/R$string;->alert_location_fetching_failed_title:I

    invoke-virtual {v1, v2}, Landroid/app/AlertDialog$Builder;->setTitle(I)Landroid/app/AlertDialog$Builder;

    .line 117
    invoke-virtual {v1, v0}, Landroid/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroid/app/AlertDialog$Builder;

    .line 118
    sget v0, Lcz/acrobits/gui/softphone/R$string;->dismiss:I

    new-instance v2, Lcz/acrobits/forms/activity/LocationAlertActivity$$ExternalSyntheticLambda1;

    invoke-direct {v2, p0}, Lcz/acrobits/forms/activity/LocationAlertActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/activity/LocationAlertActivity;)V

    invoke-virtual {v1, v0, v2}, Landroid/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    if-eqz v4, :cond_4

    .line 122
    new-instance v0, Lcz/acrobits/forms/activity/LocationAlertActivity$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0, v4}, Lcz/acrobits/forms/activity/LocationAlertActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/activity/LocationAlertActivity;Ljava/lang/Runnable;)V

    invoke-virtual {v1, v3, v0}, Landroid/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroid/app/AlertDialog$Builder;

    .line 129
    :cond_4
    invoke-virtual {v1}, Landroid/app/AlertDialog$Builder;->create()Landroid/app/AlertDialog;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/activity/LocationAlertActivity;->mDialog:Landroid/app/AlertDialog;

    .line 130
    invoke-virtual {v0}, Landroid/app/AlertDialog;->show()V

    return-void
.end method


# virtual methods
.method public finish()V
    .locals 0

    .line 74
    invoke-direct {p0}, Lcz/acrobits/forms/activity/LocationAlertActivity;->dismissCurrDialog()V

    .line 75
    invoke-super {p0}, Lcz/acrobits/app/Activity;->finish()V

    return-void
.end method

.method public synthetic lambda$showFetchingAlertDialog$5$cz-acrobits-forms-activity-LocationAlertActivity(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 139
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/LocationAlertActivity;->finish()V

    return-void
.end method

.method public synthetic lambda$showNotFoundAlertDialog$0$cz-acrobits-forms-activity-LocationAlertActivity()V
    .locals 2

    .line 96
    sget-object v0, Lcz/acrobits/util/Permissions;->LOCATION:Lcz/acrobits/libsoftphone/permission/Permission;

    const/4 v1, 0x0

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    .line 97
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/LocationAlertActivity;->finish()V

    return-void
.end method

.method public synthetic lambda$showNotFoundAlertDialog$1$cz-acrobits-forms-activity-LocationAlertActivity()V
    .locals 4

    .line 101
    new-instance v0, Landroid/content/Intent;

    .line 102
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/LocationAlertActivity;->getPackageName()Ljava/lang/String;

    move-result-object v1

    const-string v2, "package"

    const/4 v3, 0x0

    invoke-static {v2, v1, v3}, Landroid/net/Uri;->fromParts(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v1

    const-string v2, "android.settings.APPLICATION_DETAILS_SETTINGS"

    invoke-direct {v0, v2, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    .line 101
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/LocationAlertActivity;->startActivity(Landroid/content/Intent;)V

    .line 104
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/LocationAlertActivity;->finish()V

    return-void
.end method

.method public synthetic lambda$showNotFoundAlertDialog$2$cz-acrobits-forms-activity-LocationAlertActivity()V
    .locals 2

    .line 111
    new-instance v0, Landroid/content/Intent;

    const-string v1, "android.settings.LOCATION_SOURCE_SETTINGS"

    invoke-direct {v0, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/LocationAlertActivity;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public synthetic lambda$showNotFoundAlertDialog$3$cz-acrobits-forms-activity-LocationAlertActivity(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 118
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/LocationAlertActivity;->finish()V

    return-void
.end method

.method public synthetic lambda$showNotFoundAlertDialog$4$cz-acrobits-forms-activity-LocationAlertActivity(Ljava/lang/Runnable;Landroid/content/DialogInterface;I)V
    .locals 0

    .line 124
    invoke-interface {p1}, Ljava/lang/Runnable;->run()V

    .line 125
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/LocationAlertActivity;->finish()V

    return-void
.end method

.method protected onNewIntent(Landroid/content/Intent;)V
    .locals 2

    .line 47
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onNewIntent(Landroid/content/Intent;)V

    .line 49
    invoke-virtual {p1}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object p1

    if-nez p1, :cond_0

    return-void

    .line 53
    :cond_0
    invoke-virtual {p1}, Ljava/lang/String;->hashCode()I

    const/4 v0, -0x1

    invoke-virtual {p1}, Ljava/lang/String;->hashCode()I

    move-result v1

    sparse-switch v1, :sswitch_data_0

    goto :goto_0

    :sswitch_0
    const-string v1, "dismiss"

    invoke-virtual {p1, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_1

    goto :goto_0

    :cond_1
    const/4 v0, 0x2

    goto :goto_0

    :sswitch_1
    const-string v1, "not_found"

    invoke-virtual {p1, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_2

    goto :goto_0

    :cond_2
    const/4 v0, 0x1

    goto :goto_0

    :sswitch_2
    const-string v1, "fetching"

    invoke-virtual {p1, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_3

    goto :goto_0

    :cond_3
    const/4 v0, 0x0

    :goto_0
    packed-switch v0, :pswitch_data_0

    goto :goto_1

    .line 56
    :pswitch_0
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/LocationAlertActivity;->finish()V

    goto :goto_1

    .line 63
    :pswitch_1
    invoke-direct {p0}, Lcz/acrobits/forms/activity/LocationAlertActivity;->dismissCurrDialog()V

    .line 64
    invoke-direct {p0}, Lcz/acrobits/forms/activity/LocationAlertActivity;->showNotFoundAlertDialog()V

    goto :goto_1

    .line 59
    :pswitch_2
    invoke-direct {p0}, Lcz/acrobits/forms/activity/LocationAlertActivity;->dismissCurrDialog()V

    .line 60
    invoke-direct {p0}, Lcz/acrobits/forms/activity/LocationAlertActivity;->showFetchingAlertDialog()V

    :goto_1
    return-void

    :sswitch_data_0
    .sparse-switch
        0xe235ee8 -> :sswitch_2
        0x604afb16 -> :sswitch_1
        0x63a3b28a -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method
