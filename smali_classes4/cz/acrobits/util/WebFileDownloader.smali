.class public Lcz/acrobits/util/WebFileDownloader;
.super Landroid/content/BroadcastReceiver;
.source "WebFileDownloader.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/WebFileDownloader$OnDownloadCallback;,
        Lcz/acrobits/util/WebFileDownloader$DownloadRequest;,
        Lcz/acrobits/util/WebFileDownloader$FileData;
    }
.end annotation


# instance fields
.field private final mCallback:Lcz/acrobits/util/WebFileDownloader$OnDownloadCallback;

.field private final mPendingDownloadIds:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/Long;",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lcz/acrobits/util/WebFileDownloader$OnDownloadCallback;)V
    .locals 1

    .line 39
    invoke-direct {p0}, Landroid/content/BroadcastReceiver;-><init>()V

    .line 33
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/util/WebFileDownloader;->mPendingDownloadIds:Ljava/util/Map;

    .line 40
    iput-object p1, p0, Lcz/acrobits/util/WebFileDownloader;->mCallback:Lcz/acrobits/util/WebFileDownloader$OnDownloadCallback;

    return-void
.end method

.method private createTargetUri(Ljava/lang/String;I)Landroid/net/Uri;
    .locals 3

    .line 193
    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getMediaType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v0

    .line 194
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v1

    const/4 v2, 0x0

    invoke-interface {v1, p2, v0, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getStorageDirectory(ILcz/acrobits/libsoftphone/internal/MediaType;I)Ljava/lang/String;

    move-result-object p2

    .line 196
    new-instance v0, Ljava/io/File;

    invoke-direct {v0, p2, p1}, Ljava/io/File;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    invoke-static {v0}, Landroid/net/Uri;->fromFile(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p1

    return-object p1
.end method

.method private downloadData(Lcz/acrobits/util/WebFileDownloader$DownloadRequest;)V
    .locals 4

    .line 81
    invoke-virtual {p1}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->getUri()Landroid/net/Uri;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/util/WebFileDownloader;->isDataUri(Landroid/net/Uri;)Z

    move-result v0

    const-string v1, "Error: wrong url format."

    if-eqz v0, :cond_2

    .line 84
    invoke-virtual {p1}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->getUri()Landroid/net/Uri;

    move-result-object v0

    invoke-virtual {v0}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object v0

    const/4 v2, 0x2

    const-string v3, ","

    invoke-virtual {v0, v3, v2}, Ljava/lang/String;->split(Ljava/lang/String;I)[Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v2, Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda2;

    .line 85
    invoke-interface {v0, v2}, Lj$/util/stream/Stream;->reduce(Lj$/util/function/BinaryOperator;)Lj$/util/Optional;

    move-result-object v0

    const-string v2, ""

    .line 86
    invoke-virtual {v0, v2}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    .line 88
    invoke-virtual {v0}, Ljava/lang/String;->isEmpty()Z

    move-result v2

    if-eqz v2, :cond_0

    .line 90
    iget-object p1, p0, Lcz/acrobits/util/WebFileDownloader;->mCallback:Lcz/acrobits/util/WebFileDownloader$OnDownloadCallback;

    invoke-interface {p1, v1}, Lcz/acrobits/util/WebFileDownloader$OnDownloadCallback;->onDownloadFailed(Ljava/lang/String;)V

    return-void

    .line 94
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->getUri()Landroid/net/Uri;

    move-result-object v1

    invoke-direct {p0, v1}, Lcz/acrobits/util/WebFileDownloader;->getSchemeParams(Landroid/net/Uri;)Ljava/util/Map;

    move-result-object v1

    const-string v2, "charset"

    .line 95
    invoke-interface {v1, v2}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_1

    invoke-interface {v1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    invoke-static {v1}, Ljava/nio/charset/Charset;->forName(Ljava/lang/String;)Ljava/nio/charset/Charset;

    move-result-object v1

    goto :goto_0

    :cond_1
    sget-object v1, Ljava/nio/charset/StandardCharsets;->UTF_8:Ljava/nio/charset/Charset;

    .line 97
    :goto_0
    invoke-static {}, Ljava/util/concurrent/Executors;->newSingleThreadExecutor()Ljava/util/concurrent/ExecutorService;

    move-result-object v2

    new-instance v3, Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda1;

    invoke-direct {v3, p0, v0, v1, p1}, Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/util/WebFileDownloader;Ljava/lang/String;Ljava/nio/charset/Charset;Lcz/acrobits/util/WebFileDownloader$DownloadRequest;)V

    invoke-interface {v2, v3}, Ljava/util/concurrent/ExecutorService;->execute(Ljava/lang/Runnable;)V

    return-void

    .line 82
    :cond_2
    new-instance p1, Ljava/lang/IllegalArgumentException;

    invoke-direct {p1, v1}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method private downloadHttp(Lcz/acrobits/util/WebFileDownloader$DownloadRequest;)V
    .locals 5

    .line 59
    invoke-virtual {p1}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->getUri()Landroid/net/Uri;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/util/WebFileDownloader;->isHttpUri(Landroid/net/Uri;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 62
    invoke-virtual {p1}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->getFileName()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->getContentType()I

    move-result v1

    invoke-direct {p0, v0, v1}, Lcz/acrobits/util/WebFileDownloader;->createTargetUri(Ljava/lang/String;I)Landroid/net/Uri;

    move-result-object v0

    .line 64
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v1

    const-string v2, "download"

    .line 65
    invoke-virtual {v1, v2}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Landroid/app/DownloadManager;

    .line 66
    new-instance v3, Landroid/content/IntentFilter;

    const-string v4, "android.intent.action.DOWNLOAD_COMPLETE"

    invoke-direct {v3, v4}, Landroid/content/IntentFilter;-><init>(Ljava/lang/String;)V

    const/4 v4, 0x2

    invoke-static {v1, p0, v3, v4}, Landroidx/core/content/ContextCompat;->registerReceiver(Landroid/content/Context;Landroid/content/BroadcastReceiver;Landroid/content/IntentFilter;I)Landroid/content/Intent;

    .line 68
    new-instance v1, Landroid/app/DownloadManager$Request;

    invoke-virtual {p1}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->getUri()Landroid/net/Uri;

    move-result-object v3

    invoke-direct {v1, v3}, Landroid/app/DownloadManager$Request;-><init>(Landroid/net/Uri;)V

    .line 69
    invoke-virtual {v1, v0}, Landroid/app/DownloadManager$Request;->setDestinationUri(Landroid/net/Uri;)Landroid/app/DownloadManager$Request;

    const/4 v0, 0x1

    .line 70
    invoke-virtual {v1, v0}, Landroid/app/DownloadManager$Request;->setNotificationVisibility(I)Landroid/app/DownloadManager$Request;

    .line 71
    invoke-virtual {p1}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->getCookie()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_0

    .line 72
    invoke-virtual {p1}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->getCookie()Ljava/lang/String;

    move-result-object v0

    const-string v3, "Cookie"

    invoke-virtual {v1, v3, v0}, Landroid/app/DownloadManager$Request;->addRequestHeader(Ljava/lang/String;Ljava/lang/String;)Landroid/app/DownloadManager$Request;

    .line 74
    :cond_0
    iget-object v0, p0, Lcz/acrobits/util/WebFileDownloader;->mPendingDownloadIds:Ljava/util/Map;

    invoke-virtual {v2, v1}, Landroid/app/DownloadManager;->enqueue(Landroid/app/DownloadManager$Request;)J

    move-result-wide v1

    invoke-static {v1, v2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v1

    invoke-virtual {p1}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->getFileName()Ljava/lang/String;

    move-result-object p1

    invoke-interface {v0, v1, p1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void

    .line 60
    :cond_1
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "Error: wrong url format."

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method private getFailureReason(Landroid/app/DownloadManager;J)Ljava/lang/String;
    .locals 3

    .line 143
    new-instance v0, Landroid/app/DownloadManager$Query;

    invoke-direct {v0}, Landroid/app/DownloadManager$Query;-><init>()V

    const/4 v1, 0x1

    new-array v1, v1, [J

    const/4 v2, 0x0

    aput-wide p2, v1, v2

    .line 144
    invoke-virtual {v0, v1}, Landroid/app/DownloadManager$Query;->setFilterById([J)Landroid/app/DownloadManager$Query;

    const/16 p2, 0x10

    .line 145
    invoke-virtual {v0, p2}, Landroid/app/DownloadManager$Query;->setFilterByStatus(I)Landroid/app/DownloadManager$Query;

    .line 147
    invoke-virtual {p1, v0}, Landroid/app/DownloadManager;->query(Landroid/app/DownloadManager$Query;)Landroid/database/Cursor;

    move-result-object p1

    .line 149
    :try_start_0
    invoke-interface {p1}, Landroid/database/Cursor;->moveToFirst()Z

    move-result p2
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    const-string p3, "Error: unknown reason."

    if-nez p2, :cond_1

    if-eqz p1, :cond_0

    .line 186
    invoke-interface {p1}, Landroid/database/Cursor;->close()V

    :cond_0
    return-object p3

    :cond_1
    :try_start_1
    const-string p2, "reason"

    .line 152
    invoke-interface {p1, p2}, Landroid/database/Cursor;->getColumnIndex(Ljava/lang/String;)I

    move-result p2
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    if-gez p2, :cond_3

    if-eqz p1, :cond_2

    .line 186
    invoke-interface {p1}, Landroid/database/Cursor;->close()V

    :cond_2
    return-object p3

    .line 156
    :cond_3
    :try_start_2
    invoke-interface {p1, p2}, Landroid/database/Cursor;->getInt(I)I

    move-result p2
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    if-gez p2, :cond_5

    if-eqz p1, :cond_4

    .line 186
    invoke-interface {p1}, Landroid/database/Cursor;->close()V

    :cond_4
    return-object p3

    :cond_5
    const/16 v0, 0x3e8

    if-ge p2, v0, :cond_7

    .line 162
    :try_start_3
    new-instance p3, Ljava/lang/StringBuilder;

    invoke-direct {p3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v0, "HTTP status: "

    invoke-virtual {p3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p3, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {p3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p2
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_0

    if-eqz p1, :cond_6

    .line 186
    invoke-interface {p1}, Landroid/database/Cursor;->close()V

    :cond_6
    return-object p2

    :cond_7
    packed-switch p2, :pswitch_data_0

    :pswitch_0
    goto :goto_0

    :pswitch_1
    :try_start_4
    const-string p2, "Error: File already exists."
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_0

    if-eqz p1, :cond_8

    invoke-interface {p1}, Landroid/database/Cursor;->close()V

    :cond_8
    return-object p2

    :pswitch_2
    :try_start_5
    const-string p2, "Error: Cannot resume."
    :try_end_5
    .catchall {:try_start_5 .. :try_end_5} :catchall_0

    if-eqz p1, :cond_9

    invoke-interface {p1}, Landroid/database/Cursor;->close()V

    :cond_9
    return-object p2

    :pswitch_3
    :try_start_6
    const-string p2, "Error: Device not found."
    :try_end_6
    .catchall {:try_start_6 .. :try_end_6} :catchall_0

    if-eqz p1, :cond_a

    invoke-interface {p1}, Landroid/database/Cursor;->close()V

    :cond_a
    return-object p2

    :pswitch_4
    :try_start_7
    const-string p2, "Error: Insufficient space."
    :try_end_7
    .catchall {:try_start_7 .. :try_end_7} :catchall_0

    if-eqz p1, :cond_b

    invoke-interface {p1}, Landroid/database/Cursor;->close()V

    :cond_b
    return-object p2

    :pswitch_5
    :try_start_8
    const-string p2, "Error: Too many redirects."
    :try_end_8
    .catchall {:try_start_8 .. :try_end_8} :catchall_0

    if-eqz p1, :cond_c

    invoke-interface {p1}, Landroid/database/Cursor;->close()V

    :cond_c
    return-object p2

    :pswitch_6
    :try_start_9
    const-string p2, "Error: HTTP data error."
    :try_end_9
    .catchall {:try_start_9 .. :try_end_9} :catchall_0

    if-eqz p1, :cond_d

    invoke-interface {p1}, Landroid/database/Cursor;->close()V

    :cond_d
    return-object p2

    :pswitch_7
    :try_start_a
    const-string p2, "Error: Unhandled HTTP code."
    :try_end_a
    .catchall {:try_start_a .. :try_end_a} :catchall_0

    if-eqz p1, :cond_e

    invoke-interface {p1}, Landroid/database/Cursor;->close()V

    :cond_e
    return-object p2

    :pswitch_8
    :try_start_b
    const-string p2, "Error: File error."
    :try_end_b
    .catchall {:try_start_b .. :try_end_b} :catchall_0

    if-eqz p1, :cond_f

    invoke-interface {p1}, Landroid/database/Cursor;->close()V

    :cond_f
    return-object p2

    :goto_0
    if-eqz p1, :cond_10

    invoke-interface {p1}, Landroid/database/Cursor;->close()V

    :cond_10
    return-object p3

    :catchall_0
    move-exception p2

    if-eqz p1, :cond_11

    .line 147
    :try_start_c
    invoke-interface {p1}, Landroid/database/Cursor;->close()V
    :try_end_c
    .catchall {:try_start_c .. :try_end_c} :catchall_1

    goto :goto_1

    :catchall_1
    move-exception p1

    invoke-virtual {p2, p1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_11
    :goto_1
    throw p2

    :pswitch_data_0
    .packed-switch 0x3e9
        :pswitch_8
        :pswitch_7
        :pswitch_0
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
    .end packed-switch
.end method

.method private getSchemeParams(Landroid/net/Uri;)Ljava/util/Map;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/net/Uri;",
            ")",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 225
    invoke-virtual {p1}, Landroid/net/Uri;->getSchemeSpecificPart()Ljava/lang/String;

    move-result-object p1

    const-string v0, ","

    const/4 v1, 0x2

    invoke-virtual {p1, v0, v1}, Ljava/lang/String;->split(Ljava/lang/String;I)[Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 226
    invoke-interface {p1}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object p1

    const-string v0, ""

    invoke-virtual {p1, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    const-string v0, ";"

    .line 228
    invoke-virtual {p1, v0}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda5;

    .line 229
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda3;

    sget-object v1, Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda4;

    .line 230
    invoke-static {v0, v1}, Lj$/util/stream/Collectors;->toMap(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/Map;

    return-object p1
.end method

.method private isDataUri(Landroid/net/Uri;)Z
    .locals 0

    .line 218
    invoke-virtual {p1}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Landroid/webkit/URLUtil;->isDataUrl(Ljava/lang/String;)Z

    move-result p1

    return p1
.end method

.method private isHttpUri(Landroid/net/Uri;)Z
    .locals 1

    .line 211
    invoke-virtual {p1}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/webkit/URLUtil;->isHttpsUrl(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_1

    invoke-virtual {p1}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Landroid/webkit/URLUtil;->isHttpUrl(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_0

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 p1, 0x1

    :goto_1
    return p1
.end method

.method static synthetic lambda$downloadData$0(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;
    .locals 0

    return-object p1
.end method

.method static synthetic lambda$getSchemeParams$3(Ljava/lang/String;)Z
    .locals 1

    const-string v0, "="

    .line 229
    invoke-virtual {p0, v0}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object p0

    array-length p0, p0

    const/4 v0, 0x2

    if-ne p0, v0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method static synthetic lambda$getSchemeParams$4(Ljava/lang/String;)Ljava/lang/String;
    .locals 1

    const-string v0, "="

    .line 231
    invoke-virtual {p0, v0}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object p0

    const/4 v0, 0x0

    aget-object p0, p0, v0

    return-object p0
.end method

.method static synthetic lambda$getSchemeParams$5(Ljava/lang/String;)Ljava/lang/String;
    .locals 1

    const-string v0, "="

    .line 232
    invoke-virtual {p0, v0}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object p0

    const/4 v0, 0x1

    aget-object p0, p0, v0

    return-object p0
.end method


# virtual methods
.method public download(Lcz/acrobits/util/WebFileDownloader$DownloadRequest;)V
    .locals 1

    .line 47
    invoke-virtual {p1}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->getUri()Landroid/net/Uri;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/util/WebFileDownloader;->isHttpUri(Landroid/net/Uri;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 48
    invoke-direct {p0, p1}, Lcz/acrobits/util/WebFileDownloader;->downloadHttp(Lcz/acrobits/util/WebFileDownloader$DownloadRequest;)V

    goto :goto_0

    .line 49
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->getUri()Landroid/net/Uri;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/util/WebFileDownloader;->isDataUri(Landroid/net/Uri;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 50
    invoke-direct {p0, p1}, Lcz/acrobits/util/WebFileDownloader;->downloadData(Lcz/acrobits/util/WebFileDownloader$DownloadRequest;)V

    goto :goto_0

    .line 52
    :cond_1
    iget-object p1, p0, Lcz/acrobits/util/WebFileDownloader;->mCallback:Lcz/acrobits/util/WebFileDownloader$OnDownloadCallback;

    const-string v0, "Error: wrong url format."

    invoke-interface {p1, v0}, Lcz/acrobits/util/WebFileDownloader$OnDownloadCallback;->onDownloadFailed(Ljava/lang/String;)V

    :goto_0
    return-void
.end method

.method public synthetic lambda$downloadData$1$cz-acrobits-util-WebFileDownloader(Landroid/net/Uri;Lcz/acrobits/util/WebFileDownloader$DownloadRequest;)V
    .locals 3

    .line 105
    iget-object v0, p0, Lcz/acrobits/util/WebFileDownloader;->mCallback:Lcz/acrobits/util/WebFileDownloader$OnDownloadCallback;

    const/4 v1, 0x0

    if-eqz p1, :cond_0

    new-instance v2, Lcz/acrobits/util/WebFileDownloader$FileData;

    invoke-virtual {p2}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->getFileName()Ljava/lang/String;

    move-result-object p2

    invoke-direct {v2, p2, p1, v1}, Lcz/acrobits/util/WebFileDownloader$FileData;-><init>(Ljava/lang/String;Landroid/net/Uri;Lcz/acrobits/util/WebFileDownloader$FileData-IA;)V

    move-object v1, v2

    :cond_0
    invoke-interface {v0, v1}, Lcz/acrobits/util/WebFileDownloader$OnDownloadCallback;->onDownloadComplete(Lcz/acrobits/util/WebFileDownloader$FileData;)V

    return-void
.end method

.method public synthetic lambda$downloadData$2$cz-acrobits-util-WebFileDownloader(Ljava/lang/String;Ljava/nio/charset/Charset;Lcz/acrobits/util/WebFileDownloader$DownloadRequest;)V
    .locals 3

    .line 99
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    .line 100
    invoke-virtual {p1, p2}, Ljava/lang/String;->getBytes(Ljava/nio/charset/Charset;)[B

    move-result-object p1

    invoke-static {p1}, Landroid/webkit/URLUtil;->decode([B)[B

    move-result-object p1

    .line 101
    invoke-virtual {p3}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->getFileName()Ljava/lang/String;

    move-result-object p2

    .line 102
    invoke-virtual {p3}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest;->getContentType()I

    move-result v1

    const/4 v2, 0x0

    .line 99
    invoke-interface {v0, p1, p2, v1, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->save([BLjava/lang/String;II)Landroid/net/Uri;

    move-result-object p1

    .line 105
    sget-object p2, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v0, Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0, p1, p3}, Lcz/acrobits/util/WebFileDownloader$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/util/WebFileDownloader;Landroid/net/Uri;Lcz/acrobits/util/WebFileDownloader$DownloadRequest;)V

    invoke-virtual {p2, v0}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public onReceive(Landroid/content/Context;Landroid/content/Intent;)V
    .locals 6

    const-string v0, "extra_download_id"

    const-wide/16 v1, -0x1

    .line 114
    invoke-virtual {p2, v0, v1, v2}, Landroid/content/Intent;->getLongExtra(Ljava/lang/String;J)J

    move-result-wide v0

    .line 116
    iget-object p2, p0, Lcz/acrobits/util/WebFileDownloader;->mPendingDownloadIds:Ljava/util/Map;

    invoke-static {v0, v1}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v2

    invoke-interface {p2, v2}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result p2

    if-eqz p2, :cond_1

    const-string p2, "download"

    .line 118
    invoke-virtual {p1, p2}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Landroid/app/DownloadManager;

    .line 119
    invoke-virtual {p2, v0, v1}, Landroid/app/DownloadManager;->getUriForDownloadedFile(J)Landroid/net/Uri;

    move-result-object v2

    if-eqz v2, :cond_0

    .line 122
    iget-object p2, p0, Lcz/acrobits/util/WebFileDownloader;->mPendingDownloadIds:Ljava/util/Map;

    invoke-static {v0, v1}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v3

    invoke-interface {p2, v3}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/String;

    .line 123
    iget-object v3, p0, Lcz/acrobits/util/WebFileDownloader;->mCallback:Lcz/acrobits/util/WebFileDownloader$OnDownloadCallback;

    new-instance v4, Lcz/acrobits/util/WebFileDownloader$FileData;

    const/4 v5, 0x0

    invoke-direct {v4, p2, v2, v5}, Lcz/acrobits/util/WebFileDownloader$FileData;-><init>(Ljava/lang/String;Landroid/net/Uri;Lcz/acrobits/util/WebFileDownloader$FileData-IA;)V

    invoke-interface {v3, v4}, Lcz/acrobits/util/WebFileDownloader$OnDownloadCallback;->onDownloadComplete(Lcz/acrobits/util/WebFileDownloader$FileData;)V

    goto :goto_0

    .line 127
    :cond_0
    invoke-direct {p0, p2, v0, v1}, Lcz/acrobits/util/WebFileDownloader;->getFailureReason(Landroid/app/DownloadManager;J)Ljava/lang/String;

    move-result-object p2

    .line 128
    iget-object v2, p0, Lcz/acrobits/util/WebFileDownloader;->mCallback:Lcz/acrobits/util/WebFileDownloader$OnDownloadCallback;

    invoke-interface {v2, p2}, Lcz/acrobits/util/WebFileDownloader$OnDownloadCallback;->onDownloadFailed(Ljava/lang/String;)V

    .line 131
    :goto_0
    iget-object p2, p0, Lcz/acrobits/util/WebFileDownloader;->mPendingDownloadIds:Ljava/util/Map;

    invoke-static {v0, v1}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v0

    invoke-interface {p2, v0}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 134
    :cond_1
    iget-object p2, p0, Lcz/acrobits/util/WebFileDownloader;->mPendingDownloadIds:Ljava/util/Map;

    invoke-interface {p2}, Ljava/util/Map;->isEmpty()Z

    move-result p2

    if-eqz p2, :cond_2

    .line 135
    invoke-virtual {p0, p1}, Lcz/acrobits/util/WebFileDownloader;->tearDown(Landroid/content/Context;)V

    :cond_2
    return-void
.end method

.method public tearDown(Landroid/content/Context;)V
    .locals 1

    .line 203
    iget-object v0, p0, Lcz/acrobits/util/WebFileDownloader;->mPendingDownloadIds:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->clear()V

    .line 204
    invoke-virtual {p1, p0}, Landroid/content/Context;->unregisterReceiver(Landroid/content/BroadcastReceiver;)V

    return-void
.end method
