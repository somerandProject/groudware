.class public Lcz/acrobits/softphone/message/handler/AttachmentWorker;
.super Landroidx/work/Worker;
.source "AttachmentWorker.java"


# static fields
.field public static final ATTACHMENT_LOCAL_THUMB_URI:Ljava/lang/String; = "attachment_local_thumb_uri"

.field public static final ATTACHMENT_NETWORK_THUMB_URI:Ljava/lang/String; = "attachment_network_thumb_uri"

.field public static final ATTACHMENT_URI:Ljava/lang/String; = "attachment_uri"

.field public static final FILE_URI:Ljava/lang/String; = "file_uri"

.field public static final ITEM_INDEX:Ljava/lang/String; = "item_index"

.field public static final MIME_TYPE:Ljava/lang/String; = "mimeType"


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroidx/work/WorkerParameters;)V
    .locals 0

    .line 36
    invoke-direct {p0, p1, p2}, Landroidx/work/Worker;-><init>(Landroid/content/Context;Landroidx/work/WorkerParameters;)V

    return-void
.end method

.method private generateThumbs(Landroid/net/Uri;Landroid/net/Uri;Landroid/net/Uri;)V
    .locals 5

    .line 100
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/handler/AttachmentWorker;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object v0

    .line 101
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v1

    .line 103
    new-instance v2, Landroid/util/Size;

    sget v3, Lcz/acrobits/softphone/util/MediaUtils;->LOCAL_PREVIEW_DIM:I

    sget v4, Lcz/acrobits/softphone/util/MediaUtils;->LOCAL_PREVIEW_DIM:I

    invoke-direct {v2, v3, v4}, Landroid/util/Size;-><init>(II)V

    invoke-interface {v0, p1, v2}, Lcz/acrobits/imageloader/ImageLoader;->loadImageInWorker(Landroid/net/Uri;Landroid/util/Size;)Landroid/graphics/Bitmap;

    move-result-object v2

    if-eqz v2, :cond_0

    .line 105
    sget-object v3, Landroid/graphics/Bitmap$CompressFormat;->PNG:Landroid/graphics/Bitmap$CompressFormat;

    const/16 v4, 0x50

    invoke-interface {v1, p3}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getOutputStream(Landroid/net/Uri;)Ljava/io/FileOutputStream;

    move-result-object p3

    invoke-virtual {v2, v3, v4, p3}, Landroid/graphics/Bitmap;->compress(Landroid/graphics/Bitmap$CompressFormat;ILjava/io/OutputStream;)Z

    .line 107
    :cond_0
    new-instance p3, Landroid/util/Size;

    const/4 v2, 0x5

    invoke-direct {p3, v2, v2}, Landroid/util/Size;-><init>(II)V

    invoke-interface {v0, p1, p3}, Lcz/acrobits/imageloader/ImageLoader;->loadImageInWorker(Landroid/net/Uri;Landroid/util/Size;)Landroid/graphics/Bitmap;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 109
    sget-object p3, Landroid/graphics/Bitmap$CompressFormat;->PNG:Landroid/graphics/Bitmap$CompressFormat;

    const/16 v0, 0xa

    invoke-interface {v1, p2}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getOutputStream(Landroid/net/Uri;)Ljava/io/FileOutputStream;

    move-result-object p2

    invoke-virtual {p1, p3, v0, p2}, Landroid/graphics/Bitmap;->compress(Landroid/graphics/Bitmap$CompressFormat;ILjava/io/OutputStream;)Z

    :cond_1
    return-void
.end method

.method private initAttachment()Z
    .locals 10

    .line 60
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/handler/AttachmentWorker;->getInputData()Landroidx/work/Data;

    move-result-object v0

    const-string v1, "file_uri"

    invoke-virtual {v0, v1}, Landroidx/work/Data;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 61
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/handler/AttachmentWorker;->getInputData()Landroidx/work/Data;

    move-result-object v1

    const-string v2, "mimeType"

    invoke-virtual {v1, v2}, Landroidx/work/Data;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    .line 62
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/handler/AttachmentWorker;->getInputData()Landroidx/work/Data;

    move-result-object v2

    const-string v3, "attachment_uri"

    invoke-virtual {v2, v3}, Landroidx/work/Data;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    .line 63
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/handler/AttachmentWorker;->getInputData()Landroidx/work/Data;

    move-result-object v3

    const-string v4, "attachment_network_thumb_uri"

    invoke-virtual {v3, v4}, Landroidx/work/Data;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v3

    .line 64
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/handler/AttachmentWorker;->getInputData()Landroidx/work/Data;

    move-result-object v4

    const-string v5, "attachment_local_thumb_uri"

    invoke-virtual {v4, v5}, Landroidx/work/Data;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v4

    .line 65
    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/MediaType;->fromMimeType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v5

    const/4 v6, 0x4

    new-array v7, v6, [Ljava/lang/Object;

    const/4 v8, 0x0

    aput-object v0, v7, v8

    const/4 v9, 0x1

    aput-object v1, v7, v9

    const/4 v1, 0x2

    aput-object v2, v7, v1

    const/4 v1, 0x3

    aput-object v5, v7, v1

    move v1, v8

    :goto_0
    if-ge v1, v6, :cond_1

    .line 67
    aget-object v5, v7, v1

    if-nez v5, :cond_0

    return v8

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 79
    :cond_1
    invoke-static {v0}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v0

    .line 80
    invoke-static {v2}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v1

    .line 81
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v2

    .line 83
    sget v5, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v6, 0x18

    if-lt v5, v6, :cond_2

    invoke-static {v0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->isVirtualFile(Landroid/net/Uri;)Z

    move-result v5

    if-eqz v5, :cond_2

    .line 84
    invoke-interface {v2, v1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getOutputStream(Landroid/net/Uri;)Ljava/io/FileOutputStream;

    move-result-object v5

    invoke-interface {v2, v0, v5}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->saveVirtualFile(Landroid/net/Uri;Ljava/io/FileOutputStream;)Z

    move-result v0

    goto :goto_1

    .line 85
    :cond_2
    invoke-interface {v2, v1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getOutputStream(Landroid/net/Uri;)Ljava/io/FileOutputStream;

    move-result-object v5

    invoke-interface {v2, v0, v5}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->save(Landroid/net/Uri;Ljava/io/FileOutputStream;)Z

    move-result v0

    :goto_1
    if-nez v0, :cond_3

    return v8

    :cond_3
    if-eqz v3, :cond_4

    if-eqz v4, :cond_4

    .line 91
    invoke-static {v3}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v0

    invoke-static {v4}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v2

    invoke-direct {p0, v1, v0, v2}, Lcz/acrobits/softphone/message/handler/AttachmentWorker;->generateThumbs(Landroid/net/Uri;Landroid/net/Uri;Landroid/net/Uri;)V

    :cond_4
    return v9
.end method


# virtual methods
.method public doWork()Landroidx/work/ListenableWorker$Result;
    .locals 5

    .line 45
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/handler/AttachmentWorker;->getInputData()Landroidx/work/Data;

    move-result-object v0

    const-string v1, "item_index"

    const/4 v2, -0x1

    invoke-virtual {v0, v1, v2}, Landroidx/work/Data;->getInt(Ljava/lang/String;I)I

    move-result v0

    .line 46
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/handler/AttachmentWorker;->getInputData()Landroidx/work/Data;

    move-result-object v2

    const-string v3, "attachment_uri"

    invoke-virtual {v2, v3}, Landroidx/work/Data;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    .line 48
    new-instance v4, Landroidx/work/Data$Builder;

    invoke-direct {v4}, Landroidx/work/Data$Builder;-><init>()V

    .line 49
    invoke-virtual {v4, v1, v0}, Landroidx/work/Data$Builder;->putInt(Ljava/lang/String;I)Landroidx/work/Data$Builder;

    move-result-object v0

    .line 50
    invoke-virtual {v0, v3, v2}, Landroidx/work/Data$Builder;->putString(Ljava/lang/String;Ljava/lang/String;)Landroidx/work/Data$Builder;

    move-result-object v0

    .line 51
    invoke-virtual {v0}, Landroidx/work/Data$Builder;->build()Landroidx/work/Data;

    move-result-object v0

    .line 53
    invoke-direct {p0}, Lcz/acrobits/softphone/message/handler/AttachmentWorker;->initAttachment()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-static {v0}, Landroidx/work/ListenableWorker$Result;->success(Landroidx/work/Data;)Landroidx/work/ListenableWorker$Result;

    move-result-object v0

    goto :goto_0

    :cond_0
    invoke-static {v0}, Landroidx/work/ListenableWorker$Result;->failure(Landroidx/work/Data;)Landroidx/work/ListenableWorker$Result;

    move-result-object v0

    :goto_0
    return-object v0
.end method
