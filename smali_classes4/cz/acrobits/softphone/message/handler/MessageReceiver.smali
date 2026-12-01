.class Lcz/acrobits/softphone/message/handler/MessageReceiver;
.super Ljava/lang/Object;
.source "MessageReceiver.java"

# interfaces
.implements Landroidx/lifecycle/Observer;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroidx/lifecycle/Observer<",
        "Ljava/util/List<",
        "+",
        "Lcz/acrobits/libsoftphone/event/MessageEvent;",
        ">;>;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mNotifyTimeOutFilter:Lcz/acrobits/softphone/app/NotifyTimeOutFilter;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 38
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/message/handler/MessageReceiver;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/message/handler/MessageReceiver;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method constructor <init>()V
    .locals 3

    .line 35
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 48
    new-instance v0, Lcz/acrobits/softphone/message/handler/MessageReceiver$1;

    const/4 v1, 0x3

    new-array v1, v1, [I

    fill-array-data v1, :array_0

    const/4 v2, 0x2

    invoke-direct {v0, p0, v1, v2}, Lcz/acrobits/softphone/message/handler/MessageReceiver$1;-><init>(Lcz/acrobits/softphone/message/handler/MessageReceiver;[II)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageReceiver;->mNotifyTimeOutFilter:Lcz/acrobits/softphone/app/NotifyTimeOutFilter;

    return-void

    :array_0
    .array-data 4
        0x2bc
        0x2710
        0x7530
    .end array-data
.end method

.method private getEventStreams(Ljava/util/List;)Ljava/util/List;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;)",
            "Ljava/util/List<",
            "Lcz/acrobits/libsoftphone/event/EventStream;",
            ">;"
        }
    .end annotation

    const/4 v0, 0x0

    .line 94
    invoke-static {v0}, Ljava/util/Collections;->singleton(Ljava/lang/Object;)Ljava/util/Set;

    move-result-object v1

    invoke-interface {p1, v1}, Ljava/util/List;->removeAll(Ljava/util/Collection;)Z

    .line 95
    new-instance v1, Lcz/acrobits/libsoftphone/event/history/StreamQuery;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/event/history/StreamQuery;-><init>()V

    const/4 v2, 0x0

    new-array v2, v2, [Ljava/lang/String;

    .line 96
    invoke-interface {p1, v2}, Ljava/util/List;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object p1

    check-cast p1, [Ljava/lang/String;

    iput-object p1, v1, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->withStreamKeys:[Ljava/lang/String;

    .line 97
    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/StreamQuery;)Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;

    move-result-object p1

    .line 99
    iget-object v1, p1, Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;->streams:[Lcz/acrobits/libsoftphone/event/EventStream;

    array-length v1, v1

    if-lez v1, :cond_0

    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;->streams:[Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-static {p1}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v0

    :cond_0
    return-object v0
.end method

.method private isIncomingMessageStream(Ljava/lang/String;)Z
    .locals 4

    .line 106
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/EventQuery;-><init>()V

    .line 107
    const-class v1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->eventType:Ljava/lang/Class;

    const/4 v1, 0x1

    .line 108
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    iput-object v2, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->directionMask:Ljava/lang/Integer;

    .line 109
    new-instance v3, Lcz/acrobits/libsoftphone/event/history/EventPaging;

    invoke-direct {v3}, Lcz/acrobits/libsoftphone/event/history/EventPaging;-><init>()V

    .line 110
    iput-object v2, v3, Lcz/acrobits/libsoftphone/event/history/EventPaging;->limit:Ljava/lang/Integer;

    .line 111
    iput-object p1, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->streamKey:Ljava/lang/String;

    .line 113
    invoke-static {v0, v3}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;Lcz/acrobits/libsoftphone/event/history/EventPaging;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object p1

    iget p1, p1, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->totalCount:I

    if-lez p1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    return v1
.end method

.method private updateMessageNotifications(Ljava/util/List;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    .line 120
    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 123
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageReceiver;->getEventStreams(Ljava/util/List;)Ljava/util/List;

    move-result-object p1

    if-nez p1, :cond_1

    return-void

    .line 127
    :cond_1
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x18

    if-lt v0, v1, :cond_2

    const/4 v0, 0x1

    goto :goto_0

    :cond_2
    const/4 v0, 0x0

    .line 129
    :goto_0
    const-class v1, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    invoke-static {v1}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    .line 131
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_3
    :goto_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_5

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/libsoftphone/event/EventStream;

    .line 133
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/EventStream;->getUnreadCount()I

    move-result v3

    if-nez v3, :cond_3

    iget-object v3, v2, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-direct {p0, v3}, Lcz/acrobits/softphone/message/handler/MessageReceiver;->isIncomingMessageStream(Ljava/lang/String;)Z

    move-result v3

    if-eqz v3, :cond_3

    if-eqz v0, :cond_4

    .line 136
    iget-object v2, v2, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-interface {v1, v2}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->cancelMessageNotification(Ljava/lang/String;)V

    goto :goto_1

    .line 139
    :cond_4
    invoke-interface {v1}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->cancelAllMessageNotifications()V

    :cond_5
    return-void
.end method


# virtual methods
.method clearMessageNotifications()V
    .locals 1

    .line 150
    const-class v0, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    invoke-interface {v0}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->cancelAllMessageNotifications()V

    return-void
.end method

.method public markAllMessagesRead()V
    .locals 5

    .line 194
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/StreamQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/StreamQuery;-><init>()V

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/String;

    .line 195
    invoke-static {}, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->legacyCallHistoryStreamKey()Ljava/lang/String;

    move-result-object v2

    const/4 v3, 0x0

    aput-object v2, v1, v3

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->withoutStreamKeys:[Ljava/lang/String;

    .line 196
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/StreamQuery;)Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;

    move-result-object v0

    .line 198
    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;->streams:[Lcz/acrobits/libsoftphone/event/EventStream;

    array-length v1, v0

    :goto_0
    if-ge v3, v1, :cond_1

    aget-object v2, v0, v3

    .line 200
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/EventStream;->getUnreadCount()I

    move-result v4

    if-lez v4, :cond_0

    .line 202
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/EventStream;->setLastSeenNow()V

    .line 203
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/EventStream;->save()V

    :cond_0
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_1
    return-void
.end method

.method markMessagesRead(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/Timestamp;)V
    .locals 1

    .line 157
    invoke-static {p1}, Lcz/acrobits/libsoftphone/event/EventStream;->load(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p1

    if-nez p1, :cond_0

    return-void

    .line 161
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventStream;->getUnreadCount()I

    move-result v0

    if-lez v0, :cond_2

    if-eqz p2, :cond_1

    .line 164
    invoke-virtual {p1, p2}, Lcz/acrobits/libsoftphone/event/EventStream;->setLastSeenTimestamp(Lcz/acrobits/libsoftphone/event/Timestamp;)V

    goto :goto_0

    .line 166
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventStream;->setLastSeenNow()V

    .line 168
    :goto_0
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventStream;->save()V

    :cond_2
    return-void
.end method

.method markMessagesRead(Ljava/util/List;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    .line 176
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageReceiver;->getEventStreams(Ljava/util/List;)Ljava/util/List;

    move-result-object p1

    if-nez p1, :cond_0

    return-void

    .line 180
    :cond_0
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_1
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/event/EventStream;

    .line 182
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getUnreadCount()I

    move-result v1

    if-lez v1, :cond_1

    .line 184
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/EventStream;->setLastSeenNow()V

    .line 185
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/EventStream;->save()V

    goto :goto_0

    :cond_2
    return-void
.end method

.method public bridge synthetic onChanged(Ljava/lang/Object;)V
    .locals 0

    .line 35
    check-cast p1, Ljava/util/List;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageReceiver;->onChanged(Ljava/util/List;)V

    return-void
.end method

.method public onChanged(Ljava/util/List;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "+",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;)V"
        }
    .end annotation

    .line 64
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageReceiver;->mNotifyTimeOutFilter:Lcz/acrobits/softphone/app/NotifyTimeOutFilter;

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v1, Lcz/acrobits/softphone/message/handler/MessageReceiver$$ExternalSyntheticLambda0;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/message/handler/MessageReceiver$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;)V

    invoke-interface {p1, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method onEventsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V
    .locals 0

    .line 44
    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeys:[Ljava/lang/String;

    invoke-static {p1}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageReceiver;->updateMessageNotifications(Ljava/util/List;)V

    return-void
.end method

.method processNotification(Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 3

    .line 71
    iget-object v0, p1, Lcz/acrobits/libsoftphone/event/MessageEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    const-string v1, "readElsewhere"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {v0, v1}, Lcz/acrobits/util/Types;->toBool(Ljava/lang/Object;Z)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 74
    :cond_0
    const-class v0, Lcz/acrobits/softphone/message/MessageDetailActivity;

    invoke-static {v0}, Lcz/acrobits/app/Activity;->getLast(Ljava/lang/Class;)Lcz/acrobits/app/Activity;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/MessageDetailActivity;

    if-eqz v0, :cond_1

    .line 75
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->isActivityResumed()Z

    move-result v1

    if-eqz v1, :cond_1

    .line 76
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v1

    if-eqz v1, :cond_1

    .line 77
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    .line 78
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    .line 77
    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    return-void

    .line 81
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStreamKey()Ljava/lang/String;

    move-result-object v0

    .line 82
    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageUtil;->getUnreadMessagesCount(Ljava/lang/String;)Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;

    move-result-object v0

    .line 84
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;->getUnreadMessageList()Ljava/util/List;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/List;->isEmpty()Z

    move-result v1

    if-nez v1, :cond_3

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAccountId()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Registration;->isDndActive(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_2

    goto :goto_0

    .line 87
    :cond_2
    const-class v1, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    invoke-static {v1}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;

    sget-object v2, Lcz/acrobits/softphone/notification/NotificationType;->MessageGeneral:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-interface {v1, p1, v0, v2}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;->showMessageEventNotification(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    :cond_3
    :goto_0
    return-void
.end method
