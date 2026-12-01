.class public Lcz/acrobits/filestorage/RecordingsMigrationWorker;
.super Landroidx/work/Worker;
.source "RecordingsMigrationWorker.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/filestorage/RecordingsMigrationWorker$AttributeCallback;
    }
.end annotation


# static fields
.field private static final CALL_RECORDING_NAME_FORMAT:Ljava/lang/String; = "rec_\\d{4}_\\d{4}_\\d{4}@\\d{6}_\\d{6}\\.wav"

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final NOTIFICATION_CHANNEL_ID:Ljava/lang/String;

.field private static final NOTIFICATION_ID:I = 0x1adb0

.field public static final PROGRESS:Ljava/lang/String; = "progress"

.field public static final SOURCE_BASE_PATH:Ljava/lang/String; = "source_base_path"

.field public static final STORAGE_TYPE:Ljava/lang/String; = "storage_type"

.field public static final TARGET_BASE_PATH:Ljava/lang/String; = "target_base_path"

.field private static final VOICE_RECORDING_NAME_FORMAT:Ljava/lang/String; = "rec_\\d{8}_\\d{6}\\.ogg"


# instance fields
.field private mIsInitForeground:Z

.field private final mNotificationManager:Landroid/app/NotificationManager;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 50
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/filestorage/RecordingsMigrationWorker;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->LOG:Lcz/acrobits/ali/Log;

    .line 53
    iget-object v0, v0, Lcz/acrobits/ali/Log;->tag:Ljava/lang/String;

    sput-object v0, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->NOTIFICATION_CHANNEL_ID:Ljava/lang/String;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroidx/work/WorkerParameters;)V
    .locals 0

    .line 70
    invoke-direct {p0, p1, p2}, Landroidx/work/Worker;-><init>(Landroid/content/Context;Landroidx/work/WorkerParameters;)V

    const-string p2, "notification"

    .line 71
    invoke-virtual {p1, p2}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/app/NotificationManager;

    iput-object p1, p0, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->mNotificationManager:Landroid/app/NotificationManager;

    .line 72
    sget p1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 p2, 0x1a

    if-lt p1, p2, :cond_0

    .line 73
    invoke-direct {p0}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->createChannel()V

    :cond_0
    const/4 p1, 0x1

    const/4 p2, 0x0

    .line 74
    invoke-direct {p0, p1, p2}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->postProgress(II)V

    return-void
.end method

.method private createChannel()V
    .locals 4

    .line 102
    new-instance v0, Landroid/app/NotificationChannel;

    sget-object v1, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->NOTIFICATION_CHANNEL_ID:Ljava/lang/String;

    const-string v2, "acrobits_notification_channel_migration"

    .line 103
    invoke-static {v2}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    const/4 v3, 0x2

    invoke-direct {v0, v1, v2, v3}, Landroid/app/NotificationChannel;-><init>(Ljava/lang/String;Ljava/lang/CharSequence;I)V

    const/4 v1, 0x0

    .line 105
    invoke-virtual {v0, v1}, Landroid/app/NotificationChannel;->enableLights(Z)V

    .line 106
    invoke-virtual {v0, v1}, Landroid/app/NotificationChannel;->enableVibration(Z)V

    const/4 v2, 0x0

    .line 107
    invoke-virtual {v0, v2, v2}, Landroid/app/NotificationChannel;->setSound(Landroid/net/Uri;Landroid/media/AudioAttributes;)V

    .line 108
    invoke-virtual {v0, v1}, Landroid/app/NotificationChannel;->setShowBadge(Z)V

    .line 109
    iget-object v1, p0, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->mNotificationManager:Landroid/app/NotificationManager;

    invoke-virtual {v1, v0}, Landroid/app/NotificationManager;->createNotificationChannel(Landroid/app/NotificationChannel;)V

    return-void
.end method

.method private createForegroundInfo(IILjava/lang/String;)Landroidx/work/ForegroundInfo;
    .locals 4

    .line 82
    invoke-virtual {p0}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "acrobits_migration_recordings_title"

    .line 83
    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getText(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    .line 85
    new-instance v2, Landroidx/core/app/NotificationCompat$Builder;

    sget-object v3, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->NOTIFICATION_CHANNEL_ID:Ljava/lang/String;

    invoke-direct {v2, v0, v3}, Landroidx/core/app/NotificationCompat$Builder;-><init>(Landroid/content/Context;Ljava/lang/String;)V

    .line 86
    invoke-virtual {v2, v1}, Landroidx/core/app/NotificationCompat$Builder;->setContentTitle(Ljava/lang/CharSequence;)Landroidx/core/app/NotificationCompat$Builder;

    move-result-object v0

    .line 87
    invoke-virtual {v0, v1}, Landroidx/core/app/NotificationCompat$Builder;->setTicker(Ljava/lang/CharSequence;)Landroidx/core/app/NotificationCompat$Builder;

    move-result-object v0

    .line 88
    invoke-virtual {v0, p3}, Landroidx/core/app/NotificationCompat$Builder;->setContentText(Ljava/lang/CharSequence;)Landroidx/core/app/NotificationCompat$Builder;

    move-result-object p3

    sget v0, Lcz/acrobits/libsoftphone/R$drawable;->ic_migration_black:I

    .line 89
    invoke-virtual {p3, v0}, Landroidx/core/app/NotificationCompat$Builder;->setSmallIcon(I)Landroidx/core/app/NotificationCompat$Builder;

    move-result-object p3

    const/4 v0, 0x1

    .line 90
    invoke-virtual {p3, v0}, Landroidx/core/app/NotificationCompat$Builder;->setOngoing(Z)Landroidx/core/app/NotificationCompat$Builder;

    move-result-object p3

    const/4 v0, 0x0

    .line 91
    invoke-virtual {p3, p1, p2, v0}, Landroidx/core/app/NotificationCompat$Builder;->setProgress(IIZ)Landroidx/core/app/NotificationCompat$Builder;

    move-result-object p1

    .line 92
    invoke-virtual {p1}, Landroidx/core/app/NotificationCompat$Builder;->build()Landroid/app/Notification;

    move-result-object p1

    .line 94
    new-instance p2, Landroidx/work/ForegroundInfo;

    const p3, 0x1adb0

    invoke-direct {p2, p3, p1}, Landroidx/work/ForegroundInfo;-><init>(ILandroid/app/Notification;)V

    return-object p2
.end method

.method private isAppRecordingFile(Landroidx/documentfile/provider/DocumentFile;Z)Z
    .locals 3

    .line 338
    invoke-virtual {p1}, Landroidx/documentfile/provider/DocumentFile;->isFile()Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 341
    :cond_0
    invoke-virtual {p1}, Landroidx/documentfile/provider/DocumentFile;->getType()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/MediaType;->fromMimeType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v0

    .line 342
    sget-object v2, Lcz/acrobits/libsoftphone/internal/MediaType;->AUDIO:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-eq v0, v2, :cond_1

    return v1

    .line 345
    :cond_1
    invoke-virtual {p1}, Landroidx/documentfile/provider/DocumentFile;->getName()Ljava/lang/String;

    move-result-object p1

    if-eqz p2, :cond_2

    const-string p2, "rec_\\d{4}_\\d{4}_\\d{4}@\\d{6}_\\d{6}\\.wav"

    goto :goto_0

    :cond_2
    const-string p2, "rec_\\d{8}_\\d{6}\\.ogg"

    :goto_0
    invoke-virtual {p1, p2}, Ljava/lang/String;->matches(Ljava/lang/String;)Z

    move-result p1

    return p1
.end method

.method private isAppRecordingFile(Ljava/io/File;Z)Z
    .locals 3

    .line 353
    invoke-virtual {p1}, Ljava/io/File;->isFile()Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 356
    :cond_0
    invoke-virtual {p1}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getMediaType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v0

    .line 357
    sget-object v2, Lcz/acrobits/libsoftphone/internal/MediaType;->AUDIO:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-eq v0, v2, :cond_1

    return v1

    .line 360
    :cond_1
    invoke-virtual {p1}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object p1

    if-eqz p2, :cond_2

    const-string p2, "rec_\\d{4}_\\d{4}_\\d{4}@\\d{6}_\\d{6}\\.wav"

    goto :goto_0

    :cond_2
    const-string p2, "rec_\\d{8}_\\d{6}\\.ogg"

    :goto_0
    invoke-virtual {p1, p2}, Ljava/lang/String;->matches(Ljava/lang/String;)Z

    move-result p1

    return p1
.end method

.method static synthetic lambda$migrateExternalRecordings$1(Ljava/lang/String;Z)V
    .locals 2

    if-nez p1, :cond_0

    .line 257
    sget-object p1, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->LOG:Lcz/acrobits/ali/Log;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "error of updating attribute file : "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {p1, p0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method

.method static synthetic lambda$updateRecordingAttribute$3(Ljava/lang/String;Lcz/acrobits/filestorage/RecordingsMigrationWorker$AttributeCallback;Ljava/lang/String;)V
    .locals 6

    .line 292
    invoke-static {p0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getFileNameWithoutExtension(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const-string v1, "rec_"

    const-string v2, ""

    invoke-virtual {v0, v1, v2}, Ljava/lang/String;->replace(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Ljava/lang/String;

    move-result-object v0

    const-string v1, "[_|@]"

    .line 293
    invoke-virtual {v0, v1}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v0

    .line 297
    :try_start_0
    new-instance v1, Ljava/text/SimpleDateFormat;

    const-string v2, "yyMMddkkmmssz"

    sget-object v3, Ljava/util/Locale;->ENGLISH:Ljava/util/Locale;

    invoke-direct {v1, v2, v3}, Ljava/text/SimpleDateFormat;-><init>(Ljava/lang/String;Ljava/util/Locale;)V

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const/4 v3, 0x3

    aget-object v3, v0, v3

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const/4 v3, 0x4

    aget-object v3, v0, v3

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v3, "GMT 00:00"

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    .line 298
    invoke-virtual {v1, v2}, Ljava/text/SimpleDateFormat;->parse(Ljava/lang/String;)Ljava/util/Date;

    move-result-object v1
    :try_end_0
    .catch Ljava/text/ParseException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    const/4 v1, 0x0

    :goto_0
    const/4 v2, 0x0

    if-nez v1, :cond_0

    .line 304
    invoke-interface {p1, v2}, Lcz/acrobits/filestorage/RecordingsMigrationWorker$AttributeCallback;->onUpdate(Z)V

    return-void

    .line 308
    :cond_0
    new-instance v3, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;

    invoke-direct {v3}, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;-><init>()V

    .line 309
    invoke-static {}, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->legacyCallHistoryStreamKey()Ljava/lang/String;

    move-result-object v4

    iput-object v4, v3, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->streamKey:Ljava/lang/String;

    const/4 v4, 0x1

    .line 310
    invoke-static {v4}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v5

    iput-object v5, v3, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->withRecording:Ljava/lang/Boolean;

    .line 311
    aget-object v0, v0, v4

    iput-object v0, v3, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->remoteUserPattern:Ljava/lang/String;

    .line 312
    invoke-static {v1}, Lcz/acrobits/libsoftphone/event/Timestamp;->fromDate(Ljava/util/Date;)Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v0

    iput-object v0, v3, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->newerThan:Lcz/acrobits/libsoftphone/event/Timestamp;

    .line 314
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/EventPaging;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/EventPaging;-><init>()V

    .line 315
    iput v2, v0, Lcz/acrobits/libsoftphone/event/history/EventPaging;->order:I

    .line 316
    invoke-static {v4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/EventPaging;->limit:Ljava/lang/Integer;

    .line 318
    invoke-static {v3, v0}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;Lcz/acrobits/libsoftphone/event/history/EventPaging;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object v0

    .line 319
    iget-object v1, v0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    array-length v1, v1

    if-lez v1, :cond_2

    .line 321
    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    aget-object v0, v0, v2

    check-cast v0, Lcz/acrobits/libsoftphone/event/CallEvent;

    const-string v1, "recording"

    .line 322
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    if-eqz v1, :cond_1

    .line 323
    invoke-virtual {v1, p0}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result p0

    if-eqz p0, :cond_1

    .line 325
    invoke-virtual {v0, p2}, Lcz/acrobits/libsoftphone/event/CallEvent;->updateRecordingFilePath(Ljava/lang/String;)V

    .line 326
    invoke-interface {p1, v4}, Lcz/acrobits/filestorage/RecordingsMigrationWorker$AttributeCallback;->onUpdate(Z)V

    goto :goto_1

    .line 329
    :cond_1
    invoke-interface {p1, v2}, Lcz/acrobits/filestorage/RecordingsMigrationWorker$AttributeCallback;->onUpdate(Z)V

    :cond_2
    :goto_1
    return-void
.end method

.method private migrateExternalRecordings()Landroidx/work/ListenableWorker$Result;
    .locals 12

    .line 209
    new-instance v0, Ljava/util/ArrayList;

    invoke-static {}, Lcz/acrobits/filestorage/FilesMigration;->getPendingRecordings()Ljava/util/List;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(Ljava/util/Collection;)V

    .line 210
    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 211
    invoke-static {}, Landroidx/work/ListenableWorker$Result;->failure()Landroidx/work/ListenableWorker$Result;

    move-result-object v0

    return-object v0

    .line 213
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->getInputData()Landroidx/work/Data;

    move-result-object v1

    const-string v2, "target_base_path"

    invoke-virtual {v1, v2}, Landroidx/work/Data;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    if-nez v1, :cond_1

    .line 215
    invoke-static {}, Landroidx/work/ListenableWorker$Result;->failure()Landroidx/work/ListenableWorker$Result;

    move-result-object v0

    return-object v0

    .line 217
    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v2

    const/4 v3, 0x0

    invoke-interface {v2, v3}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getExpandableRecordingPath(Z)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v2

    const/4 v4, 0x2

    if-eqz v2, :cond_2

    move v2, v4

    goto :goto_0

    :cond_2
    move v2, v3

    .line 221
    :goto_0
    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v5

    .line 224
    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    move v6, v3

    :goto_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v7

    if-eqz v7, :cond_8

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v7

    check-cast v7, Landroidx/documentfile/provider/DocumentFile;

    .line 226
    invoke-direct {p0, v7, v3}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->isAppRecordingFile(Landroidx/documentfile/provider/DocumentFile;Z)Z

    move-result v8

    const/4 v9, 0x1

    if-nez v8, :cond_3

    invoke-direct {p0, v7, v9}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->isAppRecordingFile(Landroidx/documentfile/provider/DocumentFile;Z)Z

    move-result v8

    if-nez v8, :cond_3

    goto :goto_2

    .line 233
    :cond_3
    invoke-virtual {v7}, Landroidx/documentfile/provider/DocumentFile;->getName()Ljava/lang/String;

    move-result-object v8

    .line 235
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v10

    invoke-interface {v10, v8, v9, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getFile(Ljava/lang/String;II)Ljava/io/File;

    move-result-object v10

    if-eqz v10, :cond_4

    :goto_2
    add-int/lit8 v6, v6, 0x1

    goto :goto_1

    .line 242
    :cond_4
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v10

    invoke-virtual {v7}, Landroidx/documentfile/provider/DocumentFile;->getUri()Landroid/net/Uri;

    move-result-object v11

    invoke-interface {v10, v11, v8, v9, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->save(Landroid/net/Uri;Ljava/lang/String;II)Landroid/net/Uri;

    move-result-object v10

    if-nez v10, :cond_5

    add-int/lit8 v6, v6, 0x1

    .line 246
    sget-object v7, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->LOG:Lcz/acrobits/ali/Log;

    new-instance v9, Ljava/lang/StringBuilder;

    invoke-direct {v9}, Ljava/lang/StringBuilder;-><init>()V

    const-string v10, "error of saving file : "

    invoke-virtual {v9, v10}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v9, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v9}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v8

    invoke-virtual {v7, v8}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    goto :goto_1

    .line 250
    :cond_5
    invoke-direct {p0, v7, v9}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->isAppRecordingFile(Landroidx/documentfile/provider/DocumentFile;Z)Z

    move-result v10

    if-eqz v10, :cond_6

    new-array v10, v4, [Ljava/lang/String;

    aput-object v1, v10, v3

    aput-object v8, v10, v9

    .line 252
    invoke-static {v10}, Lcz/acrobits/libsoftphone/filestorage/FilePathManager;->constructPath([Ljava/lang/String;)Ljava/lang/String;

    move-result-object v10

    .line 253
    new-instance v11, Lcz/acrobits/filestorage/RecordingsMigrationWorker$$ExternalSyntheticLambda0;

    invoke-direct {v11, v8}, Lcz/acrobits/filestorage/RecordingsMigrationWorker$$ExternalSyntheticLambda0;-><init>(Ljava/lang/String;)V

    invoke-direct {p0, v10, v8, v11}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->updateRecordingAttribute(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/filestorage/RecordingsMigrationWorker$AttributeCallback;)V

    .line 263
    :cond_6
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v10

    invoke-interface {v10, v8, v9, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getFile(Ljava/lang/String;II)Ljava/io/File;

    move-result-object v8

    if-eqz v8, :cond_7

    .line 264
    invoke-virtual {v7}, Landroidx/documentfile/provider/DocumentFile;->delete()Z

    :cond_7
    add-int/lit8 v6, v6, 0x1

    .line 267
    invoke-direct {p0, v5, v6}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->postProgress(II)V

    goto :goto_1

    .line 269
    :cond_8
    invoke-direct {p0, v5, v5}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->postProgress(II)V

    .line 273
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/filestorage/RecordingsMigrationWorker$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/filestorage/RecordingsMigrationWorker$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/filestorage/RecordingsMigrationWorker;)V

    const-wide/16 v2, 0x7d0

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    .line 275
    invoke-static {}, Landroidx/work/ListenableWorker$Result;->success()Landroidx/work/ListenableWorker$Result;

    move-result-object v0

    return-object v0
.end method

.method private migrateInternalRecordings()Landroidx/work/ListenableWorker$Result;
    .locals 11

    .line 148
    invoke-virtual {p0}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->getInputData()Landroidx/work/Data;

    move-result-object v0

    const-string v1, "source_base_path"

    invoke-virtual {v0, v1}, Landroidx/work/Data;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    .line 150
    invoke-static {}, Landroidx/work/ListenableWorker$Result;->failure()Landroidx/work/ListenableWorker$Result;

    move-result-object v0

    return-object v0

    .line 152
    :cond_0
    new-instance v1, Ljava/io/File;

    invoke-direct {v1, v0}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    .line 153
    invoke-virtual {v1}, Ljava/io/File;->exists()Z

    move-result v0

    const/4 v2, 0x1

    if-eqz v0, :cond_5

    .line 155
    invoke-virtual {v1}, Ljava/io/File;->listFiles()[Ljava/io/File;

    move-result-object v0

    if-eqz v0, :cond_5

    .line 158
    array-length v1, v0

    .line 161
    array-length v3, v0

    const/4 v4, 0x0

    move v5, v4

    move v6, v5

    :goto_0
    if-ge v5, v3, :cond_5

    aget-object v7, v0, v5

    .line 163
    invoke-direct {p0, v7, v4}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->isAppRecordingFile(Ljava/io/File;Z)Z

    move-result v8

    if-nez v8, :cond_1

    invoke-direct {p0, v7, v2}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->isAppRecordingFile(Ljava/io/File;Z)Z

    move-result v8

    if-nez v8, :cond_1

    goto :goto_1

    .line 170
    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v8

    invoke-virtual {v7}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object v9

    const/4 v10, 0x2

    invoke-interface {v8, v9, v2, v10}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getFile(Ljava/lang/String;II)Ljava/io/File;

    move-result-object v8

    if-eqz v8, :cond_2

    :goto_1
    add-int/lit8 v6, v6, 0x1

    goto :goto_2

    .line 177
    :cond_2
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v8

    invoke-interface {v8, v7, v2, v10}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->save(Ljava/io/File;II)Landroid/net/Uri;

    move-result-object v8

    if-nez v8, :cond_3

    add-int/lit8 v6, v6, 0x1

    .line 181
    invoke-direct {p0, v1, v6}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->postProgress(II)V

    .line 182
    sget-object v8, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->LOG:Lcz/acrobits/ali/Log;

    new-instance v9, Ljava/lang/StringBuilder;

    invoke-direct {v9}, Ljava/lang/StringBuilder;-><init>()V

    const-string v10, "error of saving file : "

    invoke-virtual {v9, v10}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v7}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object v7

    invoke-virtual {v9, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v9}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v7

    invoke-virtual {v8, v7}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    goto :goto_2

    .line 187
    :cond_3
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v8

    invoke-virtual {v7}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object v9

    invoke-interface {v8, v9, v2, v10}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getFile(Ljava/lang/String;II)Ljava/io/File;

    move-result-object v8

    if-eqz v8, :cond_4

    .line 188
    invoke-virtual {v7}, Ljava/io/File;->delete()Z

    :cond_4
    add-int/lit8 v6, v6, 0x1

    .line 191
    invoke-direct {p0, v1, v6}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->postProgress(II)V

    :goto_2
    add-int/lit8 v5, v5, 0x1

    goto :goto_0

    .line 196
    :cond_5
    invoke-direct {p0, v2, v2}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->postProgress(II)V

    .line 200
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/filestorage/RecordingsMigrationWorker$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/filestorage/RecordingsMigrationWorker$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/filestorage/RecordingsMigrationWorker;)V

    const-wide/16 v2, 0x7d0

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    .line 202
    invoke-static {}, Landroidx/work/ListenableWorker$Result;->success()Landroidx/work/ListenableWorker$Result;

    move-result-object v0

    return-object v0
.end method

.method private migrateRecordings()Landroidx/work/ListenableWorker$Result;
    .locals 3

    .line 126
    invoke-virtual {p0}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->getInputData()Landroidx/work/Data;

    move-result-object v0

    const-string v1, "storage_type"

    const/4 v2, -0x1

    invoke-virtual {v0, v1, v2}, Landroidx/work/Data;->getInt(Ljava/lang/String;I)I

    move-result v0

    if-ne v0, v2, :cond_0

    .line 128
    invoke-static {}, Landroidx/work/ListenableWorker$Result;->failure()Landroidx/work/ListenableWorker$Result;

    move-result-object v0

    return-object v0

    :cond_0
    if-eqz v0, :cond_2

    const/4 v1, 0x2

    if-eq v0, v1, :cond_1

    .line 140
    invoke-static {}, Landroidx/work/ListenableWorker$Result;->failure()Landroidx/work/ListenableWorker$Result;

    move-result-object v0

    return-object v0

    .line 133
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->migrateInternalRecordings()Landroidx/work/ListenableWorker$Result;

    move-result-object v0

    return-object v0

    .line 136
    :cond_2
    invoke-direct {p0}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->migrateExternalRecordings()Landroidx/work/ListenableWorker$Result;

    move-result-object v0

    return-object v0
.end method

.method private postProgress(II)V
    .locals 3

    if-nez p1, :cond_0

    return-void

    :cond_0
    int-to-float v0, p2

    int-to-float v1, p1

    div-float/2addr v0, v1

    const/high16 v1, 0x42c80000    # 100.0f

    mul-float/2addr v0, v1

    .line 372
    new-instance v1, Landroidx/work/Data$Builder;

    invoke-direct {v1}, Landroidx/work/Data$Builder;-><init>()V

    float-to-int v0, v0

    const-string v2, "progress"

    invoke-virtual {v1, v2, v0}, Landroidx/work/Data$Builder;->putInt(Ljava/lang/String;I)Landroidx/work/Data$Builder;

    move-result-object v1

    invoke-virtual {v1}, Landroidx/work/Data$Builder;->build()Landroidx/work/Data;

    move-result-object v1

    invoke-virtual {p0, v1}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->setProgressAsync(Landroidx/work/Data;)Lcom/google/common/util/concurrent/ListenableFuture;

    .line 373
    iget-boolean v1, p0, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->mIsInitForeground:Z

    if-nez v1, :cond_1

    invoke-static {}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->getInstance()Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->isActive()Z

    move-result v1

    if-eqz v1, :cond_2

    :cond_1
    const/4 v1, 0x1

    .line 375
    iput-boolean v1, p0, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->mIsInitForeground:Z

    .line 376
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v0, " %"

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->createForegroundInfo(IILjava/lang/String;)Landroidx/work/ForegroundInfo;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->setForegroundAsync(Landroidx/work/ForegroundInfo;)Lcom/google/common/util/concurrent/ListenableFuture;

    :cond_2
    return-void
.end method

.method private updateRecordingAttribute(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/filestorage/RecordingsMigrationWorker$AttributeCallback;)V
    .locals 2

    .line 290
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/filestorage/RecordingsMigrationWorker$$ExternalSyntheticLambda3;

    invoke-direct {v1, p2, p3, p1}, Lcz/acrobits/filestorage/RecordingsMigrationWorker$$ExternalSyntheticLambda3;-><init>(Ljava/lang/String;Lcz/acrobits/filestorage/RecordingsMigrationWorker$AttributeCallback;Ljava/lang/String;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method


# virtual methods
.method public doWork()Landroidx/work/ListenableWorker$Result;
    .locals 1

    .line 118
    invoke-direct {p0}, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->migrateRecordings()Landroidx/work/ListenableWorker$Result;

    move-result-object v0

    return-object v0
.end method

.method public synthetic lambda$migrateExternalRecordings$2$cz-acrobits-filestorage-RecordingsMigrationWorker()V
    .locals 2

    .line 273
    iget-object v0, p0, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->mNotificationManager:Landroid/app/NotificationManager;

    const v1, 0x1adb0

    invoke-virtual {v0, v1}, Landroid/app/NotificationManager;->cancel(I)V

    return-void
.end method

.method public synthetic lambda$migrateInternalRecordings$0$cz-acrobits-filestorage-RecordingsMigrationWorker()V
    .locals 2

    .line 200
    iget-object v0, p0, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->mNotificationManager:Landroid/app/NotificationManager;

    const v1, 0x1adb0

    invoke-virtual {v0, v1}, Landroid/app/NotificationManager;->cancel(I)V

    return-void
.end method
