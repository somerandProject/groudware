.class public Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;
.super Ljava/lang/Object;
.source "FileStorageManager.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/filestorage/FileStorage;
.implements Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnSettingsChanged;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static sInstance:Lcz/acrobits/commons/ref/Lazy;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/commons/ref/Lazy<",
            "Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private final mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

.field private final mFileStorageObserverContainer:Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer;

.field private final mMediaStoreManager:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;


# direct methods
.method static bridge synthetic -$$Nest$fgetmFileStorageObserverContainer(Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;)Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFileStorageObserverContainer:Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$mupdateFileNative(Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;Landroid/net/Uri;Z)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->updateFileNative(Landroid/net/Uri;Z)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 40
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->LOG:Lcz/acrobits/ali/Log;

    .line 42
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/filestorage/FileStorageManager$$ExternalSyntheticLambda0;

    invoke-static {v0}, Lcz/acrobits/commons/ref/Lazy;->of(Lj$/util/function/Supplier;)Lcz/acrobits/commons/ref/Lazy;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->sInstance:Lcz/acrobits/commons/ref/Lazy;

    return-void
.end method

.method protected constructor <init>()V
    .locals 1

    .line 50
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 51
    new-instance v0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    .line 52
    new-instance v0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mMediaStoreManager:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;

    .line 53
    new-instance v0, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFileStorageObserverContainer:Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer;

    return-void
.end method

.method private create(Ljava/lang/String;II)Landroid/net/Uri;
    .locals 4

    if-nez p3, :cond_0

    .line 531
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v0, p2, p1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getBaseExternalDirectory(ILjava/lang/String;)Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    move-result-object v0

    .line 532
    iget-object v1, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mMediaStoreManager:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;

    .line 534
    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getMimeType(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    .line 535
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->getName()Ljava/lang/String;

    move-result-object v0

    iget-object v3, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    .line 536
    invoke-virtual {v3, p2, p3}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getTargetFolder(II)Ljava/lang/String;

    move-result-object p2

    .line 532
    invoke-virtual {v1, p1, v2, v0, p2}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->createMediaStoreFile(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    return-object p1

    :cond_0
    const/4 v0, 0x0

    .line 543
    :try_start_0
    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getMediaType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v1

    .line 544
    new-instance v2, Ljava/io/File;

    iget-object v3, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v3, p2, v1, p3}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getStorageDirectory(ILcz/acrobits/libsoftphone/internal/MediaType;I)Ljava/lang/String;

    move-result-object p2

    invoke-direct {v2, p2, p1}, Ljava/io/File;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    .line 545
    invoke-static {v2}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->makeParentDirs(Ljava/io/File;)Z

    .line 546
    invoke-virtual {v2}, Ljava/io/File;->createNewFile()Z

    move-result p1

    if-eqz p1, :cond_1

    .line 547
    invoke-virtual {p0, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p1
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    return-object p1

    :cond_1
    return-object v0

    :catch_0
    move-exception p1

    .line 553
    sget-object p2, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 p3, 0x1

    new-array p3, p3, [Ljava/lang/Object;

    const/4 v1, 0x0

    invoke-virtual {p1}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object p1

    aput-object p1, p3, v1

    const-string p1, "Failed to create file : %s "

    invoke-virtual {p2, p1, p3}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    return-object v0
.end method

.method private createNative(Ljava/io/File;)Landroid/net/Uri;
    .locals 6

    const/4 v0, 0x0

    .line 242
    :try_start_0
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getStorageType(Ljava/io/File;)I

    move-result v1

    if-nez v1, :cond_1

    .line 244
    iget-object v1, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v1, p1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getBaseExternalDirectory(Ljava/io/File;)Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    move-result-object v1

    if-nez v1, :cond_0

    return-object v0

    .line 248
    :cond_0
    iget-object v2, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mMediaStoreManager:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;

    .line 249
    invoke-virtual {p1}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object v3

    .line 250
    invoke-virtual {p1}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object v4

    invoke-static {v4}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getMimeType(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v4

    .line 251
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->getName()Ljava/lang/String;

    move-result-object v1

    iget-object v5, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    .line 252
    invoke-virtual {v5, p1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getExternalTargetFolder(Ljava/io/File;)Ljava/lang/String;

    move-result-object v5

    .line 248
    invoke-virtual {v2, v3, v4, v1, v5}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->createMediaStoreFile(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    return-object p1

    .line 257
    :cond_1
    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->makeParentDirs(Ljava/io/File;)Z

    .line 258
    invoke-virtual {p1}, Ljava/io/File;->createNewFile()Z

    move-result v1

    if-eqz v1, :cond_2

    .line 259
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p1
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_2
    .catch Ljava/lang/IllegalArgumentException; {:try_start_0 .. :try_end_0} :catch_1
    .catch Ljava/lang/IllegalStateException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p1

    :cond_2
    return-object v0

    :catch_0
    move-exception v1

    goto :goto_0

    :catch_1
    move-exception v1

    goto :goto_0

    :catch_2
    move-exception v1

    .line 266
    :goto_0
    sget-object v2, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Can\'t create file "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, "due to : "

    invoke-virtual {v3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v2, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-object v0
.end method

.method private deleteFile(Ljava/io/File;)Z
    .locals 5

    .line 1096
    invoke-virtual {p1}, Ljava/io/File;->exists()Z

    move-result v0

    const/4 v1, 0x1

    if-nez v0, :cond_0

    return v1

    :cond_0
    const/4 v0, 0x0

    .line 1100
    :try_start_0
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getStorageType(Ljava/io/File;)I

    move-result v2

    if-nez v2, :cond_2

    .line 1102
    iget-object v2, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v2, p1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getMediaStoreRelativePath(Ljava/io/File;)Ljava/lang/String;

    move-result-object v2

    if-nez v2, :cond_1

    return v0

    .line 1106
    :cond_1
    iget-object v3, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mMediaStoreManager:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;

    invoke-virtual {p1}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object v4

    invoke-virtual {p1}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getMediaType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object p1

    invoke-virtual {v3, v4, v2, p1}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->getMediaStoreUri(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/internal/MediaType;)Landroid/net/Uri;

    move-result-object p1

    .line 1107
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->deleteOnMediaStore(Landroid/net/Uri;)Z

    move-result p1

    return p1

    .line 1110
    :cond_2
    invoke-virtual {p1}, Ljava/io/File;->delete()Z

    move-result p1
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    return p1

    :catch_0
    move-exception p1

    .line 1114
    sget-object v2, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->LOG:Lcz/acrobits/ali/Log;

    new-array v1, v1, [Ljava/lang/Object;

    invoke-virtual {p1}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v1, v0

    const-string p1, "Failed to delete file : %s "

    invoke-virtual {v2, p1, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    return v0
.end method

.method private getInputStreamForVirtualFile(Landroid/net/Uri;)Ljava/io/InputStream;
    .locals 4

    .line 1044
    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->isVirtualFile(Landroid/net/Uri;)Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return-object v1

    .line 1047
    :cond_0
    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getVirtualFileMimeType(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_1

    return-object v1

    .line 1051
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v2

    invoke-virtual {v2}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v2

    .line 1055
    :try_start_0
    invoke-virtual {v2, p1, v0, v1}, Landroid/content/ContentResolver;->openTypedAssetFileDescriptor(Landroid/net/Uri;Ljava/lang/String;Landroid/os/Bundle;)Landroid/content/res/AssetFileDescriptor;

    move-result-object p1

    .line 1056
    invoke-virtual {p1}, Landroid/content/res/AssetFileDescriptor;->createInputStream()Ljava/io/FileInputStream;

    move-result-object p1
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    return-object p1

    :catch_0
    move-exception p1

    .line 1060
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    invoke-virtual {p1}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v2, v3

    const-string p1, "Failed to open input stream for virtual file: %s "

    invoke-virtual {v0, p1, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    return-object v1
.end method

.method public static getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;
    .locals 1

    .line 60
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->sInstance:Lcz/acrobits/commons/ref/Lazy;

    invoke-virtual {v0}, Lcz/acrobits/commons/ref/Lazy;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    return-object v0
.end method

.method static getNative()Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;
    .locals 1

    .line 67
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->sInstance:Lcz/acrobits/commons/ref/Lazy;

    invoke-virtual {v0}, Lcz/acrobits/commons/ref/Lazy;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;

    return-object v0
.end method

.method private getStorageType(Ljava/io/File;)I
    .locals 3
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalStateException;
        }
    .end annotation

    .line 1214
    invoke-virtual {p1}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object v0

    .line 1216
    iget-object v1, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getBaseDirectory()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_3

    iget-object v1, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    .line 1217
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getCacheDirectory()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_3

    iget-object v1, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    .line 1218
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getPrivateDataDirectory()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_3

    iget-object v1, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    .line 1219
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getPrivateTempDirectory()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_0

    goto :goto_0

    .line 1224
    :cond_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v1, p1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getBaseExternalDirectory(Ljava/io/File;)Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    move-result-object p1

    if-eqz p1, :cond_2

    .line 1227
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->getAppExternalPath()Ljava/lang/String;

    move-result-object v1

    if-eqz v1, :cond_1

    .line 1229
    invoke-virtual {v0, v1}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_1

    const/4 p1, 0x1

    return p1

    .line 1232
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->getExternalPath()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result p1

    if-eqz p1, :cond_2

    const/4 p1, 0x0

    return p1

    .line 1236
    :cond_2
    new-instance p1, Ljava/lang/IllegalStateException;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Unsupportable storage type of file or storage not available : "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_3
    :goto_0
    const/4 p1, 0x2

    return p1
.end method

.method private isPrivateStorageFile(Ljava/io/File;)Z
    .locals 1

    .line 1248
    invoke-virtual {p1}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getPrivateDataDirectory()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result p1

    return p1
.end method

.method private observeNativeFileAccess(Ljava/lang/String;Landroid/net/Uri;)V
    .locals 8

    .line 159
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFileStorageObserverContainer:Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer;

    new-instance v7, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager$1;

    const/16 v4, 0xa

    move-object v1, v7

    move-object v2, p0

    move-object v3, p1

    move-object v5, p2

    move-object v6, p1

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager$1;-><init>(Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;Ljava/lang/String;ILandroid/net/Uri;Ljava/lang/String;)V

    .line 160
    invoke-virtual {v0, v7}, Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer;->observe(Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer$FileAccessObserver;)V

    return-void
.end method

.method private updateFileNative(Landroid/net/Uri;Z)V
    .locals 1

    .line 187
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mMediaStoreManager:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->isMediaStoreUri(Landroid/net/Uri;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 188
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mMediaStoreManager:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->updateMediaStoreFile(Landroid/net/Uri;Z)I

    :cond_0
    return-void
.end method


# virtual methods
.method public createCacheFile(Ljava/lang/String;)Ljava/io/File;
    .locals 4

    .line 897
    new-instance v0, Ljava/io/File;

    const/4 v1, 0x2

    new-array v1, v1, [Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getCacheDirectory()Ljava/lang/String;

    move-result-object v2

    const/4 v3, 0x0

    aput-object v2, v1, v3

    const/4 v2, 0x1

    aput-object p1, v1, v2

    invoke-static {v1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->constructPath([Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-direct {v0, p1}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    .line 898
    invoke-virtual {v0}, Ljava/io/File;->exists()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 899
    invoke-virtual {v0}, Ljava/io/File;->delete()Z

    .line 900
    :cond_0
    invoke-static {v0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->makeParentDirs(Ljava/io/File;)Z

    const/4 p1, 0x0

    .line 903
    :try_start_0
    invoke-virtual {v0}, Ljava/io/File;->createNewFile()Z

    move-result v1
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    if-eqz v1, :cond_1

    return-object v0

    :cond_1
    return-object p1

    :catch_0
    move-exception v0

    .line 910
    sget-object v1, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->LOG:Lcz/acrobits/ali/Log;

    new-array v2, v2, [Ljava/lang/Object;

    invoke-virtual {v0}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object v0

    aput-object v0, v2, v3

    const-string v0, "Failed to create cache file : %s "

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    return-object p1
.end method

.method public createPrivateFile(Ljava/lang/String;I)Ljava/io/File;
    .locals 5

    .line 945
    new-instance v0, Ljava/io/File;

    const/4 v1, 0x3

    new-array v1, v1, [Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getPrivateDataDirectory()Ljava/lang/String;

    move-result-object v2

    const/4 v3, 0x0

    aput-object v2, v1, v3

    iget-object v2, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    const/4 v4, 0x2

    invoke-virtual {v2, p2, v4}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getTargetFolder(II)Ljava/lang/String;

    move-result-object p2

    const/4 v2, 0x1

    aput-object p2, v1, v2

    aput-object p1, v1, v4

    invoke-static {v1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->constructPath([Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-direct {v0, p1}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    .line 946
    invoke-static {v0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->makeParentDirs(Ljava/io/File;)Z

    const/4 p1, 0x0

    .line 949
    :try_start_0
    invoke-virtual {v0}, Ljava/io/File;->createNewFile()Z

    move-result p2
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    if-eqz p2, :cond_0

    return-object v0

    :cond_0
    return-object p1

    :catch_0
    move-exception p2

    .line 956
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->LOG:Lcz/acrobits/ali/Log;

    new-array v1, v2, [Ljava/lang/Object;

    invoke-virtual {p2}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object p2

    aput-object p2, v1, v3

    const-string p2, "Failed to create private file: %s "

    invoke-virtual {v0, p2, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    return-object p1
.end method

.method public createUri(Ljava/io/File;)Landroid/net/Uri;
    .locals 1

    if-eqz p1, :cond_1

    .line 1011
    invoke-virtual {p1}, Ljava/io/File;->exists()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    .line 1014
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->createNative(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p1

    return-object p1

    :cond_1
    :goto_0
    const/4 p1, 0x0

    return-object p1
.end method

.method public delete(Ljava/io/File;)Z
    .locals 7

    const/4 v0, 0x1

    if-eqz p1, :cond_6

    .line 1149
    invoke-virtual {p1}, Ljava/io/File;->exists()Z

    move-result v1

    if-nez v1, :cond_0

    goto/16 :goto_3

    .line 1152
    :cond_0
    invoke-virtual {p1}, Ljava/io/File;->isDirectory()Z

    move-result v1

    if-eqz v1, :cond_5

    const/4 v1, 0x0

    .line 1156
    :try_start_0
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getStorageType(Ljava/io/File;)I

    move-result v2

    if-nez v2, :cond_3

    sget v2, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v3, 0x1d

    if-lt v2, v3, :cond_3

    .line 1158
    iget-object v2, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v2, p1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getBaseExternalDirectory(Ljava/io/File;)Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    move-result-object v2

    if-nez v2, :cond_1

    return v1

    :cond_1
    const-string v3, "%s=?"

    new-array v4, v0, [Ljava/lang/Object;

    const-string v5, "relative_path"

    aput-object v5, v4, v1

    .line 1162
    invoke-static {v3, v4}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v3

    new-array v4, v0, [Ljava/lang/String;

    .line 1163
    iget-object v5, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v5, p1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getMediaStoreRelativePath(Ljava/io/File;)Ljava/lang/String;

    move-result-object v5

    aput-object v5, v4, v1

    .line 1164
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->getName()Ljava/lang/String;

    move-result-object v5

    sget-object v6, Landroid/os/Environment;->DIRECTORY_DOWNLOADS:Ljava/lang/String;

    invoke-virtual {v5, v6}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v5

    if-eqz v5, :cond_2

    .line 1165
    iget-object v2, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mMediaStoreManager:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->getExternalStorageDownloadsUri()Landroid/net/Uri;

    move-result-object v2

    goto :goto_0

    .line 1166
    :cond_2
    iget-object v5, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mMediaStoreManager:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->getMediaType()Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v2

    invoke-virtual {v5, v2}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->getExternalStorageUri(Lcz/acrobits/libsoftphone/internal/MediaType;)Landroid/net/Uri;

    move-result-object v2

    .line 1168
    :goto_0
    iget-object v5, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mMediaStoreManager:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;

    invoke-virtual {v5, v2, v3, v4}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->deleteMediaStoreFile(Landroid/net/Uri;Ljava/lang/String;[Ljava/lang/String;)I

    goto :goto_2

    .line 1172
    :cond_3
    invoke-virtual {p1}, Ljava/io/File;->listFiles()[Ljava/io/File;

    move-result-object v2

    if-eqz v2, :cond_4

    .line 1175
    array-length v3, v2

    move v4, v1

    :goto_1
    if-ge v4, v3, :cond_4

    aget-object v5, v2, v4

    .line 1176
    invoke-virtual {v5}, Ljava/io/File;->delete()Z

    add-int/lit8 v4, v4, 0x1

    goto :goto_1

    .line 1180
    :cond_4
    :goto_2
    invoke-virtual {p1}, Ljava/io/File;->delete()Z

    move-result p1
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    return p1

    :catch_0
    move-exception p1

    .line 1184
    sget-object v2, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v0, [Ljava/lang/Object;

    invoke-virtual {p1}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v0, v1

    const-string p1, "Failed to delete file : %s "

    invoke-virtual {v2, p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    return v1

    .line 1189
    :cond_5
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->deleteFile(Ljava/io/File;)Z

    move-result p1

    return p1

    :cond_6
    :goto_3
    return v0
.end method

.method public delete(Ljava/lang/String;II)Z
    .locals 0

    .line 1131
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getFile(Ljava/lang/String;II)Ljava/io/File;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 1134
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->delete(Ljava/io/File;)Z

    move-result p1

    return p1

    :cond_0
    const/4 p1, 0x1

    return p1
.end method

.method public deleteFileNative(Ljava/lang/String;)Z
    .locals 1

    .line 200
    new-instance v0, Ljava/io/File;

    invoke-direct {v0, p1}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->delete(Ljava/io/File;)Z

    move-result p1

    return p1
.end method

.method public deleteOnMediaStore(Landroid/net/Uri;)Z
    .locals 2

    .line 1201
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mMediaStoreManager:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;

    const/4 v1, 0x0

    invoke-virtual {v0, p1, v1, v1}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->deleteMediaStoreFile(Landroid/net/Uri;Ljava/lang/String;[Ljava/lang/String;)I

    move-result p1

    if-lez p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public getAppFilesDirectory()Ljava/lang/String;
    .locals 1

    .line 284
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getAppFilesDirectory()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getBaseDirectory()Ljava/lang/String;
    .locals 1

    .line 276
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getBaseDirectory()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getCacheDirectory()Ljava/lang/String;
    .locals 1

    .line 308
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getCacheDirectory()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getDownloadsDirectory()Ljava/lang/String;
    .locals 1

    .line 300
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getDownloadsDirectory()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getExpandableRecordingPath(Z)Ljava/lang/String;
    .locals 1

    .line 1256
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getExpandableRecordingPath(Z)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public getFile(Ljava/lang/String;II)Ljava/io/File;
    .locals 7

    .line 571
    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getMediaType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v0

    .line 572
    iget-object v1, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v1, p2, p3}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getTargetFolder(II)Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x0

    const/4 v3, 0x0

    if-eqz p3, :cond_6

    const/4 v4, 0x1

    if-eq p3, v4, :cond_4

    const/4 v5, 0x2

    if-eq p3, v5, :cond_0

    goto :goto_0

    .line 600
    :cond_0
    new-instance p3, Ljava/io/File;

    iget-object v6, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v6, p2, v0, v5}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getStorageDirectory(ILcz/acrobits/libsoftphone/internal/MediaType;I)Ljava/lang/String;

    move-result-object p2

    invoke-direct {p3, p2, p1}, Ljava/io/File;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    .line 601
    invoke-virtual {p3}, Ljava/io/File;->exists()Z

    move-result p2

    if-eqz p2, :cond_1

    return-object p3

    .line 604
    :cond_1
    new-instance p2, Ljava/io/File;

    new-array p3, v5, [Ljava/lang/String;

    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getCacheDirectory()Ljava/lang/String;

    move-result-object v0

    aput-object v0, p3, v2

    aput-object p1, p3, v4

    invoke-static {p3}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->constructPath([Ljava/lang/String;)Ljava/lang/String;

    move-result-object p3

    invoke-direct {p2, p3}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    .line 605
    invoke-virtual {p2}, Ljava/io/File;->exists()Z

    move-result p3

    if-eqz p3, :cond_2

    return-object p2

    .line 608
    :cond_2
    new-instance p2, Ljava/io/File;

    const/4 p3, 0x3

    new-array p3, p3, [Ljava/lang/String;

    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getPrivateDataDirectory()Ljava/lang/String;

    move-result-object v0

    aput-object v0, p3, v2

    aput-object v1, p3, v4

    aput-object p1, p3, v5

    invoke-static {p3}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->constructPath([Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-direct {p2, p1}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    .line 609
    invoke-virtual {p2}, Ljava/io/File;->exists()Z

    move-result p1

    if-eqz p1, :cond_3

    return-object p2

    :cond_3
    :goto_0
    return-object v3

    .line 590
    :cond_4
    :try_start_0
    new-instance p3, Ljava/io/File;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v1, p2, v0, v4}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getStorageDirectory(ILcz/acrobits/libsoftphone/internal/MediaType;I)Ljava/lang/String;

    move-result-object p2

    invoke-direct {p3, p2, p1}, Ljava/io/File;-><init>(Ljava/lang/String;Ljava/lang/String;)V
    :try_end_0
    .catch Ljava/lang/IllegalStateException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_1

    :catch_0
    move-exception p1

    .line 594
    sget-object p2, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->LOG:Lcz/acrobits/ali/Log;

    new-array p3, v4, [Ljava/lang/Object;

    invoke-virtual {p1}, Ljava/lang/IllegalStateException;->getMessage()Ljava/lang/String;

    move-result-object p1

    aput-object p1, p3, v2

    const-string p1, "Failed to get app external folder : %s "

    invoke-virtual {p2, p1, p3}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    move-object p3, v3

    :goto_1
    if-eqz p3, :cond_5

    .line 597
    invoke-virtual {p3}, Ljava/io/File;->exists()Z

    move-result p1

    if-eqz p1, :cond_5

    move-object v3, p3

    :cond_5
    return-object v3

    .line 577
    :cond_6
    iget-object p3, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {p3, p1, p2}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getMediaStoreRelativePath(Ljava/lang/String;I)Ljava/lang/String;

    move-result-object p3

    .line 578
    iget-object v1, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mMediaStoreManager:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;

    invoke-virtual {v1, p1, p3, v0}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->getMediaStoreUri(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/internal/MediaType;)Landroid/net/Uri;

    move-result-object p3

    if-eqz p3, :cond_7

    .line 580
    new-instance p3, Ljava/io/File;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v1, p2, v0, v2}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getStorageDirectory(ILcz/acrobits/libsoftphone/internal/MediaType;I)Ljava/lang/String;

    move-result-object p2

    invoke-direct {p3, p2, p1}, Ljava/io/File;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    .line 581
    invoke-virtual {p3}, Ljava/io/File;->exists()Z

    move-result p1

    if-eqz p1, :cond_7

    move-object v3, p3

    :cond_7
    return-object v3
.end method

.method protected getFilePathManager()Lcz/acrobits/libsoftphone/filestorage/FilePathManager;
    .locals 1

    .line 97
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    return-object v0
.end method

.method public getFileSize(Landroid/net/Uri;)J
    .locals 2

    .line 484
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v0

    const-string v1, "r"

    invoke-virtual {v0, p1, v1}, Landroid/content/ContentResolver;->openFileDescriptor(Landroid/net/Uri;Ljava/lang/String;)Landroid/os/ParcelFileDescriptor;

    move-result-object p1
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    .line 486
    :try_start_1
    invoke-virtual {p1}, Landroid/os/ParcelFileDescriptor;->getStatSize()J

    move-result-wide v0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    if-eqz p1, :cond_0

    .line 487
    :try_start_2
    invoke-virtual {p1}, Landroid/os/ParcelFileDescriptor;->close()V
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_0

    :cond_0
    return-wide v0

    :catchall_0
    move-exception v0

    if-eqz p1, :cond_1

    .line 484
    :try_start_3
    invoke-virtual {p1}, Landroid/os/ParcelFileDescriptor;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    goto :goto_0

    :catchall_1
    move-exception p1

    :try_start_4
    invoke-virtual {v0, p1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_1
    :goto_0
    throw v0
    :try_end_4
    .catch Ljava/lang/Exception; {:try_start_4 .. :try_end_4} :catch_0

    :catch_0
    const-wide/16 v0, -0x1

    return-wide v0
.end method

.method public getFileSizeNative(Ljava/lang/String;)I
    .locals 3

    .line 211
    new-instance v0, Ljava/io/File;

    invoke-direct {v0, p1}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    .line 212
    invoke-virtual {v0}, Ljava/io/File;->exists()Z

    move-result p1

    const/4 v1, -0x2

    if-nez p1, :cond_0

    return v1

    .line 215
    :cond_0
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p1

    if-nez p1, :cond_1

    return v1

    .line 220
    :cond_1
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v1

    const-string v2, "r"

    invoke-virtual {v1, p1, v2}, Landroid/content/ContentResolver;->openFileDescriptor(Landroid/net/Uri;Ljava/lang/String;)Landroid/os/ParcelFileDescriptor;

    move-result-object p1
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    .line 222
    :try_start_1
    invoke-virtual {p1}, Landroid/os/ParcelFileDescriptor;->getStatSize()J

    move-result-wide v1
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    long-to-int v1, v1

    if-eqz p1, :cond_3

    .line 223
    :try_start_2
    invoke-virtual {p1}, Landroid/os/ParcelFileDescriptor;->close()V
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_0

    goto :goto_1

    :catchall_0
    move-exception v1

    if-eqz p1, :cond_2

    .line 220
    :try_start_3
    invoke-virtual {p1}, Landroid/os/ParcelFileDescriptor;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    goto :goto_0

    :catchall_1
    move-exception p1

    :try_start_4
    invoke-virtual {v1, p1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_2
    :goto_0
    throw v1
    :try_end_4
    .catch Ljava/lang/Exception; {:try_start_4 .. :try_end_4} :catch_0

    .line 226
    :catch_0
    invoke-virtual {v0}, Ljava/io/File;->length()J

    move-result-wide v0

    long-to-int v1, v0

    :cond_3
    :goto_1
    return v1
.end method

.method protected getFileStorageObserverContainer()Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer;
    .locals 1

    .line 104
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFileStorageObserverContainer:Lcz/acrobits/libsoftphone/filestorage/FileStorageObserverContainer;

    return-object v0
.end method

.method public getInputStream(Landroid/net/Uri;)Ljava/io/InputStream;
    .locals 3

    .line 1027
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v0

    .line 1030
    :try_start_0
    invoke-virtual {v0, p1}, Landroid/content/ContentResolver;->openInputStream(Landroid/net/Uri;)Ljava/io/InputStream;

    move-result-object p1
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    return-object p1

    :catch_0
    move-exception p1

    .line 1034
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    invoke-virtual {p1}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v1, v2

    const-string p1, "Failed to open input stream: %s "

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 p1, 0x0

    return-object p1
.end method

.method protected getMediaStoreManager()Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;
    .locals 1

    .line 90
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mMediaStoreManager:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;

    return-object v0
.end method

.method public getOutputStream(Landroid/net/Uri;)Ljava/io/FileOutputStream;
    .locals 3

    .line 1075
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v0

    .line 1078
    :try_start_0
    invoke-virtual {v0, p1}, Landroid/content/ContentResolver;->openOutputStream(Landroid/net/Uri;)Ljava/io/OutputStream;

    move-result-object p1

    check-cast p1, Ljava/io/FileOutputStream;
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    return-object p1

    :catch_0
    move-exception p1

    .line 1082
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    invoke-virtual {p1}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v1, v2

    const-string p1, "Failed to open output stream : %s "

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 p1, 0x0

    return-object p1
.end method

.method public getPrivateDataDirectory()Ljava/lang/String;
    .locals 1

    .line 316
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getPrivateDataDirectory()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getPrivateTempDirectory()Ljava/lang/String;
    .locals 1

    .line 324
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getPrivateTempDirectory()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getRecordingDirectory(Z)Ljava/lang/String;
    .locals 1

    .line 341
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getRecordingDirectory(Z)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public getSharedDirectory(Ljava/lang/String;)Ljava/lang/String;
    .locals 1

    .line 333
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getSharedDirectory(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public getStorageDirectory(ILcz/acrobits/libsoftphone/internal/MediaType;I)Ljava/lang/String;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalStateException;
        }
    .end annotation

    .line 364
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v0, p1, p2, p3}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getStorageDirectory(ILcz/acrobits/libsoftphone/internal/MediaType;I)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public getUploadsDirectory()Ljava/lang/String;
    .locals 1

    .line 292
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getUploadsDirectory()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getUri(Ljava/io/File;)Landroid/net/Uri;
    .locals 4

    const/4 v0, 0x0

    if-eqz p1, :cond_3

    .line 971
    invoke-virtual {p1}, Ljava/io/File;->exists()Z

    move-result v1

    if-nez v1, :cond_0

    goto :goto_0

    .line 976
    :cond_0
    :try_start_0
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getStorageType(Ljava/io/File;)I

    move-result v1

    if-nez v1, :cond_2

    .line 978
    iget-object v1, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v1, p1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getMediaStoreRelativePath(Ljava/io/File;)Ljava/lang/String;

    move-result-object v1

    if-nez v1, :cond_1

    return-object v0

    .line 982
    :cond_1
    iget-object v2, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mMediaStoreManager:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;

    invoke-virtual {p1}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {p1}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getMediaType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object p1

    invoke-virtual {v2, v3, v1, p1}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->getMediaStoreUri(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/internal/MediaType;)Landroid/net/Uri;

    move-result-object p1
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_1

    return-object p1

    .line 988
    :cond_2
    :try_start_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    sget-object v2, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->FILE_PROVIDER_AUTHORITY:Ljava/lang/String;

    invoke-static {v1, v2, p1}, Landroidx/core/content/FileProvider;->getUriForFile(Landroid/content/Context;Ljava/lang/String;Ljava/io/File;)Landroid/net/Uri;

    move-result-object p1
    :try_end_1
    .catch Ljava/lang/IllegalArgumentException; {:try_start_1 .. :try_end_1} :catch_0
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_1

    return-object p1

    .line 992
    :catch_0
    :try_start_2
    invoke-static {p1}, Landroid/net/Uri;->fromFile(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p1
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_1

    return-object p1

    :catch_1
    :cond_3
    :goto_0
    return-object v0
.end method

.method public getVirtualFileSize(Landroid/net/Uri;)J
    .locals 7

    .line 499
    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->isVirtualFile(Landroid/net/Uri;)Z

    move-result v0

    const-wide/16 v1, -0x1

    if-nez v0, :cond_0

    return-wide v1

    .line 502
    :cond_0
    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getVirtualFileMimeType(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_1

    return-wide v1

    .line 506
    :cond_1
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v3

    invoke-virtual {v3}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v3

    const/4 v4, 0x0

    invoke-virtual {v3, p1, v0, v4}, Landroid/content/ContentResolver;->openTypedAssetFileDescriptor(Landroid/net/Uri;Ljava/lang/String;Landroid/os/Bundle;)Landroid/content/res/AssetFileDescriptor;

    move-result-object p1
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    if-eqz p1, :cond_2

    .line 507
    :try_start_1
    invoke-virtual {p1}, Landroid/content/res/AssetFileDescriptor;->getParcelFileDescriptor()Landroid/os/ParcelFileDescriptor;

    move-result-object v4
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    goto :goto_0

    :catchall_0
    move-exception v0

    goto :goto_3

    :cond_2
    :goto_0
    if-eqz v4, :cond_4

    .line 509
    :try_start_2
    invoke-virtual {v4}, Landroid/os/ParcelFileDescriptor;->getStatSize()J

    move-result-wide v5
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_1

    goto :goto_2

    :catchall_1
    move-exception v0

    if-eqz v4, :cond_3

    .line 506
    :try_start_3
    invoke-virtual {v4}, Landroid/os/ParcelFileDescriptor;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_2

    goto :goto_1

    :catchall_2
    move-exception v3

    :try_start_4
    invoke-virtual {v0, v3}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_3
    :goto_1
    throw v0

    :cond_4
    move-wide v5, v1

    :goto_2
    if-eqz v4, :cond_6

    .line 510
    invoke-virtual {v4}, Landroid/os/ParcelFileDescriptor;->close()V
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_0

    goto :goto_5

    :goto_3
    if-eqz p1, :cond_5

    .line 506
    :try_start_5
    invoke-virtual {p1}, Landroid/content/res/AssetFileDescriptor;->close()V
    :try_end_5
    .catchall {:try_start_5 .. :try_end_5} :catchall_3

    goto :goto_4

    :catchall_3
    move-exception p1

    :try_start_6
    invoke-virtual {v0, p1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_5
    :goto_4
    throw v0

    :cond_6
    :goto_5
    if-eqz p1, :cond_7

    .line 510
    invoke-virtual {p1}, Landroid/content/res/AssetFileDescriptor;->close()V
    :try_end_6
    .catch Ljava/lang/Exception; {:try_start_6 .. :try_end_6} :catch_0

    :cond_7
    return-wide v5

    :catch_0
    move-exception p1

    .line 513
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v3, 0x1

    new-array v3, v3, [Ljava/lang/Object;

    const/4 v4, 0x0

    invoke-virtual {p1}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v3, v4

    const-string p1, "Failed to get size of virtual file: %s "

    invoke-virtual {v0, p1, v3}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    return-wide v1
.end method

.method public isEmpty(Ljava/io/File;)Z
    .locals 6

    const/4 v0, 0x1

    if-nez p1, :cond_0

    return v0

    .line 451
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object v1

    if-nez v1, :cond_1

    return v0

    .line 455
    :cond_1
    invoke-virtual {p0, v1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getFileSize(Landroid/net/Uri;)J

    move-result-wide v1

    const-wide/16 v3, 0x0

    cmp-long v5, v1, v3

    if-gez v5, :cond_2

    .line 457
    invoke-virtual {p1}, Ljava/io/File;->length()J

    move-result-wide v1

    :cond_2
    cmp-long p1, v1, v3

    if-gtz p1, :cond_3

    goto :goto_0

    :cond_3
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isUriAccessible(Landroid/net/Uri;)Z
    .locals 1

    const/4 v0, 0x0

    if-nez p1, :cond_0

    return v0

    .line 470
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInputStream(Landroid/net/Uri;)Ljava/io/InputStream;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 473
    :try_start_0
    invoke-virtual {p1}, Ljava/io/InputStream;->close()V
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    const/4 p1, 0x1

    return p1

    :cond_1
    return v0
.end method

.method public normalizeFileName(Ljava/lang/String;)Ljava/lang/String;
    .locals 0

    .line 349
    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->normalizeFileName(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public onContextInitialized()V
    .locals 0

    .line 75
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->onSettingsChanged()V

    return-void
.end method

.method public onSettingsChanged()V
    .locals 1

    .line 83
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->onSettingsChanged()V

    return-void
.end method

.method public openFileNative(Ljava/lang/String;Z)I
    .locals 4

    .line 117
    new-instance v0, Ljava/io/File;

    invoke-direct {v0, p1}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    .line 120
    invoke-virtual {v0}, Ljava/io/File;->exists()Z

    move-result v1

    const/4 v2, -0x1

    if-nez v1, :cond_1

    if-eqz p2, :cond_0

    .line 123
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->createNative(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p2

    goto :goto_0

    :cond_0
    return v2

    .line 128
    :cond_1
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p2

    :goto_0
    if-nez p2, :cond_2

    return v2

    :cond_2
    const-string v1, "rw"

    .line 133
    invoke-static {p2, v1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getNativeFileDescriptor(Landroid/net/Uri;Ljava/lang/String;)I

    move-result v1

    .line 134
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getFileSizeNative(Ljava/lang/String;)I

    move-result v3

    if-gtz v3, :cond_3

    const/4 v3, 0x1

    goto :goto_1

    :cond_3
    const/4 v3, 0x0

    :goto_1
    if-eq v1, v2, :cond_4

    if-eqz v3, :cond_5

    .line 140
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getStorageType(Ljava/io/File;)I

    move-result v0

    if-nez v0, :cond_5

    .line 141
    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->observeNativeFileAccess(Ljava/lang/String;Landroid/net/Uri;)V

    goto :goto_2

    :cond_4
    if-eqz v3, :cond_5

    .line 145
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->delete(Ljava/io/File;)Z

    :cond_5
    :goto_2
    return v1
.end method

.method public releaseAllPersistableUriPermissions()V
    .locals 4

    .line 425
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v0

    .line 427
    invoke-virtual {v0}, Landroid/content/ContentResolver;->getPersistedUriPermissions()Ljava/util/List;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Landroid/content/UriPermission;

    .line 432
    :try_start_0
    invoke-virtual {v2}, Landroid/content/UriPermission;->getUri()Landroid/net/Uri;

    move-result-object v2

    const/4 v3, 0x3

    .line 431
    invoke-virtual {v0, v2, v3}, Landroid/content/ContentResolver;->releasePersistableUriPermission(Landroid/net/Uri;I)V
    :try_end_0
    .catch Ljava/lang/SecurityException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception v2

    .line 438
    sget-object v3, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {v2}, Ljava/lang/SecurityException;->getMessage()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v3, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public releasePersistableUriPermissions(Ljava/util/List;I)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Landroid/net/Uri;",
            ">;I)V"
        }
    .end annotation

    .line 400
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v0

    .line 402
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/net/Uri;

    .line 406
    :try_start_0
    invoke-virtual {v0, v1, p2}, Landroid/content/ContentResolver;->releasePersistableUriPermission(Landroid/net/Uri;I)V
    :try_end_0
    .catch Ljava/lang/SecurityException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception v1

    .line 411
    sget-object v2, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {v1}, Ljava/lang/SecurityException;->getMessage()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v2, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public declared-synchronized save(Landroid/graphics/Bitmap;Ljava/lang/String;I)Landroid/net/Uri;
    .locals 5

    monitor-enter p0

    const/4 v0, 0x0

    if-nez p3, :cond_0

    .line 769
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mMediaStoreManager:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v2, v0, p3}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getTargetFolder(II)Ljava/lang/String;

    move-result-object p3

    invoke-virtual {v1, p1, p2, p3}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->saveToMediaStore(Landroid/graphics/Bitmap;Ljava/lang/String;Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit p0

    return-object p1

    :cond_0
    const/4 v1, 0x0

    .line 774
    :try_start_1
    new-instance v2, Ljava/io/File;

    iget-object v3, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    sget-object v4, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-virtual {v3, v0, v4, p3}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getStorageDirectory(ILcz/acrobits/libsoftphone/internal/MediaType;I)Ljava/lang/String;

    move-result-object p3

    invoke-direct {v2, p3, p2}, Ljava/io/File;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    .line 775
    invoke-static {v2}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->makeParentDirs(Ljava/io/File;)Z

    .line 777
    invoke-virtual {v2}, Ljava/io/File;->createNewFile()Z

    move-result p2

    if-eqz p2, :cond_1

    invoke-static {p1, v2}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->savePhoto(Landroid/graphics/Bitmap;Ljava/io/File;)Z

    move-result p1

    if-eqz p1, :cond_1

    .line 778
    invoke-virtual {p0, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p1
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_0
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    monitor-exit p0

    return-object p1

    .line 780
    :cond_1
    monitor-exit p0

    return-object v1

    :catchall_0
    move-exception p1

    goto :goto_0

    :catch_0
    move-exception p1

    .line 784
    :try_start_2
    sget-object p2, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->LOG:Lcz/acrobits/ali/Log;

    const-string p3, "Failed to save bitmap: %s "

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    invoke-virtual {p1}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v2, v0

    invoke-virtual {p2, p3, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    .line 785
    monitor-exit p0

    return-object v1

    :goto_0
    monitor-exit p0

    throw p1
.end method

.method public declared-synchronized save(Landroid/net/Uri;Ljava/lang/String;II)Landroid/net/Uri;
    .locals 3

    monitor-enter p0

    if-nez p4, :cond_0

    .line 645
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    invoke-virtual {v0, p3, p2}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getBaseExternalDirectory(ILjava/lang/String;)Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;

    move-result-object v0

    .line 646
    iget-object v1, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mMediaStoreManager:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;

    .line 649
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->getName()Ljava/lang/String;

    move-result-object v0

    iget-object v2, p0, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->mFilePathManager:Lcz/acrobits/libsoftphone/filestorage/FilePathManager;

    .line 650
    invoke-virtual {v2, p3, p4}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->getTargetFolder(II)Ljava/lang/String;

    move-result-object p3

    .line 646
    invoke-virtual {v1, p1, p2, v0, p3}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->saveToMediaStore(Landroid/net/Uri;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit p0

    return-object p1

    .line 655
    :cond_0
    :try_start_1
    invoke-direct {p0, p2, p3, p4}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->create(Ljava/lang/String;II)Landroid/net/Uri;

    move-result-object v0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    const/4 v1, 0x0

    if-nez v0, :cond_1

    .line 658
    monitor-exit p0

    return-object v1

    .line 660
    :cond_1
    :try_start_2
    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->copy(Landroid/net/Uri;Landroid/net/Uri;)Z

    move-result p1
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    if-eqz p1, :cond_2

    .line 661
    monitor-exit p0

    return-object v0

    .line 664
    :cond_2
    :try_start_3
    invoke-virtual {p0, p2, p3, p4}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->delete(Ljava/lang/String;II)Z
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_0

    .line 665
    monitor-exit p0

    return-object v1

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public save(Ljava/io/File;II)Landroid/net/Uri;
    .locals 1

    .line 627
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 628
    invoke-virtual {p1}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, v0, p1, p2, p3}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->save(Landroid/net/Uri;Ljava/lang/String;II)Landroid/net/Uri;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method public declared-synchronized save(Ljava/io/InputStream;Ljava/lang/String;II)Landroid/net/Uri;
    .locals 3

    monitor-enter p0

    .line 682
    :try_start_0
    invoke-direct {p0, p2, p3, p4}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->create(Ljava/lang/String;II)Landroid/net/Uri;

    move-result-object v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_2

    const/4 v1, 0x0

    if-nez v0, :cond_0

    .line 685
    monitor-exit p0

    return-object v1

    .line 687
    :cond_0
    :try_start_1
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getOutputStream(Landroid/net/Uri;)Ljava/io/FileOutputStream;

    move-result-object v2
    :try_end_1
    .catch Ljava/io/IOException; {:try_start_1 .. :try_end_1} :catch_0
    .catchall {:try_start_1 .. :try_end_1} :catchall_2

    .line 689
    :try_start_2
    invoke-static {p1, v2}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->copy(Ljava/io/InputStream;Ljava/io/OutputStream;)Z

    move-result p1
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    if-eqz p1, :cond_2

    if-eqz v2, :cond_1

    .line 696
    :try_start_3
    invoke-virtual {v2}, Ljava/io/OutputStream;->close()V
    :try_end_3
    .catch Ljava/io/IOException; {:try_start_3 .. :try_end_3} :catch_0
    .catchall {:try_start_3 .. :try_end_3} :catchall_2

    .line 690
    :cond_1
    monitor-exit p0

    return-object v0

    .line 693
    :cond_2
    :try_start_4
    invoke-virtual {p0, p2, p3, p4}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->delete(Ljava/lang/String;II)Z
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_0

    if-eqz v2, :cond_3

    .line 696
    :try_start_5
    invoke-virtual {v2}, Ljava/io/OutputStream;->close()V
    :try_end_5
    .catch Ljava/io/IOException; {:try_start_5 .. :try_end_5} :catch_0
    .catchall {:try_start_5 .. :try_end_5} :catchall_2

    .line 694
    :cond_3
    monitor-exit p0

    return-object v1

    :catchall_0
    move-exception p1

    if-eqz v2, :cond_4

    .line 687
    :try_start_6
    invoke-virtual {v2}, Ljava/io/OutputStream;->close()V
    :try_end_6
    .catchall {:try_start_6 .. :try_end_6} :catchall_1

    goto :goto_0

    :catchall_1
    move-exception p2

    :try_start_7
    invoke-virtual {p1, p2}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_4
    :goto_0
    throw p1
    :try_end_7
    .catch Ljava/io/IOException; {:try_start_7 .. :try_end_7} :catch_0
    .catchall {:try_start_7 .. :try_end_7} :catchall_2

    :catch_0
    move-exception p1

    .line 699
    :try_start_8
    sget-object p2, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->LOG:Lcz/acrobits/ali/Log;

    const-string p3, "Failed to save input stream: %s "

    const/4 p4, 0x1

    new-array p4, p4, [Ljava/lang/Object;

    const/4 v0, 0x0

    invoke-virtual {p1}, Ljava/io/IOException;->getMessage()Ljava/lang/String;

    move-result-object p1

    aput-object p1, p4, v0

    invoke-virtual {p2, p3, p4}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V
    :try_end_8
    .catchall {:try_start_8 .. :try_end_8} :catchall_2

    .line 700
    monitor-exit p0

    return-object v1

    :catchall_2
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public save([BLjava/lang/String;II)Landroid/net/Uri;
    .locals 1

    .line 802
    new-instance v0, Ljava/io/ByteArrayInputStream;

    invoke-direct {v0, p1}, Ljava/io/ByteArrayInputStream;-><init>([B)V

    invoke-virtual {p0, v0, p2, p3, p4}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->save(Ljava/io/InputStream;Ljava/lang/String;II)Landroid/net/Uri;

    move-result-object p1

    return-object p1
.end method

.method public declared-synchronized save(Landroid/net/Uri;Ljava/io/FileOutputStream;)Z
    .locals 3

    monitor-enter p0

    const/4 v0, 0x0

    if-eqz p1, :cond_3

    if-nez p2, :cond_0

    goto :goto_2

    .line 718
    :cond_0
    :try_start_0
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInputStream(Landroid/net/Uri;)Ljava/io/InputStream;

    move-result-object p1
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_2

    .line 720
    :try_start_1
    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->copy(Ljava/io/InputStream;Ljava/io/OutputStream;)Z

    move-result p2
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    if-eqz p1, :cond_1

    .line 721
    :try_start_2
    invoke-virtual {p1}, Ljava/io/InputStream;->close()V
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_0
    .catchall {:try_start_2 .. :try_end_2} :catchall_2

    .line 720
    :cond_1
    monitor-exit p0

    return p2

    :catchall_0
    move-exception p2

    if-eqz p1, :cond_2

    .line 718
    :try_start_3
    invoke-virtual {p1}, Ljava/io/InputStream;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    goto :goto_0

    :catchall_1
    move-exception p1

    :try_start_4
    invoke-virtual {p2, p1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_2
    :goto_0
    throw p2
    :try_end_4
    .catch Ljava/lang/Exception; {:try_start_4 .. :try_end_4} :catch_0
    .catchall {:try_start_4 .. :try_end_4} :catchall_2

    :catchall_2
    move-exception p1

    goto :goto_1

    :catch_0
    move-exception p1

    .line 724
    :try_start_5
    sget-object p2, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Failed to save into output stream: %s "

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    invoke-virtual {p1}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v2, v0

    invoke-virtual {p2, v1, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V
    :try_end_5
    .catchall {:try_start_5 .. :try_end_5} :catchall_2

    .line 725
    monitor-exit p0

    return v0

    :goto_1
    monitor-exit p0

    throw p1

    .line 716
    :cond_3
    :goto_2
    monitor-exit p0

    return v0
.end method

.method public declared-synchronized saveToCache(Landroid/graphics/Bitmap;Ljava/lang/String;)Landroid/net/Uri;
    .locals 0

    monitor-enter p0

    .line 880
    :try_start_0
    invoke-virtual {p0, p2}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->createCacheFile(Ljava/lang/String;)Ljava/io/File;

    move-result-object p2

    if-eqz p2, :cond_0

    .line 881
    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->savePhoto(Landroid/graphics/Bitmap;Ljava/io/File;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 882
    invoke-virtual {p0, p2}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit p0

    return-object p1

    :cond_0
    const/4 p1, 0x0

    .line 884
    monitor-exit p0

    return-object p1

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public declared-synchronized saveToCache(Landroid/net/Uri;Ljava/lang/String;)Landroid/net/Uri;
    .locals 0

    monitor-enter p0

    .line 816
    :try_start_0
    invoke-virtual {p0, p2}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->createCacheFile(Ljava/lang/String;)Ljava/io/File;

    move-result-object p2

    invoke-virtual {p0, p2}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p2

    if-eqz p2, :cond_0

    .line 817
    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->copy(Landroid/net/Uri;Landroid/net/Uri;)Z

    move-result p1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-eqz p1, :cond_0

    .line 818
    monitor-exit p0

    return-object p2

    :cond_0
    const/4 p1, 0x0

    .line 820
    monitor-exit p0

    return-object p1

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public declared-synchronized saveToCache(Ljava/io/File;Ljava/lang/String;)Landroid/net/Uri;
    .locals 0

    monitor-enter p0

    .line 828
    :try_start_0
    invoke-virtual {p0, p2}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->createCacheFile(Ljava/lang/String;)Ljava/io/File;

    move-result-object p2

    if-eqz p2, :cond_0

    .line 829
    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->copy(Ljava/io/File;Ljava/io/File;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 830
    invoke-virtual {p0, p2}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit p0

    return-object p1

    :cond_0
    const/4 p1, 0x0

    .line 832
    monitor-exit p0

    return-object p1

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public declared-synchronized saveToCache(Ljava/io/InputStream;Ljava/lang/String;)Landroid/net/Uri;
    .locals 4

    monitor-enter p0

    .line 840
    :try_start_0
    invoke-virtual {p0, p2}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->createCacheFile(Ljava/lang/String;)Ljava/io/File;

    move-result-object p2

    invoke-virtual {p0, p2}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p2
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_2

    const/4 v0, 0x0

    .line 841
    :try_start_1
    invoke-virtual {p0, p2}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getOutputStream(Landroid/net/Uri;)Ljava/io/FileOutputStream;

    move-result-object v1
    :try_end_1
    .catch Ljava/io/IOException; {:try_start_1 .. :try_end_1} :catch_0
    .catchall {:try_start_1 .. :try_end_1} :catchall_2

    .line 843
    :try_start_2
    invoke-static {p1, v1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->copy(Ljava/io/InputStream;Ljava/io/OutputStream;)Z

    move-result p1
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    if-eqz p1, :cond_1

    if-eqz v1, :cond_0

    .line 847
    :try_start_3
    invoke-virtual {v1}, Ljava/io/OutputStream;->close()V
    :try_end_3
    .catch Ljava/io/IOException; {:try_start_3 .. :try_end_3} :catch_0
    .catchall {:try_start_3 .. :try_end_3} :catchall_2

    .line 844
    :cond_0
    monitor-exit p0

    return-object p2

    :cond_1
    if-eqz v1, :cond_2

    .line 847
    :try_start_4
    invoke-virtual {v1}, Ljava/io/OutputStream;->close()V
    :try_end_4
    .catch Ljava/io/IOException; {:try_start_4 .. :try_end_4} :catch_0
    .catchall {:try_start_4 .. :try_end_4} :catchall_2

    .line 846
    :cond_2
    monitor-exit p0

    return-object v0

    :catchall_0
    move-exception p1

    if-eqz v1, :cond_3

    .line 841
    :try_start_5
    invoke-virtual {v1}, Ljava/io/OutputStream;->close()V
    :try_end_5
    .catchall {:try_start_5 .. :try_end_5} :catchall_1

    goto :goto_0

    :catchall_1
    move-exception p2

    :try_start_6
    invoke-virtual {p1, p2}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_3
    :goto_0
    throw p1
    :try_end_6
    .catch Ljava/io/IOException; {:try_start_6 .. :try_end_6} :catch_0
    .catchall {:try_start_6 .. :try_end_6} :catchall_2

    :catch_0
    move-exception p1

    .line 850
    :try_start_7
    sget-object p2, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Failed to save input stream to cache: %s "

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    invoke-virtual {p1}, Ljava/io/IOException;->getMessage()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v2, v3

    invoke-virtual {p2, v1, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V
    :try_end_7
    .catchall {:try_start_7 .. :try_end_7} :catchall_2

    .line 851
    monitor-exit p0

    return-object v0

    :catchall_2
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public declared-synchronized saveToCache([BLjava/lang/String;)Landroid/net/Uri;
    .locals 1

    monitor-enter p0

    .line 866
    :try_start_0
    new-instance v0, Ljava/io/ByteArrayInputStream;

    invoke-direct {v0, p1}, Ljava/io/ByteArrayInputStream;-><init>([B)V

    invoke-virtual {p0, v0, p2}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->saveToCache(Ljava/io/InputStream;Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit p0

    return-object p1

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public declared-synchronized saveToPrivateStorage(Landroid/net/Uri;Ljava/lang/String;I)Landroid/net/Uri;
    .locals 0

    monitor-enter p0

    .line 927
    :try_start_0
    invoke-virtual {p0, p2, p3}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->createPrivateFile(Ljava/lang/String;I)Ljava/io/File;

    move-result-object p2

    invoke-virtual {p0, p2}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p2

    if-eqz p2, :cond_0

    .line 928
    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->copy(Landroid/net/Uri;Landroid/net/Uri;)Z

    move-result p1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-eqz p1, :cond_0

    .line 929
    monitor-exit p0

    return-object p2

    :cond_0
    const/4 p1, 0x0

    .line 931
    monitor-exit p0

    return-object p1

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public declared-synchronized saveVirtualFile(Landroid/net/Uri;Ljava/io/FileOutputStream;)Z
    .locals 3

    monitor-enter p0

    const/4 v0, 0x0

    if-eqz p1, :cond_3

    if-nez p2, :cond_0

    goto :goto_2

    .line 745
    :cond_0
    :try_start_0
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInputStreamForVirtualFile(Landroid/net/Uri;)Ljava/io/InputStream;

    move-result-object p1
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_2

    .line 747
    :try_start_1
    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->copy(Ljava/io/InputStream;Ljava/io/OutputStream;)Z

    move-result p2
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    if-eqz p1, :cond_1

    .line 748
    :try_start_2
    invoke-virtual {p1}, Ljava/io/InputStream;->close()V
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_0
    .catchall {:try_start_2 .. :try_end_2} :catchall_2

    .line 747
    :cond_1
    monitor-exit p0

    return p2

    :catchall_0
    move-exception p2

    if-eqz p1, :cond_2

    .line 745
    :try_start_3
    invoke-virtual {p1}, Ljava/io/InputStream;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    goto :goto_0

    :catchall_1
    move-exception p1

    :try_start_4
    invoke-virtual {p2, p1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_2
    :goto_0
    throw p2
    :try_end_4
    .catch Ljava/lang/Exception; {:try_start_4 .. :try_end_4} :catch_0
    .catchall {:try_start_4 .. :try_end_4} :catchall_2

    :catchall_2
    move-exception p1

    goto :goto_1

    :catch_0
    move-exception p1

    .line 751
    :try_start_5
    sget-object p2, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Failed to save virtual file: %s "

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    invoke-virtual {p1}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v2, v0

    invoke-virtual {p2, v1, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V
    :try_end_5
    .catchall {:try_start_5 .. :try_end_5} :catchall_2

    .line 752
    monitor-exit p0

    return v0

    :goto_1
    monitor-exit p0

    throw p1

    .line 743
    :cond_3
    :goto_2
    monitor-exit p0

    return v0
.end method

.method public takePersistableUriPermission(Ljava/util/List;I)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Landroid/net/Uri;",
            ">;I)V"
        }
    .end annotation

    .line 377
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/net/Uri;

    .line 381
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v1

    invoke-virtual {v1, v0, p2}, Landroid/content/ContentResolver;->takePersistableUriPermission(Landroid/net/Uri;I)V
    :try_end_0
    .catch Ljava/lang/SecurityException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception v0

    .line 386
    sget-object v1, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {v0}, Ljava/lang/SecurityException;->getMessage()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    goto :goto_0

    :cond_0
    return-void
.end method
