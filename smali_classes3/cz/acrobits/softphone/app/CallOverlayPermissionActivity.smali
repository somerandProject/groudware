.class public Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;
.super Lcz/acrobits/app/Activity;
.source "CallOverlayPermissionActivity.java"


# static fields
.field private static final HIVE_NAME:Ljava/lang/String; = "overlay_dialog"

.field private static final KEY_NAME:Ljava/lang/String; = "dialog_shown"


# instance fields
.field private mDialogShown:Ljava/lang/Boolean;

.field private mInCallOverlayManager:Lcz/acrobits/softphone/overlay/InCallOverlayManager;

.field private mRequestLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Landroid/content/Intent;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 26
    invoke-direct {p0}, Lcz/acrobits/app/Activity;-><init>()V

    return-void
.end method

.method public static shouldShowOverlayDialog()Z
    .locals 3

    .line 98
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    const/4 v1, 0x0

    if-eqz v0, :cond_1

    const-string v0, "overlay_dialog"

    const-string v2, "dialog_shown"

    .line 100
    invoke-static {v0, v2}, Lcz/acrobits/libsoftphone/Instance$Settings;->getPrivateValue(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 101
    invoke-static {v0}, Ljava/lang/Boolean;->parseBoolean(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_1

    :cond_0
    const/4 v1, 0x1

    :cond_1
    return v1
.end method


# virtual methods
.method public synthetic lambda$onCreate$0$cz-acrobits-softphone-app-CallOverlayPermissionActivity(Landroidx/activity/result/ActivityResult;)V
    .locals 0

    .line 47
    iget-object p1, p0, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;->mInCallOverlayManager:Lcz/acrobits/softphone/overlay/InCallOverlayManager;

    invoke-virtual {p1}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->postShowOverlayMessage()V

    .line 48
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;->finish()V

    return-void
.end method

.method public synthetic lambda$onCreate$1$cz-acrobits-softphone-app-CallOverlayPermissionActivity(Landroid/content/DialogInterface;I)V
    .locals 1

    .line 62
    iget-object p1, p0, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;->mInCallOverlayManager:Lcz/acrobits/softphone/overlay/InCallOverlayManager;

    const/4 p2, 0x1

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->setDoNotShowOverlay(Z)V

    .line 63
    new-instance p1, Landroid/content/Intent;

    new-instance p2, Ljava/lang/StringBuilder;

    invoke-direct {p2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v0, "package:"

    invoke-virtual {p2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 64
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;->getPackageName()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-static {p2}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p2

    const-string v0, "android.settings.action.MANAGE_OVERLAY_PERMISSION"

    invoke-direct {p1, v0, p2}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    .line 66
    iget-object p2, p0, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;->mRequestLauncher:Landroidx/activity/result/ActivityResultLauncher;

    invoke-virtual {p2, p1}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    return-void
.end method

.method public synthetic lambda$onCreate$2$cz-acrobits-softphone-app-CallOverlayPermissionActivity(Landroid/widget/CompoundButton;Z)V
    .locals 0

    .line 72
    invoke-static {p2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;->mDialogShown:Ljava/lang/Boolean;

    return-void
.end method

.method public synthetic lambda$onCreate$3$cz-acrobits-softphone-app-CallOverlayPermissionActivity(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 78
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    .line 79
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;->finish()V

    return-void
.end method

.method public synthetic lambda$onCreate$4$cz-acrobits-softphone-app-CallOverlayPermissionActivity()V
    .locals 2

    .line 85
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/service/CallActivityButtonService;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;->stopService(Landroid/content/Intent;)Z

    return-void
.end method

.method public synthetic lambda$onCreate$5$cz-acrobits-softphone-app-CallOverlayPermissionActivity()V
    .locals 2

    .line 86
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/service/VideoService;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;->stopService(Landroid/content/Intent;)Z

    return-void
.end method

.method public synthetic lambda$onCreate$6$cz-acrobits-softphone-app-CallOverlayPermissionActivity(Landroid/content/DialogInterface;)V
    .locals 2

    .line 83
    iget-object p1, p0, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;->mDialogShown:Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    .line 84
    invoke-static {p1}, Ljava/lang/String;->valueOf(Z)Ljava/lang/String;

    move-result-object p1

    const-string v0, "overlay_dialog"

    const-string v1, "dialog_shown"

    invoke-static {v0, v1, p1}, Lcz/acrobits/libsoftphone/Instance$Settings;->setPrivateValue(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    .line 85
    :cond_0
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v0, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity$$ExternalSyntheticLambda5;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;)V

    invoke-virtual {p1, v0}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    .line 86
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v0, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity$$ExternalSyntheticLambda6;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;)V

    invoke-virtual {p1, v0}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 6

    .line 41
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 43
    const-class p1, Lcz/acrobits/softphone/overlay/InCallOverlayManager;

    invoke-static {p1}, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/overlay/InCallOverlayManager;

    iput-object p1, p0, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;->mInCallOverlayManager:Lcz/acrobits/softphone/overlay/InCallOverlayManager;

    .line 45
    new-instance p1, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;

    invoke-direct {p1}, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;-><init>()V

    new-instance v0, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity$$ExternalSyntheticLambda4;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;->mRequestLauncher:Landroidx/activity/result/ActivityResultLauncher;

    .line 51
    invoke-static {}, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;->shouldShowOverlayDialog()Z

    move-result p1

    const/4 v0, 0x1

    xor-int/2addr p1, v0

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;->mDialogShown:Ljava/lang/Boolean;

    .line 52
    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 54
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;->finish()V

    return-void

    .line 58
    :cond_0
    new-instance p1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {p1, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 59
    sget v1, Lcz/acrobits/gui/softphone/R$string;->permission_needed:I

    invoke-virtual {p1, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 60
    sget v1, Lcz/acrobits/gui/softphone/R$string;->grant:I

    new-instance v2, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;)V

    invoke-virtual {p1, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 69
    invoke-static {p0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v1

    .line 70
    sget v2, Lcz/acrobits/gui/softphone/R$layout;->overlay_permission_dialog:I

    const/4 v3, 0x0

    invoke-virtual {v1, v2, v3}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v1

    .line 71
    sget v2, Lcz/acrobits/gui/softphone/R$id;->check_dont_ask:I

    invoke-virtual {v1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroidx/appcompat/widget/AppCompatCheckBox;

    new-instance v3, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity$$ExternalSyntheticLambda3;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;)V

    .line 72
    invoke-virtual {v2, v3}, Landroidx/appcompat/widget/AppCompatCheckBox;->setOnCheckedChangeListener(Landroid/widget/CompoundButton$OnCheckedChangeListener;)V

    .line 74
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/softphone/R$string;->show_video_outside_message:I

    new-array v0, v0, [Ljava/lang/Object;

    const/4 v4, 0x0

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v5

    aput-object v5, v0, v4

    invoke-virtual {v2, v3, v0}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    .line 75
    sget v2, Lcz/acrobits/gui/softphone/R$id;->overlay_dialog_message:I

    invoke-virtual {v1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/TextView;

    invoke-virtual {v2, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 76
    invoke-virtual {p1, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroidx/appcompat/app/AlertDialog$Builder;

    const/high16 v0, 0x1040000

    .line 77
    new-instance v1, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;)V

    invoke-virtual {p1, v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 81
    new-instance v0, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/app/CallOverlayPermissionActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/app/CallOverlayPermissionActivity;)V

    invoke-virtual {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setOnDismissListener(Landroid/content/DialogInterface$OnDismissListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 89
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    .line 90
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 91
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method
