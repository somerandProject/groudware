.class public Lcz/acrobits/softphone/message/handler/MessageHandler;
.super Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.source "MessageHandler.java"

# interfaces
.implements Lcz/acrobits/app/Application$Service;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnNewMessage;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnComposingInfo;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnEventsChanged;
.implements Landroidx/lifecycle/Observer;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/handler/MessageHandler$OnDraftSavedCallback;,
        Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessageSendingListener;,
        Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
        "Lcz/acrobits/app/Application$Service;",
        ">;",
        "Lcz/acrobits/app/Application$Service;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnNewMessage;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnComposingInfo;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnEventsChanged;",
        "Landroidx/lifecycle/Observer<",
        "Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;",
        ">;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mChangedEventsStreamsAggregator:Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;

.field private mComposing:Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;

.field private mMessageEventAggregator:Lcz/acrobits/softphone/event/MessageEventAggregator;

.field private mReceiver:Lcz/acrobits/softphone/message/handler/MessageReceiver;

.field private mRepository:Lcz/acrobits/softphone/message/handler/MessageRepository;

.field private mSender:Lcz/acrobits/softphone/message/handler/MessageSender;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 41
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/message/handler/MessageHandler;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 38
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V

    return-void
.end method


# virtual methods
.method public clearDraft(Ljava/lang/String;)V
    .locals 1

    .line 214
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mSender:Lcz/acrobits/softphone/message/handler/MessageSender;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageSender;->clearDraft(Ljava/lang/String;)V

    return-void
.end method

.method public clearMessageNotifications()V
    .locals 1

    .line 106
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mReceiver:Lcz/acrobits/softphone/message/handler/MessageReceiver;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageReceiver;->clearMessageNotifications()V

    return-void
.end method

.method public deleteAttachmentLocally(JJ)V
    .locals 1

    .line 363
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mRepository:Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-virtual {v0, p1, p2, p3, p4}, Lcz/acrobits/softphone/message/handler/MessageRepository;->deleteAttachmentLocally(JJ)V

    return-void
.end method

.method public deleteAttachmentRemotely(JJZLcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V
    .locals 7

    .line 370
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mRepository:Lcz/acrobits/softphone/message/handler/MessageRepository;

    move-wide v1, p1

    move-wide v3, p3

    move v5, p5

    move-object v6, p6

    invoke-virtual/range {v0 .. v6}, Lcz/acrobits/softphone/message/handler/MessageRepository;->deleteAttachmentRemotely(JJZLcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V

    return-void
.end method

.method public deleteMessagesLocally(Ljava/util/Set;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Ljava/lang/Long;",
            ">;)V"
        }
    .end annotation

    .line 349
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mRepository:Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->deleteMessagesLocally(Ljava/util/Set;)V

    return-void
.end method

.method public deleteMessagesRemotely(Ljava/util/Set;ZLcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V
    .locals 1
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

    .line 356
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mRepository:Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-virtual {v0, p1, p2, p3}, Lcz/acrobits/softphone/message/handler/MessageRepository;->deleteMessagesRemotely(Ljava/util/Set;ZLcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V

    return-void
.end method

.method public deleteStreamLocally(Ljava/lang/String;)V
    .locals 1

    .line 321
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mRepository:Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->deleteStreamLocally(Ljava/lang/String;)V

    return-void
.end method

.method public deleteStreamRemotely(Ljava/lang/String;ZLcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V
    .locals 1

    .line 335
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mRepository:Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-virtual {v0, p1, p2, p3}, Lcz/acrobits/softphone/message/handler/MessageRepository;->deleteStreamRemotely(Ljava/lang/String;ZLcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V

    return-void
.end method

.method public deleteStreamsLocally(Ljava/util/Set;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    .line 328
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mRepository:Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v1, Lcz/acrobits/softphone/message/handler/MessageHandler$$ExternalSyntheticLambda1;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/message/handler/MessageHandler$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/message/handler/MessageRepository;)V

    invoke-interface {p1, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public deleteStreamsRemotely(Ljava/util/Set;Z)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;Z)V"
        }
    .end annotation

    .line 342
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    new-instance v0, Lcz/acrobits/softphone/message/handler/MessageHandler$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/softphone/message/handler/MessageHandler$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/handler/MessageHandler;Z)V

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public downloadContent(JLjava/util/List;Z)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Ljava/util/List<",
            "Ljava/lang/Long;",
            ">;Z)V"
        }
    .end annotation

    .line 412
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mRepository:Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-virtual {v0, p1, p2, p3, p4}, Lcz/acrobits/softphone/message/handler/MessageRepository;->downloadContent(JLjava/util/List;Z)V

    return-void
.end method

.method public fetchMessagesRemotely()V
    .locals 1

    .line 391
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mRepository:Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageRepository;->fetchMessages()V

    return-void
.end method

.method public forwardMessages(Ljava/util/Set;Ljava/util/List;)V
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

    .line 243
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mSender:Lcz/acrobits/softphone/message/handler/MessageSender;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/message/handler/MessageSender;->forwardMessages(Ljava/util/Set;Ljava/util/List;)V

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

    .line 398
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mRepository:Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageRepository;->getContentLoading()Landroidx/lifecycle/LiveData;

    move-result-object v0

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

    .line 405
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mRepository:Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageRepository;->getContentProgress()Landroidx/lifecycle/LiveData;

    move-result-object v0

    return-object v0
.end method

.method public getDraftsProcessing()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/softphone/message/handler/ProcessingInfo;",
            ">;"
        }
    .end annotation

    .line 160
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mSender:Lcz/acrobits/softphone/message/handler/MessageSender;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageSender;->getDraftsProcessing()Landroidx/lifecycle/LiveData;

    move-result-object v0

    return-object v0
.end method

.method public getMessagesDeleting()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/softphone/message/handler/ProcessingInfo;",
            ">;"
        }
    .end annotation

    .line 281
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mRepository:Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageRepository;->getMessagesDeleting()Landroidx/lifecycle/LiveData;

    move-result-object v0

    return-object v0
.end method

.method public getMessagesProcessing()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/softphone/message/handler/ProcessingInfo;",
            ">;"
        }
    .end annotation

    .line 148
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mSender:Lcz/acrobits/softphone/message/handler/MessageSender;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageSender;->getMessagesProcessing()Landroidx/lifecycle/LiveData;

    move-result-object v0

    return-object v0
.end method

.method public getRemoteFetchInProgress()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    .line 384
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mRepository:Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageRepository;->getFetchInProgress()Landroidx/lifecycle/LiveData;

    move-result-object v0

    return-object v0
.end method

.method public getStreamKeyChanges()Landroidx/lifecycle/LiveData;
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

    .line 268
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mSender:Lcz/acrobits/softphone/message/handler/MessageSender;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageSender;->getStreamKeyChanges()Landroidx/lifecycle/LiveData;

    move-result-object v0

    return-object v0
.end method

.method public getStreamsDeleting()Landroidx/lifecycle/LiveData;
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

    .line 293
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mRepository:Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageRepository;->getStreamsDeleting()Landroidx/lifecycle/LiveData;

    move-result-object v0

    return-object v0
.end method

.method public getTypingStatus()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/softphone/message/handler/TypingStatusInfo;",
            ">;"
        }
    .end annotation

    .line 441
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mComposing:Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;->getTypingStatus()Landroidx/lifecycle/LiveData;

    move-result-object v0

    return-object v0
.end method

.method public isDeleteForAllSupported(Ljava/util/Set;)Z
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Ljava/lang/Long;",
            ">;)Z"
        }
    .end annotation

    .line 300
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mRepository:Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->isDeleteForAllSupported(Ljava/util/Set;)Z

    move-result p1

    return p1
.end method

.method public isDeleteForMeSupported()Z
    .locals 1

    .line 314
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mRepository:Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageRepository;->isDeleteForMeSupported()Z

    move-result v0

    return v0
.end method

.method public isDeleteStreamsForAllSupported(Ljava/util/Set;)Z
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;)Z"
        }
    .end annotation

    .line 307
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mRepository:Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->isDeleteStreamsForAllSupported(Ljava/util/Set;)Z

    move-result p1

    return p1
.end method

.method public isDraftProcessing(Ljava/lang/String;)Z
    .locals 1

    .line 180
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mSender:Lcz/acrobits/softphone/message/handler/MessageSender;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageSender;->isDraftsProcessing(Ljava/lang/String;)Z

    move-result p1

    return p1
.end method

.method public isForwardAvailable(Ljava/util/Set;)Z
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Ljava/lang/Long;",
            ">;)Z"
        }
    .end annotation

    .line 253
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mSender:Lcz/acrobits/softphone/message/handler/MessageSender;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageSender;->isForwardAvailable(Ljava/util/Set;)Z

    move-result p1

    return p1
.end method

.method public isMessageProcessing(Ljava/lang/String;)Z
    .locals 1

    .line 170
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mSender:Lcz/acrobits/softphone/message/handler/MessageSender;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageSender;->isMessageProcessing(Ljava/lang/String;)Z

    move-result p1

    return p1
.end method

.method public isRemoteFetchEnabled()Z
    .locals 1

    .line 377
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mRepository:Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageRepository;->isFetchEnabled()Z

    move-result v0

    return v0
.end method

.method public synthetic lambda$deleteStreamsRemotely$0$cz-acrobits-softphone-message-handler-MessageHandler(ZLjava/lang/String;)V
    .locals 2

    .line 342
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mRepository:Lcz/acrobits/softphone/message/handler/MessageRepository;

    const/4 v1, 0x0

    invoke-virtual {v0, p2, p1, v1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->deleteStreamRemotely(Ljava/lang/String;ZLcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V

    return-void
.end method

.method public loadDraftData(Ljava/lang/String;)Lcz/acrobits/softphone/message/handler/DraftData;
    .locals 1

    .line 191
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mSender:Lcz/acrobits/softphone/message/handler/MessageSender;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageSender;->loadDraftData(Ljava/lang/String;)Lcz/acrobits/softphone/message/handler/DraftData;

    move-result-object p1

    return-object p1
.end method

.method public markAllMessagesRead()V
    .locals 1

    .line 134
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mReceiver:Lcz/acrobits/softphone/message/handler/MessageReceiver;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageReceiver;->markAllMessagesRead()V

    return-void
.end method

.method public markMessagesRead(Ljava/lang/String;)V
    .locals 2

    .line 120
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mReceiver:Lcz/acrobits/softphone/message/handler/MessageReceiver;

    const/4 v1, 0x0

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/softphone/message/handler/MessageReceiver;->markMessagesRead(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/Timestamp;)V

    return-void
.end method

.method public markMessagesRead(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/Timestamp;)V
    .locals 1

    .line 113
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mReceiver:Lcz/acrobits/softphone/message/handler/MessageReceiver;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/message/handler/MessageReceiver;->markMessagesRead(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/Timestamp;)V

    return-void
.end method

.method public markMessagesRead(Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    .line 127
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mReceiver:Lcz/acrobits/softphone/message/handler/MessageReceiver;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageReceiver;->markMessagesRead(Ljava/util/List;)V

    return-void
.end method

.method public onApplicationStarted()V
    .locals 2

    .line 65
    new-instance v0, Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-direct {v0}, Lcz/acrobits/softphone/message/handler/MessageRepository;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mRepository:Lcz/acrobits/softphone/message/handler/MessageRepository;

    .line 66
    new-instance v0, Lcz/acrobits/softphone/event/MessageEventAggregator;

    invoke-direct {v0}, Lcz/acrobits/softphone/event/MessageEventAggregator;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mMessageEventAggregator:Lcz/acrobits/softphone/event/MessageEventAggregator;

    .line 67
    new-instance v0, Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;

    invoke-direct {v0}, Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mChangedEventsStreamsAggregator:Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;

    .line 68
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mMessageEventAggregator:Lcz/acrobits/softphone/event/MessageEventAggregator;

    invoke-virtual {v0}, Lcz/acrobits/softphone/event/MessageEventAggregator;->getAggregates()Landroidx/lifecycle/LiveData;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mReceiver:Lcz/acrobits/softphone/message/handler/MessageReceiver;

    invoke-virtual {v0, p0, v1}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 69
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mChangedEventsStreamsAggregator:Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;

    invoke-virtual {v0}, Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;->getAggregates()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {v0, p0, p0}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    return-void
.end method

.method public onChanged(Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;)V
    .locals 3

    .line 85
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mSender:Lcz/acrobits/softphone/message/handler/MessageSender;

    invoke-virtual {p1}, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;->getEvents()Lcz/acrobits/libsoftphone/event/history/ChangedEvents;

    move-result-object v1

    invoke-virtual {p1}, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;->getStreams()Lcz/acrobits/libsoftphone/event/history/ChangedStreams;

    move-result-object v2

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/message/handler/MessageSender;->onEventsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V

    .line 86
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mReceiver:Lcz/acrobits/softphone/message/handler/MessageReceiver;

    invoke-virtual {p1}, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;->getStreams()Lcz/acrobits/libsoftphone/event/history/ChangedStreams;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/handler/MessageReceiver;->onEventsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V

    .line 87
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mRepository:Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-virtual {p1}, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;->getEvents()Lcz/acrobits/libsoftphone/event/history/ChangedEvents;

    move-result-object v1

    invoke-virtual {p1}, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;->getStreams()Lcz/acrobits/libsoftphone/event/history/ChangedStreams;

    move-result-object p1

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->onEventsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V

    return-void
.end method

.method public bridge synthetic onChanged(Ljava/lang/Object;)V
    .locals 0

    .line 38
    check-cast p1, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->onChanged(Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;)V

    return-void
.end method

.method public onComposingInfo(Lcz/acrobits/libsoftphone/event/InboundComposingInfo;)V
    .locals 0

    .line 430
    invoke-static {}, Lcz/acrobits/app/Activity;->isAnyActive()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 431
    iget-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mComposing:Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;->onComposingInfoChanged()V

    :cond_0
    return-void
.end method

.method public onEventsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V
    .locals 2

    .line 420
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mChangedEventsStreamsAggregator:Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;

    new-instance v1, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;

    invoke-direct {v1, p1, p2}, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;-><init>(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;->onNewEvent(Ljava/lang/Object;)V

    return-void
.end method

.method public onNewMessage(Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 1

    .line 99
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mMessageEventAggregator:Lcz/acrobits/softphone/event/MessageEventAggregator;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/event/MessageEventAggregator;->onNewEvent(Ljava/lang/Object;)V

    return-void
.end method

.method public onServiceCreated()V
    .locals 1

    .line 55
    new-instance v0, Lcz/acrobits/softphone/message/handler/MessageReceiver;

    invoke-direct {v0}, Lcz/acrobits/softphone/message/handler/MessageReceiver;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mReceiver:Lcz/acrobits/softphone/message/handler/MessageReceiver;

    .line 56
    new-instance v0, Lcz/acrobits/softphone/message/handler/MessageSender;

    invoke-direct {v0}, Lcz/acrobits/softphone/message/handler/MessageSender;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mSender:Lcz/acrobits/softphone/message/handler/MessageSender;

    .line 57
    new-instance v0, Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;

    invoke-direct {v0}, Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mComposing:Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;

    return-void
.end method

.method public onServiceStarted()V
    .locals 1

    .line 77
    sget-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/support/Listeners;->register(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    return-void
.end method

.method public saveDraft(Ljava/lang/String;Ljava/lang/String;Ljava/util/List;Lcz/acrobits/softphone/message/handler/MessageHandler$OnDraftSavedCallback;)V
    .locals 1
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

    .line 204
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mSender:Lcz/acrobits/softphone/message/handler/MessageSender;

    invoke-virtual {v0, p1, p2, p3, p4}, Lcz/acrobits/softphone/message/handler/MessageSender;->saveDraft(Ljava/lang/String;Ljava/lang/String;Ljava/util/List;Lcz/acrobits/softphone/message/handler/MessageHandler$OnDraftSavedCallback;)V

    return-void
.end method

.method public sendComposingMessage(Ljava/lang/String;Z)V
    .locals 1

    .line 451
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mComposing:Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;->sendComposingMessage(Ljava/lang/String;Z)V

    return-void
.end method

.method public sendMessage(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/util/List;Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessageSendingListener;)V
    .locals 7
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

    .line 233
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler;->mSender:Lcz/acrobits/softphone/message/handler/MessageSender;

    move-object v1, p1

    move-object v2, p2

    move-object v3, p3

    move-object v4, p4

    move-object v5, p5

    move-object v6, p6

    invoke-virtual/range {v0 .. v6}, Lcz/acrobits/softphone/message/handler/MessageSender;->sendMessage(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/util/List;Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessageSendingListener;)V

    return-void
.end method
