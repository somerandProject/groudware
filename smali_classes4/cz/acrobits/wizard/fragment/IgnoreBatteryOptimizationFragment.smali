.class public Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;
.super Lcz/acrobits/wizard/fragment/WizardFragment;
.source "IgnoreBatteryOptimizationFragment.java"


# instance fields
.field private mDialog:Landroid/app/ProgressDialog;

.field private mGotIntentResult:Z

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
    .locals 6

    .line 44
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/WizardFragment;-><init>()V

    const/4 v0, 0x0

    .line 26
    iput-boolean v0, p0, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->mGotIntentResult:Z

    .line 45
    new-instance v1, Landroid/os/Bundle;

    invoke-direct {v1}, Landroid/os/Bundle;-><init>()V

    .line 46
    sget v2, Lcz/acrobits/gui/R$string;->wizard_battery_optimization_title:I

    const-string v3, "title"

    invoke-virtual {v1, v3, v2}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 47
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/R$string;->wizard_ignore_battery_optimizations:I

    const/4 v4, 0x1

    new-array v4, v4, [Ljava/lang/Object;

    .line 48
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v5

    aput-object v5, v4, v0

    .line 47
    invoke-virtual {v2, v3, v4}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    const-string v2, "text"

    invoke-virtual {v1, v2, v0}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 49
    sget v0, Lcz/acrobits/gui/R$drawable;->form_battery_optimization:I

    const-string v2, "image"

    invoke-virtual {v1, v2, v0}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 50
    invoke-virtual {p0, v1}, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->setArguments(Landroid/os/Bundle;)V

    return-void
.end method

.method private dismissDialog()V
    .locals 1

    .line 161
    iget-object v0, p0, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->mDialog:Landroid/app/ProgressDialog;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->isShowing()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 162
    iget-object v0, p0, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->mDialog:Landroid/app/ProgressDialog;

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->dismiss()V

    :cond_0
    return-void
.end method

.method private getIntent()Landroid/content/Intent;
    .locals 1

    .line 136
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->getIgnoreIntent()Landroid/content/Intent;

    move-result-object v0

    return-object v0
.end method

.method private onBatteryOptimizationResult()V
    .locals 3

    .line 73
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->isBatteryOptimizationsEnabled()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 75
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-virtual {p0}, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v1

    invoke-direct {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v1, Lcz/acrobits/gui/R$string;->wizard_ignore_battery_optimizations_reconfirm:I

    .line 76
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->wizard_go_back:I

    const/4 v2, 0x0

    .line 77
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->wizard_i_understand:I

    new-instance v2, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;)V

    .line 78
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    const/4 v1, 0x0

    .line 85
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setCancelable(Z)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 86
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    .line 87
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 88
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    :cond_0
    return-void
.end method


# virtual methods
.method public getHiveID()Ljava/lang/String;
    .locals 1

    const-string v0, "battery_optimization"

    return-object v0
.end method

.method public synthetic lambda$onBatteryOptimizationResult$1$cz-acrobits-wizard-fragment-IgnoreBatteryOptimizationFragment(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 80
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->initCounter()V

    const/4 p1, 0x1

    .line 81
    iput-boolean p1, p0, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->mGotIntentResult:Z

    .line 82
    invoke-virtual {p0}, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->getListener()Lcz/acrobits/wizard/fragment/WizardFragment$Listener;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 83
    invoke-virtual {p0}, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->getListener()Lcz/acrobits/wizard/fragment/WizardFragment$Listener;

    move-result-object p1

    invoke-interface {p1, p0}, Lcz/acrobits/wizard/fragment/WizardFragment$Listener;->onFragmentFlowFinished(Lcz/acrobits/wizard/fragment/WizardFragment;)V

    :cond_0
    return-void
.end method

.method public synthetic lambda$onCreate$0$cz-acrobits-wizard-fragment-IgnoreBatteryOptimizationFragment(Landroidx/activity/result/ActivityResult;)V
    .locals 0

    .line 38
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->onBatteryOptimizationResult()V

    return-void
.end method

.method public onAgree()Z
    .locals 6

    .line 98
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const/4 v1, 0x1

    if-eqz v0, :cond_2

    .line 99
    invoke-virtual {p0}, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v2

    invoke-virtual {v2}, Landroidx/fragment/app/FragmentActivity;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v2

    invoke-virtual {v0, v2}, Landroid/content/Intent;->resolveActivity(Landroid/content/pm/PackageManager;)Landroid/content/ComponentName;

    move-result-object v2

    if-nez v2, :cond_0

    goto :goto_1

    .line 104
    :cond_0
    invoke-virtual {v0}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object v2

    const-string v3, "android.settings.REQUEST_IGNORE_BATTERY_OPTIMIZATIONS"

    invoke-virtual {v2, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    const/4 v3, 0x0

    if-eqz v2, :cond_1

    .line 106
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->dismissDialog()V

    .line 107
    new-instance v1, Landroid/app/ProgressDialog;

    invoke-virtual {p0}, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v2

    invoke-direct {v1, v2}, Landroid/app/ProgressDialog;-><init>(Landroid/content/Context;)V

    iput-object v1, p0, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->mDialog:Landroid/app/ProgressDialog;

    .line 108
    sget v2, Lcz/acrobits/gui/R$string;->loading_next_screen:I

    invoke-virtual {p0, v2}, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->getString(I)Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/util/Util;->getFontSpannableString(Ljava/lang/String;)Landroid/text/SpannableString;

    move-result-object v2

    invoke-virtual {v1, v2}, Landroid/app/ProgressDialog;->setTitle(Ljava/lang/CharSequence;)V

    .line 109
    iget-object v1, p0, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->mDialog:Landroid/app/ProgressDialog;

    sget v2, Lcz/acrobits/gui/R$string;->please_wait:I

    invoke-virtual {p0, v2}, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->getString(I)Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/util/Util;->getFontSpannableString(Ljava/lang/String;)Landroid/text/SpannableString;

    move-result-object v2

    invoke-virtual {v1, v2}, Landroid/app/ProgressDialog;->setMessage(Ljava/lang/CharSequence;)V

    .line 110
    iget-object v1, p0, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->mDialog:Landroid/app/ProgressDialog;

    invoke-virtual {v1}, Landroid/app/ProgressDialog;->show()V

    goto :goto_0

    .line 114
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v2

    .line 116
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v4

    sget v5, Lcz/acrobits/gui/R$string;->wizard_battery_optimization_guide:I

    new-array v1, v1, [Ljava/lang/Object;

    aput-object v2, v1, v3

    invoke-virtual {v4, v5, v1}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    .line 117
    invoke-static {v1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    .line 119
    :goto_0
    iget-object v1, p0, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->mRequestLauncher:Landroidx/activity/result/ActivityResultLauncher;

    invoke-virtual {v1, v0}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    return v3

    :cond_2
    :goto_1
    return v1
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 34
    invoke-super {p0, p1}, Lcz/acrobits/wizard/fragment/WizardFragment;->onCreate(Landroid/os/Bundle;)V

    .line 36
    new-instance p1, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;

    invoke-direct {p1}, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;-><init>()V

    new-instance v0, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->mRequestLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-void
.end method

.method public onDeselected()V
    .locals 0

    .line 144
    invoke-super {p0}, Lcz/acrobits/wizard/fragment/WizardFragment;->onDeselected()V

    .line 145
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->dismissDialog()V

    return-void
.end method

.method public onPause()V
    .locals 0

    .line 153
    invoke-super {p0}, Lcz/acrobits/wizard/fragment/WizardFragment;->onPause()V

    .line 154
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->dismissDialog()V

    return-void
.end method

.method public shouldBeShown()Z
    .locals 2

    .line 58
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->shouldShowBatteryOptimizationsDialog()Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 63
    :cond_0
    iget-boolean v0, p0, Lcz/acrobits/wizard/fragment/IgnoreBatteryOptimizationFragment;->mGotIntentResult:Z

    if-eqz v0, :cond_1

    return v1

    .line 66
    :cond_1
    invoke-static {}, Lcz/acrobits/util/BatteryOptimizationUtil;->isBatteryOptimizationsEnabled()Z

    move-result v0

    return v0
.end method
