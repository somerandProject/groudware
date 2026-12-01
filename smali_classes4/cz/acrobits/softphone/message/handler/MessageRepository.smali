.class public Lcz/acrobits/softphone/message/handler/MessageRepository;
.super Ljava/lang/Object;
.source "MessageRepository.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/callback/ContentProgressCallback;


# instance fields
.field private final mContentLoading:Lcz/acrobits/util/InternalLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/InternalLiveData<",
            "Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;",
            ">;"
        }
    .end annotation
.end field

.field private final mContentProgress:Lcz/acrobits/util/InternalLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/InternalLiveData<",
            "Lcz/acrobits/softphone/message/handler/ContentProgressInfo;",
            ">;"
        }
    .end annotation
.end field

.field private final mDownloadHandle:Lcz/acrobits/ali/Handle;

.field private mFetchHandle:Lcz/acrobits/ali/Handle;

.field private final mFetchInProgress:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field private final mMessagesDelete:Lcz/acrobits/util/InternalLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/InternalLiveData<",
            "Lcz/acrobits/softphone/message/handler/ProcessingInfo;",
            ">;"
        }
    .end annotation
.end field

.field private final mStreamsDelete:Lcz/acrobits/util/InternalLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/InternalLiveData<",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;>;"
        }
    .end annotation
.end field

.field private final mUploadHandle:Lcz/acrobits/ali/Handle;


# direct methods
.method static bridge synthetic -$$Nest$fgetmMessagesDelete(Lcz/acrobits/softphone/message/handler/MessageRepository;)Lcz/acrobits/util/InternalLiveData;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mMessagesDelete:Lcz/acrobits/util/InternalLiveData;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmStreamsDelete(Lcz/acrobits/softphone/message/handler/MessageRepository;)Lcz/acrobits/util/InternalLiveData;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mStreamsDelete:Lcz/acrobits/util/InternalLiveData;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$mremoveMessagesDelete(Lcz/acrobits/softphone/message/handler/MessageRepository;Ljava/util/Collection;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->removeMessagesDelete(Ljava/util/Collection;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$mremoveStreamDelete(Lcz/acrobits/softphone/message/handler/MessageRepository;Ljava/lang/String;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->removeStreamDelete(Ljava/lang/String;)V

    return-void
.end method

.method public constructor <init>()V
    .locals 2

    .line 52
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 40
    new-instance v0, Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Ljava/util/HashSet;

    invoke-direct {v1}, Ljava/util/HashSet;-><init>()V

    invoke-direct {v0, v1}, Lcz/acrobits/util/InternalLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mStreamsDelete:Lcz/acrobits/util/InternalLiveData;

    .line 41
    new-instance v0, Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/message/handler/ProcessingInfo;

    invoke-direct {v1}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;-><init>()V

    invoke-direct {v0, v1}, Lcz/acrobits/util/InternalLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mMessagesDelete:Lcz/acrobits/util/InternalLiveData;

    .line 42
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-direct {v0, v1}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mFetchInProgress:Landroidx/lifecycle/MutableLiveData;

    .line 43
    new-instance v0, Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/message/handler/ContentProgressInfo;

    invoke-direct {v1}, Lcz/acrobits/softphone/message/handler/ContentProgressInfo;-><init>()V

    invoke-direct {v0, v1}, Lcz/acrobits/util/InternalLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mContentProgress:Lcz/acrobits/util/InternalLiveData;

    .line 44
    new-instance v0, Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;

    invoke-direct {v1}, Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;-><init>()V

    invoke-direct {v0, v1}, Lcz/acrobits/util/InternalLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mContentLoading:Lcz/acrobits/util/InternalLiveData;

    .line 53
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Events;->addContentDownloadProgressCallback(Lcz/acrobits/libsoftphone/callback/ContentProgressCallback;)Lcz/acrobits/ali/Handle;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mDownloadHandle:Lcz/acrobits/ali/Handle;

    .line 54
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Events;->addContentUploadProgressCallback(Lcz/acrobits/libsoftphone/callback/ContentProgressCallback;)Lcz/acrobits/ali/Handle;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mUploadHandle:Lcz/acrobits/ali/Handle;

    return-void
.end method

.method private downloadAttachment(Lcz/acrobits/libsoftphone/event/MessageEvent;JZ)V
    .locals 0

    .line 372
    invoke-static {p1, p2, p3, p4}, Lcz/acrobits/libsoftphone/Instance$Events;->canDownloadContent(Lcz/acrobits/libsoftphone/event/Event;JZ)Z

    move-result p4

    if-eqz p4, :cond_0

    .line 374
    sget-object p4, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda8;->INSTANCE:Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda8;

    invoke-static {p1, p2, p3, p4}, Lcz/acrobits/libsoftphone/Instance$Events;->downloadContent(Lcz/acrobits/libsoftphone/event/Event;JLcz/acrobits/libsoftphone/callback/ContentStatusCallback;)Lcz/acrobits/libsoftphone/event/MediaTransferHandle;

    .line 375
    iget-object p2, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mContentLoading:Lcz/acrobits/util/InternalLiveData;

    new-instance p3, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda12;

    invoke-direct {p3, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda12;-><init>(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    invoke-virtual {p2, p3}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    :cond_0
    return-void
.end method

.method static synthetic lambda$deleteMessagesRemotely$6(ZLcz/acrobits/libsoftphone/event/MessageEvent;)Lcz/acrobits/softphone/message/data/MsgDeleteData;
    .locals 3

    .line 211
    new-instance v0, Lcz/acrobits/softphone/message/data/MsgDeleteData;

    xor-int/lit8 p0, p0, 0x1

    const-wide/16 v1, -0x1

    invoke-direct {v0, p1, v1, v2, p0}, Lcz/acrobits/softphone/message/data/MsgDeleteData;-><init>(Lcz/acrobits/libsoftphone/event/MessageEvent;JZ)V

    return-object v0
.end method

.method static synthetic lambda$deleteMessagesRemotely$7(I)[Lcz/acrobits/softphone/message/data/MsgDeleteData;
    .locals 0

    .line 211
    new-array p0, p0, [Lcz/acrobits/softphone/message/data/MsgDeleteData;

    return-object p0
.end method

.method static synthetic lambda$downloadAttachment$10(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;)V
    .locals 2

    .line 375
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v0

    const/4 p0, 0x0

    invoke-virtual {p1, v0, v1, p0}, Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;->update(JI)V

    return-void
.end method

.method static synthetic lambda$downloadAttachment$9(Lcz/acrobits/libsoftphone/event/AttachmentStatusInfo;)V
    .locals 0

    return-void
.end method

.method static synthetic lambda$isDeleteForAllSupported$4(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z
    .locals 2

    .line 127
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getDirection()I

    move-result v0

    const/4 v1, 0x2

    if-eq v0, v1, :cond_1

    .line 128
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/softphone/message/MessageUtil;->isMeAdmin(Lcz/acrobits/libsoftphone/event/EventStream;)Z

    move-result p0

    if-eqz p0, :cond_0

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 p0, 0x1

    :goto_1
    return p0
.end method

.method static synthetic lambda$isDeleteStreamsForAllSupported$5(Ljava/lang/String;)Z
    .locals 0

    .line 138
    invoke-static {p0}, Lcz/acrobits/libsoftphone/event/EventStream;->load(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/softphone/message/MessageUtil;->isMeAdmin(Lcz/acrobits/libsoftphone/event/EventStream;)Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$onContentProgress$14(Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;)V
    .locals 2

    .line 441
    iget-object p0, p0, Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;->event:Lcz/acrobits/libsoftphone/event/Event;

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/Event;->getEventId()J

    move-result-wide v0

    const/4 p0, 0x0

    invoke-virtual {p1, v0, v1, p0}, Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;->update(JI)V

    return-void
.end method

.method static synthetic lambda$onContentProgress$15(Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;Lcz/acrobits/softphone/message/handler/ContentProgressInfo;)V
    .locals 0

    .line 443
    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/message/handler/ContentProgressInfo;->update(Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;)V

    return-void
.end method

.method static synthetic lambda$removeMessagesDelete$1(Ljava/util/Collection;Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V
    .locals 0

    .line 102
    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->removeEvents(Ljava/util/Collection;)V

    return-void
.end method

.method static synthetic lambda$removeStreamDelete$3(Ljava/lang/String;Ljava/util/Set;)V
    .locals 0

    .line 116
    invoke-interface {p1, p0}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method static synthetic lambda$setMessagesDelete$0(Ljava/util/Collection;Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V
    .locals 0

    .line 95
    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->addEvents(Ljava/util/Collection;)V

    return-void
.end method

.method static synthetic lambda$setStreamDelete$2(Ljava/lang/String;Ljava/util/Set;)V
    .locals 0

    .line 109
    invoke-interface {p1, p0}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method static synthetic lambda$updateContentStatus$11(Lcz/acrobits/libsoftphone/event/MessageEvent;ILcz/acrobits/softphone/message/handler/ContentLoadingInfo;)V
    .locals 2

    .line 424
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v0

    invoke-virtual {p2, v0, v1, p1}, Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;->update(JI)V

    return-void
.end method

.method static synthetic lambda$updateContentStatus$12(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;)V
    .locals 2

    .line 428
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v0

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;->clear(J)V

    return-void
.end method

.method static synthetic lambda$updateContentStatus$13(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/softphone/message/handler/ContentProgressInfo;)V
    .locals 2

    .line 429
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v0

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/softphone/message/handler/ContentProgressInfo;->clear(J)V

    return-void
.end method

.method private load(J)Lcz/acrobits/libsoftphone/event/MessageEvent;
    .locals 0

    .line 451
    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/Instance$Events;->load(J)Lcz/acrobits/libsoftphone/event/Event;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    return-object p1
.end method

.method private load(Ljava/util/Set;)Ljava/util/List;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Ljava/lang/Long;",
            ">;)",
            "Ljava/util/List<",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;"
        }
    .end annotation

    .line 458
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda6;

    .line 459
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract$$ExternalSyntheticLambda0;

    .line 460
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->mapToLong(Lj$/util/function/ToLongFunction;)Lj$/util/stream/LongStream;

    move-result-object v0

    .line 461
    invoke-interface {v0}, Lj$/util/stream/LongStream;->toArray()[J

    move-result-object v0

    .line 458
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->load([J)[Lcz/acrobits/libsoftphone/event/Event;

    move-result-object v0

    invoke-static {v0}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v0

    const-class v1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    .line 461
    new-instance v2, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda7;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda7;-><init>(Ljava/lang/Class;)V

    invoke-interface {v0, v2}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    .line 463
    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v1

    invoke-interface {p1}, Ljava/util/Set;->size()I

    move-result p1

    if-ne v1, p1, :cond_0

    return-object v0

    .line 464
    :cond_0
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "Wrong event ids provided."

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method private removeMessagesDelete(Ljava/util/Collection;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;)V"
        }
    .end annotation

    .line 102
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mMessagesDelete:Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda1;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda1;-><init>(Ljava/util/Collection;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    return-void
.end method

.method private removeStreamDelete(Ljava/lang/String;)V
    .locals 2

    .line 116
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mStreamsDelete:Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda16;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda16;-><init>(Ljava/lang/String;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    return-void
.end method

.method private setMessagesDelete(Ljava/util/Collection;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;)V"
        }
    .end annotation

    .line 95
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mMessagesDelete:Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda2;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda2;-><init>(Ljava/util/Collection;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    return-void
.end method

.method private setStreamDelete(Ljava/lang/String;)V
    .locals 2

    .line 109
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mStreamsDelete:Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda0;-><init>(Ljava/lang/String;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    return-void
.end method

.method private updateContentStatus([J)V
    .locals 9

    .line 383
    array-length v0, p1

    const/4 v1, 0x0

    move v2, v1

    :goto_0
    if-ge v2, v0, :cond_5

    aget-wide v3, p1, v2

    .line 385
    iget-object v5, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mContentLoading:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v5}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;

    .line 386
    invoke-virtual {v5, v3, v4}, Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;->hasInfo(J)Z

    move-result v5

    if-eqz v5, :cond_4

    .line 389
    invoke-direct {p0, v3, v4}, Lcz/acrobits/softphone/message/handler/MessageRepository;->load(J)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object v3

    if-nez v3, :cond_0

    goto :goto_4

    :cond_0
    const/4 v4, 0x3

    move v5, v1

    move v6, v4

    .line 393
    :goto_1
    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v7

    if-ge v5, v7, :cond_3

    .line 395
    invoke-virtual {v3, v5}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v7

    .line 397
    invoke-virtual {v7}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getStatus()I

    move-result v7

    const/4 v8, 0x1

    if-eq v7, v8, :cond_1

    if-eq v7, v4, :cond_1

    packed-switch v7, :pswitch_data_0

    goto :goto_2

    :pswitch_0
    const/4 v6, 0x2

    goto :goto_2

    :pswitch_1
    move v6, v8

    goto :goto_2

    :cond_1
    :pswitch_2
    move v6, v1

    :goto_2
    if-eq v6, v4, :cond_2

    goto :goto_3

    :cond_2
    add-int/lit8 v5, v5, 0x1

    goto :goto_1

    .line 424
    :cond_3
    :goto_3
    iget-object v4, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mContentLoading:Lcz/acrobits/util/InternalLiveData;

    new-instance v5, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda15;

    invoke-direct {v5, v3, v6}, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda15;-><init>(Lcz/acrobits/libsoftphone/event/MessageEvent;I)V

    invoke-virtual {v4, v5}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    if-eqz v6, :cond_4

    .line 428
    iget-object v4, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mContentLoading:Lcz/acrobits/util/InternalLiveData;

    new-instance v5, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda13;

    invoke-direct {v5, v3}, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda13;-><init>(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    invoke-virtual {v4, v5}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    .line 429
    iget-object v4, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mContentProgress:Lcz/acrobits/util/InternalLiveData;

    new-instance v5, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda14;

    invoke-direct {v5, v3}, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda14;-><init>(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    invoke-virtual {v4, v5}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    :cond_4
    :goto_4
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_5
    return-void

    nop

    :pswitch_data_0
    .packed-switch 0x5
        :pswitch_2
        :pswitch_1
        :pswitch_1
        :pswitch_2
        :pswitch_0
    .end packed-switch
.end method


# virtual methods
.method deleteAttachmentLocally(JJ)V
    .locals 1

    .line 243
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/handler/MessageRepository;->load(J)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 246
    invoke-static {v0, p3, p4}, Lcz/acrobits/libsoftphone/Instance$Events;->remove(Lcz/acrobits/libsoftphone/event/Event;J)V

    .line 247
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result p3

    if-nez p3, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getBody()Ljava/lang/String;

    move-result-object p3

    invoke-static {p3}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p3

    if-eqz p3, :cond_0

    .line 248
    invoke-static {p1, p2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    invoke-static {p1}, Ljava/util/Collections;->singleton(Ljava/lang/Object;)Ljava/util/Set;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->deleteMessagesLocally(Ljava/util/Set;)V

    :cond_0
    return-void

    .line 245
    :cond_1
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string p2, "Wrong eventId provided via message attachment local delete request"

    invoke-direct {p1, p2}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method deleteAttachmentRemotely(JJZLcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V
    .locals 7

    if-nez p5, :cond_0

    .line 255
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/handler/MessageRepository;->isDeleteForMeSupported()Z

    move-result v0

    if-eqz v0, :cond_1

    :cond_0
    if-eqz p5, :cond_2

    invoke-static {p1, p2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v0

    invoke-static {v0}, Ljava/util/Collections;->singleton(Ljava/lang/Object;)Ljava/util/Set;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/handler/MessageRepository;->isDeleteForAllSupported(Ljava/util/Set;)Z

    move-result v0

    if-eqz v0, :cond_1

    goto :goto_0

    .line 256
    :cond_1
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string p2, "Unsupported message attachment remote delete request"

    invoke-direct {p1, p2}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 258
    :cond_2
    :goto_0
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/handler/MessageRepository;->load(J)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object v3

    if-eqz v3, :cond_4

    .line 262
    invoke-virtual {v3, p3, p4}, Lcz/acrobits/libsoftphone/event/MessageEvent;->hasAttachment(J)Z

    move-result p1

    if-eqz p1, :cond_3

    .line 265
    new-instance p1, Lcz/acrobits/softphone/message/data/MsgDeleteData;

    xor-int/lit8 p2, p5, 0x1

    invoke-direct {p1, v3, p3, p4, p2}, Lcz/acrobits/softphone/message/data/MsgDeleteData;-><init>(Lcz/acrobits/libsoftphone/event/MessageEvent;JZ)V

    invoke-static {p1}, Lcz/acrobits/softphone/message/MessageUtil;->deleteMsgOnServer(Lcz/acrobits/softphone/message/data/MsgDeleteData;)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object v2

    .line 267
    invoke-static {v3}, Ljava/util/Collections;->singleton(Ljava/lang/Object;)Ljava/util/Set;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->setMessagesDelete(Ljava/util/Collection;)V

    .line 268
    iget-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mMessagesDelete:Lcz/acrobits/util/InternalLiveData;

    new-instance p2, Lcz/acrobits/softphone/message/handler/MessageRepository$3;

    move-object v0, p2

    move-object v1, p0

    move-object v4, p6

    move-wide v5, p3

    invoke-direct/range {v0 .. v6}, Lcz/acrobits/softphone/message/handler/MessageRepository$3;-><init>(Lcz/acrobits/softphone/message/handler/MessageRepository;Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;J)V

    invoke-virtual {p1, p2}, Lcz/acrobits/util/InternalLiveData;->observeForever(Landroidx/lifecycle/Observer;)V

    return-void

    .line 263
    :cond_3
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string p2, "Wrong attachment id provided via message attachment remote delete request"

    invoke-direct {p1, p2}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 260
    :cond_4
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string p2, "Wrong eventId provided via message attachment remote delete request"

    invoke-direct {p1, p2}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method deleteMessagesLocally(Ljava/util/Set;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Ljava/lang/Long;",
            ">;)V"
        }
    .end annotation

    .line 194
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda6;

    .line 195
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/softphone/message/RecentConversationsActivity$Contract$$ExternalSyntheticLambda0;

    .line 196
    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->mapToLong(Lj$/util/function/ToLongFunction;)Lj$/util/stream/LongStream;

    move-result-object p1

    .line 197
    invoke-interface {p1}, Lj$/util/stream/LongStream;->toArray()[J

    move-result-object p1

    .line 194
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Events;->remove([J)V

    return-void
.end method

.method deleteMessagesRemotely(Ljava/util/Set;ZLcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Ljava/lang/Long;",
            ">;Z",
            "Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;",
            ")V"
        }
    .end annotation

    if-nez p2, :cond_0

    .line 204
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/handler/MessageRepository;->isDeleteForMeSupported()Z

    move-result v0

    if-eqz v0, :cond_1

    :cond_0
    if-eqz p2, :cond_2

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->isDeleteForAllSupported(Ljava/util/Set;)Z

    move-result v0

    if-eqz v0, :cond_1

    goto :goto_0

    .line 206
    :cond_1
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string p2, "Unsupported message remote delete request"

    invoke-direct {p1, p2}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 209
    :cond_2
    :goto_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->load(Ljava/util/Set;)Ljava/util/List;

    move-result-object p1

    .line 211
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda3;

    invoke-direct {v1, p2}, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda3;-><init>(Z)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p2

    sget-object v0, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda4;

    invoke-interface {p2, v0}, Lj$/util/stream/Stream;->toArray(Lj$/util/function/IntFunction;)[Ljava/lang/Object;

    move-result-object p2

    check-cast p2, [Lcz/acrobits/softphone/message/data/MsgDeleteData;

    .line 212
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0, p2}, Lcz/acrobits/softphone/message/MessageUtil;->deleteMsgsOnServer(Ljava/lang/String;[Lcz/acrobits/softphone/message/data/MsgDeleteData;)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object p2

    .line 214
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->setMessagesDelete(Ljava/util/Collection;)V

    .line 215
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mMessagesDelete:Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/message/handler/MessageRepository$2;

    invoke-direct {v1, p0, p2, p1, p3}, Lcz/acrobits/softphone/message/handler/MessageRepository$2;-><init>(Lcz/acrobits/softphone/message/handler/MessageRepository;Lcz/acrobits/libsoftphone/event/MessageEvent;Ljava/util/Collection;Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/util/InternalLiveData;->observeForever(Landroidx/lifecycle/Observer;)V

    return-void
.end method

.method deleteStreamLocally(Ljava/lang/String;)V
    .locals 0

    .line 152
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Events;->remove(Ljava/lang/String;)V

    return-void
.end method

.method deleteStreamRemotely(Ljava/lang/String;ZLcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V
    .locals 3

    .line 159
    invoke-static {p1}, Lcz/acrobits/libsoftphone/event/EventStream;->load(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 163
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/message/data/StreamDeleteData;

    xor-int/lit8 p2, p2, 0x1

    invoke-direct {v2, v0, p2}, Lcz/acrobits/softphone/message/data/StreamDeleteData;-><init>(Lcz/acrobits/libsoftphone/event/EventStream;Z)V

    invoke-static {v1, v2}, Lcz/acrobits/softphone/message/MessageUtil;->deleteStreamOnServer(Ljava/lang/String;Lcz/acrobits/softphone/message/data/StreamDeleteData;)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object p2

    .line 165
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->setStreamDelete(Ljava/lang/String;)V

    .line 166
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mStreamsDelete:Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/message/handler/MessageRepository$1;

    invoke-direct {v1, p0, p2, p1, p3}, Lcz/acrobits/softphone/message/handler/MessageRepository$1;-><init>(Lcz/acrobits/softphone/message/handler/MessageRepository;Lcz/acrobits/libsoftphone/event/MessageEvent;Ljava/lang/String;Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/util/InternalLiveData;->observeForever(Landroidx/lifecycle/Observer;)V

    return-void

    .line 161
    :cond_0
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string p2, "Wrong streamKey provided via stream remote delete request"

    invoke-direct {p1, p2}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method downloadContent(JLjava/util/List;Z)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Ljava/util/List<",
            "Ljava/lang/Long;",
            ">;Z)V"
        }
    .end annotation

    .line 349
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/handler/MessageRepository;->load(J)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object p1

    if-eqz p1, :cond_2

    if-eqz p3, :cond_0

    .line 353
    invoke-interface {p3}, Ljava/util/List;->isEmpty()Z

    move-result p2

    if-nez p2, :cond_0

    .line 355
    invoke-interface {p3}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p2

    :goto_0
    invoke-interface {p2}, Ljava/util/Iterator;->hasNext()Z

    move-result p3

    if-eqz p3, :cond_1

    invoke-interface {p2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p3

    check-cast p3, Ljava/lang/Long;

    invoke-virtual {p3}, Ljava/lang/Long;->longValue()J

    move-result-wide v0

    .line 356
    invoke-direct {p0, p1, v0, v1, p4}, Lcz/acrobits/softphone/message/handler/MessageRepository;->downloadAttachment(Lcz/acrobits/libsoftphone/event/MessageEvent;JZ)V

    goto :goto_0

    :cond_0
    const/4 p2, 0x0

    .line 360
    :goto_1
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result p3

    if-ge p2, p3, :cond_1

    .line 362
    invoke-virtual {p1, p2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object p3

    .line 363
    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getId()J

    move-result-wide v0

    invoke-direct {p0, p1, v0, v1, p4}, Lcz/acrobits/softphone/message/handler/MessageRepository;->downloadAttachment(Lcz/acrobits/libsoftphone/event/MessageEvent;JZ)V

    add-int/lit8 p2, p2, 0x1

    goto :goto_1

    :cond_1
    return-void

    .line 351
    :cond_2
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string p2, "Wrong eventId provided via message attachment download request"

    invoke-direct {p1, p2}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method public fetchMessages()V
    .locals 2

    .line 310
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/handler/MessageRepository;->isFetchEnabled()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 313
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageUtil;->isFetchMsgOnServerInProgress(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_1

    return-void

    .line 316
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mFetchHandle:Lcz/acrobits/ali/Handle;

    if-eqz v0, :cond_2

    invoke-virtual {v0}, Lcz/acrobits/ali/Handle;->isClosed()Z

    move-result v0

    if-nez v0, :cond_2

    .line 317
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mFetchHandle:Lcz/acrobits/ali/Handle;

    invoke-virtual {v0}, Lcz/acrobits/ali/Handle;->close()V

    .line 319
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mFetchInProgress:Landroidx/lifecycle/MutableLiveData;

    const/4 v1, 0x1

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 321
    new-instance v0, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda9;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda9;-><init>(Lcz/acrobits/softphone/message/handler/MessageRepository;)V

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageUtil;->fetchMsgOnServer(Lcz/acrobits/softphone/message/FetchMessageCompletionCallback;)Lcz/acrobits/ali/Handle;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mFetchHandle:Lcz/acrobits/ali/Handle;

    return-void
.end method

.method public getContentLoading()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;",
            ">;"
        }
    .end annotation

    .line 335
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mContentLoading:Lcz/acrobits/util/InternalLiveData;

    return-object v0
.end method

.method public getContentProgress()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/softphone/message/handler/ContentProgressInfo;",
            ">;"
        }
    .end annotation

    .line 342
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mContentProgress:Lcz/acrobits/util/InternalLiveData;

    return-object v0
.end method

.method public getFetchInProgress()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    .line 303
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mFetchInProgress:Landroidx/lifecycle/MutableLiveData;

    return-object v0
.end method

.method getMessagesDeleting()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/softphone/message/handler/ProcessingInfo;",
            ">;"
        }
    .end annotation

    .line 81
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mMessagesDelete:Lcz/acrobits/util/InternalLiveData;

    return-object v0
.end method

.method getStreamsDeleting()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;>;"
        }
    .end annotation

    .line 88
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mStreamsDelete:Lcz/acrobits/util/InternalLiveData;

    return-object v0
.end method

.method isDeleteForAllSupported(Ljava/util/Set;)Z
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Ljava/lang/Long;",
            ">;)Z"
        }
    .end annotation

    .line 123
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageUtil;->isRemoteMsgDeleteSupported(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_0

    const/4 p1, 0x0

    return p1

    .line 126
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->load(Ljava/util/Set;)Ljava/util/List;

    move-result-object p1

    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda5;

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->allMatch(Lj$/util/function/Predicate;)Z

    move-result p1

    return p1
.end method

.method isDeleteForMeSupported()Z
    .locals 1

    .line 145
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageUtil;->isLocalMsgDeleteSupported(Ljava/lang/String;)Z

    move-result v0

    return v0
.end method

.method isDeleteStreamsForAllSupported(Ljava/util/Set;)Z
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;)Z"
        }
    .end annotation

    .line 135
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageUtil;->isRemoteMsgDeleteSupported(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_0

    const/4 p1, 0x0

    return p1

    .line 138
    :cond_0
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda7;->INSTANCE:Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda7;

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->allMatch(Lj$/util/function/Predicate;)Z

    move-result p1

    return p1
.end method

.method public isFetchEnabled()Z
    .locals 1

    .line 296
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageUtil;->isFetchMsgOnServerEnabled(Ljava/lang/String;)Z

    move-result v0

    return v0
.end method

.method public synthetic lambda$fetchMessages$8$cz-acrobits-softphone-message-handler-MessageRepository(Lcz/acrobits/softphone/message/FetchMessageCompletionInfo;)V
    .locals 2

    .line 323
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mFetchInProgress:Landroidx/lifecycle/MutableLiveData;

    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 324
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/FetchMessageCompletionInfo;->isSuccess()Z

    move-result p1

    if-nez p1, :cond_0

    .line 325
    sget p1, Lcz/acrobits/gui/softphone/R$string;->messages_remote_fetching_failed:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    .line 327
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mFetchHandle:Lcz/acrobits/ali/Handle;

    invoke-virtual {p1}, Lcz/acrobits/ali/Handle;->close()V

    return-void
.end method

.method public onContentProgress(Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;)V
    .locals 3

    .line 440
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mContentLoading:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v0}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;

    iget-object v1, p1, Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;->event:Lcz/acrobits/libsoftphone/event/Event;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/Event;->getEventId()J

    move-result-wide v1

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;->hasInfo(J)Z

    move-result v0

    if-nez v0, :cond_0

    .line 441
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mContentLoading:Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda10;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda10;-><init>(Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    .line 443
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mContentProgress:Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda11;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda11;-><init>(Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    return-void
.end method

.method onEventsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V
    .locals 5

    .line 61
    iget-object v0, p2, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeys:[Ljava/lang/String;

    if-eqz v0, :cond_2

    .line 63
    iget-object p2, p2, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeys:[Ljava/lang/String;

    array-length v0, p2

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_2

    aget-object v2, p2, v1

    .line 65
    iget-object v3, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mMessagesDelete:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v3}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/message/handler/ProcessingInfo;

    invoke-static {v3}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v4, v3

    check-cast v4, Lcz/acrobits/softphone/message/handler/ProcessingInfo;

    invoke-virtual {v3, v2}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->hasEvents(Ljava/lang/String;)Z

    move-result v3

    if-eqz v3, :cond_0

    .line 66
    iget-object v3, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mMessagesDelete:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v3}, Lcz/acrobits/util/InternalLiveData;->notifyObservers()V

    .line 68
    :cond_0
    iget-object v3, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mStreamsDelete:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v3}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/util/Set;

    invoke-static {v3}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v4, v3

    check-cast v4, Ljava/util/Set;

    invoke-interface {v3, v2}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_1

    .line 69
    iget-object v2, p0, Lcz/acrobits/softphone/message/handler/MessageRepository;->mStreamsDelete:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v2}, Lcz/acrobits/util/InternalLiveData;->notifyObservers()V

    :cond_1
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 73
    :cond_2
    iget-object p2, p1, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->eventIds:[J

    if-eqz p2, :cond_3

    .line 74
    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->eventIds:[J

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->updateContentStatus([J)V

    :cond_3
    return-void
.end method
