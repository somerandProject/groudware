.class public Lcz/acrobits/forms/activity/RestoreConfigurationActivity;
.super Lcz/acrobits/forms/activity/Activity;
.source "RestoreConfigurationActivity.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/permission/OnPermissionResult;


# instance fields
.field private mFilePicker:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private mProgressDialog:Landroid/app/ProgressDialog;

.field private mRestoreConfigFile:Ljava/io/File;

.field private mRestoreFilePath:Landroid/widget/EditText;

.field private final mStoragePermission:Lcz/acrobits/libsoftphone/permission/Permission;


# direct methods
.method public static synthetic $r8$lambda$ilPDBUjl9zs0-xOPFYLe7Wj4he0(Lcz/acrobits/forms/activity/RestoreConfigurationActivity;Landroid/net/Uri;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->onFileSelected(Landroid/net/Uri;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$fgetmProgressDialog(Lcz/acrobits/forms/activity/RestoreConfigurationActivity;)Landroid/app/ProgressDialog;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$mforceCloseApplication(Lcz/acrobits/forms/activity/RestoreConfigurationActivity;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->forceCloseApplication()V

    return-void
.end method

.method static bridge synthetic -$$Nest$monUserConfirmedForConfigurationRestore(Lcz/acrobits/forms/activity/RestoreConfigurationActivity;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->onUserConfirmedForConfigurationRestore()V

    return-void
.end method

.method public constructor <init>()V
    .locals 2

    .line 39
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    const-string v0, "android.permission.READ_EXTERNAL_STORAGE"

    const-string v1, "android.permission.WRITE_EXTERNAL_STORAGE"

    .line 48
    filled-new-array {v0, v1}, [Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings([Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->mStoragePermission:Lcz/acrobits/libsoftphone/permission/Permission;

    return-void
.end method

.method private forceCloseApplication()V
    .locals 1

    .line 214
    iget-object v0, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->mRestoreConfigFile:Ljava/io/File;

    invoke-virtual {v0}, Ljava/io/File;->delete()Z

    .line 215
    invoke-static {}, Lcz/acrobits/softphone/app/SoftphoneApplication;->instance()Lcz/acrobits/softphone/app/SoftphoneApplication;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/SoftphoneApplication;->cancelAllNotifications()V

    .line 216
    invoke-static {}, Lcz/acrobits/forms/activity/Activity;->finishAll()V

    .line 217
    invoke-static {}, Landroid/os/Process;->myPid()I

    move-result v0

    invoke-static {v0}, Landroid/os/Process;->killProcess(I)V

    return-void
.end method

.method private onFileSelected(Landroid/net/Uri;)V
    .locals 1

    if-nez p1, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x0

    .line 207
    invoke-direct {p0, p1, v0}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->processUri(Landroid/net/Uri;Z)V

    return-void
.end method

.method private onUserConfirmedForConfigurationRestore()V
    .locals 5

    .line 179
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$layout;->config_passpharse:I

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v0

    .line 180
    sget v1, Lcz/acrobits/gui/softphone/R$id;->passphrase_view:I

    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/EditText;

    .line 181
    new-instance v3, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v3, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v4, Lcz/acrobits/gui/softphone/R$string;->restore_configuration:I

    .line 182
    invoke-virtual {v3, v4}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v3

    .line 183
    invoke-virtual {v3, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v3, Lcz/acrobits/gui/softphone/R$string;->continue_lbl:I

    new-instance v4, Lcz/acrobits/forms/activity/RestoreConfigurationActivity$$ExternalSyntheticLambda1;

    invoke-direct {v4, p0, v1}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/activity/RestoreConfigurationActivity;Landroid/widget/EditText;)V

    .line 184
    invoke-virtual {v0, v3, v4}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    const/4 v1, 0x0

    .line 186
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setCancelable(Z)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    const/high16 v1, 0x1040000

    .line 187
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 188
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    .line 189
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 190
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method private onUserProvidedPassphraseForRestoration(Ljava/lang/String;)V
    .locals 2

    .line 224
    iget-object v0, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->show()V

    .line 225
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 226
    sget v0, Lcz/acrobits/gui/softphone/R$string;->provide_valid_password:I

    const/4 v1, 0x1

    invoke-static {p0, v0, v1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;II)Landroid/widget/Toast;

    move-result-object v0

    invoke-virtual {v0}, Landroid/widget/Toast;->show()V

    .line 228
    :cond_0
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/activity/RestoreConfigurationActivity$1;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity$1;-><init>(Lcz/acrobits/forms/activity/RestoreConfigurationActivity;)V

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->decryptConfigurations(Ljava/lang/String;Lcz/acrobits/libsoftphone/callback/ConfigCallback;)V

    return-void
.end method

.method private openFile()V
    .locals 2

    .line 197
    iget-object v0, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->mFilePicker:Landroidx/activity/result/ActivityResultLauncher;

    const-string v1, "*/*"

    invoke-virtual {v0, v1}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    return-void
.end method

.method private processConfigurationFileRestore(Ljava/lang/String;Z)V
    .locals 1

    .line 162
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->setRestoreFilePath(Ljava/lang/String;)V

    .line 163
    new-instance p1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {p1, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v0, Lcz/acrobits/gui/softphone/R$string;->restore_configuration:I

    .line 164
    invoke-virtual {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    if-eqz p2, :cond_0

    .line 165
    sget p2, Lcz/acrobits/gui/softphone/R$string;->app_received_config_msg:I

    goto :goto_0

    :cond_0
    sget p2, Lcz/acrobits/gui/softphone/R$string;->restore_config_msg:I

    :goto_0
    invoke-virtual {p1, p2}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    const p2, 0x104000a

    new-instance v0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/RestoreConfigurationActivity;)V

    .line 166
    invoke-virtual {p1, p2, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    const/4 p2, 0x0

    .line 168
    invoke-virtual {p1, p2}, Landroidx/appcompat/app/AlertDialog$Builder;->setCancelable(Z)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    const p2, 0x1040009

    const/4 v0, 0x0

    .line 169
    invoke-virtual {p1, p2, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    .line 170
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    .line 171
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 172
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method private processUri(Landroid/content/Intent;)V
    .locals 1

    if-eqz p1, :cond_1

    .line 119
    invoke-virtual {p1}, Landroid/content/Intent;->getData()Landroid/net/Uri;

    move-result-object v0

    if-nez v0, :cond_0

    goto :goto_0

    .line 122
    :cond_0
    invoke-virtual {p1}, Landroid/content/Intent;->getData()Landroid/net/Uri;

    move-result-object p1

    const/4 v0, 0x1

    .line 124
    invoke-direct {p0, p1, v0}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->processUri(Landroid/net/Uri;Z)V

    :cond_1
    :goto_0
    return-void
.end method

.method private processUri(Landroid/net/Uri;Z)V
    .locals 3

    .line 133
    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getFileNameFromUri(Landroid/content/Context;Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v0

    .line 134
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 136
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->cant_use_file:I

    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    return-void

    .line 140
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->backup_config_ext:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result v1

    if-nez v1, :cond_1

    .line 142
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->ftype_not_supported:I

    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    return-void

    .line 146
    :cond_1
    invoke-static {}, Lcz/acrobits/app/Application;->isRunning()Z

    move-result v1

    if-nez v1, :cond_2

    .line 147
    invoke-static {}, Lcz/acrobits/app/Application;->start()V

    .line 149
    :cond_2
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v1

    invoke-interface {v1, p1, v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->saveToCache(Landroid/net/Uri;Ljava/lang/String;)Landroid/net/Uri;

    .line 150
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object p1

    const/4 v1, 0x5

    const/4 v2, 0x2

    invoke-interface {p1, v0, v1, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getFile(Ljava/lang/String;II)Ljava/io/File;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->mRestoreConfigFile:Ljava/io/File;

    if-nez p1, :cond_3

    return-void

    .line 154
    :cond_3
    iget-object v0, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->mRestoreFilePath:Landroid/widget/EditText;

    invoke-virtual {p1}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/widget/EditText;->setText(Ljava/lang/CharSequence;)V

    .line 155
    iget-object p1, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->mRestoreConfigFile:Ljava/io/File;

    invoke-virtual {p1}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1, p2}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->processConfigurationFileRestore(Ljava/lang/String;Z)V

    return-void
.end method


# virtual methods
.method public synthetic lambda$onCreate$0$cz-acrobits-forms-activity-RestoreConfigurationActivity(Landroid/view/View;)V
    .locals 0

    .line 62
    invoke-direct {p0}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->openFile()V

    return-void
.end method

.method public synthetic lambda$onUserConfirmedForConfigurationRestore$2$cz-acrobits-forms-activity-RestoreConfigurationActivity(Landroid/widget/EditText;Landroid/content/DialogInterface;I)V
    .locals 0

    .line 185
    invoke-virtual {p1}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->onUserProvidedPassphraseForRestoration(Ljava/lang/String;)V

    return-void
.end method

.method public synthetic lambda$processConfigurationFileRestore$1$cz-acrobits-forms-activity-RestoreConfigurationActivity(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 167
    invoke-direct {p0}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->onUserConfirmedForConfigurationRestore()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 2

    .line 56
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 57
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "LABEL"

    const-string v1, "\"@restore_configuration\""

    invoke-virtual {p1, v0, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 58
    sget p1, Lcz/acrobits/gui/softphone/R$layout;->restore_configurations:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->setContentView(I)V

    .line 60
    sget p1, Lcz/acrobits/gui/softphone/R$id;->restore_path:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/EditText;

    iput-object p1, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->mRestoreFilePath:Landroid/widget/EditText;

    .line 62
    new-instance v0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/activity/RestoreConfigurationActivity;)V

    invoke-virtual {p1, v0}, Landroid/widget/EditText;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 64
    new-instance p1, Landroid/app/ProgressDialog;

    invoke-direct {p1, p0}, Landroid/app/ProgressDialog;-><init>(Landroid/content/Context;)V

    iput-object p1, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    .line 65
    sget v0, Lcz/acrobits/gui/softphone/R$string;->restoring_backup:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/app/ProgressDialog;->setTitle(Ljava/lang/CharSequence;)V

    .line 66
    iget-object p1, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    sget v0, Lcz/acrobits/gui/softphone/R$string;->please_wait:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/app/ProgressDialog;->setMessage(Ljava/lang/CharSequence;)V

    .line 67
    iget-object p1, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    const/4 v0, 0x1

    invoke-virtual {p1, v0}, Landroid/app/ProgressDialog;->setIndeterminate(Z)V

    .line 69
    iget-object p1, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->mStoragePermission:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {p1, p0}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    .line 71
    new-instance p1, Landroidx/activity/result/contract/ActivityResultContracts$GetContent;

    invoke-direct {p1}, Landroidx/activity/result/contract/ActivityResultContracts$GetContent;-><init>()V

    new-instance v0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity$$ExternalSyntheticLambda3;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/forms/activity/RestoreConfigurationActivity;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->mFilePicker:Landroidx/activity/result/ActivityResultLauncher;

    .line 75
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->processUri(Landroid/content/Intent;)V

    return-void
.end method

.method protected onDestroy()V
    .locals 1

    .line 83
    invoke-super {p0}, Lcz/acrobits/forms/activity/Activity;->onDestroy()V

    .line 85
    iget-object v0, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->mRestoreConfigFile:Ljava/io/File;

    if-eqz v0, :cond_0

    .line 86
    invoke-virtual {v0}, Ljava/io/File;->delete()Z

    .line 88
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    if-eqz v0, :cond_1

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->isShowing()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 89
    iget-object v0, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->cancel()V

    :cond_1
    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 98
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-ne v0, v1, :cond_0

    .line 100
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->finish()V

    const/4 p1, 0x1

    return p1

    .line 102
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method

.method public onPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 0

    .line 111
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->anyDenied()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 112
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->finish()V

    :cond_0
    return-void
.end method
