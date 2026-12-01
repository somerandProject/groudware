.class final Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;
.super Ljava/lang/Object;
.source "MediaStoreManager.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api29;,
        Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final API:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 36
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method constructor <init>()V
    .locals 3

    .line 33
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 37
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/4 v1, 0x0

    const/16 v2, 0x1d

    if-lt v0, v2, :cond_0

    new-instance v0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api29;

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api29;-><init>(Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api29-IA;)V

    goto :goto_0

    :cond_0
    new-instance v0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;-><init>(Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21-IA;)V

    :goto_0
    iput-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->API:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;

    return-void
.end method

.method private getInitMediaContentValues(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/content/ContentValues;
    .locals 1

    .line 335
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->API:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;

    invoke-virtual {v0, p1, p2, p3, p4}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;->getInitMediaContentValues(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/content/ContentValues;

    move-result-object p1

    return-object p1
.end method

.method private getUpdateMediaContentValues(Ljava/lang/String;Z)Landroid/content/ContentValues;
    .locals 1

    .line 342
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->API:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;->getUpdateMediaContentValues(Ljava/lang/String;Z)Landroid/content/ContentValues;

    move-result-object p1

    return-object p1
.end method


# virtual methods
.method createMediaStoreFile(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/net/Uri;
    .locals 2

    .line 377
    sget-object v0, Landroid/os/Environment;->DIRECTORY_DOWNLOADS:Ljava/lang/String;

    invoke-virtual {p3, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 378
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->getExternalStorageDownloadsUri()Landroid/net/Uri;

    move-result-object v0

    goto :goto_0

    .line 379
    :cond_0
    invoke-static {p2}, Lcz/acrobits/libsoftphone/internal/MediaType;->fromMimeType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->getExternalStorageUri(Lcz/acrobits/libsoftphone/internal/MediaType;)Landroid/net/Uri;

    move-result-object v0

    .line 382
    :goto_0
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v1

    .line 384
    invoke-direct {p0, p1, p2, p3, p4}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->getInitMediaContentValues(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/content/ContentValues;

    move-result-object p2

    .line 382
    invoke-virtual {v1, v0, p2}, Landroid/content/ContentResolver;->insert(Landroid/net/Uri;Landroid/content/ContentValues;)Landroid/net/Uri;

    move-result-object p1
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    return-object p1

    :catch_0
    move-exception p2

    .line 388
    sget-object p3, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 p4, 0x2

    new-array p4, p4, [Ljava/lang/Object;

    const/4 v0, 0x0

    aput-object p1, p4, v0

    const/4 p1, 0x1

    invoke-virtual {p2}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object p2

    aput-object p2, p4, p1

    const-string p1, "MediaStore insertion error , file name : %s, reason : %s "

    invoke-static {p1, p4}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p3, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    const/4 p1, 0x0

    return-object p1
.end method

.method deleteMediaStoreFile(Landroid/net/Uri;Ljava/lang/String;[Ljava/lang/String;)I
    .locals 2

    .line 438
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v0

    invoke-virtual {v0, p1, p2, p3}, Landroid/content/ContentResolver;->delete(Landroid/net/Uri;Ljava/lang/String;[Ljava/lang/String;)I

    move-result p1
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    return p1

    :catch_0
    move-exception p2

    .line 442
    sget-object p3, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x2

    new-array v0, v0, [Ljava/lang/Object;

    const/4 v1, 0x0

    aput-object p1, v0, v1

    const/4 p1, 0x1

    invoke-virtual {p2}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object p2

    aput-object p2, v0, p1

    const-string p1, "MediaStore delete error , uri : %s, reason : %s "

    invoke-static {p1, v0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p3, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return v1
.end method

.method getExternalStorageDownloadsUri()Landroid/net/Uri;
    .locals 1

    .line 362
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->API:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;->getExternalStorageDownloadsUri()Landroid/net/Uri;

    move-result-object v0

    return-object v0
.end method

.method getExternalStorageUri(Lcz/acrobits/libsoftphone/internal/MediaType;)Landroid/net/Uri;
    .locals 1

    .line 352
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->API:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;->getExternalStorageUri(Lcz/acrobits/libsoftphone/internal/MediaType;)Landroid/net/Uri;

    move-result-object p1

    return-object p1
.end method

.method getMediaStoreUri(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/internal/MediaType;)Landroid/net/Uri;
    .locals 9

    .line 534
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->API:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;

    invoke-virtual {v0, p3}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;->getMediaStoreUriProjection(Lcz/acrobits/libsoftphone/internal/MediaType;)[Ljava/lang/String;

    move-result-object v0

    .line 535
    iget-object v1, p0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->API:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;

    invoke-virtual {v1, p1, p2, p3}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;->getMediaStoreUriSelection(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/internal/MediaType;)Landroid/util/Pair;

    move-result-object p1

    .line 536
    iget-object p2, p1, Landroid/util/Pair;->first:Ljava/lang/Object;

    check-cast p2, Ljava/lang/String;

    .line 537
    iget-object p1, p1, Landroid/util/Pair;->second:Ljava/lang/Object;

    check-cast p1, [Ljava/lang/String;

    const/4 v7, 0x0

    .line 541
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->API:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;

    .line 542
    invoke-virtual {v2, p3}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;->getExternalStorageUri(Lcz/acrobits/libsoftphone/internal/MediaType;)Landroid/net/Uri;

    move-result-object v2

    const/4 v6, 0x0

    move-object v3, v0

    move-object v4, p2

    move-object v5, p1

    .line 541
    invoke-virtual/range {v1 .. v6}, Landroid/content/ContentResolver;->query(Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Ljava/lang/String;)Landroid/database/Cursor;

    move-result-object v8
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_1
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-eqz v8, :cond_0

    .line 548
    :try_start_1
    invoke-interface {v8}, Landroid/database/Cursor;->moveToFirst()Z

    move-result v1

    if-eqz v1, :cond_0

    const/4 p1, 0x0

    .line 550
    aget-object p1, v0, p1

    invoke-interface {v8, p1}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result p1

    invoke-interface {v8, p1}, Landroid/database/Cursor;->getLong(I)J

    move-result-wide p1

    .line 551
    iget-object v0, p0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->API:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;

    invoke-virtual {v0, p3}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;->getExternalStorageUri(Lcz/acrobits/libsoftphone/internal/MediaType;)Landroid/net/Uri;

    move-result-object p3

    invoke-static {p3, p1, p2}, Landroid/content/ContentUris;->withAppendedId(Landroid/net/Uri;J)Landroid/net/Uri;

    move-result-object p1

    :goto_0
    move-object v7, p1

    goto :goto_1

    :catch_0
    move-exception p1

    goto :goto_3

    :cond_0
    if-eqz v8, :cond_1

    .line 556
    invoke-interface {v8}, Landroid/database/Cursor;->close()V

    .line 557
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object p3

    invoke-virtual {p3}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v1

    iget-object p3, p0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->API:Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;

    .line 558
    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$Api21;->getExternalStorageDownloadsUri()Landroid/net/Uri;

    move-result-object v2

    const/4 v6, 0x0

    move-object v3, v0

    move-object v4, p2

    move-object v5, p1

    .line 557
    invoke-virtual/range {v1 .. v6}, Landroid/content/ContentResolver;->query(Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Ljava/lang/String;)Landroid/database/Cursor;

    move-result-object v8

    if-eqz v8, :cond_2

    .line 564
    invoke-interface {v8}, Landroid/database/Cursor;->moveToFirst()Z

    move-result p1

    if-eqz p1, :cond_2

    const-string p1, "_id"

    .line 566
    invoke-interface {v8, p1}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result p1

    invoke-interface {v8, p1}, Landroid/database/Cursor;->getLong(I)J

    move-result-wide p1

    .line 567
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->getExternalStorageDownloadsUri()Landroid/net/Uri;

    move-result-object p3

    invoke-static {p3, p1, p2}, Landroid/content/ContentUris;->withAppendedId(Landroid/net/Uri;J)Landroid/net/Uri;

    move-result-object p1
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_0
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    goto :goto_0

    :cond_2
    :goto_1
    if-eqz v8, :cond_3

    .line 578
    :goto_2
    invoke-interface {v8}, Landroid/database/Cursor;->close()V

    goto :goto_4

    :catchall_0
    move-exception p1

    goto :goto_5

    :catch_1
    move-exception p1

    move-object v8, v7

    .line 573
    :goto_3
    :try_start_2
    sget-object p2, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance p3, Ljava/lang/StringBuilder;

    invoke-direct {p3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v0, "Error while getting media store uri : "

    invoke-virtual {p3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p2, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_1

    if-eqz v8, :cond_3

    goto :goto_2

    :cond_3
    :goto_4
    return-object v7

    :catchall_1
    move-exception p1

    move-object v7, v8

    :goto_5
    if-eqz v7, :cond_4

    .line 578
    invoke-interface {v7}, Landroid/database/Cursor;->close()V

    .line 579
    :cond_4
    throw p1
.end method

.method isMediaStoreUri(Landroid/net/Uri;)Z
    .locals 2

    if-eqz p1, :cond_0

    .line 591
    invoke-virtual {p1}, Landroid/net/Uri;->getScheme()Ljava/lang/String;

    move-result-object v0

    const-string v1, "content"

    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 592
    invoke-virtual {p1}, Landroid/net/Uri;->getAuthority()Ljava/lang/String;

    move-result-object p1

    const-string v0, "media"

    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method declared-synchronized saveToMediaStore(Landroid/graphics/Bitmap;Ljava/lang/String;Ljava/lang/String;)Landroid/net/Uri;
    .locals 5

    monitor-enter p0

    :try_start_0
    const-string v0, "image/jpg"

    .line 486
    sget-object v1, Landroid/os/Environment;->DIRECTORY_PICTURES:Ljava/lang/String;

    invoke-virtual {p0, p2, v0, v1, p3}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->createMediaStoreFile(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p2
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_3

    const/4 p3, 0x0

    if-nez p2, :cond_0

    .line 489
    monitor-exit p0

    return-object p3

    .line 491
    :cond_0
    :try_start_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_3

    const/4 v1, 0x0

    :try_start_2
    const-string v2, "w"

    .line 498
    invoke-virtual {v0, p2, v2}, Landroid/content/ContentResolver;->openFileDescriptor(Landroid/net/Uri;Ljava/lang/String;)Landroid/os/ParcelFileDescriptor;

    move-result-object v0
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_3
    .catchall {:try_start_2 .. :try_end_2} :catchall_1

    .line 499
    :try_start_3
    new-instance v2, Ljava/io/FileOutputStream;

    invoke-virtual {v0}, Landroid/os/ParcelFileDescriptor;->getFileDescriptor()Ljava/io/FileDescriptor;

    move-result-object v3

    invoke-direct {v2, v3}, Ljava/io/FileOutputStream;-><init>(Ljava/io/FileDescriptor;)V
    :try_end_3
    .catch Ljava/lang/Exception; {:try_start_3 .. :try_end_3} :catch_2
    .catchall {:try_start_3 .. :try_end_3} :catchall_0

    .line 500
    :try_start_4
    sget-object v3, Landroid/graphics/Bitmap$CompressFormat;->JPEG:Landroid/graphics/Bitmap$CompressFormat;

    const/16 v4, 0x64

    invoke-virtual {p1, v3, v4, v2}, Landroid/graphics/Bitmap;->compress(Landroid/graphics/Bitmap$CompressFormat;ILjava/io/OutputStream;)Z

    move-result v1
    :try_end_4
    .catch Ljava/lang/Exception; {:try_start_4 .. :try_end_4} :catch_1
    .catchall {:try_start_4 .. :try_end_4} :catchall_2

    if-eqz v0, :cond_1

    .line 508
    :try_start_5
    invoke-virtual {v0}, Landroid/os/ParcelFileDescriptor;->close()V
    :try_end_5
    .catch Ljava/io/IOException; {:try_start_5 .. :try_end_5} :catch_0
    .catchall {:try_start_5 .. :try_end_5} :catchall_3

    .line 509
    :catch_0
    :cond_1
    :goto_0
    :try_start_6
    invoke-virtual {v2}, Ljava/io/OutputStream;->close()V
    :try_end_6
    .catch Ljava/io/IOException; {:try_start_6 .. :try_end_6} :catch_5
    .catchall {:try_start_6 .. :try_end_6} :catchall_3

    goto :goto_2

    :catch_1
    move-exception p1

    goto :goto_1

    :catchall_0
    move-exception p1

    move-object v2, p3

    goto :goto_3

    :catch_2
    move-exception p1

    move-object v2, p3

    goto :goto_1

    :catchall_1
    move-exception p1

    move-object v2, p3

    goto :goto_4

    :catch_3
    move-exception p1

    move-object v0, p3

    move-object v2, v0

    .line 504
    :goto_1
    :try_start_7
    sget-object v3, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {p1}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v3, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V
    :try_end_7
    .catchall {:try_start_7 .. :try_end_7} :catchall_2

    if-eqz v0, :cond_2

    .line 508
    :try_start_8
    invoke-virtual {v0}, Landroid/os/ParcelFileDescriptor;->close()V
    :try_end_8
    .catch Ljava/io/IOException; {:try_start_8 .. :try_end_8} :catch_4
    .catchall {:try_start_8 .. :try_end_8} :catchall_3

    :catch_4
    :cond_2
    if-eqz v2, :cond_3

    goto :goto_0

    :catch_5
    :cond_3
    :goto_2
    if-eqz v1, :cond_4

    .line 513
    monitor-exit p0

    return-object p2

    .line 516
    :cond_4
    :try_start_9
    invoke-virtual {p0, p2, p3, p3}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->deleteMediaStoreFile(Landroid/net/Uri;Ljava/lang/String;[Ljava/lang/String;)I
    :try_end_9
    .catchall {:try_start_9 .. :try_end_9} :catchall_3

    .line 517
    monitor-exit p0

    return-object p3

    :catchall_2
    move-exception p1

    :goto_3
    move-object p3, v0

    :goto_4
    if-eqz p3, :cond_5

    .line 508
    :try_start_a
    invoke-virtual {p3}, Landroid/os/ParcelFileDescriptor;->close()V
    :try_end_a
    .catch Ljava/io/IOException; {:try_start_a .. :try_end_a} :catch_6
    .catchall {:try_start_a .. :try_end_a} :catchall_3

    :catch_6
    :cond_5
    if-eqz v2, :cond_6

    .line 509
    :try_start_b
    invoke-virtual {v2}, Ljava/io/OutputStream;->close()V
    :try_end_b
    .catch Ljava/io/IOException; {:try_start_b .. :try_end_b} :catch_7
    .catchall {:try_start_b .. :try_end_b} :catchall_3

    .line 510
    :catch_7
    :cond_6
    :try_start_c
    throw p1
    :try_end_c
    .catchall {:try_start_c .. :try_end_c} :catchall_3

    :catchall_3
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method declared-synchronized saveToMediaStore(Landroid/net/Uri;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/net/Uri;
    .locals 1

    monitor-enter p0

    .line 459
    :try_start_0
    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getMimeType(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v0

    .line 460
    invoke-virtual {p0, p2, v0, p3, p4}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->createMediaStoreFile(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p2
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    const/4 p3, 0x0

    if-nez p2, :cond_0

    .line 463
    monitor-exit p0

    return-object p3

    .line 465
    :cond_0
    :try_start_1
    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->copy(Landroid/net/Uri;Landroid/net/Uri;)Z

    move-result p1
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    if-eqz p1, :cond_1

    .line 466
    monitor-exit p0

    return-object p2

    .line 469
    :cond_1
    :try_start_2
    invoke-virtual {p0, p2, p3, p3}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->deleteMediaStoreFile(Landroid/net/Uri;Ljava/lang/String;[Ljava/lang/String;)I
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    .line 470
    monitor-exit p0

    return-object p3

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method updateMediaStoreFile(Landroid/net/Uri;Z)I
    .locals 3

    .line 403
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->isMediaStoreUri(Landroid/net/Uri;)Z

    move-result v0

    if-nez v0, :cond_0

    const/4 p1, -0x1

    return p1

    .line 406
    :cond_0
    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getMimeType(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x0

    .line 410
    :try_start_0
    invoke-direct {p0, v0, p2}, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->getUpdateMediaContentValues(Ljava/lang/String;Z)Landroid/content/ContentValues;

    move-result-object p2

    if-nez p2, :cond_1

    return v1

    .line 413
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v0

    const/4 v2, 0x0

    invoke-virtual {v0, p1, p2, v2, v2}, Landroid/content/ContentResolver;->update(Landroid/net/Uri;Landroid/content/ContentValues;Ljava/lang/String;[Ljava/lang/String;)I

    move-result p1
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    return p1

    :catch_0
    move-exception p2

    .line 417
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    aput-object p1, v2, v1

    const/4 p1, 0x1

    invoke-virtual {p2}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object p2

    aput-object p2, v2, p1

    const-string p1, "MediaStore update error , uri : %s, reason : %s "

    invoke-static {p1, v2}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return v1
.end method
