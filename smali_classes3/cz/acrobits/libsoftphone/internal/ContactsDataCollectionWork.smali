.class abstract Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;
.super Ljava/lang/Object;
.source "ContactsDataCollectionWork.java"

# interfaces
.implements Ljava/lang/Runnable;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mCallback:Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 25
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;)V
    .locals 0

    .line 31
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 32
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;->mCallback:Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;

    return-void
.end method

.method private reportComplete(Z)V
    .locals 2

    .line 96
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;Z)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method private reportStart()V
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/InterruptedException;
        }
    .end annotation

    .line 64
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;->mCallback:Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;->getCancelLock()Ljava/util/concurrent/locks/Lock;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/concurrent/locks/Lock;->lockInterruptibly()V

    .line 67
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;->mCallback:Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;

    invoke-interface {v0, p0}, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;->onStarted(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 71
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;->mCallback:Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;->getCancelLock()Ljava/util/concurrent/locks/Lock;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/concurrent/locks/Lock;->unlock()V

    return-void

    :catchall_0
    move-exception v0

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;->mCallback:Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;

    invoke-interface {v1}, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;->getCancelLock()Ljava/util/concurrent/locks/Lock;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/concurrent/locks/Lock;->unlock()V

    .line 72
    throw v0
.end method


# virtual methods
.method public abstract doWork()Z
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/InterruptedException;
        }
    .end annotation
.end method

.method protected ensureActive()Z
    .locals 3
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/InterruptedException;
        }
    .end annotation

    .line 53
    invoke-static {}, Ljava/lang/Thread;->currentThread()Ljava/lang/Thread;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Thread;->isInterrupted()Z

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    return v0

    .line 54
    :cond_0
    new-instance v0, Ljava/lang/InterruptedException;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Work is cancelled : "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/lang/InterruptedException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public getContext()Landroid/content/Context;
    .locals 1

    .line 45
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    return-object v0
.end method

.method protected getLargePhoto(Landroid/content/ContentResolver;J)[B
    .locals 5

    const/4 v0, 0x0

    .line 228
    :try_start_0
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;->getLargePhotoInputStream(Landroid/content/ContentResolver;J)Ljava/io/InputStream;

    move-result-object p1
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    .line 229
    :try_start_1
    new-instance p2, Ljava/io/ByteArrayOutputStream;

    invoke-direct {p2}, Ljava/io/ByteArrayOutputStream;-><init>()V

    if-nez p1, :cond_1

    .line 241
    invoke-virtual {p2}, Ljava/io/ByteArrayOutputStream;->close()V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_2

    if-eqz p1, :cond_0

    :try_start_2
    invoke-virtual {p1}, Ljava/io/InputStream;->close()V
    :try_end_2
    .catch Ljava/io/IOException; {:try_start_2 .. :try_end_2} :catch_0

    :cond_0
    return-object v0

    :cond_1
    const/16 p3, 0x1000

    :try_start_3
    new-array v1, p3, [B

    :goto_0
    const/4 v2, 0x0

    .line 237
    invoke-virtual {p1, v1, v2, p3}, Ljava/io/InputStream;->read([BII)I

    move-result v3

    const/4 v4, -0x1

    if-eq v3, v4, :cond_2

    .line 238
    invoke-virtual {p2, v1, v2, v3}, Ljava/io/ByteArrayOutputStream;->write([BII)V

    goto :goto_0

    .line 240
    :cond_2
    invoke-virtual {p2}, Ljava/io/ByteArrayOutputStream;->toByteArray()[B

    move-result-object p3
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_0

    .line 241
    :try_start_4
    invoke-virtual {p2}, Ljava/io/ByteArrayOutputStream;->close()V
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_2

    if-eqz p1, :cond_3

    :try_start_5
    invoke-virtual {p1}, Ljava/io/InputStream;->close()V
    :try_end_5
    .catch Ljava/io/IOException; {:try_start_5 .. :try_end_5} :catch_0

    :cond_3
    return-object p3

    :catchall_0
    move-exception p3

    .line 228
    :try_start_6
    invoke-virtual {p2}, Ljava/io/ByteArrayOutputStream;->close()V
    :try_end_6
    .catchall {:try_start_6 .. :try_end_6} :catchall_1

    goto :goto_1

    :catchall_1
    move-exception p2

    :try_start_7
    invoke-virtual {p3, p2}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :goto_1
    throw p3
    :try_end_7
    .catchall {:try_start_7 .. :try_end_7} :catchall_2

    :catchall_2
    move-exception p2

    if-eqz p1, :cond_4

    :try_start_8
    invoke-virtual {p1}, Ljava/io/InputStream;->close()V
    :try_end_8
    .catchall {:try_start_8 .. :try_end_8} :catchall_3

    goto :goto_2

    :catchall_3
    move-exception p1

    :try_start_9
    invoke-virtual {p2, p1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_4
    :goto_2
    throw p2
    :try_end_9
    .catch Ljava/io/IOException; {:try_start_9 .. :try_end_9} :catch_0

    :catch_0
    return-object v0
.end method

.method protected getLargePhotoInputStream(Landroid/content/ContentResolver;J)Ljava/io/InputStream;
    .locals 1

    .line 201
    sget-object v0, Landroid/provider/ContactsContract$Contacts;->CONTENT_URI:Landroid/net/Uri;

    invoke-static {v0, p2, p3}, Landroid/content/ContentUris;->withAppendedId(Landroid/net/Uri;J)Landroid/net/Uri;

    move-result-object p2

    const-string p3, "display_photo"

    .line 202
    invoke-static {p2, p3}, Landroid/net/Uri;->withAppendedPath(Landroid/net/Uri;Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p2

    const/4 p3, 0x0

    :try_start_0
    const-string v0, "r"

    .line 206
    invoke-virtual {p1, p2, v0}, Landroid/content/ContentResolver;->openAssetFileDescriptor(Landroid/net/Uri;Ljava/lang/String;)Landroid/content/res/AssetFileDescriptor;

    move-result-object p1

    if-nez p1, :cond_0

    goto :goto_0

    .line 207
    :cond_0
    invoke-virtual {p1}, Landroid/content/res/AssetFileDescriptor;->createInputStream()Ljava/io/FileInputStream;

    move-result-object p3
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :goto_0
    return-object p3
.end method

.method protected getThumbnailPhoto(Landroid/content/ContentResolver;J)[B
    .locals 8

    .line 168
    sget-object v0, Landroid/provider/ContactsContract$Contacts;->CONTENT_URI:Landroid/net/Uri;

    invoke-static {v0, p2, p3}, Landroid/content/ContentUris;->withAppendedId(Landroid/net/Uri;J)Landroid/net/Uri;

    move-result-object v0

    const-string v1, "photo"

    .line 169
    invoke-static {v0, v1}, Landroid/net/Uri;->withAppendedPath(Landroid/net/Uri;Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v3

    const/4 v0, 0x0

    :try_start_0
    const-string v1, "data15"

    .line 171
    filled-new-array {v1}, [Ljava/lang/String;

    move-result-object v4

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/4 v7, 0x0

    move-object v2, p1

    invoke-virtual/range {v2 .. v7}, Landroid/content/ContentResolver;->query(Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Ljava/lang/String;)Landroid/database/Cursor;

    move-result-object p1

    if-nez p1, :cond_1

    if-eqz p1, :cond_0

    .line 178
    invoke-interface {p1}, Landroid/database/Cursor;->close()V
    :try_end_0
    .catch Ljava/lang/SecurityException; {:try_start_0 .. :try_end_0} :catch_0

    :cond_0
    return-object v0

    .line 176
    :cond_1
    :try_start_1
    invoke-interface {p1}, Landroid/database/Cursor;->moveToFirst()Z

    move-result v1

    if-eqz v1, :cond_3

    const/4 v1, 0x0

    .line 177
    invoke-interface {p1, v1}, Landroid/database/Cursor;->getBlob(I)[B

    move-result-object v1
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    if-eqz p1, :cond_2

    .line 178
    :try_start_2
    invoke-interface {p1}, Landroid/database/Cursor;->close()V

    :cond_2
    return-object v1

    :cond_3
    if-eqz p1, :cond_5

    invoke-interface {p1}, Landroid/database/Cursor;->close()V
    :try_end_2
    .catch Ljava/lang/SecurityException; {:try_start_2 .. :try_end_2} :catch_0

    goto :goto_1

    :catchall_0
    move-exception v1

    if-eqz p1, :cond_4

    .line 171
    :try_start_3
    invoke-interface {p1}, Landroid/database/Cursor;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    goto :goto_0

    :catchall_1
    move-exception p1

    :try_start_4
    invoke-virtual {v1, p1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_4
    :goto_0
    throw v1
    :try_end_4
    .catch Ljava/lang/SecurityException; {:try_start_4 .. :try_end_4} :catch_0

    .line 181
    :catch_0
    sget-object p1, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Failed to get thumbnail for : "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p2, p3}, Ljava/lang/StringBuilder;->append(J)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :cond_5
    :goto_1
    return-object v0
.end method

.method public synthetic lambda$reportComplete$0$cz-acrobits-libsoftphone-internal-ContactsDataCollectionWork(Z)V
    .locals 1

    .line 96
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;->mCallback:Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;

    invoke-interface {v0, p0, p1}, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;->onComplete(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;Z)V

    return-void
.end method

.method protected prepareDataCursor(Landroid/content/ContentResolver;[Ljava/lang/String;)Landroid/database/Cursor;
    .locals 17

    const-string v0, "vnd.android.cursor.item/phone_v2"

    const-string v1, "vnd.android.cursor.item/nickname"

    const-string v2, "vnd.android.cursor.item/website"

    const-string v3, "vnd.android.cursor.item/email_v2"

    const-string v4, "vnd.android.cursor.item/organization"

    const-string v5, "vnd.android.cursor.item/name"

    const-string v6, "vnd.android.cursor.item/postal-address_v2"

    const-string v7, "vnd.android.cursor.item/phone_v2"

    const-string v8, "vnd.android.cursor.item/contact_event"

    const-string v9, "vnd.android.cursor.item/note"

    const-string v10, "vnd.android.cursor.item/sip_address"

    .line 129
    filled-new-array/range {v0 .. v10}, [Ljava/lang/String;

    move-result-object v15

    .line 144
    new-instance v0, Ljava/lang/StringBuilder;

    const-string v1, "mimetype = ?"

    invoke-direct {v0, v1}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    const/4 v1, 0x1

    :goto_0
    const-string v2, " = ?"

    const-string v3, "mimetype"

    const-string v4, " OR "

    const/16 v5, 0xb

    if-ge v1, v5, :cond_0

    .line 146
    invoke-virtual {v0, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 147
    invoke-virtual {v0, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 148
    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 149
    :cond_0
    invoke-virtual {v0, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 151
    sget-object v12, Landroid/provider/ContactsContract$Data;->CONTENT_URI:Landroid/net/Uri;

    .line 152
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v14

    const-string v16, "contact_id ASC"

    move-object/from16 v11, p1

    move-object/from16 v13, p2

    .line 151
    invoke-virtual/range {v11 .. v16}, Landroid/content/ContentResolver;->query(Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Ljava/lang/String;)Landroid/database/Cursor;

    move-result-object v0

    return-object v0
.end method

.method public run()V
    .locals 4

    .line 107
    :try_start_0
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;->reportStart()V

    .line 109
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;->doWork()Z

    move-result v0

    .line 111
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;->ensureActive()Z

    .line 112
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;->reportComplete(Z)V
    :try_end_0
    .catch Ljava/lang/InterruptedException; {:try_start_0 .. :try_end_0} :catch_1
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception v0

    .line 120
    sget-object v1, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Exception while contacts data collection work : "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    const/4 v0, 0x0

    .line 121
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;->reportComplete(Z)V

    goto :goto_0

    :catch_1
    move-exception v0

    .line 116
    sget-object v1, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Contacts data collection work cancelled : "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/InterruptedException;->getMessage()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method protected submitData(Ljava/lang/Object;)V
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/InterruptedException;
        }
    .end annotation

    .line 80
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;->mCallback:Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;->getCancelLock()Ljava/util/concurrent/locks/Lock;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/concurrent/locks/Lock;->lockInterruptibly()V

    .line 83
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;->mCallback:Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;

    invoke-interface {v0, p0, p1}, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;->onDataCollected(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;Ljava/lang/Object;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 87
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;->mCallback:Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;->getCancelLock()Ljava/util/concurrent/locks/Lock;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/concurrent/locks/Lock;->unlock()V

    return-void

    :catchall_0
    move-exception p1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;->mCallback:Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;->getCancelLock()Ljava/util/concurrent/locks/Lock;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/concurrent/locks/Lock;->unlock()V

    .line 88
    throw p1
.end method
