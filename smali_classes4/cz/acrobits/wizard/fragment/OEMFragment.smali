.class public Lcz/acrobits/wizard/fragment/OEMFragment;
.super Lcz/acrobits/wizard/fragment/WizardFragment;
.source "OEMFragment.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mDialog:Landroidx/appcompat/app/AlertDialog;

.field private mGotActivityResult:Z

.field private mOem:Ljava/lang/String;

.field private mSettingsLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Landroid/content/Intent;",
            ">;"
        }
    .end annotation
.end field

.field private mTargetOems:[Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 27
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/wizard/fragment/OEMFragment;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/wizard/fragment/OEMFragment;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 6

    .line 38
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/WizardFragment;-><init>()V

    const-string v0, "xiaomi"

    .line 29
    filled-new-array {v0}, [Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/wizard/fragment/OEMFragment;->mTargetOems:[Ljava/lang/String;

    .line 39
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/OEMUtil;->getDeviceOEM()Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x0

    if-eqz v0, :cond_1

    .line 42
    iget-object v2, p0, Lcz/acrobits/wizard/fragment/OEMFragment;->mTargetOems:[Ljava/lang/String;

    array-length v3, v2

    move v4, v1

    :goto_0
    if-ge v4, v3, :cond_1

    aget-object v5, v2, v4

    .line 44
    invoke-virtual {v5, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v5

    if-eqz v5, :cond_0

    .line 46
    iput-object v0, p0, Lcz/acrobits/wizard/fragment/OEMFragment;->mOem:Ljava/lang/String;

    goto :goto_1

    :cond_0
    add-int/lit8 v4, v4, 0x1

    goto :goto_0

    .line 52
    :cond_1
    :goto_1
    iput-boolean v1, p0, Lcz/acrobits/wizard/fragment/OEMFragment;->mGotActivityResult:Z

    .line 54
    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    .line 55
    sget v1, Lcz/acrobits/gui/R$string;->wizard_oem_title:I

    const-string v2, "title"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 56
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->wizard_oem_desc:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "text"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 57
    sget v1, Lcz/acrobits/gui/R$drawable;->ic_android_black_24dp:I

    const-string v2, "image"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 58
    invoke-virtual {p0, v0}, Lcz/acrobits/wizard/fragment/OEMFragment;->setArguments(Landroid/os/Bundle;)V

    return-void
.end method

.method private dismissDialog()V
    .locals 1

    .line 142
    iget-object v0, p0, Lcz/acrobits/wizard/fragment/OEMFragment;->mDialog:Landroidx/appcompat/app/AlertDialog;

    if-eqz v0, :cond_0

    .line 143
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->hide()V

    :cond_0
    const/4 v0, 0x0

    .line 144
    iput-object v0, p0, Lcz/acrobits/wizard/fragment/OEMFragment;->mDialog:Landroidx/appcompat/app/AlertDialog;

    return-void
.end method

.method private getOEMDialogMessage()Ljava/lang/CharSequence;
    .locals 5

    .line 175
    iget-object v0, p0, Lcz/acrobits/wizard/fragment/OEMFragment;->mOem:Ljava/lang/String;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return-object v1

    .line 178
    :cond_0
    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    const-string v2, "xiaomi"

    invoke-virtual {v0, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    return-object v1

    .line 180
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->oem_dialog_message_xiaomi:I

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v4

    aput-object v4, v2, v3

    invoke-virtual {v0, v1, v2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/Html;->fromHtml(Ljava/lang/String;)Landroid/text/Spanned;

    move-result-object v0

    return-object v0
.end method

.method private getOEMDialogPositiveButtonText()Ljava/lang/String;
    .locals 3

    .line 190
    iget-object v0, p0, Lcz/acrobits/wizard/fragment/OEMFragment;->mOem:Ljava/lang/String;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return-object v1

    .line 193
    :cond_0
    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    const-string v2, "xiaomi"

    invoke-virtual {v0, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    return-object v1

    .line 195
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->settings:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method private getOEMDialogTitle()Ljava/lang/String;
    .locals 3

    .line 160
    iget-object v0, p0, Lcz/acrobits/wizard/fragment/OEMFragment;->mOem:Ljava/lang/String;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return-object v1

    .line 163
    :cond_0
    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    const-string v2, "xiaomi"

    invoke-virtual {v0, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    return-object v1

    .line 165
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->oem_dialog_title_xiaomi:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method private onOEMDialogPositiveButtonClicked()V
    .locals 4

    .line 205
    iget-object v0, p0, Lcz/acrobits/wizard/fragment/OEMFragment;->mOem:Ljava/lang/String;

    if-nez v0, :cond_0

    return-void

    .line 208
    :cond_0
    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    const-string v1, "xiaomi"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    goto :goto_0

    .line 211
    :cond_1
    new-instance v0, Landroid/content/Intent;

    const-string v1, "android.settings.APPLICATION_DETAILS_SETTINGS"

    invoke-direct {v0, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    .line 212
    invoke-virtual {p0}, Lcz/acrobits/wizard/fragment/OEMFragment;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x0

    const-string v3, "package"

    invoke-static {v3, v1, v2}, Landroid/net/Uri;->fromParts(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v1

    .line 213
    invoke-virtual {v0, v1}, Landroid/content/Intent;->setData(Landroid/net/Uri;)Landroid/content/Intent;

    .line 214
    iget-object v1, p0, Lcz/acrobits/wizard/fragment/OEMFragment;->mSettingsLauncher:Landroidx/activity/result/ActivityResultLauncher;

    invoke-virtual {v1, v0}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method private showDialog()V
    .locals 3

    .line 99
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/OEMFragment;->dismissDialog()V

    .line 100
    iget-boolean v0, p0, Lcz/acrobits/wizard/fragment/OEMFragment;->mGotActivityResult:Z

    if-eqz v0, :cond_0

    sget v0, Lcz/acrobits/gui/R$string;->continue_lbl:I

    goto :goto_0

    :cond_0
    sget v0, Lcz/acrobits/gui/R$string;->wizard_skip:I

    .line 102
    :goto_0
    new-instance v1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-virtual {p0}, Lcz/acrobits/wizard/fragment/OEMFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v2

    invoke-direct {v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 103
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/OEMFragment;->getOEMDialogTitle()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 104
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/OEMFragment;->getOEMDialogMessage()Ljava/lang/CharSequence;

    move-result-object v2

    invoke-virtual {v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 105
    new-instance v2, Lcz/acrobits/wizard/fragment/OEMFragment$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/wizard/fragment/OEMFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/wizard/fragment/OEMFragment;)V

    invoke-virtual {v1, v0, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 110
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/OEMFragment;->getOEMDialogPositiveButtonText()Ljava/lang/String;

    move-result-object v0

    new-instance v2, Lcz/acrobits/wizard/fragment/OEMFragment$$ExternalSyntheticLambda1;

    invoke-direct {v2, p0}, Lcz/acrobits/wizard/fragment/OEMFragment$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/wizard/fragment/OEMFragment;)V

    invoke-virtual {v1, v0, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 112
    invoke-virtual {v1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/wizard/fragment/OEMFragment;->mDialog:Landroidx/appcompat/app/AlertDialog;

    .line 113
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 115
    iget-object v0, p0, Lcz/acrobits/wizard/fragment/OEMFragment;->mDialog:Landroidx/appcompat/app/AlertDialog;

    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    .line 116
    iget-object v0, p0, Lcz/acrobits/wizard/fragment/OEMFragment;->mDialog:Landroidx/appcompat/app/AlertDialog;

    const v1, 0x102000b

    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    .line 117
    invoke-static {}, Landroid/text/method/LinkMovementMethod;->getInstance()Landroid/text/method/MovementMethod;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setMovementMethod(Landroid/text/method/MovementMethod;)V

    return-void
.end method


# virtual methods
.method public getHiveID()Ljava/lang/String;
    .locals 1

    const-string v0, "oem_fragment"

    return-object v0
.end method

.method public synthetic lambda$onCreate$0$cz-acrobits-wizard-fragment-OEMFragment(Landroidx/activity/result/ActivityResult;)V
    .locals 0

    .line 70
    invoke-virtual {p0}, Lcz/acrobits/wizard/fragment/OEMFragment;->isSelected()Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    .line 72
    iput-boolean p1, p0, Lcz/acrobits/wizard/fragment/OEMFragment;->mGotActivityResult:Z

    .line 73
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/OEMFragment;->showDialog()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$showDialog$1$cz-acrobits-wizard-fragment-OEMFragment(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 107
    invoke-virtual {p0}, Lcz/acrobits/wizard/fragment/OEMFragment;->getListener()Lcz/acrobits/wizard/fragment/WizardFragment$Listener;

    move-result-object p2

    invoke-interface {p2, p0}, Lcz/acrobits/wizard/fragment/WizardFragment$Listener;->onFragmentFlowFinished(Lcz/acrobits/wizard/fragment/WizardFragment;)V

    .line 108
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method public synthetic lambda$showDialog$2$cz-acrobits-wizard-fragment-OEMFragment(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 111
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/OEMFragment;->onOEMDialogPositiveButtonClicked()V

    return-void
.end method

.method public onAgree()Z
    .locals 1

    .line 91
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/OEMFragment;->showDialog()V

    const/4 v0, 0x0

    return v0
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 66
    invoke-super {p0, p1}, Lcz/acrobits/wizard/fragment/WizardFragment;->onCreate(Landroid/os/Bundle;)V

    .line 68
    new-instance p1, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;

    invoke-direct {p1}, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;-><init>()V

    new-instance v0, Lcz/acrobits/wizard/fragment/OEMFragment$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Lcz/acrobits/wizard/fragment/OEMFragment$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/wizard/fragment/OEMFragment;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/wizard/fragment/OEMFragment;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/wizard/fragment/OEMFragment;->mSettingsLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-void
.end method

.method public onDeselected()V
    .locals 0

    .line 134
    invoke-super {p0}, Lcz/acrobits/wizard/fragment/WizardFragment;->onDeselected()V

    .line 135
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/OEMFragment;->dismissDialog()V

    return-void
.end method

.method public onDestroy()V
    .locals 0

    .line 125
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/OEMFragment;->dismissDialog()V

    .line 126
    invoke-super {p0}, Lcz/acrobits/wizard/fragment/WizardFragment;->onDestroy()V

    return-void
.end method

.method public shouldBeShown()Z
    .locals 1

    .line 83
    iget-object v0, p0, Lcz/acrobits/wizard/fragment/OEMFragment;->mOem:Ljava/lang/String;

    if-eqz v0, :cond_0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/OEMUtil;->hasPlatformModOEM(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/libsoftphone/internal/OEMUtil;->isDeviceWithModifications()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
