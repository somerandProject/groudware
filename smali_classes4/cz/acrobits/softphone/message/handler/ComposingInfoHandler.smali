.class public Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;
.super Ljava/lang/Object;
.source "ComposingInfoHandler.java"


# instance fields
.field private final mHandler:Landroid/os/Handler;

.field private final mRecentMessages:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field private final mTypingStatus:Lcz/acrobits/util/InternalLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/InternalLiveData<",
            "Lcz/acrobits/softphone/message/handler/TypingStatusInfo;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 2

    .line 19
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 22
    new-instance v0, Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/message/handler/TypingStatusInfo;

    invoke-direct {v1}, Lcz/acrobits/softphone/message/handler/TypingStatusInfo;-><init>()V

    invoke-direct {v0, v1}, Lcz/acrobits/util/InternalLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;->mTypingStatus:Lcz/acrobits/util/InternalLiveData;

    .line 23
    new-instance v0, Landroid/os/Handler;

    invoke-direct {v0}, Landroid/os/Handler;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;->mHandler:Landroid/os/Handler;

    .line 26
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;->mRecentMessages:Ljava/util/Map;

    return-void
.end method

.method private fetchComposingInfo(Lcz/acrobits/libsoftphone/event/EventStream;)Lcz/acrobits/libsoftphone/event/ComposingInfo;
    .locals 5

    .line 79
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Events;->getActiveComposingInfos()[Lcz/acrobits/libsoftphone/event/InboundComposingInfo;

    move-result-object v0

    .line 80
    array-length v1, v0

    if-lez v1, :cond_1

    .line 81
    array-length v1, v0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_1

    aget-object v3, v0, v2

    .line 83
    iget-object v4, v3, Lcz/acrobits/libsoftphone/event/ComposingInfo;->stream:Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-virtual {v4, p1}, Lcz/acrobits/libsoftphone/event/EventStream;->equals(Ljava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_0

    return-object v3

    :cond_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_1
    const/4 p1, 0x0

    return-object p1
.end method


# virtual methods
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

    .line 32
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;->mTypingStatus:Lcz/acrobits/util/InternalLiveData;

    return-object v0
.end method

.method public synthetic lambda$sendComposingMessage$0$cz-acrobits-softphone-message-handler-ComposingInfoHandler(Ljava/lang/String;)V
    .locals 1

    .line 58
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;->mRecentMessages:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method public onComposingInfoChanged()V
    .locals 6

    .line 65
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;->mTypingStatus:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v0}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/handler/TypingStatusInfo;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/TypingStatusInfo;->reset()V

    .line 67
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Events;->getActiveComposingInfos()[Lcz/acrobits/libsoftphone/event/InboundComposingInfo;

    move-result-object v0

    .line 68
    array-length v1, v0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_0

    aget-object v3, v0, v2

    .line 69
    iget-object v4, p0, Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;->mTypingStatus:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v4}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/softphone/message/handler/TypingStatusInfo;

    iget-object v5, v3, Lcz/acrobits/libsoftphone/event/ComposingInfo;->stream:Lcz/acrobits/libsoftphone/event/EventStream;

    iget-object v5, v5, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    iget-boolean v3, v3, Lcz/acrobits/libsoftphone/event/ComposingInfo;->active:Z

    invoke-virtual {v4, v5, v3}, Lcz/acrobits/softphone/message/handler/TypingStatusInfo;->setTyping(Ljava/lang/String;Z)V

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 71
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;->mTypingStatus:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v0}, Lcz/acrobits/util/InternalLiveData;->notifyObservers()V

    .line 72
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;->mTypingStatus:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v0}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/handler/TypingStatusInfo;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/TypingStatusInfo;->clearInactive()V

    return-void
.end method

.method public declared-synchronized sendComposingMessage(Ljava/lang/String;Z)V
    .locals 3

    monitor-enter p0

    if-eqz p1, :cond_3

    .line 39
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;->mRecentMessages:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;->mRecentMessages:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-ne v0, p2, :cond_0

    goto :goto_0

    .line 42
    :cond_0
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/StreamQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/StreamQuery;-><init>()V

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/String;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    .line 43
    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->withStreamKeys:[Ljava/lang/String;

    .line 44
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/StreamQuery;)Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;

    move-result-object v0

    .line 45
    iget-object v1, v0, Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;->streams:[Lcz/acrobits/libsoftphone/event/EventStream;

    array-length v1, v1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-nez v1, :cond_1

    .line 46
    monitor-exit p0

    return-void

    .line 48
    :cond_1
    :try_start_1
    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;->streams:[Lcz/acrobits/libsoftphone/event/EventStream;

    aget-object v0, v0, v2

    .line 50
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;->fetchComposingInfo(Lcz/acrobits/libsoftphone/event/EventStream;)Lcz/acrobits/libsoftphone/event/ComposingInfo;

    move-result-object v1

    if-nez v1, :cond_2

    .line 52
    new-instance v1, Lcz/acrobits/libsoftphone/event/ComposingInfo;

    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v2

    invoke-direct {v1, v0, v2}, Lcz/acrobits/libsoftphone/event/ComposingInfo;-><init>(Lcz/acrobits/libsoftphone/event/EventStream;Ljava/lang/String;)V

    .line 54
    :cond_2
    iput-boolean p2, v1, Lcz/acrobits/libsoftphone/event/ComposingInfo;->active:Z

    .line 55
    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Events;->sendComposingInfo(Lcz/acrobits/libsoftphone/event/ComposingInfo;)V

    .line 57
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;->mRecentMessages:Ljava/util/Map;

    invoke-static {p2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p2

    invoke-interface {v0, p1, p2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 58
    iget-object p2, p0, Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;->mHandler:Landroid/os/Handler;

    new-instance v0, Lcz/acrobits/softphone/message/handler/ComposingInfoHandler$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/softphone/message/handler/ComposingInfoHandler$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/handler/ComposingInfoHandler;Ljava/lang/String;)V

    const-wide/16 v1, 0x3e8

    invoke-virtual {p2, v0, v1, v2}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 59
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1

    .line 40
    :cond_3
    :goto_0
    monitor-exit p0

    return-void
.end method
