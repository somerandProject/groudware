.class public Lcz/acrobits/wizard/FullScreenCallsFragment;
.super Lcz/acrobits/wizard/fragment/WizardFragment;
.source "FullScreenCallsFragment.java"


# instance fields
.field private mDialog:Landroidx/appcompat/app/AlertDialog;

.field private mFullscreenEnabled:Z

.field private mGotActivityResult:Z

.field private mPermissionRequestLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Landroid/content/Intent;",
            ">;"
        }
    .end annotation
.end field

.field private mSwitch:Landroid/widget/Switch;

.field private mWarning:Landroid/widget/TextView;


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 29
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/WizardFragment;-><init>()V

    const/4 v0, 0x0

    .line 35
    iput-boolean v0, p0, Lcz/acrobits/wizard/FullScreenCallsFragment;->mGotActivityResult:Z

    .line 38
    iput-boolean v0, p0, Lcz/acrobits/wizard/FullScreenCallsFragment;->mFullscreenEnabled:Z

    return-void
.end method

.method private dismissDialog()V
    .locals 1

    .line 195
    iget-object v0, p0, Lcz/acrobits/wizard/FullScreenCallsFragment;->mDialog:Landroidx/appcompat/app/AlertDialog;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->isShowing()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 196
    iget-object v0, p0, Lcz/acrobits/wizard/FullScreenCallsFragment;->mDialog:Landroidx/appcompat/app/AlertDialog;

    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->dismiss()V

    :cond_0
    return-void
.end method

.method private isGranted()Z
    .locals 2

    .line 112
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x17

    if-gt v0, v1, :cond_0

    const/4 v0, 0x1

    return v0

    .line 114
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Landroid/provider/Settings;->canDrawOverlays(Landroid/content/Context;)Z

    move-result v0

    return v0
.end method

.method private requestPermission()V
    .locals 3

    .line 135
    new-instance v0, Landroid/content/Intent;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "package:"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 136
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v2

    invoke-virtual {v2}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v1

    const-string v2, "android.settings.action.MANAGE_OVERLAY_PERMISSION"

    invoke-direct {v0, v2, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    .line 139
    iget-object v1, p0, Lcz/acrobits/wizard/FullScreenCallsFragment;->mPermissionRequestLauncher:Landroidx/activity/result/ActivityResultLauncher;

    invoke-virtual {v1, v0}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    return-void
.end method

.method private showDialog()V
    .locals 4

    .line 146
    invoke-direct {p0}, Lcz/acrobits/wizard/FullScreenCallsFragment;->dismissDialog()V

    .line 147
    iget-boolean v0, p0, Lcz/acrobits/wizard/FullScreenCallsFragment;->mGotActivityResult:Z

    if-eqz v0, :cond_0

    sget v0, Lcz/acrobits/gui/R$string;->continue_lbl:I

    goto :goto_0

    :cond_0
    sget v0, Lcz/acrobits/gui/R$string;->wizard_skip:I

    .line 148
    :goto_0
    new-instance v1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-virtual {p0}, Lcz/acrobits/wizard/FullScreenCallsFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v2

    invoke-direct {v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    const/4 v2, 0x0

    .line 149
    invoke-virtual {v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 150
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/R$string;->wizard_fullscreen_calls_permission_request:I

    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 151
    new-instance v2, Lcz/acrobits/wizard/FullScreenCallsFragment$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/wizard/FullScreenCallsFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/wizard/FullScreenCallsFragment;)V

    invoke-virtual {v1, v0, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 156
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v2, Lcz/acrobits/gui/R$string;->settings:I

    invoke-virtual {v0, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    new-instance v2, Lcz/acrobits/wizard/FullScreenCallsFragment$$ExternalSyntheticLambda1;

    invoke-direct {v2, p0}, Lcz/acrobits/wizard/FullScreenCallsFragment$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/wizard/FullScreenCallsFragment;)V

    invoke-virtual {v1, v0, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 158
    invoke-virtual {v1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/wizard/FullScreenCallsFragment;->mDialog:Landroidx/appcompat/app/AlertDialog;

    .line 159
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 160
    iget-object v0, p0, Lcz/acrobits/wizard/FullScreenCallsFragment;->mDialog:Landroidx/appcompat/app/AlertDialog;

    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method private updateFullscreenState()V
    .locals 2

    .line 99
    iget-object v0, p0, Lcz/acrobits/wizard/FullScreenCallsFragment;->mSwitch:Landroid/widget/Switch;

    invoke-virtual {v0}, Landroid/widget/Switch;->isChecked()Z

    move-result v0

    iput-boolean v0, p0, Lcz/acrobits/wizard/FullScreenCallsFragment;->mFullscreenEnabled:Z

    if-eqz v0, :cond_0

    .line 100
    invoke-direct {p0}, Lcz/acrobits/wizard/FullScreenCallsFragment;->isGranted()Z

    move-result v0

    if-nez v0, :cond_0

    .line 101
    iget-object v0, p0, Lcz/acrobits/wizard/FullScreenCallsFragment;->mWarning:Landroid/widget/TextView;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    goto :goto_0

    .line 103
    :cond_0
    iget-object v0, p0, Lcz/acrobits/wizard/FullScreenCallsFragment;->mWarning:Landroid/widget/TextView;

    const/4 v1, 0x4

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 105
    :goto_0
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->incomingCallFullscreen:Lcz/acrobits/libsoftphone/Preferences$Key;

    iget-boolean v1, p0, Lcz/acrobits/wizard/FullScreenCallsFragment;->mFullscreenEnabled:Z

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    return-void
.end method


# virtual methods
.method public getHiveID()Ljava/lang/String;
    .locals 1

    const-string v0, "overlay_permission"

    return-object v0
.end method

.method public synthetic lambda$onCreate$0$cz-acrobits-wizard-FullScreenCallsFragment(Landroidx/activity/result/ActivityResult;)V
    .locals 1

    const/4 p1, 0x1

    .line 52
    iput-boolean p1, p0, Lcz/acrobits/wizard/FullScreenCallsFragment;->mGotActivityResult:Z

    .line 53
    invoke-direct {p0}, Lcz/acrobits/wizard/FullScreenCallsFragment;->isGranted()Z

    move-result p1

    if-nez p1, :cond_0

    .line 55
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/R$string;->wizard_fullscreen_calls_permission_rejected:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    .line 56
    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method public synthetic lambda$onCreateView$1$cz-acrobits-wizard-FullScreenCallsFragment(Landroid/widget/CompoundButton;Z)V
    .locals 0

    .line 74
    invoke-direct {p0}, Lcz/acrobits/wizard/FullScreenCallsFragment;->updateFullscreenState()V

    return-void
.end method

.method public synthetic lambda$showDialog$2$cz-acrobits-wizard-FullScreenCallsFragment(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 153
    invoke-virtual {p0}, Lcz/acrobits/wizard/FullScreenCallsFragment;->getListener()Lcz/acrobits/wizard/fragment/WizardFragment$Listener;

    move-result-object p2

    invoke-interface {p2, p0}, Lcz/acrobits/wizard/fragment/WizardFragment$Listener;->onFragmentFlowFinished(Lcz/acrobits/wizard/fragment/WizardFragment;)V

    .line 154
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method public synthetic lambda$showDialog$3$cz-acrobits-wizard-FullScreenCallsFragment(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 157
    invoke-direct {p0}, Lcz/acrobits/wizard/FullScreenCallsFragment;->requestPermission()V

    return-void
.end method

.method public onAgree()Z
    .locals 1

    .line 122
    iget-boolean v0, p0, Lcz/acrobits/wizard/FullScreenCallsFragment;->mFullscreenEnabled:Z

    if-eqz v0, :cond_0

    invoke-direct {p0}, Lcz/acrobits/wizard/FullScreenCallsFragment;->isGranted()Z

    move-result v0

    if-nez v0, :cond_0

    .line 124
    invoke-direct {p0}, Lcz/acrobits/wizard/FullScreenCallsFragment;->showDialog()V

    const/4 v0, 0x0

    return v0

    :cond_0
    const/4 v0, 0x1

    return v0
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 46
    invoke-super {p0, p1}, Lcz/acrobits/wizard/fragment/WizardFragment;->onCreate(Landroid/os/Bundle;)V

    .line 48
    new-instance p1, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;

    invoke-direct {p1}, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;-><init>()V

    new-instance v0, Lcz/acrobits/wizard/FullScreenCallsFragment$$ExternalSyntheticLambda3;

    invoke-direct {v0, p0}, Lcz/acrobits/wizard/FullScreenCallsFragment$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/wizard/FullScreenCallsFragment;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/wizard/FullScreenCallsFragment;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/wizard/FullScreenCallsFragment;->mPermissionRequestLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 1

    .line 68
    invoke-super {p0, p1, p2, p3}, Lcz/acrobits/wizard/fragment/WizardFragment;->onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;

    .line 70
    sget p3, Lcz/acrobits/gui/R$layout;->wizard_fullscreen_calls_fragment:I

    const/4 v0, 0x0

    invoke-virtual {p1, p3, p2, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 72
    sget p2, Lcz/acrobits/gui/R$id;->fullscreen_switch:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/Switch;

    iput-object p2, p0, Lcz/acrobits/wizard/FullScreenCallsFragment;->mSwitch:Landroid/widget/Switch;

    .line 73
    new-instance p3, Lcz/acrobits/wizard/FullScreenCallsFragment$$ExternalSyntheticLambda2;

    invoke-direct {p3, p0}, Lcz/acrobits/wizard/FullScreenCallsFragment$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/wizard/FullScreenCallsFragment;)V

    invoke-virtual {p2, p3}, Landroid/widget/Switch;->setOnCheckedChangeListener(Landroid/widget/CompoundButton$OnCheckedChangeListener;)V

    .line 75
    sget p2, Lcz/acrobits/gui/R$id;->permission_warning:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    iput-object p2, p0, Lcz/acrobits/wizard/FullScreenCallsFragment;->mWarning:Landroid/widget/TextView;

    .line 76
    invoke-direct {p0}, Lcz/acrobits/wizard/FullScreenCallsFragment;->updateFullscreenState()V

    return-object p1
.end method

.method public onDeselected()V
    .locals 0

    .line 178
    invoke-super {p0}, Lcz/acrobits/wizard/fragment/WizardFragment;->onDeselected()V

    .line 179
    invoke-direct {p0}, Lcz/acrobits/wizard/FullScreenCallsFragment;->dismissDialog()V

    return-void
.end method

.method public onPause()V
    .locals 0

    .line 187
    invoke-super {p0}, Lcz/acrobits/wizard/fragment/WizardFragment;->onPause()V

    .line 188
    invoke-direct {p0}, Lcz/acrobits/wizard/FullScreenCallsFragment;->dismissDialog()V

    return-void
.end method

.method public shouldBeShown()Z
    .locals 3

    .line 85
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/4 v1, 0x0

    const/16 v2, 0x1d

    if-ge v0, v2, :cond_0

    return v1

    .line 88
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountCount()I

    move-result v0

    if-lez v0, :cond_1

    .line 89
    invoke-static {}, Lcz/acrobits/util/AccountUtil;->isIncomingCallsEnabled()Z

    move-result v0

    if-nez v0, :cond_1

    return v1

    .line 92
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/wizard/FullScreenCallsFragment;->isGranted()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    return v0
.end method
