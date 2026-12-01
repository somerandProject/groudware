.class public Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;
.super Ljava/lang/Object;
.source "FilePathManager.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/filestorage/FilePathManager;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "ExternalDirectory"
.end annotation


# instance fields
.field private final mExternalPath:Ljava/lang/String;

.field private final mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

.field private final mName:Ljava/lang/String;


# direct methods
.method public constructor <init>(Lcz/acrobits/libsoftphone/internal/MediaType;Ljava/lang/String;)V
    .locals 0

    .line 534
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 535
    iput-object p1, p0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    .line 536
    iput-object p2, p0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->mName:Ljava/lang/String;

    .line 537
    invoke-static {p2}, Landroid/os/Environment;->getExternalStoragePublicDirectory(Ljava/lang/String;)Ljava/io/File;

    move-result-object p1

    invoke-virtual {p1}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->mExternalPath:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public getAppExternalPath()Ljava/lang/String;
    .locals 2

    .line 569
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->mName:Ljava/lang/String;

    invoke-virtual {v0, v1}, Landroid/content/Context;->getExternalFilesDir(Ljava/lang/String;)Ljava/io/File;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 570
    invoke-virtual {v0}, Ljava/io/File;->getPath()Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return-object v0
.end method

.method public getExternalPath()Ljava/lang/String;
    .locals 1

    .line 558
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->mExternalPath:Ljava/lang/String;

    return-object v0
.end method

.method public getMediaType()Lcz/acrobits/libsoftphone/internal/MediaType;
    .locals 1

    .line 544
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    return-object v0
.end method

.method public getName()Ljava/lang/String;
    .locals 1

    .line 551
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/FilePathManager$ExternalDirectory;->mName:Ljava/lang/String;

    return-object v0
.end method
