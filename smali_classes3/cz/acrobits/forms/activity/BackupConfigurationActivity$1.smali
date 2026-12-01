.class Lcz/acrobits/forms/activity/BackupConfigurationActivity$1;
.super Ljava/lang/Object;
.source "BackupConfigurationActivity.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/callback/ConfigCallback;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/activity/BackupConfigurationActivity;->doBackup()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/forms/activity/BackupConfigurationActivity;

.field final synthetic val$fileName:Ljava/lang/String;

.field final synthetic val$path:Ljava/io/File;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/activity/BackupConfigurationActivity;Ljava/io/File;Ljava/lang/String;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 142
    iput-object p1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity$1;->this$0:Lcz/acrobits/forms/activity/BackupConfigurationActivity;

    iput-object p2, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity$1;->val$path:Ljava/io/File;

    iput-object p3, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity$1;->val$fileName:Ljava/lang/String;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onFailure()V
    .locals 3

    .line 173
    iget-object v0, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity$1;->this$0:Lcz/acrobits/forms/activity/BackupConfigurationActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->-$$Nest$fgetmProgressDialog(Lcz/acrobits/forms/activity/BackupConfigurationActivity;)Landroid/app/ProgressDialog;

    move-result-object v0

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->cancel()V

    .line 174
    iget-object v0, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity$1;->this$0:Lcz/acrobits/forms/activity/BackupConfigurationActivity;

    invoke-virtual {v0}, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->error_backing_settings:I

    const/4 v2, 0x1

    invoke-static {v0, v1, v2}, Landroid/widget/Toast;->makeText(Landroid/content/Context;II)Landroid/widget/Toast;

    move-result-object v0

    invoke-virtual {v0}, Landroid/widget/Toast;->show()V

    return-void
.end method

.method public onSuccess()V
    .locals 4

    .line 148
    iget-object v0, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity$1;->this$0:Lcz/acrobits/forms/activity/BackupConfigurationActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->-$$Nest$fgetmProgressDialog(Lcz/acrobits/forms/activity/BackupConfigurationActivity;)Landroid/app/ProgressDialog;

    move-result-object v0

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->cancel()V

    .line 149
    iget-object v0, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity$1;->this$0:Lcz/acrobits/forms/activity/BackupConfigurationActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->-$$Nest$mclearAllFields(Lcz/acrobits/forms/activity/BackupConfigurationActivity;)V

    .line 151
    iget-object v0, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity$1;->this$0:Lcz/acrobits/forms/activity/BackupConfigurationActivity;

    invoke-virtual {v0}, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->getMetaData()Landroid/os/Bundle;

    move-result-object v0

    const-string v1, "cz.acrobits.manifest.backup_config_mime_type"

    invoke-virtual {v0, v1}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 152
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity$1;->val$path:Ljava/io/File;

    invoke-interface {v1, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object v1

    if-eqz v1, :cond_0

    .line 155
    new-instance v2, Lcz/acrobits/util/Util$ShareFileRequest$Builder;

    invoke-direct {v2}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;-><init>()V

    .line 156
    invoke-virtual {v2, v1}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->setUri(Landroid/net/Uri;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity$1;->this$0:Lcz/acrobits/forms/activity/BackupConfigurationActivity;

    sget v3, Lcz/acrobits/gui/softphone/R$string;->share_backup:I

    .line 157
    invoke-virtual {v2, v3}, Lcz/acrobits/forms/activity/BackupConfigurationActivity;->getString(I)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->setTitle(Ljava/lang/String;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;

    move-result-object v1

    .line 158
    invoke-virtual {v1, v0}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->setMimeType(Ljava/lang/String;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity$1;->val$fileName:Ljava/lang/String;

    .line 159
    invoke-virtual {v0, v1}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->setSubject(Ljava/lang/String;)Lcz/acrobits/util/Util$ShareFileRequest$Builder;

    move-result-object v0

    .line 160
    invoke-virtual {v0}, Lcz/acrobits/util/Util$ShareFileRequest$Builder;->build()Lcz/acrobits/util/Util$ShareFileRequest;

    move-result-object v0

    .line 162
    iget-object v1, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity$1;->this$0:Lcz/acrobits/forms/activity/BackupConfigurationActivity;

    invoke-static {v1, v0}, Lcz/acrobits/util/Util;->shareFile(Landroid/app/Activity;Lcz/acrobits/util/Util$ShareFileRequest;)V

    .line 165
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/activity/BackupConfigurationActivity$1;->val$path:Ljava/io/File;

    invoke-virtual {v0}, Ljava/io/File;->deleteOnExit()V

    return-void
.end method
