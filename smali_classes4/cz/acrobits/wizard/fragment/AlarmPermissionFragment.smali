.class public Lcz/acrobits/wizard/fragment/AlarmPermissionFragment;
.super Lcz/acrobits/wizard/fragment/WizardFragment;
.source "AlarmPermissionFragment.java"


# instance fields
.field mActivityResultLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Landroid/content/Intent;",
            ">;"
        }
    .end annotation
.end field

.field private mGotIntentResult:Z


# direct methods
.method public constructor <init>()V
    .locals 3

    .line 32
    invoke-direct {p0}, Lcz/acrobits/wizard/fragment/WizardFragment;-><init>()V

    .line 33
    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    .line 34
    sget v1, Lcz/acrobits/gui/softphone/R$string;->wizard_alarm_title:I

    const-string v2, "title"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 35
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->form_permissions_alarm_description:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "text"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 36
    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->form_permissions_alarm:I

    const-string v2, "image"

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->putInt(Ljava/lang/String;I)V

    .line 37
    invoke-virtual {p0, v0}, Lcz/acrobits/wizard/fragment/AlarmPermissionFragment;->setArguments(Landroid/os/Bundle;)V

    return-void
.end method


# virtual methods
.method public getHiveID()Ljava/lang/String;
    .locals 1

    const-string v0, "alarm_permission"

    return-object v0
.end method

.method public synthetic lambda$onCreate$0$cz-acrobits-wizard-fragment-AlarmPermissionFragment(Landroidx/activity/result/ActivityResult;)V
    .locals 0

    const/4 p1, 0x1

    .line 46
    iput-boolean p1, p0, Lcz/acrobits/wizard/fragment/AlarmPermissionFragment;->mGotIntentResult:Z

    return-void
.end method

.method public onAgree()Z
    .locals 3

    .line 73
    new-instance v0, Landroid/content/Intent;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "package:"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationId()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v1

    const-string v2, "android.settings.REQUEST_SCHEDULE_EXACT_ALARM"

    invoke-direct {v0, v2, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    .line 74
    iget-object v1, p0, Lcz/acrobits/wizard/fragment/AlarmPermissionFragment;->mActivityResultLauncher:Landroidx/activity/result/ActivityResultLauncher;

    invoke-virtual {v1, v0}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    const/4 v0, 0x0

    return v0
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 45
    invoke-super {p0, p1}, Lcz/acrobits/wizard/fragment/WizardFragment;->onCreate(Landroid/os/Bundle;)V

    .line 46
    new-instance p1, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;

    invoke-direct {p1}, Landroidx/activity/result/contract/ActivityResultContracts$StartActivityForResult;-><init>()V

    new-instance v0, Lcz/acrobits/wizard/fragment/AlarmPermissionFragment$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/wizard/fragment/AlarmPermissionFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/wizard/fragment/AlarmPermissionFragment;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/wizard/fragment/AlarmPermissionFragment;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/wizard/fragment/AlarmPermissionFragment;->mActivityResultLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-void
.end method

.method public shouldBeShown()Z
    .locals 3

    .line 54
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/4 v1, 0x0

    const/16 v2, 0x1f

    if-ge v0, v2, :cond_0

    return v1

    .line 57
    :cond_0
    invoke-static {}, Lcz/acrobits/util/AccountUtil;->isAnyAccountKeepAwake()Z

    move-result v0

    if-nez v0, :cond_1

    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->incomingCallsMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    const-string v2, "keepAwake"

    invoke-virtual {v2, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    return v1

    .line 60
    :cond_1
    iget-boolean v0, p0, Lcz/acrobits/wizard/fragment/AlarmPermissionFragment;->mGotIntentResult:Z

    if-eqz v0, :cond_2

    return v1

    :cond_2
    const-string v0, "alarm"

    .line 63
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/AlarmManager;

    .line 64
    invoke-virtual {v0}, Landroid/app/AlarmManager;->canScheduleExactAlarms()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    return v0
.end method
