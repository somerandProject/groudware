.class Lcz/acrobits/softphone/message/handler/MessageSender;
.super Ljava/lang/Object;
.source "MessageSender.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;,
        Lcz/acrobits/softphone/message/handler/MessageSender$AttachmentsObserver;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mDraftsProcessing:Lcz/acrobits/util/InternalLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/InternalLiveData<",
            "Lcz/acrobits/softphone/message/handler/ProcessingInfo;",
            ">;"
        }
    .end annotation
.end field

.field private final mMessagesProcessing:Lcz/acrobits/util/InternalLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/InternalLiveData<",
            "Lcz/acrobits/softphone/message/handler/ProcessingInfo;",
            ">;"
        }
    .end annotation
.end field

.field private final mStreamKeyChanges:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;>;"
        }
    .end annotation
.end field


# direct methods
.method static bridge synthetic -$$Nest$fgetmMessagesProcessing(Lcz/acrobits/softphone/message/handler/MessageSender;)Lcz/acrobits/util/InternalLiveData;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/handler/MessageSender;->mMessagesProcessing:Lcz/acrobits/util/InternalLiveData;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$mpost(Lcz/acrobits/softphone/message/handler/MessageSender;Lcz/acrobits/libsoftphone/event/MessageEvent;)I
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageSender;->post(Lcz/acrobits/libsoftphone/event/MessageEvent;)I

    move-result p0

    return p0
.end method

.method static bridge synthetic -$$Nest$mremoveDraftProcessing(Lcz/acrobits/softphone/message/handler/MessageSender;Ljava/lang/String;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageSender;->removeDraftProcessing(Ljava/lang/String;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$mremoveMessageProcessing(Lcz/acrobits/softphone/message/handler/MessageSender;Ljava/lang/String;Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/handler/MessageSender;->removeMessageProcessing(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/message/handler/MessageSender;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 52
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/message/handler/MessageSender;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/message/handler/MessageSender;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method constructor <init>()V
    .locals 2

    .line 49
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 54
    new-instance v0, Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/message/handler/ProcessingInfo;

    invoke-direct {v1}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;-><init>()V

    invoke-direct {v0, v1}, Lcz/acrobits/util/InternalLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender;->mMessagesProcessing:Lcz/acrobits/util/InternalLiveData;

    .line 55
    new-instance v0, Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/message/handler/ProcessingInfo;

    invoke-direct {v1}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;-><init>()V

    invoke-direct {v0, v1}, Lcz/acrobits/util/InternalLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender;->mDraftsProcessing:Lcz/acrobits/util/InternalLiveData;

    .line 56
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    new-instance v1, Ljava/util/HashMap;

    invoke-direct {v1}, Ljava/util/HashMap;-><init>()V

    invoke-direct {v0, v1}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender;->mStreamKeyChanges:Landroidx/lifecycle/MutableLiveData;

    return-void
.end method

.method private addAttachments(Lcz/acrobits/libsoftphone/event/MessageEvent;Ljava/util/List;)Landroidx/lifecycle/LiveData;
    .locals 11
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/data/GalleryItem;",
            ">;)",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/util/List<",
            "Landroidx/work/WorkInfo;",
            ">;>;"
        }
    .end annotation

    const/4 v0, 0x0

    if-eqz p2, :cond_7

    .line 276
    invoke-interface {p2}, Ljava/util/List;->isEmpty()Z

    move-result v1

    if-eqz v1, :cond_0

    goto/16 :goto_4

    .line 279
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v1

    .line 280
    new-instance v2, Ljava/util/ArrayList;

    invoke-direct {v2}, Ljava/util/ArrayList;-><init>()V

    const/4 v3, 0x0

    .line 282
    :goto_0
    invoke-interface {p2}, Ljava/util/List;->size()I

    move-result v4

    if-ge v3, v4, :cond_5

    .line 284
    invoke-interface {p2, v3}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/softphone/message/data/GalleryItem;

    invoke-direct {p0, v4}, Lcz/acrobits/softphone/message/handler/MessageSender;->initAttachment(Lcz/acrobits/softphone/message/data/GalleryItem;)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v4

    if-nez v4, :cond_1

    goto/16 :goto_3

    .line 288
    :cond_1
    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object v5

    invoke-interface {v1, v5}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->createUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object v5

    if-nez v5, :cond_2

    goto/16 :goto_3

    .line 292
    :cond_2
    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getNetworkThumbnail()Ljava/io/File;

    move-result-object v6

    invoke-interface {v1, v6}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->createUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object v6

    .line 293
    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getLocalThumbnail()Ljava/io/File;

    move-result-object v7

    invoke-interface {v1, v7}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->createUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object v7

    .line 295
    new-instance v8, Landroidx/work/Data$Builder;

    invoke-direct {v8}, Landroidx/work/Data$Builder;-><init>()V

    .line 296
    invoke-interface {p2, v3}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v9

    check-cast v9, Lcz/acrobits/softphone/message/data/GalleryItem;

    invoke-virtual {v9}, Lcz/acrobits/softphone/message/data/GalleryItem;->getUri()Landroid/net/Uri;

    move-result-object v9

    invoke-virtual {v9}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object v9

    const-string v10, "file_uri"

    invoke-virtual {v8, v10, v9}, Landroidx/work/Data$Builder;->putString(Ljava/lang/String;Ljava/lang/String;)Landroidx/work/Data$Builder;

    move-result-object v8

    .line 297
    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContentType()Ljava/lang/String;

    move-result-object v9

    const-string v10, "mimeType"

    invoke-virtual {v8, v10, v9}, Landroidx/work/Data$Builder;->putString(Ljava/lang/String;Ljava/lang/String;)Landroidx/work/Data$Builder;

    move-result-object v8

    const-string v9, "item_index"

    .line 298
    invoke-virtual {v8, v9, v3}, Landroidx/work/Data$Builder;->putInt(Ljava/lang/String;I)Landroidx/work/Data$Builder;

    move-result-object v8

    .line 299
    invoke-virtual {v5}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object v5

    const-string v9, "attachment_uri"

    invoke-virtual {v8, v9, v5}, Landroidx/work/Data$Builder;->putString(Ljava/lang/String;Ljava/lang/String;)Landroidx/work/Data$Builder;

    move-result-object v5

    if-eqz v6, :cond_3

    .line 300
    invoke-virtual {v6}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object v6

    goto :goto_1

    :cond_3
    move-object v6, v0

    :goto_1
    const-string v8, "attachment_network_thumb_uri"

    invoke-virtual {v5, v8, v6}, Landroidx/work/Data$Builder;->putString(Ljava/lang/String;Ljava/lang/String;)Landroidx/work/Data$Builder;

    move-result-object v5

    if-eqz v7, :cond_4

    .line 301
    invoke-virtual {v7}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object v6

    goto :goto_2

    :cond_4
    move-object v6, v0

    :goto_2
    const-string v7, "attachment_local_thumb_uri"

    invoke-virtual {v5, v7, v6}, Landroidx/work/Data$Builder;->putString(Ljava/lang/String;Ljava/lang/String;)Landroidx/work/Data$Builder;

    move-result-object v5

    .line 302
    invoke-virtual {v5}, Landroidx/work/Data$Builder;->build()Landroidx/work/Data;

    move-result-object v5

    .line 304
    new-instance v6, Landroidx/work/OneTimeWorkRequest$Builder;

    const-class v7, Lcz/acrobits/softphone/message/handler/AttachmentWorker;

    invoke-direct {v6, v7}, Landroidx/work/OneTimeWorkRequest$Builder;-><init>(Ljava/lang/Class;)V

    .line 305
    invoke-virtual {v6, v5}, Landroidx/work/OneTimeWorkRequest$Builder;->setInputData(Landroidx/work/Data;)Landroidx/work/WorkRequest$Builder;

    move-result-object v5

    check-cast v5, Landroidx/work/OneTimeWorkRequest$Builder;

    .line 306
    invoke-virtual {v5}, Landroidx/work/OneTimeWorkRequest$Builder;->build()Landroidx/work/WorkRequest;

    move-result-object v5

    check-cast v5, Landroidx/work/OneTimeWorkRequest;

    .line 308
    invoke-virtual {v2, v5}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 309
    invoke-virtual {p1, v4}, Lcz/acrobits/libsoftphone/event/MessageEvent;->addAttachment(Lcz/acrobits/libsoftphone/event/EventAttachment;)V

    :goto_3
    add-int/lit8 v3, v3, 0x1

    goto/16 :goto_0

    .line 312
    :cond_5
    invoke-virtual {v2}, Ljava/util/ArrayList;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_6

    return-object v0

    .line 315
    :cond_6
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object p1

    invoke-static {p1}, Landroidx/work/WorkManager;->getInstance(Landroid/content/Context;)Landroidx/work/WorkManager;

    move-result-object p1

    invoke-virtual {p1, v2}, Landroidx/work/WorkManager;->beginWith(Ljava/util/List;)Landroidx/work/WorkContinuation;

    move-result-object p1

    .line 316
    invoke-virtual {p1}, Landroidx/work/WorkContinuation;->getWorkInfosLiveData()Landroidx/lifecycle/LiveData;

    move-result-object p2

    .line 317
    invoke-virtual {p1}, Landroidx/work/WorkContinuation;->enqueue()Landroidx/work/Operation;

    return-object p2

    :cond_7
    :goto_4
    return-object v0
.end method

.method private addRemoteUsers(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/libsoftphone/event/EventStream;)V
    .locals 3

    if-eqz p2, :cond_1

    .line 157
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->clearRemoteUsers()V

    const/4 v0, 0x0

    .line 158
    :goto_0
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamPartyCount()I

    move-result v1

    if-ge v0, v1, :cond_1

    .line 160
    invoke-virtual {p2, v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamParty(I)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v1

    const-string v2, "isMe"

    .line 161
    invoke-virtual {v1, v2}, Lcz/acrobits/libsoftphone/event/StreamParty;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-eqz v2, :cond_0

    .line 162
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/StreamParty;->toRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v1

    invoke-virtual {p1, v1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->addRemoteUser(Lcz/acrobits/libsoftphone/event/RemoteUser;)V

    :cond_0
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_1
    return-void
.end method

.method private initAttachment(Lcz/acrobits/softphone/message/data/GalleryItem;)Lcz/acrobits/libsoftphone/event/EventAttachment;
    .locals 6

    .line 330
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/GalleryItem;->getUri()Landroid/net/Uri;

    move-result-object v0

    .line 332
    sget v1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x18

    if-lt v1, v2, :cond_0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->isVirtualFile(Landroid/net/Uri;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 334
    invoke-static {v0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getVirtualFileMimeType(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object p1

    .line 335
    invoke-static {v0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getVirtualFileExtension(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v1

    .line 336
    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/MediaType;->fromMimeType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v2

    .line 337
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v3

    invoke-static {v3, v0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getVirtualFileNameFromUri(Landroid/content/Context;Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v0

    goto :goto_2

    .line 341
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/GalleryItem;->getMimeType()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-static {v0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getMimeType(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v1

    goto :goto_0

    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/GalleryItem;->getMimeType()Ljava/lang/String;

    move-result-object v1

    .line 342
    :goto_0
    invoke-static {v0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getFileExtension(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v2

    .line 343
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/GalleryItem;->getMediaType()Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v3

    sget-object v4, Lcz/acrobits/libsoftphone/internal/MediaType;->UNKNOWN:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne v3, v4, :cond_2

    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/MediaType;->fromMimeType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object p1

    goto :goto_1

    :cond_2
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/GalleryItem;->getMediaType()Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object p1

    .line 344
    :goto_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v3

    invoke-static {v3, v0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getFileNameFromUri(Landroid/content/Context;Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v0

    move-object v5, v2

    move-object v2, p1

    move-object p1, v1

    move-object v1, v5

    .line 347
    :goto_2
    new-instance v3, Lcz/acrobits/libsoftphone/event/EventAttachment;

    invoke-static {p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v4, p1

    check-cast v4, Ljava/lang/String;

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v4, v0

    check-cast v4, Ljava/lang/String;

    invoke-direct {v3, p1, v0}, Lcz/acrobits/libsoftphone/event/EventAttachment;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    .line 349
    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object p1

    if-nez p1, :cond_3

    const/4 p1, 0x0

    return-object p1

    .line 353
    :cond_3
    invoke-virtual {p1}, Ljava/io/File;->exists()Z

    move-result v4

    if-eqz v4, :cond_4

    .line 354
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v4

    invoke-interface {v4, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->delete(Ljava/io/File;)Z

    .line 356
    :cond_4
    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->makeParentDirs(Ljava/io/File;)Z

    .line 357
    invoke-virtual {v3, v0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->setOriginalFilename(Ljava/lang/String;)V

    .line 359
    sget-object p1, Lcz/acrobits/libsoftphone/internal/MediaType;->VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-eq v2, p1, :cond_5

    sget-object p1, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne v2, p1, :cond_7

    .line 361
    :cond_5
    invoke-static {v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object p1, v1

    check-cast p1, Ljava/lang/String;

    invoke-static {v1}, Lcz/acrobits/softphone/util/MediaUtils;->generateRandomFileName(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v3, p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->createLocalThumbnail(Ljava/lang/String;)Ljava/io/File;

    move-result-object p1

    .line 362
    invoke-static {v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v0, v1

    check-cast v0, Ljava/lang/String;

    invoke-static {v1}, Lcz/acrobits/softphone/util/MediaUtils;->generateRandomFileName(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v3, v0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->createNetworkThumbnail(Ljava/lang/String;)Ljava/io/File;

    move-result-object v0

    if-eqz p1, :cond_6

    .line 365
    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->makeParentDirs(Ljava/io/File;)Z

    :cond_6
    if-eqz v0, :cond_7

    .line 368
    invoke-static {v0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->makeParentDirs(Ljava/io/File;)Z

    :cond_7
    return-object v3
.end method

.method private initMessageEvent(Lcz/acrobits/libsoftphone/event/EventStream;)Lcz/acrobits/libsoftphone/event/MessageEvent;
    .locals 1

    .line 143
    new-instance v0, Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;-><init>()V

    .line 144
    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->setStream(Lcz/acrobits/libsoftphone/event/EventStream;)V

    .line 145
    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/message/handler/MessageSender;->addRemoteUsers(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/libsoftphone/event/EventStream;)V

    const/4 p1, 0x2

    .line 146
    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->setDirection(I)V

    return-object v0
.end method

.method static synthetic lambda$isForwardAvailable$6(Ljava/lang/Long;)Z
    .locals 5

    .line 536
    invoke-virtual {p0}, Ljava/lang/Long;->longValue()J

    move-result-wide v0

    const-wide/16 v2, 0x0

    cmp-long v0, v0, v2

    const/4 v1, 0x0

    if-gez v0, :cond_0

    return v1

    .line 539
    :cond_0
    invoke-virtual {p0}, Ljava/lang/Long;->longValue()J

    move-result-wide v2

    invoke-static {v2, v3}, Lcz/acrobits/softphone/message/MessageUtil;->getMessageEventById(J)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object p0

    if-nez p0, :cond_1

    return v1

    .line 543
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v0

    const/4 v2, 0x1

    if-gtz v0, :cond_2

    return v2

    .line 546
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getDirection()I

    move-result v0

    if-ne v0, v2, :cond_3

    const/4 v0, 0x4

    goto :goto_0

    :cond_3
    const/4 v0, 0x2

    :goto_0
    move v3, v1

    .line 550
    :goto_1
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v4

    if-ge v3, v4, :cond_5

    .line 551
    invoke-virtual {p0, v3}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v4

    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getStatus()I

    move-result v4

    if-eq v4, v0, :cond_4

    return v1

    :cond_4
    add-int/lit8 v3, v3, 0x1

    goto :goto_1

    :cond_5
    return v2
.end method

.method static synthetic lambda$removeDraftProcessing$3(Ljava/lang/String;Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V
    .locals 0

    .line 119
    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->removeEvents(Ljava/lang/String;)V

    return-void
.end method

.method static synthetic lambda$removeMessageProcessing$1(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V
    .locals 0

    .line 105
    invoke-virtual {p2, p0, p1}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->removeEvent(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    return-void
.end method

.method static synthetic lambda$setDraftProcessing$2(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V
    .locals 0

    .line 112
    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->addEvent(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    return-void
.end method

.method static synthetic lambda$setMessageProcessing$0(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V
    .locals 0

    .line 97
    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->addEvent(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    return-void
.end method

.method private post(Lcz/acrobits/libsoftphone/event/MessageEvent;)I
    .locals 1

    .line 562
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Events;->post(Lcz/acrobits/libsoftphone/event/Event;)I

    move-result p1

    if-eqz p1, :cond_0

    .line 564
    invoke-static {p1}, Lcz/acrobits/softphone/message/MessageUtil;->getMessageForPostResult(I)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    :cond_0
    return p1
.end method

.method private declared-synchronized removeDraftProcessing(Ljava/lang/String;)V
    .locals 2

    monitor-enter p0

    .line 119
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender;->mDraftsProcessing:Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda2;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda2;-><init>(Ljava/lang/String;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 120
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method private removeMessageProcessing(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 2

    .line 104
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender;->mMessagesProcessing:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v0}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/handler/ProcessingInfo;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->hasEvents(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 105
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender;->mMessagesProcessing:Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda3;

    invoke-direct {v1, p1, p2}, Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda3;-><init>(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    :cond_0
    return-void
.end method

.method private declared-synchronized setDraftProcessing(Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 2

    monitor-enter p0

    .line 112
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender;->mDraftsProcessing:Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 113
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method private setMessageProcessing(Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 2

    .line 97
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender;->mMessagesProcessing:Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda1;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    return-void
.end method


# virtual methods
.method clearDraft(Ljava/lang/String;)V
    .locals 1

    .line 261
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageSender;->isDraftsProcessing(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 264
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageSender;->removeDraftProcessing(Ljava/lang/String;)V

    .line 265
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Events;->removeDraft(Ljava/lang/String;)V

    return-void
.end method

.method forwardMessages(Ljava/util/Set;Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Ljava/lang/Long;",
            ">;",
            "Ljava/util/List<",
            "Lcz/acrobits/libsoftphone/event/EventStream;",
            ">;)V"
        }
    .end annotation

    .line 495
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    new-instance v0, Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda6;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/softphone/message/handler/MessageSender;)V

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda5;

    .line 496
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p1

    new-instance v0, Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda4;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/message/handler/MessageSender;Ljava/util/List;)V

    .line 497
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method getDraftsProcessing()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/softphone/message/handler/ProcessingInfo;",
            ">;"
        }
    .end annotation

    .line 69
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender;->mDraftsProcessing:Lcz/acrobits/util/InternalLiveData;

    return-object v0
.end method

.method getMessagesProcessing()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/softphone/message/handler/ProcessingInfo;",
            ">;"
        }
    .end annotation

    .line 62
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender;->mMessagesProcessing:Lcz/acrobits/util/InternalLiveData;

    return-object v0
.end method

.method getStreamKeyChanges()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;>;"
        }
    .end annotation

    .line 76
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender;->mStreamKeyChanges:Landroidx/lifecycle/MutableLiveData;

    return-object v0
.end method

.method isDraftsProcessing(Ljava/lang/String;)Z
    .locals 1

    if-eqz p1, :cond_0

    .line 90
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender;->mDraftsProcessing:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v0}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/handler/ProcessingInfo;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->hasEvents(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method isForwardAvailable(Ljava/util/Set;)Z
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Ljava/lang/Long;",
            ">;)Z"
        }
    .end annotation

    .line 534
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda7;->INSTANCE:Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda7;

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->allMatch(Lj$/util/function/Predicate;)Z

    move-result p1

    return p1
.end method

.method isMessageProcessing(Ljava/lang/String;)Z
    .locals 1

    if-eqz p1, :cond_0

    .line 83
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender;->mMessagesProcessing:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v0}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/handler/ProcessingInfo;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->hasEvents(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public synthetic lambda$forwardMessages$4$cz-acrobits-softphone-message-handler-MessageSender(Ljava/lang/Long;)Z
    .locals 0

    .line 495
    invoke-static {p1}, Ljava/util/Collections;->singleton(Ljava/lang/Object;)Ljava/util/Set;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageSender;->isForwardAvailable(Ljava/util/Set;)Z

    move-result p1

    return p1
.end method

.method public synthetic lambda$forwardMessages$5$cz-acrobits-softphone-message-handler-MessageSender(Ljava/util/List;Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 5

    const-string v0, "forwardLevel"

    .line 499
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/EventStream;

    .line 501
    invoke-direct {p0, v1}, Lcz/acrobits/softphone/message/handler/MessageSender;->initMessageEvent(Lcz/acrobits/libsoftphone/event/EventStream;)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object v1

    .line 502
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getBody()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->setBody(Ljava/lang/String;)V

    const/4 v2, 0x0

    .line 504
    :goto_1
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v3

    if-ge v2, v3, :cond_0

    .line 506
    invoke-virtual {p2, v2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v3

    .line 507
    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/event/EventAttachment;->copyAsNew()Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v3

    const/4 v4, 0x2

    .line 508
    invoke-virtual {v3, v4}, Lcz/acrobits/libsoftphone/event/EventAttachment;->setStatus(I)V

    .line 509
    invoke-virtual {v1, v3}, Lcz/acrobits/libsoftphone/event/MessageEvent;->addAttachment(Lcz/acrobits/libsoftphone/event/EventAttachment;)V

    add-int/lit8 v2, v2, 0x1

    goto :goto_1

    :cond_0
    const/4 v2, 0x1

    .line 516
    :try_start_0
    invoke-virtual {p2, v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v3

    .line 517
    invoke-static {v3}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v4

    if-eqz v4, :cond_1

    goto :goto_2

    :cond_1
    invoke-static {v3}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    move-result v3
    :try_end_0
    .catch Ljava/lang/NumberFormatException; {:try_start_0 .. :try_end_0} :catch_0

    add-int/2addr v3, v2

    move v2, v3

    goto :goto_2

    :catch_0
    move-exception v3

    .line 521
    invoke-virtual {v3}, Ljava/lang/NumberFormatException;->printStackTrace()V

    .line 524
    :goto_2
    invoke-static {v2}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    .line 525
    invoke-direct {p0, v1}, Lcz/acrobits/softphone/message/handler/MessageSender;->post(Lcz/acrobits/libsoftphone/event/MessageEvent;)I

    goto :goto_0

    :cond_2
    return-void
.end method

.method loadDraftData(Ljava/lang/String;)Lcz/acrobits/softphone/message/handler/DraftData;
    .locals 6

    .line 238
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Events;->fetchDraft(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/Event;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    if-nez p1, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 242
    :cond_0
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    const/4 v1, 0x0

    .line 243
    :goto_0
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v2

    if-ge v1, v2, :cond_2

    .line 245
    invoke-virtual {p1, v1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v2

    .line 246
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v3

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object v4

    invoke-interface {v3, v4}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object v3

    if-nez v3, :cond_1

    goto :goto_1

    .line 250
    :cond_1
    new-instance v4, Lcz/acrobits/softphone/message/data/GalleryItem;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContentType()Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v5, v2

    check-cast v5, Ljava/lang/String;

    invoke-direct {v4, v3, v2}, Lcz/acrobits/softphone/message/data/GalleryItem;-><init>(Landroid/net/Uri;Ljava/lang/String;)V

    .line 251
    invoke-virtual {v0, v4}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    :goto_1
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 254
    :cond_2
    new-instance v1, Lcz/acrobits/softphone/message/handler/DraftData;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getBody()Ljava/lang/String;

    move-result-object p1

    invoke-direct {v1, p1, v0}, Lcz/acrobits/softphone/message/handler/DraftData;-><init>(Ljava/lang/String;Ljava/util/List;)V

    return-object v1
.end method

.method onEventsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V
    .locals 4

    .line 126
    iget-object p1, p2, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeys:[Ljava/lang/String;

    if-nez p1, :cond_0

    return-void

    .line 129
    :cond_0
    iget-object p1, p2, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeys:[Ljava/lang/String;

    array-length v0, p1

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_2

    aget-object v2, p1, v1

    .line 131
    iget-object v3, p0, Lcz/acrobits/softphone/message/handler/MessageSender;->mMessagesProcessing:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v3}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/message/handler/ProcessingInfo;

    invoke-virtual {v3, v2}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->hasEvents(Ljava/lang/String;)Z

    move-result v2

    if-eqz v2, :cond_1

    .line 132
    iget-object v2, p0, Lcz/acrobits/softphone/message/handler/MessageSender;->mMessagesProcessing:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v2}, Lcz/acrobits/util/InternalLiveData;->notifyObservers()V

    :cond_1
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 135
    :cond_2
    iget-object p1, p2, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeyChanges:Ljava/util/Map;

    if-eqz p1, :cond_3

    iget-object p1, p2, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeyChanges:Ljava/util/Map;

    invoke-interface {p1}, Ljava/util/Map;->isEmpty()Z

    move-result p1

    if-nez p1, :cond_3

    .line 136
    iget-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageSender;->mStreamKeyChanges:Landroidx/lifecycle/MutableLiveData;

    iget-object p2, p2, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeyChanges:Ljava/util/Map;

    invoke-virtual {p1, p2}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    :cond_3
    return-void
.end method

.method saveDraft(Ljava/lang/String;Ljava/lang/String;Ljava/util/List;Lcz/acrobits/softphone/message/handler/MessageHandler$OnDraftSavedCallback;)V
    .locals 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/data/GalleryItem;",
            ">;",
            "Lcz/acrobits/softphone/message/handler/MessageHandler$OnDraftSavedCallback;",
            ")V"
        }
    .end annotation

    .line 174
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageSender;->isDraftsProcessing(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 177
    :cond_0
    invoke-static {p1}, Lcz/acrobits/libsoftphone/event/EventStream;->load(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    .line 178
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/handler/MessageSender;->initMessageEvent(Lcz/acrobits/libsoftphone/event/EventStream;)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object v4

    .line 179
    invoke-direct {p0, v4}, Lcz/acrobits/softphone/message/handler/MessageSender;->setDraftProcessing(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    .line 180
    invoke-virtual {p2}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {v4, p2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->setBody(Ljava/lang/String;)V

    if-eqz p3, :cond_1

    .line 182
    invoke-interface {p3}, Ljava/util/List;->isEmpty()Z

    move-result p2

    if-nez p2, :cond_1

    .line 184
    invoke-direct {p0, v4, p3}, Lcz/acrobits/softphone/message/handler/MessageSender;->addAttachments(Lcz/acrobits/libsoftphone/event/MessageEvent;Ljava/util/List;)Landroidx/lifecycle/LiveData;

    move-result-object p2

    .line 185
    new-instance p3, Lcz/acrobits/softphone/message/handler/MessageSender$1;

    move-object v1, p3

    move-object v2, p0

    move-object v3, p2

    move-object v5, p1

    move-object v6, p4

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/message/handler/MessageSender$1;-><init>(Lcz/acrobits/softphone/message/handler/MessageSender;Landroidx/lifecycle/LiveData;Lcz/acrobits/libsoftphone/event/MessageEvent;Ljava/lang/String;Lcz/acrobits/softphone/message/handler/MessageHandler$OnDraftSavedCallback;)V

    invoke-virtual {p2, p3}, Landroidx/lifecycle/LiveData;->observeForever(Landroidx/lifecycle/Observer;)V

    goto :goto_0

    .line 223
    :cond_1
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Events;->removeDraft(Ljava/lang/String;)V

    .line 224
    invoke-static {v4}, Lcz/acrobits/libsoftphone/Instance$Events;->saveDraft(Lcz/acrobits/libsoftphone/event/Event;)V

    .line 225
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageSender;->removeDraftProcessing(Ljava/lang/String;)V

    if-eqz p4, :cond_2

    .line 228
    invoke-interface {p4}, Lcz/acrobits/softphone/message/handler/MessageHandler$OnDraftSavedCallback;->onDraftSaved()V

    .line 230
    :cond_2
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->message_saved_in_draft:I

    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    :goto_0
    return-void
.end method

.method sendMessage(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/util/List;Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessageSendingListener;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            "Lcz/acrobits/libsoftphone/data/DialActionSet;",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/data/GalleryItem;",
            ">;",
            "Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessageSendingListener;",
            ")V"
        }
    .end annotation

    .line 383
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_1

    if-eqz p5, :cond_0

    invoke-interface {p5}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_1

    :cond_0
    return-void

    :cond_1
    if-eqz p5, :cond_2

    .line 386
    invoke-interface {p5}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_2

    .line 387
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0, p5}, Ljava/util/ArrayList;-><init>(Ljava/util/Collection;)V

    goto :goto_0

    :cond_2
    const/4 v0, 0x0

    .line 390
    :goto_0
    invoke-static {p2}, Lcz/acrobits/libsoftphone/event/EventStream;->load(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p5

    if-nez p5, :cond_4

    if-eqz p6, :cond_3

    const-wide/16 p3, 0x0

    const-string p1, "Stream not found"

    .line 394
    invoke-interface {p6, p2, p3, p4, p1}, Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessageSendingListener;->onMessageSendFailed(Ljava/lang/String;JLjava/lang/String;)V

    :cond_3
    return-void

    .line 399
    :cond_4
    invoke-direct {p0, p5}, Lcz/acrobits/softphone/message/handler/MessageSender;->initMessageEvent(Lcz/acrobits/libsoftphone/event/EventStream;)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object p2

    .line 400
    invoke-virtual {p1}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p2, p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->setBody(Ljava/lang/String;)V

    if-eqz p3, :cond_5

    .line 402
    invoke-virtual {p2, p3}, Lcz/acrobits/libsoftphone/event/MessageEvent;->setAccount(Ljava/lang/String;)V

    :cond_5
    if-eqz p4, :cond_6

    .line 404
    iget-object p1, p2, Lcz/acrobits/libsoftphone/event/MessageEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    invoke-virtual {p4}, Lcz/acrobits/libsoftphone/data/DialActionSet;->asJson()Lcz/acrobits/ali/Json$Dict;

    move-result-object p3

    const-string p4, "dialAction"

    invoke-virtual {p1, p4, p3}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Lcz/acrobits/ali/Json;

    .line 406
    :cond_6
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/message/handler/MessageSender;->setMessageProcessing(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    .line 409
    iget-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageSender;->mMessagesProcessing:Lcz/acrobits/util/InternalLiveData;

    new-instance p3, Lcz/acrobits/softphone/message/handler/MessageSender$2;

    invoke-direct {p3, p0, p2, p6, p2}, Lcz/acrobits/softphone/message/handler/MessageSender$2;-><init>(Lcz/acrobits/softphone/message/handler/MessageSender;Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessageSendingListener;Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    invoke-virtual {p1, p3}, Lcz/acrobits/util/InternalLiveData;->observeForever(Landroidx/lifecycle/Observer;)V

    if-nez v0, :cond_7

    .line 443
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/message/handler/MessageSender;->post(Lcz/acrobits/libsoftphone/event/MessageEvent;)I

    return-void

    .line 447
    :cond_7
    invoke-direct {p0, p2, v0}, Lcz/acrobits/softphone/message/handler/MessageSender;->addAttachments(Lcz/acrobits/libsoftphone/event/MessageEvent;Ljava/util/List;)Landroidx/lifecycle/LiveData;

    move-result-object p1

    if-nez p1, :cond_8

    .line 450
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/message/handler/MessageSender;->post(Lcz/acrobits/libsoftphone/event/MessageEvent;)I

    return-void

    .line 455
    :cond_8
    new-instance p3, Lcz/acrobits/softphone/message/handler/MessageSender$3;

    invoke-direct {p3, p0, p2, p1}, Lcz/acrobits/softphone/message/handler/MessageSender$3;-><init>(Lcz/acrobits/softphone/message/handler/MessageSender;Lcz/acrobits/libsoftphone/event/MessageEvent;Landroidx/lifecycle/LiveData;)V

    invoke-virtual {p1, p3}, Landroidx/lifecycle/LiveData;->observeForever(Landroidx/lifecycle/Observer;)V

    return-void
.end method
