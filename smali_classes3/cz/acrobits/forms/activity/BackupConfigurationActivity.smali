.class public Lcz/acrobits/forms/activity/BackupConfigurationActivity;
.super Lcz/acrobits/forms/activity/Activity;
.source "BackupConfigurationActivity.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/permission/OnPermissionResult;


# instance fields
.field private mAppConfigSwitch:Landroidx/appcompat/widget/SwitchCompat;

.field private mConfirmPasswordView:Landroid/widget/EditText;

.field private mFilePathView:Landroid/widget/EditText;

.field private mHistoryConfigSwitch:Landroidx/appcompat/widget/SwitchCompat;

.field mInputFilter:Landroid/text/InputFilter;

.field private mPasswordView:Landroid/widget/EditText;

.field private mProgressDialog:Landroid/app/ProgressDialog;

.field private mQdConfigSwitch:Landroidx/appcompat/widget/SwitchCompat;

.field private final mStoragePermission:Lcz/acrobits/libsoftphone/permission/Permission;


# direct methods
.method static bridge synthetic -$$Nest$fgetmProgressDialog(Lcz/acrobits/forms/activity/BackupConfigurationActivity;)Landroid/app/ProgressDialog;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$mclearAllFields(Lcz/acrobits/forms/activity/BackupConfigurationActivity;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->clearAllFields()V

    return-void
.end method

.method public constructor <init>()V
    .locals 2

    .line 38
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    const-string v0, "android.permission.READ_EXTERNAL_STORAGE"

    const-string v1, "android.permission.WRITE_EXTERNAL_STORAGE"

    .line 52
    filled-new-array {v0, v1}, [Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings([Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mStoragePermission:Lcz/acrobits/libsoftphone/permission/Permission;

    .line 229
    new-instance v0, Lcz/acrobits/forms/activity/BackupConfigurationActivity$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/BackupConfigurationActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/BackupConfigurationActivity;)V

    iput-object v0, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mInputFilter:Landroid/text/InputFilter;

    return-void
.end method

.method private clearAllFields()V
    .locals 2

    .line 213
    iget-object v0, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mFilePathView:Landroid/widget/EditText;

    const-string v1, ""

    invoke-virtual {v0, v1}, Landroid/widget/EditText;->setText(Ljava/lang/CharSequence;)V

    .line 214
    iget-object v0, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mPasswordView:Landroid/widget/EditText;

    invoke-virtual {v0, v1}, Landroid/widget/EditText;->setText(Ljava/lang/CharSequence;)V

    .line 215
    iget-object v0, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mConfirmPasswordView:Landroid/widget/EditText;

    invoke-virtual {v0, v1}, Landroid/widget/EditText;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method private doBackup()V
    .locals 6

    .line 127
    iget-object v0, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->show()V

    .line 129
    sget-object v0, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    const/4 v1, 0x2

    new-array v1, v1, [Ljava/lang/Object;

    iget-object v2, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mFilePathView:Landroid/widget/EditText;

    invoke-virtual {v2}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v2

    const/4 v3, 0x0

    aput-object v2, v1, v3

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v4, Lcz/acrobits/gui/softphone/R$string;->backup_config_ext:I

    invoke-virtual {v2, v4}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v2

    const/4 v4, 0x1

    aput-object v2, v1, v4

    const-string v2, "%s.%s"

    invoke-static {v0, v2, v1}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    .line 130
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v1

    invoke-interface {v1, v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->createCacheFile(Ljava/lang/String;)Ljava/io/File;

    move-result-object v1

    .line 132
    new-instance v2, Ljava/util/ArrayList;

    invoke-direct {v2}, Ljava/util/ArrayList;-><init>()V

    .line 133
    iget-object v4, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mAppConfigSwitch:Landroidx/appcompat/widget/SwitchCompat;

    invoke-virtual {v4}, Landroidx/appcompat/widget/SwitchCompat;->isChecked()Z

    move-result v4

    if-eqz v4, :cond_0

    .line 134
    sget-object v4, Lcz/acrobits/libsoftphone/data/BackupItem;->AppConfiguration:Lcz/acrobits/libsoftphone/data/BackupItem;

    invoke-interface {v2, v4}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 135
    :cond_0
    iget-object v4, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mQdConfigSwitch:Landroidx/appcompat/widget/SwitchCompat;

    invoke-virtual {v4}, Landroidx/appcompat/widget/SwitchCompat;->isChecked()Z

    move-result v4

    if-eqz v4, :cond_1

    .line 136
    sget-object v4, Lcz/acrobits/libsoftphone/data/BackupItem;->QuickDial:Lcz/acrobits/libsoftphone/data/BackupItem;

    invoke-interface {v2, v4}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 137
    :cond_1
    iget-object v4, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mHistoryConfigSwitch:Landroidx/appcompat/widget/SwitchCompat;

    invoke-virtual {v4}, Landroidx/appcompat/widget/SwitchCompat;->isChecked()Z

    move-result v4

    if-eqz v4, :cond_2

    .line 138
    sget-object v4, Lcz/acrobits/libsoftphone/data/BackupItem;->EventHistory:Lcz/acrobits/libsoftphone/data/BackupItem;

    invoke-interface {v2, v4}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 140
    :cond_2
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v4

    iget-object v5, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mPasswordView:Landroid/widget/EditText;

    invoke-virtual {v5}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v5

    invoke-virtual {v5}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v5

    new-array v3, v3, [Lcz/acrobits/libsoftphone/data/BackupItem;

    .line 141
    invoke-interface {v2, v3}, Ljava/util/List;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v2

    check-cast v2, [Lcz/acrobits/libsoftphone/data/BackupItem;

    new-instance v3, Lcz/acrobits/forms/activity/BackupConfigurationActivity$1;

    invoke-direct {v3, p0, v1, v0}, Lcz/acrobits/forms/activity/BackupConfigurationActivity$1;-><init>(Lcz/acrobits/forms/activity/BackupConfigurationActivity;Ljava/io/File;Ljava/lang/String;)V

    .line 140
    invoke-virtual {v4, v5, v1, v2, v3}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->encryptConfigurations(Ljava/lang/String;Ljava/io/File;[Lcz/acrobits/libsoftphone/data/BackupItem;Lcz/acrobits/libsoftphone/callback/ConfigCallback;)V

    return-void
.end method

.method private filterSource(Ljava/lang/CharSequence;)Ljava/lang/CharSequence;
    .locals 2

    if-nez p1, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 225
    :cond_0
    invoke-interface {p1}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object p1

    const-string v0, "/"

    const-string v1, ""

    invoke-virtual {p1, v0, v1}, Ljava/lang/String;->replace(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Ljava/lang/String;

    move-result-object p1

    const-string v0, "\\"

    .line 226
    invoke-virtual {p1, v0, v1}, Ljava/lang/String;->replace(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method


# virtual methods
.method public synthetic lambda$new$0$cz-acrobits-forms-activity-BackupConfigurationActivity(Ljava/lang/CharSequence;IILandroid/text/Spanned;II)Ljava/lang/CharSequence;
    .locals 0

    .line 229
    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->filterSource(Ljava/lang/CharSequence;)Ljava/lang/CharSequence;

    move-result-object p1

    return-object p1
.end method

.method public onBackupClicked(Landroid/view/View;)V
    .locals 2

    .line 183
    iget-object p1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mFilePathView:Landroid/widget/EditText;

    invoke-virtual {p1}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object p1

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    const/4 v0, 0x1

    if-eqz p1, :cond_0

    .line 185
    sget p1, Lcz/acrobits/gui/softphone/R$string;->provide_valid_backup:I

    invoke-static {p0, p1, v0}, Landroid/widget/Toast;->makeText(Landroid/content/Context;II)Landroid/widget/Toast;

    move-result-object p1

    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    return-void

    .line 189
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mAppConfigSwitch:Landroidx/appcompat/widget/SwitchCompat;

    invoke-virtual {p1}, Landroidx/appcompat/widget/SwitchCompat;->isChecked()Z

    move-result p1

    if-nez p1, :cond_1

    iget-object p1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mQdConfigSwitch:Landroidx/appcompat/widget/SwitchCompat;

    invoke-virtual {p1}, Landroidx/appcompat/widget/SwitchCompat;->isChecked()Z

    move-result p1

    if-nez p1, :cond_1

    iget-object p1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mHistoryConfigSwitch:Landroidx/appcompat/widget/SwitchCompat;

    invoke-virtual {p1}, Landroidx/appcompat/widget/SwitchCompat;->isChecked()Z

    move-result p1

    if-nez p1, :cond_1

    .line 191
    sget p1, Lcz/acrobits/gui/softphone/R$string;->select_atleast_one_item:I

    invoke-static {p0, p1, v0}, Landroid/widget/Toast;->makeText(Landroid/content/Context;II)Landroid/widget/Toast;

    move-result-object p1

    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    return-void

    .line 195
    :cond_1
    iget-object p1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mPasswordView:Landroid/widget/EditText;

    invoke-virtual {p1}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object p1

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-eqz p1, :cond_2

    .line 197
    sget p1, Lcz/acrobits/gui/softphone/R$string;->provide_valid_password:I

    invoke-static {p0, p1, v0}, Landroid/widget/Toast;->makeText(Landroid/content/Context;II)Landroid/widget/Toast;

    move-result-object p1

    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    return-void

    .line 201
    :cond_2
    iget-object p1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mPasswordView:Landroid/widget/EditText;

    invoke-virtual {p1}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p1

    iget-object v1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mConfirmPasswordView:Landroid/widget/EditText;

    invoke-virtual {v1}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_3

    .line 203
    sget p1, Lcz/acrobits/gui/softphone/R$string;->pwd_confirmpwd_dont_match:I

    invoke-static {p0, p1, v0}, Landroid/widget/Toast;->makeText(Landroid/content/Context;II)Landroid/widget/Toast;

    move-result-object p1

    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    return-void

    .line 206
    :cond_3
    invoke-direct {p0}, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->doBackup()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 5

    .line 59
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 60
    sget p1, Lcz/acrobits/gui/softphone/R$layout;->backup_configurations:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->setContentView(I)V

    .line 62
    sget p1, Lcz/acrobits/gui/softphone/R$id;->app_config_switch:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/appcompat/widget/SwitchCompat;

    iput-object p1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mAppConfigSwitch:Landroidx/appcompat/widget/SwitchCompat;

    .line 63
    sget p1, Lcz/acrobits/gui/softphone/R$id;->qd_config_switch:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/appcompat/widget/SwitchCompat;

    iput-object p1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mQdConfigSwitch:Landroidx/appcompat/widget/SwitchCompat;

    .line 64
    sget p1, Lcz/acrobits/gui/softphone/R$id;->history_config_switch:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/appcompat/widget/SwitchCompat;

    iput-object p1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mHistoryConfigSwitch:Landroidx/appcompat/widget/SwitchCompat;

    .line 65
    sget p1, Lcz/acrobits/gui/softphone/R$id;->backup_path:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/EditText;

    iput-object p1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mFilePathView:Landroid/widget/EditText;

    .line 66
    sget p1, Lcz/acrobits/gui/softphone/R$id;->password:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/EditText;

    iput-object p1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mPasswordView:Landroid/widget/EditText;

    .line 67
    sget p1, Lcz/acrobits/gui/softphone/R$id;->confirm_password:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/EditText;

    iput-object p1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mConfirmPasswordView:Landroid/widget/EditText;

    .line 69
    iget-object p1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mFilePathView:Landroid/widget/EditText;

    invoke-virtual {p1}, Landroid/widget/EditText;->getFilters()[Landroid/text/InputFilter;

    move-result-object p1

    .line 70
    array-length v0, p1

    const/4 v1, 0x1

    add-int/2addr v0, v1

    new-array v2, v0, [Landroid/text/InputFilter;

    .line 71
    array-length v3, p1

    const/4 v4, 0x0

    invoke-static {p1, v4, v2, v4, v3}, Ljava/lang/System;->arraycopy(Ljava/lang/Object;ILjava/lang/Object;II)V

    sub-int/2addr v0, v1

    .line 72
    iget-object p1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mInputFilter:Landroid/text/InputFilter;

    aput-object p1, v2, v0

    .line 73
    iget-object p1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mFilePathView:Landroid/widget/EditText;

    invoke-virtual {p1, v2}, Landroid/widget/EditText;->setFilters([Landroid/text/InputFilter;)V

    .line 75
    new-instance p1, Landroid/app/ProgressDialog;

    invoke-direct {p1, p0}, Landroid/app/ProgressDialog;-><init>(Landroid/content/Context;)V

    iput-object p1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    .line 76
    sget v0, Lcz/acrobits/gui/softphone/R$string;->preparing_backup:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/app/ProgressDialog;->setTitle(Ljava/lang/CharSequence;)V

    .line 77
    iget-object p1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    sget v0, Lcz/acrobits/gui/softphone/R$string;->please_wait:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/app/ProgressDialog;->setMessage(Ljava/lang/CharSequence;)V

    .line 78
    iget-object p1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {p1, v1}, Landroid/app/ProgressDialog;->setIndeterminate(Z)V

    .line 80
    sget p1, Lcz/acrobits/gui/softphone/R$id;->backup:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/Button;

    .line 81
    sget v0, Lcz/acrobits/gui/softphone/R$color;->actionbar_background_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    sget v1, Lcz/acrobits/gui/softphone/R$color;->backup_btn_color:I

    .line 82
    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    const/high16 v2, 0x40c00000    # 6.0f

    invoke-static {v2}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v2

    .line 81
    invoke-static {v0, v1, v2}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getItemDrawable(III)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/Button;->setBackground(Landroid/graphics/drawable/Drawable;)V

    .line 84
    iget-object p1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mStoragePermission:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {p1, p0}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    return-void
.end method

.method protected onDestroy()V
    .locals 1

    .line 106
    invoke-super {p0}, Lcz/acrobits/forms/activity/Activity;->onDestroy()V

    .line 108
    iget-object v0, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->isShowing()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 109
    iget-object v0, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->cancel()V

    :cond_0
    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 93
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-ne v0, v1, :cond_0

    .line 95
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->finish()V

    const/4 p1, 0x1

    return p1

    .line 97
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method

.method public onPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 0

    .line 117
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result p1

    if-nez p1, :cond_0

    .line 119
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->finish()V

    :cond_0
    return-void
.end method
