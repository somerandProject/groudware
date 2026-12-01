.class public final Lcz/acrobits/filestorage/FilesMigration;
.super Ljava/lang/Object;
.source "FilesMigration.java"


# static fields
.field private static final LEGACY_RECORDINGS_PATH:Ljava/lang/String;

.field private static final RECORDINGS_MIGRATION_WORK_EXTERNAL:Ljava/lang/String; = "recordings_migration_external"

.field private static final RECORDINGS_MIGRATION_WORK_INTERNAL:Ljava/lang/String; = "recordings_migration_internal"

.field private static final RECORDINGS_MIGRATION_WORK_NAME:Ljava/lang/String; = "recordings_migration"

.field static volatile sPendingRecordings:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Landroidx/documentfile/provider/DocumentFile;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private mIsWorkObserved:Z

.field private final mWorkQuery:Landroidx/work/WorkQuery;


# direct methods
.method static bridge synthetic -$$Nest$fputmIsWorkObserved(Lcz/acrobits/filestorage/FilesMigration;Z)V
    .locals 0

    iput-boolean p1, p0, Lcz/acrobits/filestorage/FilesMigration;->mIsWorkObserved:Z

    return-void
.end method

.method static constructor <clinit>()V
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Ljava/lang/String;

    .line 32
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Context;->getFilesDir()Ljava/io/File;

    move-result-object v1

    invoke-virtual {v1}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x0

    aput-object v1, v0, v2

    .line 33
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x1

    aput-object v1, v0, v2

    const/4 v1, 0x2

    const-string v2, "recordings"

    aput-object v2, v0, v1

    .line 31
    invoke-static {v0}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->constructPath([Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/filestorage/FilesMigration;->LEGACY_RECORDINGS_PATH:Ljava/lang/String;

    .line 46
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    sput-object v0, Lcz/acrobits/filestorage/FilesMigration;->sPendingRecordings:Ljava/util/List;

    return-void
.end method

.method public constructor <init>()V
    .locals 2

    .line 28
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-string v0, "recordings_migration_external"

    const-string v1, "recordings_migration_internal"

    .line 40
    filled-new-array {v0, v1}, [Ljava/lang/String;

    move-result-object v0

    .line 41
    invoke-static {v0}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v0

    invoke-static {v0}, Landroidx/work/WorkQuery$Builder;->fromTags(Ljava/util/List;)Landroidx/work/WorkQuery$Builder;

    move-result-object v0

    .line 42
    invoke-virtual {v0}, Landroidx/work/WorkQuery$Builder;->build()Landroidx/work/WorkQuery;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/filestorage/FilesMigration;->mWorkQuery:Landroidx/work/WorkQuery;

    return-void
.end method

.method static declared-synchronized getPendingRecordings()Ljava/util/List;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Landroidx/documentfile/provider/DocumentFile;",
            ">;"
        }
    .end annotation

    const-class v0, Lcz/acrobits/filestorage/FilesMigration;

    monitor-enter v0

    .line 52
    :try_start_0
    sget-object v1, Lcz/acrobits/filestorage/FilesMigration;->sPendingRecordings:Ljava/util/List;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit v0

    return-object v1

    :catchall_0
    move-exception v1

    monitor-exit v0

    throw v1
.end method

.method private initWorkObserver()V
    .locals 2

    .line 66
    iget-boolean v0, p0, Lcz/acrobits/filestorage/FilesMigration;->mIsWorkObserved:Z

    if-eqz v0, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x1

    .line 69
    iput-boolean v0, p0, Lcz/acrobits/filestorage/FilesMigration;->mIsWorkObserved:Z

    .line 70
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Landroidx/work/WorkManager;->getInstance(Landroid/content/Context;)Landroidx/work/WorkManager;

    move-result-object v0

    .line 71
    invoke-virtual {v0}, Landroidx/work/WorkManager;->pruneWork()Landroidx/work/Operation;

    .line 72
    iget-object v1, p0, Lcz/acrobits/filestorage/FilesMigration;->mWorkQuery:Landroidx/work/WorkQuery;

    invoke-virtual {v0, v1}, Landroidx/work/WorkManager;->getWorkInfosLiveData(Landroidx/work/WorkQuery;)Landroidx/lifecycle/LiveData;

    move-result-object v0

    .line 73
    new-instance v1, Lcz/acrobits/filestorage/FilesMigration$1;

    invoke-direct {v1, p0, v0}, Lcz/acrobits/filestorage/FilesMigration$1;-><init>(Lcz/acrobits/filestorage/FilesMigration;Landroidx/lifecycle/LiveData;)V

    invoke-virtual {v0, v1}, Landroidx/lifecycle/LiveData;->observeForever(Landroidx/lifecycle/Observer;)V

    return-void
.end method

.method private migrateInternalRecordings()V
    .locals 5

    const-string v0, "recordings_migration_internal"

    .line 186
    invoke-virtual {p0, v0}, Lcz/acrobits/filestorage/FilesMigration;->isMigrationInProgress(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_0

    return-void

    .line 189
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/filestorage/FilesMigration;->initWorkObserver()V

    .line 190
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-static {v1}, Landroidx/work/WorkManager;->getInstance(Landroid/content/Context;)Landroidx/work/WorkManager;

    move-result-object v1

    .line 192
    new-instance v2, Landroidx/work/Data$Builder;

    invoke-direct {v2}, Landroidx/work/Data$Builder;-><init>()V

    const/4 v3, 0x2

    const-string v4, "storage_type"

    .line 193
    invoke-virtual {v2, v4, v3}, Landroidx/work/Data$Builder;->putInt(Ljava/lang/String;I)Landroidx/work/Data$Builder;

    move-result-object v2

    sget-object v3, Lcz/acrobits/filestorage/FilesMigration;->LEGACY_RECORDINGS_PATH:Ljava/lang/String;

    const-string v4, "source_base_path"

    .line 194
    invoke-virtual {v2, v4, v3}, Landroidx/work/Data$Builder;->putString(Ljava/lang/String;Ljava/lang/String;)Landroidx/work/Data$Builder;

    move-result-object v2

    .line 195
    invoke-virtual {v2}, Landroidx/work/Data$Builder;->build()Landroidx/work/Data;

    move-result-object v2

    .line 197
    new-instance v3, Landroidx/work/OneTimeWorkRequest$Builder;

    const-class v4, Lcz/acrobits/filestorage/RecordingsMigrationWorker;

    invoke-direct {v3, v4}, Landroidx/work/OneTimeWorkRequest$Builder;-><init>(Ljava/lang/Class;)V

    .line 198
    invoke-virtual {v3, v0}, Landroidx/work/OneTimeWorkRequest$Builder;->addTag(Ljava/lang/String;)Landroidx/work/WorkRequest$Builder;

    move-result-object v0

    check-cast v0, Landroidx/work/OneTimeWorkRequest$Builder;

    .line 199
    invoke-virtual {v0, v2}, Landroidx/work/OneTimeWorkRequest$Builder;->setInputData(Landroidx/work/Data;)Landroidx/work/WorkRequest$Builder;

    move-result-object v0

    check-cast v0, Landroidx/work/OneTimeWorkRequest$Builder;

    .line 200
    invoke-virtual {v0}, Landroidx/work/OneTimeWorkRequest$Builder;->build()Landroidx/work/WorkRequest;

    move-result-object v0

    check-cast v0, Landroidx/work/OneTimeWorkRequest;

    .line 202
    sget-object v2, Landroidx/work/ExistingWorkPolicy;->APPEND_OR_REPLACE:Landroidx/work/ExistingWorkPolicy;

    const-string v3, "recordings_migration"

    invoke-virtual {v1, v3, v2, v0}, Landroidx/work/WorkManager;->enqueueUniqueWork(Ljava/lang/String;Landroidx/work/ExistingWorkPolicy;Landroidx/work/OneTimeWorkRequest;)Landroidx/work/Operation;

    return-void
.end method


# virtual methods
.method public checkUserPendingMigration()Z
    .locals 5

    .line 155
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->recordingStorage:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    .line 158
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v1

    const/4 v2, 0x1

    invoke-interface {v1, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getExpandableRecordingPath(Z)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v1

    const/4 v3, 0x0

    if-nez v1, :cond_2

    .line 159
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v1

    invoke-interface {v1, v3}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getExpandableRecordingPath(Z)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    .line 162
    :cond_0
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;-><init>()V

    .line 163
    new-instance v1, Lcz/acrobits/libsoftphone/event/history/EventPaging;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/event/history/EventPaging;-><init>()V

    .line 164
    invoke-static {v2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v4

    iput-object v4, v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->withRecording:Ljava/lang/Boolean;

    .line 165
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v4

    iput-object v4, v1, Lcz/acrobits/libsoftphone/event/history/EventPaging;->limit:Ljava/lang/Integer;

    .line 168
    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;Lcz/acrobits/libsoftphone/event/history/EventPaging;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object v0

    iget v0, v0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->totalCount:I

    if-lez v0, :cond_1

    return v2

    .line 175
    :cond_1
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->recordingStorage:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->reset()V

    .line 176
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->recordingStorage:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v1

    invoke-interface {v1, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getExpandableRecordingPath(Z)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    :cond_2
    :goto_0
    return v3
.end method

.method clearPendingRecordings()V
    .locals 1

    .line 59
    sget-object v0, Lcz/acrobits/filestorage/FilesMigration;->sPendingRecordings:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->clear()V

    return-void
.end method

.method public isMigrationInProgress(Ljava/lang/String;)Z
    .locals 4

    .line 129
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Landroidx/work/WorkManager;->getInstance(Landroid/content/Context;)Landroidx/work/WorkManager;

    move-result-object v0

    .line 133
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/filestorage/FilesMigration;->mWorkQuery:Landroidx/work/WorkQuery;

    invoke-virtual {v0, v1}, Landroidx/work/WorkManager;->getWorkInfos(Landroidx/work/WorkQuery;)Lcom/google/common/util/concurrent/ListenableFuture;

    move-result-object v0

    invoke-interface {v0}, Lcom/google/common/util/concurrent/ListenableFuture;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    const/4 v0, 0x0

    :goto_0
    const/4 v1, 0x0

    if-eqz v0, :cond_3

    .line 139
    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v2

    if-eqz v2, :cond_0

    goto :goto_1

    .line 142
    :cond_0
    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_3

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Landroidx/work/WorkInfo;

    .line 144
    invoke-virtual {v2}, Landroidx/work/WorkInfo;->getState()Landroidx/work/WorkInfo$State;

    move-result-object v3

    invoke-virtual {v3}, Landroidx/work/WorkInfo$State;->isFinished()Z

    move-result v3

    if-nez v3, :cond_1

    if-eqz p1, :cond_2

    .line 145
    invoke-virtual {v2}, Landroidx/work/WorkInfo;->getTags()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_3

    :cond_2
    const/4 v1, 0x1

    :cond_3
    :goto_1
    return v1
.end method

.method public migrateExternalRecordings(Ljava/util/List;Lcz/acrobits/filestorage/MigrationAwareFileStorageManager$MigrationListener;)V
    .locals 5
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

    const-string v0, "recordings_migration_external"

    .line 212
    invoke-virtual {p0, v0}, Lcz/acrobits/filestorage/FilesMigration;->isMigrationInProgress(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_0

    return-void

    .line 215
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/filestorage/FilesMigration;->initWorkObserver()V

    .line 216
    invoke-virtual {p0}, Lcz/acrobits/filestorage/FilesMigration;->clearPendingRecordings()V

    .line 217
    sget-object v1, Lcz/acrobits/filestorage/FilesMigration;->sPendingRecordings:Ljava/util/List;

    invoke-interface {v1, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 218
    sget-object p1, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/Preferences;->recordingStorage:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    .line 219
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-static {v1}, Landroidx/work/WorkManager;->getInstance(Landroid/content/Context;)Landroidx/work/WorkManager;

    move-result-object v1

    .line 221
    new-instance v2, Landroidx/work/Data$Builder;

    invoke-direct {v2}, Landroidx/work/Data$Builder;-><init>()V

    const/4 v3, 0x0

    const-string v4, "storage_type"

    .line 222
    invoke-virtual {v2, v4, v3}, Landroidx/work/Data$Builder;->putInt(Ljava/lang/String;I)Landroidx/work/Data$Builder;

    move-result-object v2

    const-string v3, "target_base_path"

    .line 223
    invoke-virtual {v2, v3, p1}, Landroidx/work/Data$Builder;->putString(Ljava/lang/String;Ljava/lang/String;)Landroidx/work/Data$Builder;

    move-result-object p1

    .line 224
    invoke-virtual {p1}, Landroidx/work/Data$Builder;->build()Landroidx/work/Data;

    move-result-object p1

    .line 226
    new-instance v2, Landroidx/work/OneTimeWorkRequest$Builder;

    const-class v3, Lcz/acrobits/filestorage/RecordingsMigrationWorker;

    invoke-direct {v2, v3}, Landroidx/work/OneTimeWorkRequest$Builder;-><init>(Ljava/lang/Class;)V

    .line 227
    invoke-virtual {v2, v0}, Landroidx/work/OneTimeWorkRequest$Builder;->addTag(Ljava/lang/String;)Landroidx/work/WorkRequest$Builder;

    move-result-object v0

    check-cast v0, Landroidx/work/OneTimeWorkRequest$Builder;

    .line 228
    invoke-virtual {v0, p1}, Landroidx/work/OneTimeWorkRequest$Builder;->setInputData(Landroidx/work/Data;)Landroidx/work/WorkRequest$Builder;

    move-result-object p1

    check-cast p1, Landroidx/work/OneTimeWorkRequest$Builder;

    .line 229
    invoke-virtual {p1}, Landroidx/work/OneTimeWorkRequest$Builder;->build()Landroidx/work/WorkRequest;

    move-result-object p1

    check-cast p1, Landroidx/work/OneTimeWorkRequest;

    .line 231
    sget-object v0, Landroidx/work/ExistingWorkPolicy;->APPEND_OR_REPLACE:Landroidx/work/ExistingWorkPolicy;

    const-string v2, "recordings_migration"

    invoke-virtual {v1, v2, v0, p1}, Landroidx/work/WorkManager;->enqueueUniqueWork(Ljava/lang/String;Landroidx/work/ExistingWorkPolicy;Landroidx/work/OneTimeWorkRequest;)Landroidx/work/Operation;

    if-eqz p2, :cond_1

    .line 238
    invoke-virtual {p1}, Landroidx/work/OneTimeWorkRequest;->getId()Ljava/util/UUID;

    move-result-object p1

    invoke-virtual {v1, p1}, Landroidx/work/WorkManager;->getWorkInfoByIdLiveData(Ljava/util/UUID;)Landroidx/lifecycle/LiveData;

    move-result-object p1

    .line 239
    invoke-virtual {p2}, Lcz/acrobits/filestorage/MigrationAwareFileStorageManager$MigrationListener;->getLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object v0

    invoke-virtual {p1, v0, p2}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    :cond_1
    return-void
.end method

.method public migrateInternalLegacyFiles()V
    .locals 2

    .line 112
    new-instance v0, Ljava/io/File;

    sget-object v1, Lcz/acrobits/filestorage/FilesMigration;->LEGACY_RECORDINGS_PATH:Ljava/lang/String;

    invoke-direct {v0, v1}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    .line 113
    invoke-virtual {v0}, Ljava/io/File;->listFiles()[Ljava/io/File;

    move-result-object v1

    if-eqz v1, :cond_0

    invoke-virtual {v0}, Ljava/io/File;->listFiles()[Ljava/io/File;

    move-result-object v0

    array-length v0, v0

    if-lez v0, :cond_0

    .line 115
    invoke-direct {p0}, Lcz/acrobits/filestorage/FilesMigration;->migrateInternalRecordings()V

    :cond_0
    return-void
.end method
