.class Lcz/acrobits/libsoftphone/filestorage/FileStorageManager$1;
.super Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;
.source "FileStorageManager.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->observeNativeFileAccess(Ljava/lang/String;Landroid/net/Uri;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;

.field final synthetic val$filePath:Ljava/lang/String;

.field final synthetic val$uri:Landroid/net/Uri;


# direct methods
.method constructor <init>(Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;Ljava/lang/String;ILandroid/net/Uri;Ljava/lang/String;)V
    .locals 0

    .line 161
    iput-object p1, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager$1;->this$0:Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;

    iput-object p4, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager$1;->val$uri:Landroid/net/Uri;

    iput-object p5, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager$1;->val$filePath:Ljava/lang/String;

    invoke-direct {p0, p2, p3}, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;-><init>(Ljava/lang/String;I)V

    return-void
.end method


# virtual methods
.method public onFileAccessStateChanged(Lcz/acrobits/libsoftphone/filestorage/FileEvent;)V
    .locals 3

    .line 170
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager$1;->this$0:Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager$1;->val$uri:Landroid/net/Uri;

    const/4 v2, 0x1

    invoke-static {v0, v1, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->-$$Nest$mupdateFileNative(Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;Landroid/net/Uri;Z)V

    .line 171
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager$1;->this$0:Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager$1;->val$uri:Landroid/net/Uri;

    const/4 v2, 0x0

    invoke-static {v0, v1, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->-$$Nest$mupdateFileNative(Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;Landroid/net/Uri;Z)V

    .line 173
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->CLOSE_WRITE:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    if-ne p1, v0, :cond_0

    .line 174
    iget-object p1, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager$1;->this$0:Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->-$$Nest$fgetmFileStorageObserverContainer(Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;)Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager$1;->val$filePath:Ljava/lang/String;

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer;->cancelObserve(Ljava/lang/String;)V

    :cond_0
    return-void
.end method
