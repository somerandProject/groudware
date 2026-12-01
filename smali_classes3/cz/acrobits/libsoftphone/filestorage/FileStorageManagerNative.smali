.class final Lcz/acrobits/libsoftphone/filestorage/FileStorageManagerNative;
.super Ljava/lang/Object;
.source "FileStorageManagerNative.java"


# direct methods
.method public constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public deleteFile(Ljava/lang/String;)Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 49
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getNative()Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;

    move-result-object v0

    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;->deleteFileNative(Ljava/lang/String;)Z

    move-result p1

    return p1
.end method

.method public getAppFilesDirectory()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 80
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getNative()Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;->getAppFilesDirectory()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getBaseDirectory()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 71
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getNative()Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;->getBaseDirectory()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getCacheDirectory()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 107
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getNative()Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;->getCacheDirectory()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getDownLoadsDirectory()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 98
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getNative()Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;->getDownloadsDirectory()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getFileSize(Ljava/lang/String;)I
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 58
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getNative()Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;

    move-result-object v0

    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;->getFileSizeNative(Ljava/lang/String;)I

    move-result p1

    return p1
.end method

.method public getPrivateDataDirectory()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 116
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getNative()Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;->getPrivateDataDirectory()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getPrivateTempDirectory()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 125
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getNative()Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;->getPrivateTempDirectory()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getRecordingDirectory(Z)Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 143
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getNative()Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;

    move-result-object v0

    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;->getRecordingDirectory(Z)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public getSharedDirectory(Ljava/lang/String;)Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 134
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getNative()Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;

    move-result-object v0

    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;->getSharedDirectory(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public getUploadsDirectory()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 89
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getNative()Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;->getUploadsDirectory()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public normalizeFileName(Ljava/lang/String;)Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 152
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getNative()Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;

    move-result-object v0

    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;->normalizeFileName(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public onContextInitialized()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 22
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getNative()Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;->onContextInitialized()V

    return-void
.end method

.method public onSettingsChanged()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 31
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getNative()Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;->onSettingsChanged()V

    return-void
.end method

.method public openFile(Ljava/lang/String;Z)I
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 40
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getNative()Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;

    move-result-object v0

    invoke-interface {v0, p1, p2}, Lcz/acrobits/libsoftphone/filestorage/FileStorageNative;->openFileNative(Ljava/lang/String;Z)I

    move-result p1

    return p1
.end method
