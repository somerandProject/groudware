.class public Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;
.super Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;
.source "MessageDetailPresenter.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnEventsChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceIndexChanged;
.implements Landroidx/lifecycle/Observer;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx<",
        "Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter$Listener;",
        ">;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnEventsChanged;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceIndexChanged;",
        "Landroidx/lifecycle/Observer<",
        "Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;",
        ">;"
    }
.end annotation


# instance fields
.field private final mEventListUpdate:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field private final mEventStream:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Lcz/acrobits/libsoftphone/event/EventStream;",
            ">;"
        }
    .end annotation
.end field

.field private mMessageModel:Lcz/acrobits/softphone/message/MessageModel;


# direct methods
.method public constructor <init>(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    .line 46
    invoke-direct {p0, p1}, Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    .line 39
    new-instance p1, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {p1}, Landroidx/lifecycle/MutableLiveData;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mEventStream:Landroidx/lifecycle/MutableLiveData;

    .line 40
    new-instance p1, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {p1}, Landroidx/lifecycle/MutableLiveData;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mEventListUpdate:Landroidx/lifecycle/MutableLiveData;

    return-void
.end method

.method private deleteMessageAttachment(JJZ)V
    .locals 8

    .line 275
    const-class v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    move-object v1, v0

    check-cast v1, Lcz/acrobits/softphone/message/handler/MessageHandler;

    if-eqz p5, :cond_0

    .line 277
    invoke-static {p1, p2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p5

    invoke-static {p5}, Ljava/util/Collections;->singleton(Ljava/lang/Object;)Ljava/util/Set;

    move-result-object p5

    invoke-virtual {v1, p5}, Lcz/acrobits/softphone/message/handler/MessageHandler;->isDeleteForAllSupported(Ljava/util/Set;)Z

    move-result p5

    if-eqz p5, :cond_0

    const/4 v6, 0x1

    const/4 v7, 0x0

    move-wide v2, p1

    move-wide v4, p3

    .line 278
    invoke-virtual/range {v1 .. v7}, Lcz/acrobits/softphone/message/handler/MessageHandler;->deleteAttachmentRemotely(JJZLcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V

    goto :goto_0

    .line 279
    :cond_0
    invoke-virtual {v1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->isDeleteForMeSupported()Z

    move-result p5

    if-eqz p5, :cond_1

    const/4 v6, 0x0

    const/4 v7, 0x0

    move-wide v2, p1

    move-wide v4, p3

    .line 280
    invoke-virtual/range {v1 .. v7}, Lcz/acrobits/softphone/message/handler/MessageHandler;->deleteAttachmentRemotely(JJZLcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V

    goto :goto_0

    .line 282
    :cond_1
    invoke-virtual {v1, p1, p2, p3, p4}, Lcz/acrobits/softphone/message/handler/MessageHandler;->deleteAttachmentLocally(JJ)V

    :goto_0
    return-void
.end method

.method private deleteMessageEvents(Ljava/util/Set;Z)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Ljava/lang/Long;",
            ">;Z)V"
        }
    .end annotation

    .line 261
    const-class v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    const/4 v1, 0x0

    if-eqz p2, :cond_0

    .line 263
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->isDeleteForAllSupported(Ljava/util/Set;)Z

    move-result p2

    if-eqz p2, :cond_0

    const/4 p2, 0x1

    .line 264
    invoke-virtual {v0, p1, p2, v1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->deleteMessagesRemotely(Ljava/util/Set;ZLcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V

    goto :goto_0

    .line 265
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->isDeleteForMeSupported()Z

    move-result p2

    if-eqz p2, :cond_1

    const/4 p2, 0x0

    .line 266
    invoke-virtual {v0, p1, p2, v1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->deleteMessagesRemotely(Ljava/util/Set;ZLcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V

    goto :goto_0

    .line 268
    :cond_1
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->deleteMessagesLocally(Ljava/util/Set;)V

    :goto_0
    return-void
.end method

.method private deleteMessageStream(Ljava/lang/String;Z)V
    .locals 2

    .line 289
    const-class v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    const/4 v1, 0x0

    if-eqz p2, :cond_0

    .line 291
    invoke-static {p1}, Ljava/util/Collections;->singleton(Ljava/lang/Object;)Ljava/util/Set;

    move-result-object p2

    invoke-virtual {v0, p2}, Lcz/acrobits/softphone/message/handler/MessageHandler;->isDeleteStreamsForAllSupported(Ljava/util/Set;)Z

    move-result p2

    if-eqz p2, :cond_0

    const/4 p2, 0x1

    .line 292
    invoke-virtual {v0, p1, p2, v1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->deleteStreamRemotely(Ljava/lang/String;ZLcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V

    goto :goto_0

    .line 293
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->isDeleteForMeSupported()Z

    move-result p2

    if-eqz p2, :cond_1

    const/4 p2, 0x0

    .line 294
    invoke-virtual {v0, p1, p2, v1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->deleteStreamRemotely(Ljava/lang/String;ZLcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V

    goto :goto_0

    .line 296
    :cond_1
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->deleteStreamLocally(Ljava/lang/String;)V

    :goto_0
    return-void
.end method

.method private getEventFetchResult([Ljava/lang/Long;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;
    .locals 3

    .line 204
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/EventQuery;-><init>()V

    .line 205
    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mEventStream:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v1}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-static {v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v2, v1

    check-cast v2, Lcz/acrobits/libsoftphone/event/EventStream;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->streamKey:Ljava/lang/String;

    const/4 v1, 0x0

    .line 206
    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->hidden:Ljava/lang/Boolean;

    .line 207
    const-class v1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->eventType:Ljava/lang/Class;

    .line 208
    iput-object p1, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->eventIds:[Ljava/lang/Long;

    .line 210
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object p1

    return-object p1
.end method

.method private notifyEventsContentLoading(Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;)V
    .locals 5

    .line 178
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mMessageModel:Lcz/acrobits/softphone/message/MessageModel;

    if-nez v0, :cond_0

    return-void

    .line 181
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;->getContentLoading()Ljava/util/Map;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Map;->keySet()Ljava/util/Set;

    move-result-object p1

    const/4 v0, 0x0

    new-array v1, v0, [Ljava/lang/Long;

    invoke-interface {p1, v1}, Ljava/util/Set;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object p1

    check-cast p1, [Ljava/lang/Long;

    .line 182
    array-length v1, p1

    if-nez v1, :cond_1

    return-void

    .line 185
    :cond_1
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->getEventFetchResult([Ljava/lang/Long;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object p1

    .line 186
    iget v1, p1, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->totalCount:I

    if-lez v1, :cond_3

    .line 188
    iget-object v1, p1, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    array-length v1, v1

    new-array v1, v1, [J

    move v2, v0

    .line 189
    :goto_0
    iget-object v3, p1, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    array-length v3, v3

    if-ge v2, v3, :cond_2

    .line 190
    iget-object v3, p1, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    aget-object v3, v3, v2

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/event/Event;->getEventId()J

    move-result-wide v3

    aput-wide v3, v1, v2

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 192
    :cond_2
    new-instance p1, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;

    invoke-direct {p1}, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;-><init>()V

    .line 193
    iput-boolean v0, p1, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->many:Z

    .line 194
    iput-object v1, p1, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->eventIds:[J

    .line 196
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mMessageModel:Lcz/acrobits/softphone/message/MessageModel;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/MessageModel;->onEventsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;)V

    :cond_3
    return-void
.end method


# virtual methods
.method public deleteMessageEvents(Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteOperation;Z)V
    .locals 7

    .line 237
    instance-of v0, p1, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteMessages;

    if-eqz v0, :cond_0

    .line 239
    move-object v0, p1

    check-cast v0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteMessages;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteMessages;->getMessageIds()Ljava/util/Set;

    move-result-object v0

    .line 240
    invoke-direct {p0, v0, p2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->deleteMessageEvents(Ljava/util/Set;Z)V

    .line 243
    :cond_0
    instance-of v0, p1, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;

    if-eqz v0, :cond_1

    .line 245
    move-object v0, p1

    check-cast v0, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;->getMessageId()J

    move-result-wide v2

    .line 246
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteAttachment;->getAttachmentId()J

    move-result-wide v4

    move-object v1, p0

    move v6, p2

    .line 247
    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->deleteMessageAttachment(JJZ)V

    .line 250
    :cond_1
    instance-of v0, p1, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteStream;

    if-eqz v0, :cond_2

    .line 252
    check-cast p1, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteStream;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/MessagesDeleteDialog$DeleteStream;->getStreamKey()Ljava/lang/String;

    move-result-object p1

    .line 253
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->deleteMessageStream(Ljava/lang/String;Z)V

    :cond_2
    return-void
.end method

.method public getEventListUpdates()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    .line 81
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mEventListUpdate:Landroidx/lifecycle/MutableLiveData;

    return-object v0
.end method

.method public getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;
    .locals 1

    .line 67
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mEventStream:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/event/EventStream;

    return-object v0
.end method

.method public getEventStreamUpdates()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/libsoftphone/event/EventStream;",
            ">;"
        }
    .end annotation

    .line 74
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mEventStream:Landroidx/lifecycle/MutableLiveData;

    return-object v0
.end method

.method public getModel()Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;
    .locals 1

    .line 129
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mMessageModel:Lcz/acrobits/softphone/message/MessageModel;

    return-object v0
.end method

.method public getRecentMessagingAccountId()Ljava/lang/String;
    .locals 4

    .line 217
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mMessageModel:Lcz/acrobits/softphone/message/MessageModel;

    if-nez v0, :cond_0

    .line 218
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->getDefaultMessagingAccountId()Ljava/lang/String;

    move-result-object v0

    return-object v0

    :cond_0
    const/4 v1, 0x0

    .line 221
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageModel;->getLastOutgoingItem()Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object v0

    .line 223
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->getAccountIdsReadyForMessaging()[Ljava/lang/String;

    move-result-object v2

    array-length v2, v2

    const/4 v3, 0x1

    if-gt v2, v3, :cond_1

    .line 224
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->getDefaultMessagingAccountId()Ljava/lang/String;

    move-result-object v1

    goto :goto_0

    :cond_1
    if-eqz v0, :cond_2

    .line 226
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAccountId()Ljava/lang/String;

    move-result-object v1

    goto :goto_0

    .line 227
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mMessageModel:Lcz/acrobits/softphone/message/MessageModel;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageModel;->getCount()I

    move-result v0

    if-lez v0, :cond_3

    .line 228
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mMessageModel:Lcz/acrobits/softphone/message/MessageModel;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageModel;->getCount()I

    move-result v1

    sub-int/2addr v1, v3

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/MessageModel;->getItem(I)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAccountId()Ljava/lang/String;

    move-result-object v1

    :cond_3
    :goto_0
    return-object v1
.end method

.method public loadStream(Lcz/acrobits/libsoftphone/event/EventStream;)V
    .locals 3

    .line 100
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mMessageModel:Lcz/acrobits/softphone/message/MessageModel;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    .line 102
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageModel;->tearDown()V

    .line 103
    iput-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mMessageModel:Lcz/acrobits/softphone/message/MessageModel;

    :cond_0
    if-eqz p1, :cond_1

    .line 108
    new-instance v0, Lcz/acrobits/softphone/message/MessageModel;

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mEventListUpdate:Landroidx/lifecycle/MutableLiveData;

    invoke-static {v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v2, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter$$ExternalSyntheticLambda0;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter$$ExternalSyntheticLambda0;-><init>(Landroidx/lifecycle/MutableLiveData;)V

    invoke-direct {v0, p1, v2}, Lcz/acrobits/softphone/message/MessageModel;-><init>(Lcz/acrobits/libsoftphone/event/EventStream;Lcz/acrobits/softphone/message/MessageModel$Listener;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mMessageModel:Lcz/acrobits/softphone/message/MessageModel;

    .line 109
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mEventStream:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 110
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mMessageModel:Lcz/acrobits/softphone/message/MessageModel;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/MessageModel;->reloadEvents()V

    goto :goto_0

    .line 113
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mEventStream:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {p1, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method public loadStream(Ljava/lang/String;)V
    .locals 0

    .line 88
    invoke-static {p1}, Lcz/acrobits/libsoftphone/event/EventStream;->load(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p1

    if-nez p1, :cond_0

    return-void

    .line 92
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->loadStream(Lcz/acrobits/libsoftphone/event/EventStream;)V

    return-void
.end method

.method public onChanged(Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;)V
    .locals 0

    .line 171
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->notifyEventsContentLoading(Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;)V

    return-void
.end method

.method public bridge synthetic onChanged(Ljava/lang/Object;)V
    .locals 0

    .line 33
    check-cast p1, Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->onChanged(Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;)V

    return-void
.end method

.method public onContactSourceIndexChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 2

    .line 150
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mMessageModel:Lcz/acrobits/softphone/message/MessageModel;

    if-nez p1, :cond_0

    return-void

    .line 153
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mEventStream:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {p1}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/event/EventStream;

    if-eqz p1, :cond_2

    .line 154
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventStream;->isGroupStream()Z

    move-result v0

    if-eqz v0, :cond_1

    goto :goto_0

    .line 157
    :cond_1
    invoke-static {p1}, Lcz/acrobits/softphone/message/MessageUtil;->matchStream(Lcz/acrobits/libsoftphone/event/EventStream;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    .line 159
    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    iget-object v1, v0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-virtual {p1, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_2

    .line 161
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mEventStream:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {p1, v0}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 162
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mMessageModel:Lcz/acrobits/softphone/message/MessageModel;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/MessageModel;->refreshStream(Lcz/acrobits/libsoftphone/event/EventStream;)V

    :cond_2
    :goto_0
    return-void
.end method

.method public onEventsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V
    .locals 1

    .line 138
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mMessageModel:Lcz/acrobits/softphone/message/MessageModel;

    if-nez v0, :cond_0

    return-void

    .line 141
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mEventStream:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-static {p2, v0}, Lcz/acrobits/softphone/message/MessageUtil;->isStreamChanged(Lcz/acrobits/libsoftphone/event/history/ChangedStreams;Lcz/acrobits/libsoftphone/event/EventStream;)Z

    move-result p2

    if-eqz p2, :cond_1

    .line 142
    iget-object p2, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter;->mMessageModel:Lcz/acrobits/softphone/message/MessageModel;

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/message/MessageModel;->onEventsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;)V

    :cond_1
    return-void
.end method

.method public onLifecycleEvent(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Lifecycle$Event;)V
    .locals 0

    .line 56
    sget-object p1, Lcz/acrobits/softphone/message/mvxview/MessageDetailPresenter$1;->$SwitchMap$androidx$lifecycle$Lifecycle$Event:[I

    invoke-virtual {p2}, Landroidx/lifecycle/Lifecycle$Event;->ordinal()I

    move-result p2

    aget p1, p1, p2

    const/4 p2, 0x1

    if-eq p1, p2, :cond_1

    const/4 p2, 0x2

    if-eq p1, p2, :cond_0

    goto :goto_0

    .line 59
    :cond_0
    const-class p1, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {p1}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->getContentLoading()Landroidx/lifecycle/LiveData;

    move-result-object p1

    invoke-virtual {p1, p0}, Landroidx/lifecycle/LiveData;->removeObserver(Landroidx/lifecycle/Observer;)V

    goto :goto_0

    .line 58
    :cond_1
    const-class p1, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {p1}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->getContentLoading()Landroidx/lifecycle/LiveData;

    move-result-object p1

    invoke-virtual {p1, p0}, Landroidx/lifecycle/LiveData;->observeForever(Landroidx/lifecycle/Observer;)V

    :goto_0
    return-void
.end method

.method public requestDownloadContent(JLjava/util/List;Z)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Ljava/util/List<",
            "Ljava/lang/Long;",
            ">;Z)V"
        }
    .end annotation

    .line 122
    const-class v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {v0, p1, p2, p3, p4}, Lcz/acrobits/softphone/message/handler/MessageHandler;->downloadContent(JLjava/util/List;Z)V

    return-void
.end method
