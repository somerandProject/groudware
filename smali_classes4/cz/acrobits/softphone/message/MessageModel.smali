.class public Lcz/acrobits/softphone/message/MessageModel;
.super Ljava/lang/Object;
.source "MessageModel.java"

# interfaces
.implements Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$ConversationListModel;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/MessageModel$Listener;,
        Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;,
        Lcz/acrobits/softphone/message/MessageModel$LoadingOption;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final PAGING_LIMIT:I = 0x19


# instance fields
.field private mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

.field private final mEvents:Lcz/acrobits/softphone/message/data/MessageEventList;

.field private mListener:Lcz/acrobits/softphone/message/MessageModel$Listener;

.field private mTotalCount:I


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 27
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/message/MessageModel;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/message/MessageModel;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/event/EventStream;Lcz/acrobits/softphone/message/MessageModel$Listener;)V
    .locals 1

    .line 38
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 31
    new-instance v0, Lcz/acrobits/softphone/message/data/MessageEventList;

    invoke-direct {v0}, Lcz/acrobits/softphone/message/data/MessageEventList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageModel;->mEvents:Lcz/acrobits/softphone/message/data/MessageEventList;

    .line 39
    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageModel;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    .line 40
    iput-object p2, p0, Lcz/acrobits/softphone/message/MessageModel;->mListener:Lcz/acrobits/softphone/message/MessageModel$Listener;

    return-void
.end method

.method private getQuery(Lcz/acrobits/libsoftphone/event/EventStream;)Lcz/acrobits/libsoftphone/event/history/EventQuery;
    .locals 1

    .line 296
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/EventQuery;-><init>()V

    .line 297
    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    iput-object p1, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->streamKey:Ljava/lang/String;

    const/4 p1, 0x0

    .line 298
    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    iput-object p1, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->hidden:Ljava/lang/Boolean;

    .line 299
    const-class p1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    iput-object p1, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->eventType:Ljava/lang/Class;

    return-object v0
.end method

.method private handleEventsChanged(Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;)V
    .locals 2

    .line 150
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/softphone/message/MessageModel$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/softphone/message/MessageModel$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/MessageModel;Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method private isActive()Z
    .locals 1

    .line 63
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageModel;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method private loadMoreEvents(Lcz/acrobits/softphone/message/MessageModel$LoadingOption;)V
    .locals 4

    .line 181
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageModel;->isActive()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 184
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageModel;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v1, v0

    check-cast v1, Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/MessageModel;->getQuery(Lcz/acrobits/libsoftphone/event/EventStream;)Lcz/acrobits/libsoftphone/event/history/EventQuery;

    move-result-object v0

    .line 186
    new-instance v1, Lcz/acrobits/libsoftphone/event/history/EventPaging;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/event/history/EventPaging;-><init>()V

    const/4 v2, 0x1

    .line 192
    iput v2, v1, Lcz/acrobits/libsoftphone/event/history/EventPaging;->order:I

    const/16 v2, 0x19

    .line 193
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    iput-object v2, v1, Lcz/acrobits/libsoftphone/event/history/EventPaging;->limit:Ljava/lang/Integer;

    .line 194
    sget-object v2, Lcz/acrobits/softphone/message/MessageModel$LoadingOption;->NEWER:Lcz/acrobits/softphone/message/MessageModel$LoadingOption;

    invoke-virtual {v2, p1}, Lcz/acrobits/softphone/message/MessageModel$LoadingOption;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_1

    .line 195
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageModel;->mEvents:Lcz/acrobits/softphone/message/data/MessageEventList;

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/MessageEventList;->getLast()Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object v2

    iput-object v2, v1, Lcz/acrobits/libsoftphone/event/history/EventPaging;->after:Lcz/acrobits/libsoftphone/event/Event;

    goto :goto_0

    .line 197
    :cond_1
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageModel;->mEvents:Lcz/acrobits/softphone/message/data/MessageEventList;

    const/4 v3, 0x0

    invoke-virtual {v2, v3}, Lcz/acrobits/softphone/message/data/MessageEventList;->get(I)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object v2

    iput-object v2, v1, Lcz/acrobits/libsoftphone/event/history/EventPaging;->before:Lcz/acrobits/libsoftphone/event/Event;

    .line 199
    :goto_0
    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;Lcz/acrobits/libsoftphone/event/history/EventPaging;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object v0

    .line 201
    iget v1, v0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->totalCount:I

    if-nez v1, :cond_2

    return-void

    .line 204
    :cond_2
    sget-object v1, Lcz/acrobits/softphone/message/MessageModel$LoadingOption;->NEWER:Lcz/acrobits/softphone/message/MessageModel$LoadingOption;

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/message/MessageModel$LoadingOption;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_3

    .line 205
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageModel;->mEvents:Lcz/acrobits/softphone/message/data/MessageEventList;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/data/MessageEventList;->appendReversed([Lcz/acrobits/libsoftphone/event/Event;)V

    goto :goto_1

    .line 207
    :cond_3
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageModel;->mEvents:Lcz/acrobits/softphone/message/data/MessageEventList;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/data/MessageEventList;->prependReversed([Lcz/acrobits/libsoftphone/event/Event;)V

    :goto_1
    return-void
.end method

.method private loadOlderEvents()V
    .locals 1

    .line 166
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageModel;->moreEventsAvailable()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 167
    sget-object v0, Lcz/acrobits/softphone/message/MessageModel$LoadingOption;->OLDER:Lcz/acrobits/softphone/message/MessageModel$LoadingOption;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/MessageModel;->loadMoreEvents(Lcz/acrobits/softphone/message/MessageModel$LoadingOption;)V

    :cond_0
    return-void
.end method

.method private moreEventsAvailable()Z
    .locals 2

    .line 174
    iget v0, p0, Lcz/acrobits/softphone/message/MessageModel;->mTotalCount:I

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageModel;->mEvents:Lcz/acrobits/softphone/message/data/MessageEventList;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/data/MessageEventList;->size()I

    move-result v1

    if-le v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method private notifyEventsListChanged(Z)V
    .locals 1

    .line 288
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageModel;->mListener:Lcz/acrobits/softphone/message/MessageModel$Listener;

    if-eqz v0, :cond_0

    .line 289
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/message/MessageModel$Listener;->notifyEventListChanged(Z)V

    :cond_0
    return-void
.end method

.method private updateModifiedEvents(Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;)V
    .locals 11

    .line 216
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageModel;->isActive()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 220
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;->getChangedEventIds()[Ljava/lang/Long;

    move-result-object p1

    array-length v0, p1

    const/4 v1, 0x0

    move v2, v1

    move v3, v2

    :goto_0
    if-ge v2, v0, :cond_6

    aget-object v4, p1, v2

    .line 222
    iget-object v5, p0, Lcz/acrobits/softphone/message/MessageModel;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-static {v5}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v6, v5

    check-cast v6, Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-direct {p0, v5}, Lcz/acrobits/softphone/message/MessageModel;->getQuery(Lcz/acrobits/libsoftphone/event/EventStream;)Lcz/acrobits/libsoftphone/event/history/EventQuery;

    move-result-object v5

    const/4 v6, 0x1

    new-array v7, v6, [Ljava/lang/Long;

    aput-object v4, v7, v1

    .line 223
    iput-object v7, v5, Lcz/acrobits/libsoftphone/event/history/EventQuery;->eventIds:[Ljava/lang/Long;

    .line 224
    invoke-static {v5}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object v5

    .line 225
    iget-object v7, v5, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    array-length v7, v7

    if-lez v7, :cond_4

    .line 227
    iget-object v4, v5, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    array-length v5, v4

    move v7, v1

    :goto_1
    if-ge v7, v5, :cond_5

    aget-object v8, v4, v7

    .line 229
    move-object v9, v8

    check-cast v9, Lcz/acrobits/libsoftphone/event/MessageEvent;

    .line 230
    iget-object v10, p0, Lcz/acrobits/softphone/message/MessageModel;->mEvents:Lcz/acrobits/softphone/message/data/MessageEventList;

    invoke-virtual {v10, v9}, Lcz/acrobits/softphone/message/data/MessageEventList;->insertOrUpdate(Lcz/acrobits/libsoftphone/event/MessageEvent;)I

    move-result v9

    if-nez v9, :cond_1

    move v9, v6

    goto :goto_2

    :cond_1
    move v9, v1

    :goto_2
    if-eqz v9, :cond_3

    .line 233
    iget v3, p0, Lcz/acrobits/softphone/message/MessageModel;->mTotalCount:I

    add-int/2addr v3, v6

    iput v3, p0, Lcz/acrobits/softphone/message/MessageModel;->mTotalCount:I

    .line 234
    iget-object v3, p0, Lcz/acrobits/softphone/message/MessageModel;->mEvents:Lcz/acrobits/softphone/message/data/MessageEventList;

    invoke-virtual {v3}, Lcz/acrobits/softphone/message/data/MessageEventList;->getLast()Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object v3

    if-ne v3, v8, :cond_2

    move v3, v6

    goto :goto_3

    :cond_2
    move v3, v1

    :cond_3
    :goto_3
    add-int/lit8 v7, v7, 0x1

    goto :goto_1

    .line 241
    :cond_4
    iget-object v5, p0, Lcz/acrobits/softphone/message/MessageModel;->mEvents:Lcz/acrobits/softphone/message/data/MessageEventList;

    invoke-virtual {v5, v4}, Lcz/acrobits/softphone/message/data/MessageEventList;->removeEventWithId(Ljava/lang/Long;)Z

    move-result v4

    if-eqz v4, :cond_5

    .line 242
    iget v4, p0, Lcz/acrobits/softphone/message/MessageModel;->mTotalCount:I

    sub-int/2addr v4, v6

    iput v4, p0, Lcz/acrobits/softphone/message/MessageModel;->mTotalCount:I

    :cond_5
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 246
    :cond_6
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageModel;->mEvents:Lcz/acrobits/softphone/message/data/MessageEventList;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MessageEventList;->sortByTimeStamp()V

    .line 247
    invoke-direct {p0, v3}, Lcz/acrobits/softphone/message/MessageModel;->notifyEventsListChanged(Z)V

    return-void
.end method


# virtual methods
.method public getCount()I
    .locals 1

    .line 338
    iget v0, p0, Lcz/acrobits/softphone/message/MessageModel;->mTotalCount:I

    return v0
.end method

.method public getItem(I)Lcz/acrobits/libsoftphone/event/MessageEvent;
    .locals 2

    .line 308
    iget v0, p0, Lcz/acrobits/softphone/message/MessageModel;->mTotalCount:I

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageModel;->mEvents:Lcz/acrobits/softphone/message/data/MessageEventList;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/data/MessageEventList;->size()I

    move-result v1

    :goto_0
    sub-int/2addr v0, v1

    if-ge p1, v0, :cond_0

    .line 311
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageModel;->loadOlderEvents()V

    .line 312
    iget v0, p0, Lcz/acrobits/softphone/message/MessageModel;->mTotalCount:I

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageModel;->mEvents:Lcz/acrobits/softphone/message/data/MessageEventList;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/data/MessageEventList;->size()I

    move-result v1

    goto :goto_0

    .line 314
    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageModel;->mEvents:Lcz/acrobits/softphone/message/data/MessageEventList;

    sub-int/2addr p1, v0

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/message/data/MessageEventList;->get(I)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object p1

    return-object p1
.end method

.method public getLastOutgoingItem()Lcz/acrobits/libsoftphone/event/MessageEvent;
    .locals 4

    .line 322
    iget v0, p0, Lcz/acrobits/softphone/message/MessageModel;->mTotalCount:I

    add-int/lit8 v0, v0, -0x1

    :goto_0
    if-ltz v0, :cond_1

    .line 324
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/MessageModel;->getItem(I)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object v1

    .line 325
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getDirection()I

    move-result v2

    const/4 v3, 0x2

    if-ne v2, v3, :cond_0

    return-object v1

    :cond_0
    add-int/lit8 v0, v0, -0x1

    goto :goto_0

    :cond_1
    const/4 v0, 0x0

    return-object v0
.end method

.method public getUnreadCount()I
    .locals 1

    .line 346
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageModel;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getUnreadCount()I

    move-result v0

    return v0
.end method

.method public synthetic lambda$handleEventsChanged$0$cz-acrobits-softphone-message-MessageModel(Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;)V
    .locals 1

    .line 152
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageModel;->isActive()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 155
    :cond_0
    iget-boolean v0, p1, Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;->many:Z

    if-eqz v0, :cond_1

    .line 156
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageModel;->reloadEvents()V

    goto :goto_0

    .line 157
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;->hasChanges()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 158
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MessageModel;->updateModifiedEvents(Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;)V

    :cond_2
    :goto_0
    return-void
.end method

.method public onEventsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;)V
    .locals 2

    .line 138
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageModel;->isActive()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 141
    :cond_0
    new-instance v0, Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;-><init>(Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo-IA;)V

    .line 142
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;->add(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;)V

    .line 143
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/MessageModel;->handleEventsChanged(Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;)V

    return-void
.end method

.method public refreshStream(Lcz/acrobits/libsoftphone/event/EventStream;)V
    .locals 0

    .line 47
    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageModel;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    .line 48
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageModel;->reloadEvents()V

    return-void
.end method

.method public reloadEvents()V
    .locals 4

    .line 254
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageModel;->isActive()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 257
    :cond_0
    iget v0, p0, Lcz/acrobits/softphone/message/MessageModel;->mTotalCount:I

    const/4 v1, 0x1

    if-nez v0, :cond_1

    move v0, v1

    goto :goto_0

    :cond_1
    const/4 v0, 0x0

    .line 259
    :goto_0
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageModel;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-static {v2}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v3, v2

    check-cast v3, Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-direct {p0, v2}, Lcz/acrobits/softphone/message/MessageModel;->getQuery(Lcz/acrobits/libsoftphone/event/EventStream;)Lcz/acrobits/libsoftphone/event/history/EventQuery;

    move-result-object v2

    .line 260
    invoke-static {v2}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object v3

    .line 261
    iget v3, v3, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->totalCount:I

    iput v3, p0, Lcz/acrobits/softphone/message/MessageModel;->mTotalCount:I

    if-eqz v0, :cond_2

    if-nez v3, :cond_2

    return-void

    :cond_2
    if-nez v3, :cond_3

    .line 267
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageModel;->mEvents:Lcz/acrobits/softphone/message/data/MessageEventList;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/data/MessageEventList;->clear()V

    goto :goto_1

    .line 270
    :cond_3
    new-instance v3, Lcz/acrobits/libsoftphone/event/history/EventPaging;

    invoke-direct {v3}, Lcz/acrobits/libsoftphone/event/history/EventPaging;-><init>()V

    .line 271
    iput v1, v3, Lcz/acrobits/libsoftphone/event/history/EventPaging;->order:I

    const/16 v1, 0x19

    .line 272
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    iput-object v1, v3, Lcz/acrobits/libsoftphone/event/history/EventPaging;->limit:Ljava/lang/Integer;

    .line 273
    invoke-static {v2, v3}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;Lcz/acrobits/libsoftphone/event/history/EventPaging;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object v1

    .line 274
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageModel;->mEvents:Lcz/acrobits/softphone/message/data/MessageEventList;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    invoke-virtual {v2, v1}, Lcz/acrobits/softphone/message/data/MessageEventList;->reloadFromDescending([Lcz/acrobits/libsoftphone/event/Event;)V

    .line 276
    :goto_1
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/MessageModel;->notifyEventsListChanged(Z)V

    return-void
.end method

.method public tearDown()V
    .locals 1

    const/4 v0, 0x0

    .line 55
    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageModel;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    .line 56
    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageModel;->mListener:Lcz/acrobits/softphone/message/MessageModel$Listener;

    return-void
.end method
