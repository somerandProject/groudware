.class public Lcz/acrobits/wizard/CallIntegrationFragment;
.super Lcz/acrobits/wizard/fragment/WizardFragment;
.source "CallIntegrationFragment.java"


# static fields
.field private static final FORM_NAME:Ljava/lang/String; = "callIntegrationwizard"

.field public static final SAVE_STATE:Ljava/lang/String; = "save_state"


# instance fields
.field protected mForm:Lcz/acrobits/forms/widget/Form;

.field private mStorage:Lcz/acrobits/forms/storage/CallIntegrationStorage;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 33
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/WizardFragment;-><init>()V

    return-void
.end method

.method private allPermissionsGranted()Z
    .locals 1

    .line 150
    invoke-direct {p0}, Lcz/acrobits/wizard/CallIntegrationFragment;->isPhonePermissionGranted()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-direct {p0}, Lcz/acrobits/wizard/CallIntegrationFragment;->isOverlayPermissionGranted()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/wizard/CallIntegrationFragment;->requireContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->findSystemManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object v0

    invoke-virtual {v0}, Lj$/util/Optional;->isPresent()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method private isOverlayPermissionGranted()Z
    .locals 1

    .line 143
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Landroid/provider/Settings;->canDrawOverlays(Landroid/content/Context;)Z

    move-result v0

    return v0
.end method

.method private isPhonePermissionGranted()Z
    .locals 1

    .line 204
    sget-object v0, Lcz/acrobits/util/Permissions;->PHONE:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result v0

    return v0
.end method

.method private setContentViewBackground(Landroid/view/View;)V
    .locals 1

    .line 211
    sget v0, Lcz/acrobits/gui/softphone/R$id;->content:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 213
    sget v0, Lcz/acrobits/gui/softphone/R$color;->menu_background_color:I

    invoke-virtual {p1, v0}, Landroid/view/View;->setBackgroundResource(I)V

    :cond_0
    return-void
.end method

.method private shouldKeepTheFragment()Z
    .locals 2

    .line 128
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/OEMUtil;->considerCISupport()I

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    return v0

    .line 131
    :cond_0
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    .line 132
    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    const-string v1, "managed"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    const/4 v1, 0x1

    if-eqz v0, :cond_1

    .line 133
    invoke-direct {p0}, Lcz/acrobits/wizard/CallIntegrationFragment;->allPermissionsGranted()Z

    move-result v0

    xor-int/2addr v0, v1

    return v0

    :cond_1
    return v1
.end method


# virtual methods
.method protected doSave()V
    .locals 2

    .line 96
    iget-object v0, p0, Lcz/acrobits/wizard/CallIntegrationFragment;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {p0}, Lcz/acrobits/wizard/CallIntegrationFragment;->getStorage()Lcz/acrobits/forms/storage/PreferencesStorage;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/widget/Form;->save(Lcz/acrobits/forms/storage/Storage;)V

    return-void
.end method

.method protected doValidate()Z
    .locals 2

    .line 89
    iget-object v0, p0, Lcz/acrobits/wizard/CallIntegrationFragment;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {p0}, Lcz/acrobits/wizard/CallIntegrationFragment;->getStorage()Lcz/acrobits/forms/storage/PreferencesStorage;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/widget/Form;->validate(Lcz/acrobits/forms/storage/Storage;)Z

    move-result v0

    return v0
.end method

.method public getHiveID()Ljava/lang/String;
    .locals 1

    const-string v0, "call_integration"

    return-object v0
.end method

.method public getStorage()Lcz/acrobits/forms/storage/PreferencesStorage;
    .locals 1

    .line 103
    iget-object v0, p0, Lcz/acrobits/wizard/CallIntegrationFragment;->mStorage:Lcz/acrobits/forms/storage/CallIntegrationStorage;

    if-nez v0, :cond_1

    .line 105
    invoke-static {}, Lcz/acrobits/app/Application;->isRunning()Z

    move-result v0

    if-nez v0, :cond_0

    .line 106
    invoke-static {}, Lcz/acrobits/app/Application;->start()V

    .line 107
    :cond_0
    new-instance v0, Lcz/acrobits/forms/storage/CallIntegrationStorage;

    invoke-direct {v0}, Lcz/acrobits/forms/storage/CallIntegrationStorage;-><init>()V

    iput-object v0, p0, Lcz/acrobits/wizard/CallIntegrationFragment;->mStorage:Lcz/acrobits/forms/storage/CallIntegrationStorage;

    .line 109
    :cond_1
    iget-object v0, p0, Lcz/acrobits/wizard/CallIntegrationFragment;->mStorage:Lcz/acrobits/forms/storage/CallIntegrationStorage;

    return-object v0
.end method

.method public synthetic lambda$onAgree$1$cz-acrobits-wizard-CallIntegrationFragment(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 180
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->reset()V

    .line 181
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->ensureTelephonyComponentsInValidState()V

    .line 182
    invoke-virtual {p0}, Lcz/acrobits/wizard/CallIntegrationFragment;->getListener()Lcz/acrobits/wizard/fragment/WizardFragment$Listener;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 183
    invoke-virtual {p0}, Lcz/acrobits/wizard/CallIntegrationFragment;->getListener()Lcz/acrobits/wizard/fragment/WizardFragment$Listener;

    move-result-object p1

    invoke-interface {p1, p0}, Lcz/acrobits/wizard/fragment/WizardFragment$Listener;->onFragmentFlowFinished(Lcz/acrobits/wizard/fragment/WizardFragment;)V

    :cond_0
    return-void
.end method

.method public synthetic lambda$onCreateView$0$cz-acrobits-wizard-CallIntegrationFragment(Landroid/view/View;)V
    .locals 0

    .line 59
    invoke-direct {p0, p1}, Lcz/acrobits/wizard/CallIntegrationFragment;->setContentViewBackground(Landroid/view/View;)V

    return-void
.end method

.method public onAgree()Z
    .locals 3

    .line 158
    invoke-direct {p0}, Lcz/acrobits/wizard/CallIntegrationFragment;->isPhonePermissionGranted()Z

    move-result v0

    .line 160
    invoke-virtual {p0}, Lcz/acrobits/wizard/CallIntegrationFragment;->requireContext()Landroid/content/Context;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->findSystemManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object v1

    invoke-virtual {v1}, Lj$/util/Optional;->isPresent()Z

    move-result v1

    if-eqz v0, :cond_0

    if-eqz v1, :cond_0

    .line 163
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v1, "managed"

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    const/4 v0, 0x1

    return v0

    :cond_0
    if-nez v0, :cond_1

    if-nez v1, :cond_1

    .line 169
    sget v0, Lcz/acrobits/gui/softphone/R$string;->wizard_enable_sys_calling_account_phone_perm_msg:I

    goto :goto_0

    :cond_1
    if-nez v1, :cond_2

    .line 171
    sget v0, Lcz/acrobits/gui/softphone/R$string;->wizard_enable_sys_calling_account_msg:I

    goto :goto_0

    .line 172
    :cond_2
    sget v0, Lcz/acrobits/gui/softphone/R$string;->wizard_grant_phone_perm_msg:I

    .line 174
    :goto_0
    new-instance v1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-virtual {p0}, Lcz/acrobits/wizard/CallIntegrationFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v2

    invoke-direct {v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v2, Lcz/acrobits/gui/softphone/R$string;->call_integration_title:I

    .line 175
    invoke-virtual {v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v1

    .line 176
    invoke-virtual {v1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->lbl_manage_subsription:I

    const/4 v2, 0x0

    .line 177
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->wizard_skip:I

    new-instance v2, Lcz/acrobits/wizard/CallIntegrationFragment$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/wizard/CallIntegrationFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/wizard/CallIntegrationFragment;)V

    .line 178
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 185
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    .line 186
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 187
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    const/4 v0, 0x0

    return v0
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 2

    .line 48
    invoke-virtual {p0}, Lcz/acrobits/wizard/CallIntegrationFragment;->requireContext()Landroid/content/Context;

    move-result-object p1

    const-string p2, "callIntegrationwizard"

    invoke-static {p2}, Lcz/acrobits/theme/Theme;->getForm(Ljava/lang/String;)Lcz/acrobits/ali/Json;

    move-result-object p2

    invoke-static {p1, p2}, Lcz/acrobits/forms/widget/Form;->inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;)Lcz/acrobits/forms/widget/Form;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/wizard/CallIntegrationFragment;->mForm:Lcz/acrobits/forms/widget/Form;

    .line 49
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    .line 50
    iget-object p2, p0, Lcz/acrobits/wizard/CallIntegrationFragment;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {p2, p1}, Lcz/acrobits/forms/widget/Form;->collectListeners(Ljava/util/Set;)V

    .line 51
    iget-object p2, p0, Lcz/acrobits/wizard/CallIntegrationFragment;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {p2, p1}, Lcz/acrobits/forms/widget/Form;->bindListeners(Ljava/util/Set;)V

    .line 52
    invoke-virtual {p0}, Lcz/acrobits/wizard/CallIntegrationFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object p1

    check-cast p1, Lcz/acrobits/forms/activity/Activity;

    .line 53
    iget-object p2, p0, Lcz/acrobits/wizard/CallIntegrationFragment;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {p2, p1}, Lcz/acrobits/forms/widget/Form;->getView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p1

    .line 55
    sget p2, Lcz/acrobits/gui/softphone/R$id;->toolbar:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    if-eqz p2, :cond_0

    const/16 p3, 0x8

    .line 57
    invoke-virtual {p2, p3}, Landroid/view/View;->setVisibility(I)V

    .line 59
    :cond_0
    sget-object p2, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance p3, Lcz/acrobits/wizard/CallIntegrationFragment$$ExternalSyntheticLambda1;

    invoke-direct {p3, p0, p1}, Lcz/acrobits/wizard/CallIntegrationFragment$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/wizard/CallIntegrationFragment;Landroid/view/View;)V

    const-wide/16 v0, 0x64

    invoke-virtual {p2, p3, v0, v1}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    .line 61
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->ensureCallIntegrationInValidState()V

    return-object p1
.end method

.method public onResume()V
    .locals 1

    .line 238
    invoke-super {p0}, Lcz/acrobits/wizard/fragment/WizardFragment;->onResume()V

    .line 239
    invoke-virtual {p0}, Lcz/acrobits/wizard/CallIntegrationFragment;->isSelected()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 240
    invoke-virtual {p0}, Lcz/acrobits/wizard/CallIntegrationFragment;->refresh()V

    :cond_0
    return-void
.end method

.method public onSaveInstanceState(Landroid/os/Bundle;)V
    .locals 2

    .line 70
    invoke-super {p0, p1}, Lcz/acrobits/wizard/fragment/WizardFragment;->onSaveInstanceState(Landroid/os/Bundle;)V

    .line 71
    invoke-virtual {p0}, Lcz/acrobits/wizard/CallIntegrationFragment;->save()Z

    move-result v0

    const-string v1, "save_state"

    invoke-virtual {p1, v1, v0}, Landroid/os/Bundle;->putBoolean(Ljava/lang/String;Z)V

    return-void
.end method

.method public onSelected()V
    .locals 0

    .line 229
    invoke-super {p0}, Lcz/acrobits/wizard/fragment/WizardFragment;->onSelected()V

    .line 230
    invoke-virtual {p0}, Lcz/acrobits/wizard/CallIntegrationFragment;->refresh()V

    return-void
.end method

.method public refresh()V
    .locals 2

    .line 220
    iget-object v0, p0, Lcz/acrobits/wizard/CallIntegrationFragment;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {p0}, Lcz/acrobits/wizard/CallIntegrationFragment;->getStorage()Lcz/acrobits/forms/storage/PreferencesStorage;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/widget/Form;->load(Lcz/acrobits/forms/storage/Storage;)V

    return-void
.end method

.method public final save()Z
    .locals 1

    .line 78
    invoke-virtual {p0}, Lcz/acrobits/wizard/CallIntegrationFragment;->doValidate()Z

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return v0

    .line 81
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/wizard/CallIntegrationFragment;->doSave()V

    const/4 v0, 0x1

    return v0
.end method

.method public shouldBeShown()Z
    .locals 1

    .line 118
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->callIntegrationInWizard:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 119
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->canSupportCallIntegration()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 120
    invoke-direct {p0}, Lcz/acrobits/wizard/CallIntegrationFragment;->shouldKeepTheFragment()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
