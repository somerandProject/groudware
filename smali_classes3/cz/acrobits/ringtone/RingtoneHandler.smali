.class public Lcz/acrobits/ringtone/RingtoneHandler;
.super Ljava/lang/Object;
.source "RingtoneHandler.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/ringtone/RingtoneHandler$Type;
    }
.end annotation


# static fields
.field public static final CUSTOM_PATH:Ljava/io/File;

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final PATH:Ljava/io/File;

.field public static final RINGTONE_FORMATS:[Ljava/lang/String;

.field public static final TEXT_TONES_PATH:Ljava/io/File;

.field public static final TYPE_NOTIFICATION:I = 0x2

.field public static final TYPE_RINGTONE:I = 0x1

.field private static mRingtoneHandler:Lcz/acrobits/ringtone/RingtoneHandler;


# instance fields
.field mComparator:Ljava/util/Comparator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Comparator<",
            "Lcz/acrobits/data/RingtoneItem;",
            ">;"
        }
    .end annotation
.end field

.field private mManager:Landroid/media/RingtoneManager;

.field private mNotificationtones:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/data/RingtoneItem;",
            ">;"
        }
    .end annotation
.end field

.field private mRingtones:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/data/RingtoneItem;",
            ">;"
        }
    .end annotation
.end field

.field mSilentTone:Lcz/acrobits/data/RingtoneItem;


# direct methods
.method static constructor <clinit>()V
    .locals 4

    .line 54
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/ringtone/RingtoneHandler;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/ringtone/RingtoneHandler;->LOG:Lcz/acrobits/ali/Log;

    .line 71
    new-instance v0, Ljava/io/File;

    const-string v1, "ringtones"

    invoke-direct {v0, v1}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/ringtone/RingtoneHandler;->PATH:Ljava/io/File;

    .line 72
    new-instance v0, Ljava/io/File;

    const-string v1, "texttones"

    invoke-direct {v0, v1}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/ringtone/RingtoneHandler;->TEXT_TONES_PATH:Ljava/io/File;

    .line 74
    new-instance v0, Ljava/io/File;

    .line 75
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v1

    sget-object v2, Lcz/acrobits/libsoftphone/internal/MediaType;->AUDIO:Lcz/acrobits/libsoftphone/internal/MediaType;

    const/4 v3, 0x2

    invoke-interface {v1, v3, v2, v3}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getStorageDirectory(ILcz/acrobits/libsoftphone/internal/MediaType;I)Ljava/lang/String;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/ringtone/RingtoneHandler;->CUSTOM_PATH:Ljava/io/File;

    const-string v0, "mp3"

    const-string v1, "wav"

    const-string v2, "opus"

    .line 81
    filled-new-array {v0, v1, v2}, [Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/ringtone/RingtoneHandler;->RINGTONE_FORMATS:[Ljava/lang/String;

    return-void
.end method

.method private constructor <init>()V
    .locals 2

    .line 185
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 66
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mRingtones:Ljava/util/List;

    .line 67
    new-instance v0, Landroid/media/RingtoneManager;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {v0, v1}, Landroid/media/RingtoneManager;-><init>(Landroid/content/Context;)V

    iput-object v0, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mManager:Landroid/media/RingtoneManager;

    .line 69
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mNotificationtones:Ljava/util/List;

    .line 550
    sget-object v0, Lcz/acrobits/ringtone/RingtoneHandler$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/ringtone/RingtoneHandler$$ExternalSyntheticLambda0;

    iput-object v0, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mComparator:Ljava/util/Comparator;

    .line 186
    invoke-direct {p0}, Lcz/acrobits/ringtone/RingtoneHandler;->loadApplicationRingtones()V

    .line 187
    invoke-virtual {p0}, Lcz/acrobits/ringtone/RingtoneHandler;->copyApplicationTexttonesOnStorage()V

    .line 188
    invoke-direct {p0}, Lcz/acrobits/ringtone/RingtoneHandler;->loadDeviceNotificationTones()V

    .line 189
    invoke-direct {p0}, Lcz/acrobits/ringtone/RingtoneHandler;->loadDeviceRingtones()V

    .line 190
    invoke-direct {p0}, Lcz/acrobits/ringtone/RingtoneHandler;->sortRingtones()V

    return-void
.end method

.method public static getCustomNotificationPath()Ljava/io/File;
    .locals 5

    .line 111
    :try_start_0
    new-instance v0, Ljava/io/File;

    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v1

    const/4 v2, 0x3

    sget-object v3, Lcz/acrobits/libsoftphone/internal/MediaType;->AUDIO:Lcz/acrobits/libsoftphone/internal/MediaType;

    const/4 v4, 0x1

    invoke-interface {v1, v2, v3, v4}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getStorageDirectory(ILcz/acrobits/libsoftphone/internal/MediaType;I)Ljava/lang/String;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/io/File;-><init>(Ljava/lang/String;)V
    :try_end_0
    .catch Ljava/lang/IllegalStateException; {:try_start_0 .. :try_end_0} :catch_0

    return-object v0

    :catch_0
    const/4 v0, 0x0

    return-object v0
.end method

.method public static getDefaultRingtoneUri(I)Landroid/net/Uri;
    .locals 9

    const-string v0, "value"

    const/4 v1, 0x0

    .line 129
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v2

    invoke-static {v2, p0}, Landroid/media/RingtoneManager;->getActualDefaultRingtoneUri(Landroid/content/Context;I)Landroid/net/Uri;

    move-result-object v2
    :try_end_0
    .catch Ljava/lang/SecurityException; {:try_start_0 .. :try_end_0} :catch_1

    if-nez v2, :cond_4

    .line 133
    :try_start_1
    sget-object v3, Lcz/acrobits/ringtone/RingtoneHandler;->LOG:Lcz/acrobits/ali/Log;

    const-string v4, "User selected silent ringtone, not ringing"

    invoke-virtual {v3, v4}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V
    :try_end_1
    .catch Ljava/lang/SecurityException; {:try_start_1 .. :try_end_1} :catch_0

    return-object v1

    :catch_0
    move-object v1, v2

    :catch_1
    const/4 v2, 0x2

    if-eq p0, v2, :cond_0

    .line 149
    sget-object v2, Landroid/provider/Settings$System;->DEFAULT_RINGTONE_URI:Landroid/net/Uri;

    :goto_0
    move-object v4, v2

    goto :goto_1

    .line 147
    :cond_0
    sget-object v2, Landroid/provider/Settings$System;->DEFAULT_NOTIFICATION_URI:Landroid/net/Uri;

    goto :goto_0

    .line 152
    :goto_1
    :try_start_2
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v2

    invoke-virtual {v2}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v3

    filled-new-array {v0}, [Ljava/lang/String;

    move-result-object v5

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    invoke-virtual/range {v3 .. v8}, Landroid/content/ContentResolver;->query(Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Ljava/lang/String;)Landroid/database/Cursor;

    move-result-object v2
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_3

    if-eqz v2, :cond_2

    .line 157
    :try_start_3
    invoke-interface {v2}, Landroid/database/Cursor;->moveToFirst()Z

    move-result v3

    if-eqz v3, :cond_2

    .line 159
    invoke-interface {v2, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {v2, v0}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 160
    invoke-static {v0}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v0
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_0

    goto :goto_3

    :catchall_0
    move-exception v0

    if-eqz v2, :cond_1

    .line 152
    :try_start_4
    invoke-interface {v2}, Landroid/database/Cursor;->close()V
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_1

    goto :goto_2

    :catchall_1
    move-exception v2

    :try_start_5
    invoke-virtual {v0, v2}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_1
    :goto_2
    throw v0
    :try_end_5
    .catch Ljava/lang/Exception; {:try_start_5 .. :try_end_5} :catch_3

    :cond_2
    move-object v0, v1

    :goto_3
    if-eqz v2, :cond_3

    .line 162
    :try_start_6
    invoke-interface {v2}, Landroid/database/Cursor;->close()V
    :try_end_6
    .catch Ljava/lang/Exception; {:try_start_6 .. :try_end_6} :catch_2

    goto :goto_4

    :catch_2
    move-exception v1

    move-object v2, v0

    move-object v0, v1

    goto :goto_5

    :cond_3
    :goto_4
    move-object v2, v0

    goto :goto_6

    :catch_3
    move-exception v0

    move-object v2, v1

    .line 165
    :goto_5
    sget-object v1, Lcz/acrobits/ringtone/RingtoneHandler;->LOG:Lcz/acrobits/ali/Log;

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Failed to retrieve actual default tone uri : "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 169
    :cond_4
    :goto_6
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    invoke-interface {v0, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->isUriAccessible(Landroid/net/Uri;)Z

    move-result v0

    if-nez v0, :cond_5

    .line 174
    invoke-static {p0}, Landroid/media/RingtoneManager;->getDefaultUri(I)Landroid/net/Uri;

    move-result-object v2

    .line 176
    sget-object p0, Lcz/acrobits/ringtone/RingtoneHandler;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/Object;

    const/4 v1, 0x0

    aput-object v2, v0, v1

    const-string v1, "Actual default ringtone uri is not accessible, using relative one %s"

    invoke-virtual {p0, v1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_5
    return-object v2
.end method

.method public static getInstance()Lcz/acrobits/ringtone/RingtoneHandler;
    .locals 2

    .line 88
    sget-object v0, Lcz/acrobits/ringtone/RingtoneHandler;->mRingtoneHandler:Lcz/acrobits/ringtone/RingtoneHandler;

    if-nez v0, :cond_1

    .line 89
    const-class v0, Lcz/acrobits/ringtone/RingtoneHandler;

    monitor-enter v0

    .line 91
    :try_start_0
    sget-object v1, Lcz/acrobits/ringtone/RingtoneHandler;->mRingtoneHandler:Lcz/acrobits/ringtone/RingtoneHandler;

    if-nez v1, :cond_0

    .line 92
    new-instance v1, Lcz/acrobits/ringtone/RingtoneHandler;

    invoke-direct {v1}, Lcz/acrobits/ringtone/RingtoneHandler;-><init>()V

    sput-object v1, Lcz/acrobits/ringtone/RingtoneHandler;->mRingtoneHandler:Lcz/acrobits/ringtone/RingtoneHandler;

    .line 93
    :cond_0
    monitor-exit v0

    goto :goto_0

    :catchall_0
    move-exception v1

    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw v1

    .line 94
    :cond_1
    :goto_0
    sget-object v0, Lcz/acrobits/ringtone/RingtoneHandler;->mRingtoneHandler:Lcz/acrobits/ringtone/RingtoneHandler;

    return-object v0
.end method

.method static synthetic lambda$new$0(Lcz/acrobits/data/RingtoneItem;Lcz/acrobits/data/RingtoneItem;)I
    .locals 2

    .line 552
    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->getDefaultDisplayLocale()Ljava/util/Locale;

    move-result-object v0

    invoke-static {v0}, Ljava/text/Collator;->getInstance(Ljava/util/Locale;)Ljava/text/Collator;

    move-result-object v0

    const/4 v1, 0x0

    .line 553
    invoke-virtual {v0, v1}, Ljava/text/Collator;->setStrength(I)V

    .line 554
    invoke-virtual {p0}, Lcz/acrobits/data/RingtoneItem;->getTitle()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {p1}, Lcz/acrobits/data/RingtoneItem;->getTitle()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p0, p1}, Ljava/text/Collator;->compare(Ljava/lang/String;Ljava/lang/String;)I

    move-result p0

    return p0
.end method

.method private loadApplicationRingtones()V
    .locals 5

    .line 340
    invoke-static {}, Lcz/acrobits/theme/Theme;->instance()Lcz/acrobits/theme/Theme;

    move-result-object v0

    new-instance v1, Ljava/io/File;

    .line 341
    invoke-static {}, Lcz/acrobits/app/Application$Path;->data()Ljava/io/File;

    move-result-object v2

    const-string v3, "cloudtheme"

    invoke-direct {v1, v2, v3}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    sget-object v2, Lcz/acrobits/ringtone/RingtoneHandler;->PATH:Ljava/io/File;

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/theme/Theme;->getListOfFiles(Ljava/io/File;Ljava/io/File;)Ljava/util/Set;

    move-result-object v0

    .line 342
    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    .line 344
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "@ringtone_"

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/theme/Theme;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    .line 345
    invoke-static {v2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v3

    if-eqz v3, :cond_0

    move-object v2, v1

    .line 347
    :cond_0
    iget-object v3, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mRingtones:Ljava/util/List;

    new-instance v4, Lcz/acrobits/data/RingtoneItem;

    invoke-direct {v4, v2, v1}, Lcz/acrobits/data/RingtoneItem;-><init>(Ljava/lang/String;Ljava/lang/Object;)V

    invoke-interface {v3, v4}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 349
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/ringtone/RingtoneHandler;->loadCustomRingtones()V

    .line 350
    new-instance v0, Lcz/acrobits/data/RingtoneItem;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->ringtone_silent:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "silent"

    invoke-direct {v0, v1, v2}, Lcz/acrobits/data/RingtoneItem;-><init>(Ljava/lang/String;Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mSilentTone:Lcz/acrobits/data/RingtoneItem;

    .line 351
    iget-object v1, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mRingtones:Ljava/util/List;

    invoke-interface {v1, v0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method private loadCustomRingtones()V
    .locals 7

    .line 401
    sget-object v0, Lcz/acrobits/ringtone/RingtoneHandler;->CUSTOM_PATH:Ljava/io/File;

    .line 402
    invoke-virtual {v0}, Ljava/io/File;->list()[Ljava/lang/String;

    move-result-object v1

    if-eqz v1, :cond_0

    invoke-virtual {v0}, Ljava/io/File;->list()[Ljava/lang/String;

    move-result-object v1

    array-length v1, v1

    if-lez v1, :cond_0

    .line 404
    invoke-virtual {v0}, Ljava/io/File;->list()[Ljava/lang/String;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_0

    aget-object v3, v0, v2

    .line 405
    iget-object v4, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mRingtones:Ljava/util/List;

    new-instance v5, Lcz/acrobits/data/RingtoneItem;

    .line 406
    invoke-static {v3}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getFileNameWithoutExtension(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v6

    invoke-direct {v5, v6, v3}, Lcz/acrobits/data/RingtoneItem;-><init>(Ljava/lang/String;Ljava/lang/Object;)V

    .line 405
    invoke-interface {v4, v5}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_0
    return-void
.end method

.method private loadDeviceNotificationTones()V
    .locals 7

    .line 285
    invoke-static {}, Lcz/acrobits/ringtone/RingtoneHandler;->getCustomNotificationPath()Ljava/io/File;

    move-result-object v0

    if-nez v0, :cond_0

    return-void

    .line 289
    :cond_0
    new-instance v1, Landroid/media/RingtoneManager;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v2

    invoke-direct {v1, v2}, Landroid/media/RingtoneManager;-><init>(Landroid/content/Context;)V

    iput-object v1, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mManager:Landroid/media/RingtoneManager;

    const/4 v2, 0x2

    .line 290
    invoke-virtual {v1, v2}, Landroid/media/RingtoneManager;->setType(I)V

    .line 291
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mManager:Landroid/media/RingtoneManager;

    invoke-virtual {v1}, Landroid/media/RingtoneManager;->getCursor()Landroid/database/Cursor;

    move-result-object v1
    :try_end_0
    .catch Ljava/lang/IllegalArgumentException; {:try_start_0 .. :try_end_0} :catch_1
    .catch Ljava/lang/NullPointerException; {:try_start_0 .. :try_end_0} :catch_0

    .line 293
    :goto_0
    :try_start_1
    invoke-interface {v1}, Landroid/database/Cursor;->moveToNext()Z

    move-result v2

    if-eqz v2, :cond_1

    .line 295
    new-instance v2, Lcz/acrobits/data/RingtoneItem;

    const/4 v3, 0x1

    .line 296
    invoke-interface {v1, v3}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v3

    iget-object v4, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mManager:Landroid/media/RingtoneManager;

    .line 297
    invoke-interface {v1}, Landroid/database/Cursor;->getPosition()I

    move-result v5

    invoke-virtual {v4, v5}, Landroid/media/RingtoneManager;->getRingtoneUri(I)Landroid/net/Uri;

    move-result-object v4

    invoke-direct {v2, v3, v4}, Lcz/acrobits/data/RingtoneItem;-><init>(Ljava/lang/String;Ljava/lang/Object;)V

    .line 298
    iget-object v3, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mNotificationtones:Ljava/util/List;

    invoke-interface {v3, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 301
    :cond_1
    invoke-virtual {v0}, Ljava/io/File;->listFiles()[Ljava/io/File;

    move-result-object v0

    if-eqz v0, :cond_5

    .line 304
    array-length v2, v0

    const/4 v3, 0x0

    :goto_1
    if-ge v3, v2, :cond_5

    aget-object v4, v0, v3

    .line 306
    invoke-virtual {v4}, Ljava/io/File;->isDirectory()Z

    move-result v5

    if-eqz v5, :cond_2

    goto :goto_2

    .line 309
    :cond_2
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v5

    invoke-interface {v5, v4}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object v5

    if-nez v5, :cond_3

    goto :goto_2

    .line 313
    :cond_3
    new-instance v6, Lcz/acrobits/data/RingtoneItem;

    invoke-virtual {v4}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object v4

    invoke-static {v4}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getFileNameWithoutExtension(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v4

    invoke-direct {v6, v4, v5}, Lcz/acrobits/data/RingtoneItem;-><init>(Ljava/lang/String;Ljava/lang/Object;)V

    .line 314
    iget-object v4, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mNotificationtones:Ljava/util/List;

    invoke-interface {v4, v6}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v4

    if-nez v4, :cond_4

    .line 315
    iget-object v4, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mNotificationtones:Ljava/util/List;

    invoke-interface {v4, v6}, Ljava/util/List;->add(Ljava/lang/Object;)Z
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    :cond_4
    :goto_2
    add-int/lit8 v3, v3, 0x1

    goto :goto_1

    :cond_5
    if-eqz v1, :cond_7

    .line 318
    :try_start_2
    invoke-interface {v1}, Landroid/database/Cursor;->close()V
    :try_end_2
    .catch Ljava/lang/IllegalArgumentException; {:try_start_2 .. :try_end_2} :catch_1
    .catch Ljava/lang/NullPointerException; {:try_start_2 .. :try_end_2} :catch_0

    goto :goto_4

    :catchall_0
    move-exception v0

    if-eqz v1, :cond_6

    .line 291
    :try_start_3
    invoke-interface {v1}, Landroid/database/Cursor;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    goto :goto_3

    :catchall_1
    move-exception v1

    :try_start_4
    invoke-virtual {v0, v1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_6
    :goto_3
    throw v0
    :try_end_4
    .catch Ljava/lang/IllegalArgumentException; {:try_start_4 .. :try_end_4} :catch_1
    .catch Ljava/lang/NullPointerException; {:try_start_4 .. :try_end_4} :catch_0

    :catch_0
    move-exception v0

    .line 329
    sget-object v1, Lcz/acrobits/ringtone/RingtoneHandler;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "NullPointerException when loading devices tones "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/NullPointerException;->getMessage()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    goto :goto_4

    :catch_1
    move-exception v0

    .line 323
    sget-object v1, Lcz/acrobits/ringtone/RingtoneHandler;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "IllegalArgumentException when loading devices tones "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/IllegalArgumentException;->getMessage()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :cond_7
    :goto_4
    return-void
.end method

.method private loadDeviceRingtones()V
    .locals 6

    .line 261
    new-instance v0, Landroid/media/RingtoneManager;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {v0, v1}, Landroid/media/RingtoneManager;-><init>(Landroid/content/Context;)V

    iput-object v0, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mManager:Landroid/media/RingtoneManager;

    const/4 v1, 0x1

    .line 262
    invoke-virtual {v0, v1}, Landroid/media/RingtoneManager;->setType(I)V

    .line 263
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mManager:Landroid/media/RingtoneManager;

    invoke-virtual {v0}, Landroid/media/RingtoneManager;->getCursor()Landroid/database/Cursor;

    move-result-object v0
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    .line 265
    :cond_0
    :goto_0
    :try_start_1
    invoke-interface {v0}, Landroid/database/Cursor;->moveToNext()Z

    move-result v2

    if-eqz v2, :cond_1

    .line 267
    invoke-interface {v0, v1}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v2

    .line 268
    iget-object v3, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mManager:Landroid/media/RingtoneManager;

    invoke-interface {v0}, Landroid/database/Cursor;->getPosition()I

    move-result v4

    invoke-virtual {v3, v4}, Landroid/media/RingtoneManager;->getRingtoneUri(I)Landroid/net/Uri;

    move-result-object v3

    if-eqz v3, :cond_0

    .line 270
    iget-object v4, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mRingtones:Ljava/util/List;

    new-instance v5, Lcz/acrobits/data/RingtoneItem;

    invoke-direct {v5, v2, v3}, Lcz/acrobits/data/RingtoneItem;-><init>(Ljava/lang/String;Ljava/lang/Object;)V

    invoke-interface {v4, v5}, Ljava/util/List;->add(Ljava/lang/Object;)Z
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    goto :goto_0

    :cond_1
    if-eqz v0, :cond_3

    .line 272
    :try_start_2
    invoke-interface {v0}, Landroid/database/Cursor;->close()V
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_0

    goto :goto_2

    :catchall_0
    move-exception v1

    if-eqz v0, :cond_2

    .line 263
    :try_start_3
    invoke-interface {v0}, Landroid/database/Cursor;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    goto :goto_1

    :catchall_1
    move-exception v0

    :try_start_4
    invoke-virtual {v1, v0}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_2
    :goto_1
    throw v1
    :try_end_4
    .catch Ljava/lang/Exception; {:try_start_4 .. :try_end_4} :catch_0

    :catch_0
    move-exception v0

    .line 277
    sget-object v1, Lcz/acrobits/ringtone/RingtoneHandler;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Exception when loading devices tones "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :cond_3
    :goto_2
    return-void
.end method

.method public static reload()V
    .locals 1

    const/4 v0, 0x0

    .line 101
    sput-object v0, Lcz/acrobits/ringtone/RingtoneHandler;->mRingtoneHandler:Lcz/acrobits/ringtone/RingtoneHandler;

    return-void
.end method

.method private sortRingtones()V
    .locals 2

    .line 197
    iget-object v0, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mRingtones:Ljava/util/List;

    iget-object v1, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mComparator:Ljava/util/Comparator;

    invoke-static {v0, v1}, Ljava/util/Collections;->sort(Ljava/util/List;Ljava/util/Comparator;)V

    .line 198
    iget-object v0, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mNotificationtones:Ljava/util/List;

    iget-object v1, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mComparator:Ljava/util/Comparator;

    invoke-static {v0, v1}, Ljava/util/Collections;->sort(Ljava/util/List;Ljava/util/Comparator;)V

    return-void
.end method


# virtual methods
.method public copyApplicationTexttonesOnStorage()V
    .locals 7

    .line 362
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x21

    if-ge v0, v1, :cond_0

    const-string v0, "android.permission.READ_EXTERNAL_STORAGE"

    const-string v1, "android.permission.WRITE_EXTERNAL_STORAGE"

    filled-new-array {v0, v1}, [Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings([Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Lcz/acrobits/libsoftphone/permission/Permission;)Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 367
    :cond_0
    invoke-static {}, Lcz/acrobits/ringtone/RingtoneHandler;->getCustomNotificationPath()Ljava/io/File;

    move-result-object v0

    if-nez v0, :cond_1

    return-void

    .line 371
    :cond_1
    invoke-virtual {v0}, Ljava/io/File;->list()[Ljava/lang/String;

    move-result-object v1

    if-eqz v1, :cond_2

    invoke-virtual {v0}, Ljava/io/File;->list()[Ljava/lang/String;

    move-result-object v0

    array-length v0, v0

    if-nez v0, :cond_6

    .line 373
    :cond_2
    invoke-static {}, Lcz/acrobits/theme/Theme;->instance()Lcz/acrobits/theme/Theme;

    move-result-object v0

    new-instance v1, Ljava/io/File;

    .line 374
    invoke-static {}, Lcz/acrobits/app/Application$Path;->data()Ljava/io/File;

    move-result-object v2

    const-string v3, "cloudtheme"

    invoke-direct {v1, v2, v3}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    sget-object v2, Lcz/acrobits/ringtone/RingtoneHandler;->TEXT_TONES_PATH:Ljava/io/File;

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/theme/Theme;->getListOfFilesWithExt(Ljava/io/File;Ljava/io/File;)Ljava/util/Set;

    move-result-object v0

    .line 376
    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_3
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_6

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    const-string v2, "\\."

    .line 378
    invoke-virtual {v1, v2}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x0

    .line 379
    aget-object v3, v1, v2

    .line 380
    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "@texttone_"

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v4

    invoke-static {v4}, Lcz/acrobits/theme/Theme;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v4

    .line 381
    invoke-static {v4}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v5

    if-eqz v5, :cond_4

    goto :goto_1

    :cond_4
    move-object v3, v4

    .line 384
    :goto_1
    array-length v4, v1

    const/4 v5, 0x1

    if-le v4, v5, :cond_5

    .line 385
    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v4, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v3, "."

    invoke-virtual {v4, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    aget-object v3, v1, v5

    invoke-virtual {v4, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    .line 387
    :cond_5
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v4

    aget-object v1, v1, v2

    invoke-virtual {p0, v1}, Lcz/acrobits/ringtone/RingtoneHandler;->getTexttone(Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object v1

    const/4 v6, 0x3

    invoke-interface {v4, v1, v3, v6, v5}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->save(Ljava/io/InputStream;Ljava/lang/String;II)Landroid/net/Uri;

    move-result-object v1

    if-eqz v1, :cond_3

    .line 390
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v1

    invoke-interface {v1, v3, v6, v5}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getFile(Ljava/lang/String;II)Ljava/io/File;

    move-result-object v1

    .line 391
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v3

    new-array v4, v5, [Ljava/lang/String;

    invoke-virtual {v1}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object v1

    aput-object v1, v4, v2

    const/4 v1, 0x0

    invoke-static {v3, v4, v1, v1}, Landroid/media/MediaScannerConnection;->scanFile(Landroid/content/Context;[Ljava/lang/String;[Ljava/lang/String;Landroid/media/MediaScannerConnection$OnScanCompletedListener;)V

    goto :goto_0

    :cond_6
    return-void
.end method

.method public getCurrentTextTone(Ljava/lang/String;)Lcz/acrobits/data/RingtoneItem;
    .locals 3

    .line 219
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    move-object p1, v1

    goto :goto_0

    .line 221
    :cond_0
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p1

    :goto_0
    if-eqz p1, :cond_1

    const-string v0, "notificationTone"

    .line 222
    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    .line 223
    :cond_1
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/content/GuiContext;->notificationTone:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    .line 224
    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_2

    move-object v1, p1

    :cond_2
    const-string p1, "silent"

    .line 227
    invoke-virtual {p1, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 228
    new-instance v0, Lcz/acrobits/data/RingtoneItem;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->ringtone_silent:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-direct {v0, v1, p1}, Lcz/acrobits/data/RingtoneItem;-><init>(Ljava/lang/String;Ljava/lang/Object;)V

    return-object v0

    :cond_3
    const/4 p1, 0x2

    .line 230
    invoke-virtual {p0, p1, v1}, Lcz/acrobits/ringtone/RingtoneHandler;->queryRingtone(ILjava/lang/String;)Lcz/acrobits/data/RingtoneItem;

    move-result-object p1

    return-object p1
.end method

.method public getDefaultTone()Lcz/acrobits/data/RingtoneItem;
    .locals 4

    const/4 v0, 0x1

    .line 237
    invoke-static {v0}, Lcz/acrobits/ringtone/RingtoneHandler;->getDefaultRingtoneUri(I)Landroid/net/Uri;

    move-result-object v0

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return-object v0

    .line 241
    :cond_0
    new-instance v1, Lcz/acrobits/data/RingtoneItem;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/R$string;->default_lbl:I

    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v2

    invoke-direct {v1, v2, v0}, Lcz/acrobits/data/RingtoneItem;-><init>(Ljava/lang/String;Ljava/lang/Object;)V

    return-object v1
.end method

.method public getMediaPlayer(Landroid/content/Context;Ljava/io/File;Ljava/lang/Object;Landroid/media/AudioAttributes;)Landroid/media/MediaPlayer;
    .locals 8

    const/4 v0, 0x0

    .line 466
    :try_start_0
    new-instance v7, Landroid/media/MediaPlayer;

    invoke-direct {v7}, Landroid/media/MediaPlayer;-><init>()V

    .line 468
    instance-of v1, p3, Landroid/net/Uri;

    if-eqz v1, :cond_0

    .line 470
    check-cast p3, Landroid/net/Uri;

    invoke-virtual {v7, p1, p3}, Landroid/media/MediaPlayer;->setDataSource(Landroid/content/Context;Landroid/net/Uri;)V

    goto :goto_0

    .line 472
    :cond_0
    instance-of p1, p3, Ljava/lang/String;

    if-eqz p1, :cond_3

    .line 474
    invoke-static {p3}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p2, p1}, Lcz/acrobits/ringtone/RingtoneHandler;->getRingtoneFd(Ljava/io/File;Ljava/lang/String;)Landroid/content/res/AssetFileDescriptor;

    move-result-object p1

    if-eqz p1, :cond_2

    .line 477
    invoke-virtual {p1}, Landroid/content/res/AssetFileDescriptor;->getFileDescriptor()Ljava/io/FileDescriptor;

    move-result-object v2

    .line 478
    invoke-virtual {p1}, Landroid/content/res/AssetFileDescriptor;->getStartOffset()J

    move-result-wide v3

    invoke-virtual {p1}, Landroid/content/res/AssetFileDescriptor;->getLength()J

    move-result-wide v5

    move-object v1, v7

    invoke-virtual/range {v1 .. v6}, Landroid/media/MediaPlayer;->setDataSource(Ljava/io/FileDescriptor;JJ)V

    .line 479
    invoke-virtual {p1}, Landroid/content/res/AssetFileDescriptor;->close()V

    :goto_0
    if-eqz p4, :cond_1

    .line 488
    invoke-virtual {v7, p4}, Landroid/media/MediaPlayer;->setAudioAttributes(Landroid/media/AudioAttributes;)V

    .line 490
    :cond_1
    invoke-virtual {v7}, Landroid/media/MediaPlayer;->prepare()V

    return-object v7

    .line 482
    :cond_2
    new-instance p1, Ljava/io/IOException;

    const-string p2, "bad file descriptor"

    invoke-direct {p1, p2}, Ljava/io/IOException;-><init>(Ljava/lang/String;)V

    throw p1
    :try_end_0
    .catch Ljava/lang/RuntimeException; {:try_start_0 .. :try_end_0} :catch_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :cond_3
    return-object v0
.end method

.method public getRingtone(Ljava/lang/String;)Ljava/io/InputStream;
    .locals 4

    .line 422
    invoke-static {}, Lcz/acrobits/theme/Theme;->instance()Lcz/acrobits/theme/Theme;

    move-result-object v0

    sget-object v1, Lcz/acrobits/ringtone/RingtoneHandler;->PATH:Ljava/io/File;

    sget-object v2, Lcz/acrobits/ringtone/RingtoneHandler;->RINGTONE_FORMATS:[Ljava/lang/String;

    invoke-virtual {v0, v1, p1, v2}, Lcz/acrobits/theme/Theme;->open(Ljava/io/File;Ljava/lang/String;[Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object v0

    if-eqz v0, :cond_0

    return-object v0

    .line 429
    :cond_0
    :try_start_0
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v1

    const/4 v2, 0x2

    .line 430
    invoke-interface {v1, p1, v2, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getFile(Ljava/lang/String;II)Ljava/io/File;

    move-result-object v2

    if-eqz v2, :cond_2

    .line 434
    invoke-interface {v1, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object v2

    if-eqz v2, :cond_1

    .line 438
    invoke-interface {v1, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getInputStream(Landroid/net/Uri;)Ljava/io/InputStream;

    move-result-object v0

    goto :goto_0

    .line 436
    :cond_1
    new-instance v1, Ljava/io/FileNotFoundException;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Can\'t get uri from file "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {v1, p1}, Ljava/io/FileNotFoundException;-><init>(Ljava/lang/String;)V

    throw v1

    .line 432
    :cond_2
    new-instance v1, Ljava/io/FileNotFoundException;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "File "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, "not exist"

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {v1, p1}, Ljava/io/FileNotFoundException;-><init>(Ljava/lang/String;)V

    throw v1
    :try_end_0
    .catch Ljava/io/FileNotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    move-exception p1

    .line 442
    invoke-virtual {p1}, Ljava/io/FileNotFoundException;->printStackTrace()V

    :goto_0
    return-object v0
.end method

.method public getRingtoneFd(Ljava/io/File;Ljava/lang/String;)Landroid/content/res/AssetFileDescriptor;
    .locals 8

    .line 511
    invoke-static {}, Lcz/acrobits/theme/Theme;->instance()Lcz/acrobits/theme/Theme;

    move-result-object v0

    sget-object v1, Lcz/acrobits/ringtone/RingtoneHandler;->RINGTONE_FORMATS:[Ljava/lang/String;

    invoke-virtual {v0, p1, p2, v1}, Lcz/acrobits/theme/Theme;->openFd(Ljava/io/File;Ljava/lang/String;[Ljava/lang/String;)Landroid/content/res/AssetFileDescriptor;

    move-result-object p1

    if-nez p1, :cond_0

    .line 514
    :try_start_0
    new-instance v0, Ljava/io/FileInputStream;

    new-instance v1, Ljava/io/File;

    sget-object v2, Lcz/acrobits/ringtone/RingtoneHandler;->CUSTOM_PATH:Ljava/io/File;

    invoke-direct {v1, v2, p2}, Ljava/io/File;-><init>(Ljava/io/File;Ljava/lang/String;)V

    invoke-direct {v0, v1}, Ljava/io/FileInputStream;-><init>(Ljava/io/File;)V
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_1

    .line 516
    :try_start_1
    invoke-virtual {v0}, Ljava/io/FileInputStream;->getFD()Ljava/io/FileDescriptor;

    move-result-object v1

    invoke-static {v1}, Landroid/os/ParcelFileDescriptor;->dup(Ljava/io/FileDescriptor;)Landroid/os/ParcelFileDescriptor;

    move-result-object v3

    .line 517
    new-instance v1, Landroid/content/res/AssetFileDescriptor;

    const-wide/16 v4, 0x0

    invoke-virtual {v3}, Landroid/os/ParcelFileDescriptor;->getStatSize()J

    move-result-wide v6

    move-object v2, v1

    invoke-direct/range {v2 .. v7}, Landroid/content/res/AssetFileDescriptor;-><init>(Landroid/os/ParcelFileDescriptor;JJ)V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 518
    :try_start_2
    invoke-virtual {v0}, Ljava/io/FileInputStream;->close()V
    :try_end_2
    .catch Ljava/io/IOException; {:try_start_2 .. :try_end_2} :catch_0

    goto :goto_2

    :catch_0
    move-exception p1

    goto :goto_1

    :catchall_0
    move-exception v1

    .line 514
    :try_start_3
    invoke-virtual {v0}, Ljava/io/FileInputStream;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    goto :goto_0

    :catchall_1
    move-exception v0

    :try_start_4
    invoke-virtual {v1, v0}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :goto_0
    throw v1
    :try_end_4
    .catch Ljava/io/IOException; {:try_start_4 .. :try_end_4} :catch_1

    :catch_1
    move-exception v0

    move-object v1, p1

    move-object p1, v0

    .line 521
    :goto_1
    sget-object v0, Lcz/acrobits/ringtone/RingtoneHandler;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object p2, v2, v3

    const/4 p2, 0x1

    invoke-virtual {p1}, Ljava/io/IOException;->getMessage()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v2, p2

    const-string p1, "Failed to get FD for %s with exception: %s"

    invoke-virtual {v0, p1, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    :goto_2
    move-object p1, v1

    :cond_0
    return-object p1
.end method

.method public getRingtoneFd(Ljava/lang/String;)Landroid/content/res/AssetFileDescriptor;
    .locals 1

    .line 504
    sget-object v0, Lcz/acrobits/ringtone/RingtoneHandler;->PATH:Ljava/io/File;

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/ringtone/RingtoneHandler;->getRingtoneFd(Ljava/io/File;Ljava/lang/String;)Landroid/content/res/AssetFileDescriptor;

    move-result-object p1

    return-object p1
.end method

.method public getRingtonePlayer(Landroid/content/Context;Ljava/lang/Object;)Landroid/media/MediaPlayer;
    .locals 2

    .line 452
    sget-object v0, Lcz/acrobits/ringtone/RingtoneHandler;->PATH:Ljava/io/File;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getRingtoneAttributes()Landroid/media/AudioAttributes;

    move-result-object v1

    invoke-virtual {p0, p1, v0, p2, v1}, Lcz/acrobits/ringtone/RingtoneHandler;->getMediaPlayer(Landroid/content/Context;Ljava/io/File;Ljava/lang/Object;Landroid/media/AudioAttributes;)Landroid/media/MediaPlayer;

    move-result-object p1

    return-object p1
.end method

.method public getRingtones(I)Ljava/util/List;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)",
            "Ljava/util/List<",
            "Lcz/acrobits/data/RingtoneItem;",
            ">;"
        }
    .end annotation

    const/4 v0, 0x1

    if-eq p1, v0, :cond_1

    const/4 v0, 0x2

    if-ne p1, v0, :cond_0

    .line 210
    iget-object p1, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mNotificationtones:Ljava/util/List;

    return-object p1

    .line 212
    :cond_0
    new-instance v0, Ljava/lang/IllegalArgumentException;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Invalid ringtone type: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {v0, p1}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw v0

    .line 208
    :cond_1
    iget-object p1, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mRingtones:Ljava/util/List;

    return-object p1
.end method

.method public getSilentTone()Lcz/acrobits/data/RingtoneItem;
    .locals 1

    .line 539
    iget-object v0, p0, Lcz/acrobits/ringtone/RingtoneHandler;->mSilentTone:Lcz/acrobits/data/RingtoneItem;

    return-object v0
.end method

.method public getTexttone(Ljava/lang/String;)Ljava/io/InputStream;
    .locals 3

    .line 414
    invoke-static {}, Lcz/acrobits/theme/Theme;->instance()Lcz/acrobits/theme/Theme;

    move-result-object v0

    sget-object v1, Lcz/acrobits/ringtone/RingtoneHandler;->TEXT_TONES_PATH:Ljava/io/File;

    sget-object v2, Lcz/acrobits/ringtone/RingtoneHandler;->RINGTONE_FORMATS:[Ljava/lang/String;

    invoke-virtual {v0, v1, p1, v2}, Lcz/acrobits/theme/Theme;->open(Ljava/io/File;Ljava/lang/String;[Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object p1

    return-object p1
.end method

.method public isHandlerCopiedTextTonesOnStorage()Z
    .locals 1

    .line 531
    invoke-static {}, Lcz/acrobits/ringtone/RingtoneHandler;->getCustomNotificationPath()Ljava/io/File;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 532
    invoke-virtual {v0}, Ljava/io/File;->list()[Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public queryRingtone(ILjava/lang/String;)Lcz/acrobits/data/RingtoneItem;
    .locals 2

    .line 248
    invoke-virtual {p0, p1}, Lcz/acrobits/ringtone/RingtoneHandler;->getRingtones(I)Ljava/util/List;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/data/RingtoneItem;

    .line 249
    invoke-virtual {v0}, Lcz/acrobits/data/RingtoneItem;->getResource()Ljava/lang/Object;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v1, p2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    return-object v0

    :cond_1
    const/4 p1, 0x0

    return-object p1
.end method

.method public reset()V
    .locals 2

    .line 546
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    sget-object v1, Lcz/acrobits/ringtone/RingtoneHandler;->CUSTOM_PATH:Ljava/io/File;

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->delete(Ljava/io/File;)Z

    .line 547
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    invoke-static {}, Lcz/acrobits/ringtone/RingtoneHandler;->getCustomNotificationPath()Ljava/io/File;

    move-result-object v1

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->delete(Ljava/io/File;)Z

    return-void
.end method
