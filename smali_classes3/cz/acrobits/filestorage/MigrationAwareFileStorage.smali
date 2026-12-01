.class public interface abstract Lcz/acrobits/filestorage/MigrationAwareFileStorage;
.super Ljava/lang/Object;
.source "MigrationAwareFileStorage.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/filestorage/FileStorage;


# virtual methods
.method public abstract checkUserPendingMigration()Z
.end method

.method public abstract isMigrationInProgress()Z
.end method

.method public abstract migrateExternalRecordings(Ljava/util/List;Lcz/acrobits/filestorage/MigrationAwareFileStorageManager$MigrationListener;)V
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
.end method
