.class public Lcz/acrobits/filestorage/MigrationAwareFileStorageManager;
.super Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;
.source "MigrationAwareFileStorageManager.java"

# interfaces
.implements Lcz/acrobits/filestorage/MigrationAwareFileStorage;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/filestorage/MigrationAwareFileStorageManager$MigrationListener;
    }
.end annotation


# static fields
.field private static final sInstance:Lcz/acrobits/commons/ref/Lazy;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/commons/ref/Lazy<",
            "Lcz/acrobits/filestorage/MigrationAwareFileStorage;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private final mFilesMigration:Lcz/acrobits/filestorage/FilesMigration;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 19
    sget-object v0, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/filestorage/MigrationAwareFileStorageManager$$ExternalSyntheticLambda0;

    invoke-static {v0}, Lcz/acrobits/commons/ref/Lazy;->of(Lj$/util/function/Supplier;)Lcz/acrobits/commons/ref/Lazy;

    move-result-object v0

    sput-object v0, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager;->sInstance:Lcz/acrobits/commons/ref/Lazy;

    return-void
.end method

.method protected constructor <init>()V
    .locals 1

    .line 26
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;-><init>()V

    .line 27
    new-instance v0, Lcz/acrobits/filestorage/FilesMigration;

    invoke-direct {v0}, Lcz/acrobits/filestorage/FilesMigration;-><init>()V

    iput-object v0, p0, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager;->mFilesMigration:Lcz/acrobits/filestorage/FilesMigration;

    return-void
.end method

.method public static getInstance()Lcz/acrobits/filestorage/MigrationAwareFileStorage;
    .locals 1

    .line 43
    sget-object v0, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager;->sInstance:Lcz/acrobits/commons/ref/Lazy;

    invoke-virtual {v0}, Lcz/acrobits/commons/ref/Lazy;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/filestorage/MigrationAwareFileStorage;

    return-object v0
.end method


# virtual methods
.method public checkUserPendingMigration()Z
    .locals 1

    .line 56
    iget-object v0, p0, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager;->mFilesMigration:Lcz/acrobits/filestorage/FilesMigration;

    invoke-virtual {v0}, Lcz/acrobits/filestorage/FilesMigration;->checkUserPendingMigration()Z

    move-result v0

    return v0
.end method

.method public isMigrationInProgress()Z
    .locals 2

    .line 64
    iget-object v0, p0, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager;->mFilesMigration:Lcz/acrobits/filestorage/FilesMigration;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/filestorage/FilesMigration;->isMigrationInProgress(Ljava/lang/String;)Z

    move-result v0

    return v0
.end method

.method public migrateExternalRecordings(Ljava/util/List;Lcz/acrobits/filestorage/MigrationAwareFileStorageManager$MigrationListener;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Landroidx/documentfile/provider/DocumentFile;",
            ">;",
            "Lcz/acrobits/filestorage/MigrationAwareFileStorageManager$MigrationListener;",
            ")V"
        }
    .end annotation

    .line 72
    iget-object v0, p0, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager;->mFilesMigration:Lcz/acrobits/filestorage/FilesMigration;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/filestorage/FilesMigration;->migrateExternalRecordings(Ljava/util/List;Lcz/acrobits/filestorage/MigrationAwareFileStorageManager$MigrationListener;)V

    return-void
.end method

.method public onContextInitialized()V
    .locals 1

    .line 35
    invoke-super {p0}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->onContextInitialized()V

    .line 36
    iget-object v0, p0, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager;->mFilesMigration:Lcz/acrobits/filestorage/FilesMigration;

    invoke-virtual {v0}, Lcz/acrobits/filestorage/FilesMigration;->migrateInternalLegacyFiles()V

    return-void
.end method
