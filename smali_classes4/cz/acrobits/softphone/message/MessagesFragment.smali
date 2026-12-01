.class public Lcz/acrobits/softphone/message/MessagesFragment;
.super Lcz/acrobits/softphone/app/EditModeFragment;
.source "MessagesFragment.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnContactsChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceIndexChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnEventsChanged;
.implements Lcz/acrobits/softphone/widget/ListView$LoadStreamListener;
.implements Lcz/acrobits/content/GuiContext$OnKeyChanged;
.implements Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout$OnRefreshListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/MessagesFragment$ChatOptionsAdapter;,
        Lcz/acrobits/softphone/message/MessagesFragment$ChatTypeViewHolder;
    }
.end annotation


# static fields
.field public static final EVENTS_PER_REQUEST:I = 0x1

.field public static final INDEX_NOT_FOUND:I = -0x1

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final MENU_CLEAR:I = 0x10002

.field public static final MENU_COMPOSE:I = 0x10000

.field public static final MENU_GROUP:I = 0x10001

.field public static final MENU_GROUP_COMPOSE:I = 0x1

.field public static final MENU_MARK_ALL_READ:I = 0x10003

.field public static final OPTION_COMPOSE:I = 0x0

.field public static final OPTION_CREATE_GROUP:I = 0x1

.field public static final STREAMS_PER_REQUEST:I = 0xf


# instance fields
.field private final CONTEXT_MENU_ITEM_DELETE_STREAM:I

.field private mActivateView:Landroid/widget/TextView;

.field private mActivationDescView:Landroid/widget/TextView;

.field private final mChangedEventsStreamsAggregator:Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;

.field private final mComparator:Ljava/util/Comparator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Comparator<",
            "Lcz/acrobits/softphone/message/data/MessageItem;",
            ">;"
        }
    .end annotation
.end field

.field private mConversationsView:Landroid/view/View;

.field private mInactiveView:Landroid/view/View;

.field private mIsPhotoClicked:Z

.field private mLoadMessages:Z

.field private mMessageAdapter:Lcz/acrobits/softphone/message/MessageAdapter;

.field private mMessagesList:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/data/MessageItem;",
            ">;"
        }
    .end annotation
.end field

.field private mMessagesListView:Lcz/acrobits/softphone/widget/ListView;

.field private mMessagesSwipeRefresh:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

.field private mNoMessageView:Landroid/widget/TextView;

.field private mOffset:I

.field mOnItemClickListener:Landroid/widget/AdapterView$OnItemClickListener;

.field mOnItemLongClickListener:Landroid/widget/AdapterView$OnItemLongClickListener;

.field mOnPhotoLongClickListener:Lcz/acrobits/softphone/app/EditModeFragment$OnPhotoLongClickListener;

.field private mProgress:Landroid/widget/ProgressBar;


# direct methods
.method public static synthetic $r8$lambda$B0lxTQiXHAGwM7NvKZE_pvDF_50(Lcz/acrobits/softphone/message/MessagesFragment;Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MessagesFragment;->onChangedEventsStreams(Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;)V

    return-void
.end method

.method public static synthetic $r8$lambda$ENt2OuCz-2EPpPck-0ypjVUBkaw(Lcz/acrobits/softphone/message/MessagesFragment;Z)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MessagesFragment;->showProgress(Z)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 85
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/message/MessagesFragment;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/message/MessagesFragment;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 75
    invoke-direct {p0}, Lcz/acrobits/softphone/app/EditModeFragment;-><init>()V

    const/4 v0, 0x0

    .line 99
    iput v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->CONTEXT_MENU_ITEM_DELETE_STREAM:I

    .line 108
    sget-object v0, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda4;

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mComparator:Ljava/util/Comparator;

    .line 122
    new-instance v0, Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;

    invoke-direct {v0}, Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mChangedEventsStreamsAggregator:Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;

    .line 306
    new-instance v0, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda3;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/message/MessagesFragment;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mOnPhotoLongClickListener:Lcz/acrobits/softphone/app/EditModeFragment$OnPhotoLongClickListener;

    .line 312
    new-instance v0, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda17;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda17;-><init>(Lcz/acrobits/softphone/message/MessagesFragment;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mOnItemLongClickListener:Landroid/widget/AdapterView$OnItemLongClickListener;

    .line 318
    new-instance v0, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda16;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda16;-><init>(Lcz/acrobits/softphone/message/MessagesFragment;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mOnItemClickListener:Landroid/widget/AdapterView$OnItemClickListener;

    return-void
.end method

.method private addMessageEvent(Lcz/acrobits/libsoftphone/event/EventStream;)V
    .locals 3

    .line 601
    iget-object v0, p1, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/MessagesFragment;->getEventQuery(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/history/EventQuery;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/MessagesFragment;->getEventFetchResult(Lcz/acrobits/libsoftphone/event/history/EventQuery;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    invoke-static {v0}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 602
    invoke-interface {v0}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object v0

    const-class v1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    .line 603
    new-instance v2, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda7;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda7;-><init>(Ljava/lang/Class;)V

    invoke-virtual {v0, v2}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object v0

    const/4 v1, 0x0

    .line 604
    invoke-virtual {v0, v1}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/event/MessageEvent;

    .line 606
    new-instance v1, Lcz/acrobits/softphone/message/data/MessageItem;

    invoke-direct {v1, v0, p1}, Lcz/acrobits/softphone/message/data/MessageItem;-><init>(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/libsoftphone/event/EventStream;)V

    invoke-direct {p0, v1}, Lcz/acrobits/softphone/message/MessagesFragment;->insertMessageToMessageList(Lcz/acrobits/softphone/message/data/MessageItem;)V

    return-void
.end method

.method private checkActivationAndUpdate()V
    .locals 3

    .line 851
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->isActivationAgentAvailable()Z

    move-result v0

    const/4 v1, 0x0

    const/16 v2, 0x8

    if-eqz v0, :cond_1

    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->isActivationStateActive()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    .line 858
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mInactiveView:Landroid/view/View;

    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    .line 859
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mConversationsView:Landroid/view/View;

    invoke-virtual {v0, v2}, Landroid/view/View;->setVisibility(I)V

    .line 861
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->updateActivationView()V

    goto :goto_1

    .line 853
    :cond_1
    :goto_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mInactiveView:Landroid/view/View;

    invoke-virtual {v0, v2}, Landroid/view/View;->setVisibility(I)V

    .line 854
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mConversationsView:Landroid/view/View;

    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    :goto_1
    return-void
.end method

.method private deleteAllItems()V
    .locals 2

    .line 732
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/EventQuery;-><init>()V

    .line 733
    const-class v1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->eventType:Ljava/lang/Class;

    .line 734
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->remove(Lcz/acrobits/libsoftphone/event/history/EventQuery;)V

    return-void
.end method

.method private fetchStreams([Lcz/acrobits/libsoftphone/event/EventStream;)V
    .locals 3

    .line 406
    array-length v0, p1

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_0

    aget-object v2, p1, v1

    .line 407
    invoke-direct {p0, v2}, Lcz/acrobits/softphone/message/MessagesFragment;->addMessageEvent(Lcz/acrobits/libsoftphone/event/EventStream;)V

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x1

    .line 409
    iput-boolean p1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mLoadMessages:Z

    .line 410
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesListView:Lcz/acrobits/softphone/widget/ListView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/ListView;->finishLoading()V

    .line 411
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->notifyDataSetChanged()V

    return-void
.end method

.method private getEventFetchResult(Lcz/acrobits/libsoftphone/event/history/EventQuery;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;
    .locals 2

    .line 583
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/EventPaging;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/EventPaging;-><init>()V

    const/4 v1, 0x1

    .line 584
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/EventPaging;->limit:Ljava/lang/Integer;

    .line 585
    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;Lcz/acrobits/libsoftphone/event/history/EventPaging;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object p1

    return-object p1
.end method

.method private getEventQuery(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/history/EventQuery;
    .locals 1

    .line 572
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/EventQuery;-><init>()V

    .line 573
    iput-object p1, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->streamKey:Ljava/lang/String;

    .line 574
    sget-object p1, Ljava/lang/Boolean;->FALSE:Ljava/lang/Boolean;

    iput-object p1, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->hidden:Ljava/lang/Boolean;

    .line 575
    const-class p1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    iput-object p1, v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;->eventType:Ljava/lang/Class;

    return-object v0
.end method

.method private getMessageIndexIfExists(Lcz/acrobits/softphone/message/data/MessageItem;)I
    .locals 4

    .line 450
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_1

    .line 453
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    invoke-interface {v2, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/message/data/MessageItem;

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/MessageItem;->getStreamKey()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MessageItem;->getStreamKey()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_0

    goto :goto_1

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_1
    const/4 v1, -0x1

    :goto_1
    return v1
.end method

.method private hasAnyDraft(Lcz/acrobits/libsoftphone/event/EventStream;)Z
    .locals 3

    .line 592
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Events;->fetchAllDrafts()Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    array-length v1, v0

    const/4 v2, 0x0

    if-lez v1, :cond_0

    aget-object v0, v0, v2

    .line 593
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/Event;->getStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/event/EventStream;->equals(Ljava/lang/Object;)Z

    move-result p1

    return p1

    :cond_0
    return v2
.end method

.method private insertDraftsToMessageList(Lcz/acrobits/softphone/message/data/MessageItem;)V
    .locals 2

    .line 418
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MessagesFragment;->getMessageIndexIfExists(Lcz/acrobits/softphone/message/data/MessageItem;)I

    move-result v0

    const/4 v1, -0x1

    if-le v0, v1, :cond_1

    .line 421
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    invoke-interface {v1, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/data/MessageItem;

    .line 422
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/data/MessageItem;->isUnread()Z

    move-result v1

    if-nez v1, :cond_0

    .line 423
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    invoke-interface {v1, v0}, Ljava/util/List;->remove(Ljava/lang/Object;)Z

    goto :goto_0

    :cond_0
    return-void

    .line 427
    :cond_1
    :goto_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method private insertMessageToMessageList(Lcz/acrobits/softphone/message/data/MessageItem;)V
    .locals 2

    .line 434
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MessagesFragment;->getMessageIndexIfExists(Lcz/acrobits/softphone/message/data/MessageItem;)I

    move-result v0

    const/4 v1, -0x1

    if-le v0, v1, :cond_0

    .line 437
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    invoke-interface {v1, v0}, Ljava/util/List;->remove(I)Ljava/lang/Object;

    goto :goto_0

    .line 440
    :cond_0
    iget v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mOffset:I

    add-int/lit8 v0, v0, 0x1

    iput v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mOffset:I

    .line 442
    :goto_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method static synthetic lambda$clearMessageHistory$6(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 260
    invoke-interface {p0}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method static synthetic lambda$new$0(Lcz/acrobits/softphone/message/data/MessageItem;Lcz/acrobits/softphone/message/data/MessageItem;)I
    .locals 2

    .line 109
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MessageItem;->getTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/Timestamp;->toMilliseconds()J

    move-result-wide v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/data/MessageItem;->getTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object p0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/Timestamp;->toMilliseconds()J

    move-result-wide p0

    sub-long/2addr v0, p0

    invoke-static {v0, v1}, Ljava/lang/Long;->signum(J)I

    move-result p0

    return p0
.end method

.method static synthetic lambda$onChangedEventsStreams$10(Ljava/lang/String;)Z
    .locals 1

    .line 505
    invoke-static {}, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->legacyCallHistoryStreamKey()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    xor-int/lit8 p0, p0, 0x1

    return p0
.end method

.method static synthetic lambda$refreshDraftsDisplay$11(I)[Lcz/acrobits/libsoftphone/event/EventStream;
    .locals 0

    .line 613
    new-array p0, p0, [Lcz/acrobits/libsoftphone/event/EventStream;

    return-object p0
.end method

.method private markAllMessagesRead()V
    .locals 1

    .line 245
    const-class v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessagesFragment;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->markAllMessagesRead()V

    return-void
.end method

.method private notifyDataSetChanged()V
    .locals 2

    .line 680
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mComparator:Ljava/util/Comparator;

    invoke-static {v0, v1}, Ljava/util/Collections;->sort(Ljava/util/List;Ljava/util/Comparator;)V

    .line 681
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->showMessageIfEmpty()V

    .line 683
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessageAdapter:Lcz/acrobits/softphone/message/MessageAdapter;

    if-eqz v0, :cond_0

    .line 684
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageAdapter;->notifyDataSetChanged()V

    :cond_0
    return-void
.end method

.method private onChangedEventsStreams(Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;)V
    .locals 9

    .line 491
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessageAdapter:Lcz/acrobits/softphone/message/MessageAdapter;

    if-eqz v0, :cond_a

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesListView:Lcz/acrobits/softphone/widget/ListView;

    if-nez v0, :cond_0

    goto/16 :goto_5

    .line 494
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;->getStreams()Lcz/acrobits/libsoftphone/event/history/ChangedStreams;

    move-result-object p1

    .line 495
    iget-boolean v0, p1, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->many:Z

    if-eqz v0, :cond_1

    .line 497
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->refreshMessages()V

    return-void

    .line 501
    :cond_1
    iget-object v0, p1, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeys:[Ljava/lang/String;

    if-eqz v0, :cond_a

    iget-object v0, p1, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeys:[Ljava/lang/String;

    array-length v0, v0

    if-nez v0, :cond_2

    goto/16 :goto_5

    .line 504
    :cond_2
    iget-object v0, p1, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeys:[Ljava/lang/String;

    invoke-static {v0}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda12;->INSTANCE:Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda12;

    .line 505
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 506
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    .line 508
    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v1

    if-eqz v1, :cond_3

    return-void

    .line 511
    :cond_3
    new-instance v1, Lcz/acrobits/libsoftphone/event/history/StreamQuery;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/event/history/StreamQuery;-><init>()V

    const/4 v2, 0x0

    new-array v3, v2, [Ljava/lang/String;

    .line 512
    invoke-interface {v0, v3}, Ljava/util/List;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Ljava/lang/String;

    iput-object v0, v1, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->withStreamKeys:[Ljava/lang/String;

    .line 514
    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/StreamQuery;)Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;

    move-result-object v0

    .line 515
    iget-object v1, v0, Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;->streams:[Lcz/acrobits/libsoftphone/event/EventStream;

    array-length v1, v1

    if-lez v1, :cond_8

    .line 517
    iget-object v1, p1, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeys:[Ljava/lang/String;

    array-length v1, v1

    iget-object v3, v0, Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;->streams:[Lcz/acrobits/libsoftphone/event/EventStream;

    array-length v3, v3

    if-eq v1, v3, :cond_7

    .line 519
    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeys:[Ljava/lang/String;

    array-length v1, p1

    move v3, v2

    :goto_0
    if-ge v3, v1, :cond_7

    aget-object v4, p1, v3

    .line 522
    iget-object v5, v0, Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;->streams:[Lcz/acrobits/libsoftphone/event/EventStream;

    array-length v6, v5

    move v7, v2

    :goto_1
    if-ge v7, v6, :cond_5

    aget-object v8, v5, v7

    .line 524
    iget-object v8, v8, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-virtual {v4, v8}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v8

    if-eqz v8, :cond_4

    const/4 v5, 0x1

    goto :goto_2

    :cond_4
    add-int/lit8 v7, v7, 0x1

    goto :goto_1

    :cond_5
    move v5, v2

    :goto_2
    if-nez v5, :cond_6

    .line 530
    invoke-static {v4}, Lcz/acrobits/libsoftphone/event/EventStream;->load(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v5

    invoke-direct {p0, v5}, Lcz/acrobits/softphone/message/MessagesFragment;->hasAnyDraft(Lcz/acrobits/libsoftphone/event/EventStream;)Z

    move-result v5

    if-nez v5, :cond_6

    .line 531
    invoke-direct {p0, v4}, Lcz/acrobits/softphone/message/MessagesFragment;->removeStream(Ljava/lang/String;)Z

    :cond_6
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    .line 534
    :cond_7
    iget-object p1, v0, Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;->streams:[Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MessagesFragment;->fetchStreams([Lcz/acrobits/libsoftphone/event/EventStream;)V

    goto :goto_4

    .line 538
    :cond_8
    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeys:[Ljava/lang/String;

    array-length v0, p1

    :goto_3
    if-ge v2, v0, :cond_9

    aget-object v1, p1, v2

    .line 539
    invoke-direct {p0, v1}, Lcz/acrobits/softphone/message/MessagesFragment;->removeStream(Ljava/lang/String;)Z

    add-int/lit8 v2, v2, 0x1

    goto :goto_3

    .line 542
    :cond_9
    :goto_4
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->notifyDataSetChanged()V

    .line 543
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->showHideIcons()V

    :cond_a
    :goto_5
    return-void
.end method

.method private onComposeClicked()V
    .locals 3

    .line 301
    new-instance v0, Landroid/content/Intent;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v1

    const-class v2, Lcz/acrobits/softphone/message/MessageDetailActivity;

    invoke-direct {v0, v1, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const-string v1, "topMode"

    const/4 v2, 0x2

    .line 302
    invoke-virtual {v0, v1, v2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;I)Landroid/content/Intent;

    .line 303
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/MessagesFragment;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method private onCreateGroupClicked()V
    .locals 3

    .line 790
    new-instance v0, Landroid/content/Intent;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v1

    const-class v2, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    invoke-direct {v0, v1, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/MessagesFragment;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method private onMessageActivationButtonClicked()V
    .locals 3

    .line 830
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->getActivationPageUrl()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 832
    invoke-static {}, Lcz/acrobits/util/Util;->isWebViewAvailable()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 834
    new-instance v0, Lcz/acrobits/softphone/message/MessageActivationFragment;

    invoke-direct {v0}, Lcz/acrobits/softphone/message/MessageActivationFragment;-><init>()V

    .line 835
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v1

    invoke-virtual {v1}, Landroidx/fragment/app/FragmentActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v1

    const-class v2, Lcz/acrobits/softphone/message/MessageActivationFragment;

    const-string v2, "MessageActivationFragment"

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/message/MessageActivationFragment;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    goto :goto_0

    .line 838
    :cond_0
    sget v0, Lcz/acrobits/gui/softphone/R$string;->missing_webview_msg:I

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    goto :goto_0

    .line 842
    :cond_1
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->activationButtonClicked()V

    .line 843
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->updateActivationView()V

    :goto_0
    return-void
.end method

.method private refreshDraftsDisplay()V
    .locals 2

    .line 613
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda10;->INSTANCE:Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda10;

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda8;->INSTANCE:Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda8;

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda9;->INSTANCE:Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda9;

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->toArray(Lj$/util/function/IntFunction;)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/event/EventStream;

    .line 614
    array-length v1, v0

    if-lez v1, :cond_0

    .line 615
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/MessagesFragment;->fetchStreams([Lcz/acrobits/libsoftphone/event/EventStream;)V

    .line 617
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Events;->fetchAllDrafts()Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    invoke-static {v0}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda5;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/message/MessagesFragment;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    .line 620
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->notifyDataSetChanged()V

    return-void
.end method

.method private removeStream(Ljava/lang/String;)Z
    .locals 3

    const/4 v0, 0x0

    move v1, v0

    .line 551
    :goto_0
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    invoke-interface {v2}, Ljava/util/List;->size()I

    move-result v2

    if-ge v1, v2, :cond_1

    .line 553
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    invoke-interface {v2, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/message/data/MessageItem;

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/MessageItem;->getStreamKey()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v2, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_0

    goto :goto_1

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_1
    const/4 v1, -0x1

    :goto_1
    if-ltz v1, :cond_2

    .line 561
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    invoke-interface {p1, v1}, Ljava/util/List;->remove(I)Ljava/lang/Object;

    :cond_2
    if-ltz v1, :cond_3

    const/4 v0, 0x1

    :cond_3
    return v0
.end method

.method private showChatOptionsDialog()V
    .locals 3

    .line 804
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->isGroupChatSupported()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x2

    new-array v0, v0, [Ljava/lang/Integer;

    const/4 v1, 0x0

    .line 806
    sget v2, Lcz/acrobits/gui/softphone/R$string;->new_message:I

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    aput-object v2, v0, v1

    const/4 v1, 0x1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->new_group:I

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    aput-object v2, v0, v1

    invoke-static {v0}, Lcz/acrobits/util/TextUtil;->getStrings([Ljava/lang/Integer;)Ljava/util/List;

    move-result-object v0

    .line 807
    new-instance v1, Lcz/acrobits/softphone/message/MessagesFragment$ChatOptionsAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v2

    invoke-direct {v1, p0, v2, v0}, Lcz/acrobits/softphone/message/MessagesFragment$ChatOptionsAdapter;-><init>(Lcz/acrobits/softphone/message/MessagesFragment;Landroid/content/Context;Ljava/util/List;)V

    .line 808
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v2

    invoke-direct {v0, v2}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v2, Lcz/acrobits/gui/softphone/R$string;->new_conversation:I

    .line 809
    invoke-virtual {v0, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    new-instance v2, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda11;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda11;-><init>(Lcz/acrobits/softphone/message/MessagesFragment;)V

    .line 810
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setAdapter(Landroid/widget/ListAdapter;Landroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 818
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    .line 819
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 820
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    goto :goto_0

    .line 823
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->onComposeClicked()V

    :goto_0
    return-void
.end method

.method private showMessageIfEmpty()V
    .locals 3

    .line 466
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessageAdapter:Lcz/acrobits/softphone/message/MessageAdapter;

    const/4 v1, 0x0

    const/16 v2, 0x8

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_0

    .line 468
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesListView:Lcz/acrobits/softphone/widget/ListView;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/ListView;->setVisibility(I)V

    .line 469
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mNoMessageView:Landroid/widget/TextView;

    invoke-virtual {v0, v2}, Landroid/widget/TextView;->setVisibility(I)V

    goto :goto_0

    .line 473
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesListView:Lcz/acrobits/softphone/widget/ListView;

    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/widget/ListView;->setVisibility(I)V

    .line 474
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mNoMessageView:Landroid/widget/TextView;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    :goto_0
    return-void
.end method

.method private showProgress(Z)V
    .locals 1

    .line 797
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mProgress:Landroid/widget/ProgressBar;

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Landroid/widget/ProgressBar;->setVisibility(I)V

    return-void
.end method

.method private updateActivationText(II)V
    .locals 1

    .line 891
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mActivationDescView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(I)V

    .line 892
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mActivateView:Landroid/widget/TextView;

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(I)V

    return-void
.end method

.method private updateActivationView()V
    .locals 2

    .line 869
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->isActivationStateAgentBusy()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 871
    sget v0, Lcz/acrobits/gui/softphone/R$string;->msg_activation_agent_state_busy_desc:I

    const/high16 v1, 0x1040000

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/message/MessagesFragment;->updateActivationText(II)V

    goto :goto_1

    .line 873
    :cond_0
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->isActivationStateInActive()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 875
    sget v0, Lcz/acrobits/gui/softphone/R$string;->messaging_not_activated_yet:I

    .line 876
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->getActivationPageUrl()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_1

    .line 877
    sget v1, Lcz/acrobits/gui/softphone/R$string;->check_activation_state:I

    goto :goto_0

    .line 878
    :cond_1
    sget v1, Lcz/acrobits/gui/softphone/R$string;->activate:I

    .line 875
    :goto_0
    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/message/MessagesFragment;->updateActivationText(II)V

    goto :goto_1

    .line 880
    :cond_2
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->isActivationStateDisabled()Z

    move-result v0

    if-eqz v0, :cond_3

    .line 882
    sget v0, Lcz/acrobits/gui/softphone/R$string;->messaging_has_not_been_enabled:I

    sget v1, Lcz/acrobits/gui/softphone/R$string;->check_activation_state:I

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/message/MessagesFragment;->updateActivationText(II)V

    :cond_3
    :goto_1
    return-void
.end method


# virtual methods
.method public clearMessageHistory()V
    .locals 3

    .line 252
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v1, Lcz/acrobits/gui/softphone/R$string;->delete_all_message:I

    .line 253
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/MessagesFragment;)V

    const v2, 0x104000a

    .line 254
    invoke-virtual {v0, v2, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda13;->INSTANCE:Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda13;

    const/high16 v2, 0x1040000

    .line 260
    invoke-virtual {v0, v2, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 261
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    .line 262
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 263
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method protected deleteSelectedItems()V
    .locals 3

    .line 716
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessageAdapter:Lcz/acrobits/softphone/message/MessageAdapter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageAdapter;->getSelectedEvents()Ljava/util/HashSet;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda6;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/softphone/message/MessagesFragment;)V

    .line 717
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 718
    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Set;

    .line 720
    const-class v1, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {v1}, Lcz/acrobits/softphone/message/MessagesFragment;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/message/handler/MessageHandler;

    .line 722
    invoke-virtual {v1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->isDeleteForMeSupported()Z

    move-result v2

    if-eqz v2, :cond_0

    const/4 v2, 0x0

    .line 723
    invoke-virtual {v1, v0, v2}, Lcz/acrobits/softphone/message/handler/MessageHandler;->deleteStreamsRemotely(Ljava/util/Set;Z)V

    goto :goto_0

    .line 725
    :cond_0
    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->deleteStreamsLocally(Ljava/util/Set;)V

    :goto_0
    return-void
.end method

.method protected getAdapter()Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;
    .locals 1

    .line 775
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessageAdapter:Lcz/acrobits/softphone/message/MessageAdapter;

    return-object v0
.end method

.method protected getEditModeType()I
    .locals 1

    const/4 v0, 0x4

    return v0
.end method

.method protected getEventForId(I)Lcz/acrobits/libsoftphone/event/RemoteUser;
    .locals 1

    .line 766
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/data/MessageItem;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MessageItem;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object p1

    if-eqz p1, :cond_0

    goto :goto_0

    .line 767
    :cond_0
    invoke-static {}, Lcz/acrobits/softphone/util/Utils;->createDummyRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object p1

    :goto_0
    return-object p1
.end method

.method protected getSoftInputMode()I
    .locals 1

    const/16 v0, 0x10

    return v0
.end method

.method public synthetic lambda$clearMessageHistory$5$cz-acrobits-softphone-message-MessagesFragment(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 256
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->deleteAllItems()V

    .line 257
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->exitEditMode()V

    .line 258
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method public synthetic lambda$deleteSelectedItems$13$cz-acrobits-softphone-message-MessagesFragment(Ljava/lang/Integer;)Ljava/lang/String;
    .locals 1

    .line 717
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    invoke-interface {v0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/data/MessageItem;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MessageItem;->getStreamKey()Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public synthetic lambda$new$7$cz-acrobits-softphone-message-MessagesFragment(Landroid/view/View;)V
    .locals 1

    const/4 v0, 0x1

    .line 308
    iput-boolean v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mIsPhotoClicked:Z

    .line 309
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesListView:Lcz/acrobits/softphone/widget/ListView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/ListView;->showContextMenuForChild(Landroid/view/View;)Z

    return-void
.end method

.method public synthetic lambda$new$8$cz-acrobits-softphone-message-MessagesFragment(Landroid/widget/AdapterView;Landroid/view/View;IJ)Z
    .locals 0

    .line 314
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessageAdapter:Lcz/acrobits/softphone/message/MessageAdapter;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/message/MessageAdapter;->handleCheckStateChanged(Landroid/view/View;)V

    const/4 p1, 0x1

    return p1
.end method

.method public synthetic lambda$new$9$cz-acrobits-softphone-message-MessagesFragment(Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 1

    .line 320
    iget-boolean p1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mIsPhotoClicked:Z

    const/4 p4, 0x0

    if-eqz p1, :cond_0

    .line 322
    iput-boolean p4, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mIsPhotoClicked:Z

    return-void

    .line 326
    :cond_0
    invoke-virtual {p2}, Landroid/view/View;->getId()I

    move-result p1

    sget p5, Lcz/acrobits/gui/softphone/R$id;->user_photo_cont:I

    const/4 v0, 0x1

    if-ne p1, p5, :cond_1

    move p1, v0

    goto :goto_0

    :cond_1
    move p1, p4

    .line 327
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->isEditMode()Z

    move-result p5

    if-eqz p5, :cond_3

    if-eqz p1, :cond_2

    .line 329
    invoke-virtual {p2}, Landroid/view/View;->getParent()Landroid/view/ViewParent;

    move-result-object p1

    invoke-interface {p1}, Landroid/view/ViewParent;->getParent()Landroid/view/ViewParent;

    move-result-object p1

    move-object p2, p1

    check-cast p2, Landroid/view/View;

    .line 330
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessageAdapter:Lcz/acrobits/softphone/message/MessageAdapter;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/message/MessageAdapter;->handleCheckStateChanged(Landroid/view/View;)V

    return-void

    :cond_3
    if-eqz p1, :cond_5

    .line 336
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    invoke-interface {p1, p3}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/data/MessageItem;

    .line 337
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MessageItem;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p2

    invoke-static {p2}, Lcz/acrobits/softphone/message/MessageUtil;->isGroup(Lcz/acrobits/libsoftphone/event/EventStream;)Z

    move-result p2

    if-nez p2, :cond_4

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MessageItem;->getRemoteUserCount()I

    move-result p2

    if-ne p2, v0, :cond_4

    .line 339
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MessageItem;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p1

    invoke-virtual {p1, p4}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamParty(I)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object p1

    .line 340
    invoke-static {p1}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->startContactDetailActivity(Lcz/acrobits/libsoftphone/event/StreamParty;)V

    goto :goto_1

    .line 343
    :cond_4
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MessageItem;->getStreamKey()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/softphone/message/MessageUtil;->showPeopleOption(Ljava/lang/String;)V

    goto :goto_1

    .line 347
    :cond_5
    new-instance p1, Landroid/content/Intent;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object p2

    const-class p4, Lcz/acrobits/softphone/message/MessageDetailActivity;

    invoke-direct {p1, p2, p4}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 348
    iget-object p2, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    .line 349
    invoke-interface {p2, p3}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/message/data/MessageItem;

    invoke-virtual {p2}, Lcz/acrobits/softphone/message/data/MessageItem;->getStreamKey()Ljava/lang/String;

    move-result-object p2

    const-string p3, "streamKey"

    .line 348
    invoke-virtual {p1, p3, p2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 350
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessagesFragment;->startActivity(Landroid/content/Intent;)V

    .line 352
    const-class p1, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {p1}, Lcz/acrobits/softphone/message/MessagesFragment;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->clearMessageNotifications()V

    :goto_1
    return-void
.end method

.method public synthetic lambda$onCreateView$1$cz-acrobits-softphone-message-MessagesFragment(Landroid/view/View;)V
    .locals 0

    .line 158
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->showChatOptionsDialog()V

    return-void
.end method

.method public synthetic lambda$onCreateView$2$cz-acrobits-softphone-message-MessagesFragment(Landroid/view/View;)V
    .locals 0

    .line 164
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->onMessageActivationButtonClicked()V

    return-void
.end method

.method public synthetic lambda$onViewCreated$3$cz-acrobits-softphone-message-MessagesFragment(Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V
    .locals 0

    .line 180
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->refreshDraftsDisplay()V

    return-void
.end method

.method public synthetic lambda$onViewCreated$4$cz-acrobits-softphone-message-MessagesFragment(Ljava/util/Set;)V
    .locals 0

    .line 181
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->notifyDataSetChanged()V

    return-void
.end method

.method public synthetic lambda$refreshDraftsDisplay$12$cz-acrobits-softphone-message-MessagesFragment(Lcz/acrobits/libsoftphone/event/Event;)V
    .locals 2

    .line 618
    new-instance v0, Lcz/acrobits/softphone/message/data/MessageItem;

    move-object v1, p1

    check-cast v1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/Event;->getStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p1

    invoke-direct {v0, v1, p1}, Lcz/acrobits/softphone/message/data/MessageItem;-><init>(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/libsoftphone/event/EventStream;)V

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/MessagesFragment;->insertDraftsToMessageList(Lcz/acrobits/softphone/message/data/MessageItem;)V

    return-void
.end method

.method public synthetic lambda$showChatOptionsDialog$14$cz-acrobits-softphone-message-MessagesFragment(Landroid/content/DialogInterface;I)V
    .locals 0

    if-nez p2, :cond_0

    .line 814
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->onComposeClicked()V

    goto :goto_0

    :cond_0
    const/4 p1, 0x1

    if-ne p2, p1, :cond_1

    .line 816
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->onCreateGroupClicked()V

    :cond_1
    :goto_0
    return-void
.end method

.method public loadMessages()V
    .locals 5

    .line 389
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/StreamQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/StreamQuery;-><init>()V

    const/4 v1, 0x1

    new-array v2, v1, [Ljava/lang/String;

    .line 390
    invoke-static {}, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->legacyCallHistoryStreamKey()Ljava/lang/String;

    move-result-object v3

    const/4 v4, 0x0

    aput-object v3, v2, v4

    iput-object v2, v0, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->withoutStreamKeys:[Ljava/lang/String;

    .line 392
    new-instance v2, Lcz/acrobits/libsoftphone/event/history/StreamPaging;

    invoke-direct {v2}, Lcz/acrobits/libsoftphone/event/history/StreamPaging;-><init>()V

    .line 393
    iget v3, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mOffset:I

    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    iput-object v3, v2, Lcz/acrobits/libsoftphone/event/history/StreamPaging;->offset:Ljava/lang/Integer;

    const/16 v3, 0xf

    .line 394
    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    iput-object v3, v2, Lcz/acrobits/libsoftphone/event/history/StreamPaging;->limit:Ljava/lang/Integer;

    .line 395
    iput v1, v2, Lcz/acrobits/libsoftphone/event/history/StreamPaging;->order:I

    .line 397
    invoke-static {v0, v2}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/StreamQuery;Lcz/acrobits/libsoftphone/event/history/StreamPaging;)Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;

    move-result-object v0

    .line 398
    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;->streams:[Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/MessagesFragment;->fetchStreams([Lcz/acrobits/libsoftphone/event/EventStream;)V

    .line 399
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->refreshDraftsDisplay()V

    return-void
.end method

.method public loadStreams()V
    .locals 0

    .line 628
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->loadMessages()V

    return-void
.end method

.method protected markReadSelectedItems()V
    .locals 4

    .line 700
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 701
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessageAdapter:Lcz/acrobits/softphone/message/MessageAdapter;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/MessageAdapter;->getSelectedEvents()Ljava/util/HashSet;

    move-result-object v1

    invoke-virtual {v1}, Ljava/util/HashSet;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/Integer;

    .line 702
    iget-object v3, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    invoke-virtual {v2}, Ljava/lang/Integer;->intValue()I

    move-result v2

    invoke-interface {v3, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/message/data/MessageItem;

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/MessageItem;->getStreamKey()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 704
    :cond_0
    const-class v1, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {v1}, Lcz/acrobits/softphone/message/MessagesFragment;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->markMessagesRead(Ljava/util/List;)V

    .line 706
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessageAdapter:Lcz/acrobits/softphone/message/MessageAdapter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageAdapter;->getSelectedEvents()Ljava/util/HashSet;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/HashSet;->clear()V

    .line 707
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessageAdapter:Lcz/acrobits/softphone/message/MessageAdapter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageAdapter;->notifyDataSetChanged()V

    .line 708
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->exitEditMode()V

    return-void
.end method

.method public onActivityCreated(Landroid/os/Bundle;)V
    .locals 4

    .line 190
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/EditModeFragment;->onActivityCreated(Landroid/os/Bundle;)V

    .line 192
    new-instance p1, Lcz/acrobits/softphone/message/MessageAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    .line 193
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v2

    invoke-virtual {v2}, Landroidx/fragment/app/FragmentActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v2

    .line 194
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->getOnCheckedChangedListener()Lcz/acrobits/softphone/app/EditModeFragment$OnGroupCheckedChanged;

    move-result-object v3

    invoke-direct {p1, v0, v1, v2, v3}, Lcz/acrobits/softphone/message/MessageAdapter;-><init>(Landroid/content/Context;Ljava/util/List;Landroid/view/LayoutInflater;Lcz/acrobits/softphone/app/EditModeFragment$OnGroupCheckedChanged;)V

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessageAdapter:Lcz/acrobits/softphone/message/MessageAdapter;

    .line 196
    const-class p1, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {p1}, Lcz/acrobits/softphone/message/MessagesFragment;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->getTypingStatus()Landroidx/lifecycle/LiveData;

    move-result-object p1

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessageAdapter:Lcz/acrobits/softphone/message/MessageAdapter;

    invoke-static {v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v2, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda18;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda18;-><init>(Lcz/acrobits/softphone/message/MessageAdapter;)V

    invoke-virtual {p1, v0, v2}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 197
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessageAdapter:Lcz/acrobits/softphone/message/MessageAdapter;

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mOnPhotoLongClickListener:Lcz/acrobits/softphone/app/EditModeFragment$OnPhotoLongClickListener;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/MessageAdapter;->setOnPhotoLongClickListener(Lcz/acrobits/softphone/app/EditModeFragment$OnPhotoLongClickListener;)V

    .line 198
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesListView:Lcz/acrobits/softphone/widget/ListView;

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mOnItemClickListener:Landroid/widget/AdapterView$OnItemClickListener;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ListView;->setOnItemClickListener(Landroid/widget/AdapterView$OnItemClickListener;)V

    .line 199
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesListView:Lcz/acrobits/softphone/widget/ListView;

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mOnItemLongClickListener:Landroid/widget/AdapterView$OnItemLongClickListener;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ListView;->setOnItemLongClickListener(Landroid/widget/AdapterView$OnItemLongClickListener;)V

    .line 200
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesListView:Lcz/acrobits/softphone/widget/ListView;

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessageAdapter:Lcz/acrobits/softphone/message/MessageAdapter;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 201
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->refreshMessages()V

    return-void
.end method

.method public onContactSourceIndexChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 0

    .line 673
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->notifyDataSetChanged()V

    return-void
.end method

.method public onContactsChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 0

    .line 665
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->notifyDataSetChanged()V

    return-void
.end method

.method public onContextItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 649
    invoke-interface {p1}, Landroid/view/MenuItem;->getMenuInfo()Landroid/view/ContextMenu$ContextMenuInfo;

    move-result-object v0

    check-cast v0, Landroid/widget/AdapterView$AdapterContextMenuInfo;

    .line 650
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    iget v0, v0, Landroid/widget/AdapterView$AdapterContextMenuInfo;->position:I

    invoke-interface {v1, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/data/MessageItem;

    .line 651
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v1

    if-nez v1, :cond_0

    .line 653
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    invoke-interface {v1, v0}, Ljava/util/List;->remove(Ljava/lang/Object;)Z

    .line 654
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/data/MessageItem;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->remove(Lcz/acrobits/libsoftphone/event/EventStream;)V

    .line 657
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/EditModeFragment;->onContextItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 129
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/EditModeFragment;->onCreate(Landroid/os/Bundle;)V

    const/4 p1, 0x1

    .line 130
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessagesFragment;->setHasOptionsMenu(Z)V

    .line 131
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    .line 133
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mChangedEventsStreamsAggregator:Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;

    invoke-virtual {p1}, Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;->getAggregates()Landroidx/lifecycle/LiveData;

    move-result-object p1

    new-instance v0, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda19;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda19;-><init>(Lcz/acrobits/softphone/message/MessagesFragment;)V

    invoke-virtual {p1, p0, v0}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    return-void
.end method

.method public onCreateContextMenu(Landroid/view/ContextMenu;Landroid/view/View;Landroid/view/ContextMenu$ContextMenuInfo;)V
    .locals 2

    .line 637
    move-object v0, p3

    check-cast v0, Landroid/widget/AdapterView$AdapterContextMenuInfo;

    .line 638
    iget v0, v0, Landroid/widget/AdapterView$AdapterContextMenuInfo;->position:I

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    invoke-interface {v1}, Ljava/util/List;->size()I

    move-result v1

    if-ge v0, v1, :cond_0

    .line 639
    sget v0, Lcz/acrobits/gui/softphone/R$string;->delete:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/MessagesFragment;->getString(I)Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x0

    invoke-interface {p1, v1, v1, v1, v0}, Landroid/view/ContextMenu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 641
    :cond_0
    invoke-super {p0, p1, p2, p3}, Lcz/acrobits/softphone/app/EditModeFragment;->onCreateContextMenu(Landroid/view/ContextMenu;Landroid/view/View;Landroid/view/ContextMenu$ContextMenuInfo;)V

    return-void
.end method

.method public onCreateOptionsMenu(Landroid/view/Menu;Landroid/view/MenuInflater;)V
    .locals 4

    .line 210
    sget v0, Lcz/acrobits/gui/softphone/R$string;->new_message:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/MessagesFragment;->getString(I)Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x1

    const/high16 v2, 0x10000

    const/4 v3, 0x0

    invoke-interface {p1, v1, v2, v3, v0}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 211
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->isGroupChatSupported()Z

    move-result v0

    if-eqz v0, :cond_0

    const v0, 0x10001

    .line 212
    sget v2, Lcz/acrobits/gui/softphone/R$string;->new_group:I

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/message/MessagesFragment;->getString(I)Ljava/lang/String;

    move-result-object v2

    invoke-interface {p1, v1, v0, v3, v2}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    :cond_0
    const v0, 0x10003

    .line 213
    sget v2, Lcz/acrobits/gui/softphone/R$string;->lbl_mark_all_as_read:I

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/message/MessagesFragment;->getString(I)Ljava/lang/String;

    move-result-object v2

    invoke-interface {p1, v1, v0, v3, v2}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    const v0, 0x10002

    .line 214
    sget v2, Lcz/acrobits/gui/softphone/R$string;->menu_clear_message:I

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/message/MessagesFragment;->getString(I)Ljava/lang/String;

    move-result-object v2

    invoke-interface {p1, v1, v0, v3, v2}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 215
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/app/EditModeFragment;->onCreateOptionsMenu(Landroid/view/Menu;Landroid/view/MenuInflater;)V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 3

    .line 143
    sget p3, Lcz/acrobits/gui/softphone/R$layout;->fragment_messages:I

    const/4 v0, 0x0

    invoke-virtual {p1, p3, p2, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p2

    .line 145
    sget p3, Lcz/acrobits/gui/softphone/R$id;->messages_list:I

    invoke-virtual {p2, p3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p3

    check-cast p3, Lcz/acrobits/softphone/widget/ListView;

    iput-object p3, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesListView:Lcz/acrobits/softphone/widget/ListView;

    .line 146
    sget p3, Lcz/acrobits/gui/softphone/R$id;->messages_swipe_refresh:I

    invoke-virtual {p2, p3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p3

    check-cast p3, Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    iput-object p3, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesSwipeRefresh:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    .line 147
    invoke-virtual {p3, p0}, Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;->setOnRefreshListener(Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout$OnRefreshListener;)V

    .line 149
    sget p3, Lcz/acrobits/gui/softphone/R$id;->no_message:I

    invoke-virtual {p2, p3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p3

    check-cast p3, Landroid/widget/TextView;

    iput-object p3, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mNoMessageView:Landroid/widget/TextView;

    .line 150
    sget p3, Lcz/acrobits/gui/softphone/R$id;->messages_progress_bar:I

    invoke-virtual {p2, p3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p3

    check-cast p3, Landroid/widget/ProgressBar;

    iput-object p3, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mProgress:Landroid/widget/ProgressBar;

    .line 152
    iget-object p3, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesListView:Lcz/acrobits/softphone/widget/ListView;

    invoke-virtual {p3, p0}, Lcz/acrobits/softphone/widget/ListView;->setLoadStreamsListener(Lcz/acrobits/softphone/widget/ListView$LoadStreamListener;)V

    .line 153
    iget-object p3, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesListView:Lcz/acrobits/softphone/widget/ListView;

    sget v1, Lcz/acrobits/gui/softphone/R$layout;->loading_view_layout:I

    const/4 v2, 0x0

    invoke-virtual {p1, v1, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p1

    invoke-virtual {p3, p1}, Lcz/acrobits/softphone/widget/ListView;->setLoadingProgressView(Landroid/view/View;)V

    .line 154
    iput v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mOffset:I

    .line 155
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    invoke-interface {p1}, Ljava/util/List;->clear()V

    .line 157
    sget p1, Lcz/acrobits/gui/softphone/R$id;->action_button:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    .line 158
    new-instance p3, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda14;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda14;-><init>(Lcz/acrobits/softphone/message/MessagesFragment;)V

    invoke-virtual {p1, p3}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 159
    sget p1, Lcz/acrobits/gui/softphone/R$id;->msg_list_container:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mConversationsView:Landroid/view/View;

    .line 160
    sget p1, Lcz/acrobits/gui/softphone/R$id;->inactive_container:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mInactiveView:Landroid/view/View;

    .line 162
    sget p1, Lcz/acrobits/gui/softphone/R$id;->inactive_message_desc:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mActivationDescView:Landroid/widget/TextView;

    .line 163
    sget p1, Lcz/acrobits/gui/softphone/R$id;->activate_btn:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mActivateView:Landroid/widget/TextView;

    .line 164
    new-instance p3, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda15;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda15;-><init>(Lcz/acrobits/softphone/message/MessagesFragment;)V

    invoke-virtual {p1, p3}, Landroid/widget/TextView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 166
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p3

    iget-object p3, p3, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->messageActivationState:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, p0, p3}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->register(Lcz/acrobits/content/GuiContext$OnKeyChanged;Lcz/acrobits/libsoftphone/Preferences$Key;)V

    .line 167
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->checkActivationAndUpdate()V

    return-object p2
.end method

.method public onDestroy()V
    .locals 1

    .line 291
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->isRegistered(Lcz/acrobits/content/GuiContext$OnKeyChanged;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 292
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->unregister(Lcz/acrobits/content/GuiContext$OnKeyChanged;)V

    .line 294
    :cond_0
    invoke-super {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->onDestroy()V

    return-void
.end method

.method public onEventsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V
    .locals 2

    .line 484
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mChangedEventsStreamsAggregator:Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;

    new-instance v1, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;

    invoke-direct {v1, p1, p2}, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;-><init>(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;->onNewEvent(Ljava/lang/Object;)V

    return-void
.end method

.method public onKeyChanged(Lcz/acrobits/libsoftphone/Preferences$Key;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "*>;)V"
        }
    .end annotation

    .line 900
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->messageActivationState:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->hasChanged()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 902
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->checkActivationAndUpdate()V

    :cond_0
    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 223
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const/4 v1, 0x1

    packed-switch v0, :pswitch_data_0

    .line 238
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/EditModeFragment;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1

    .line 229
    :pswitch_0
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->markAllMessagesRead()V

    return v1

    .line 235
    :pswitch_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->clearMessageHistory()V

    return v1

    .line 232
    :pswitch_2
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->onCreateGroupClicked()V

    return v1

    .line 226
    :pswitch_3
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->onComposeClicked()V

    return v1

    nop

    :pswitch_data_0
    .packed-switch 0x10000
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public onRefresh()V
    .locals 2

    .line 362
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesSwipeRefresh:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;->setRefreshing(Z)V

    .line 363
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->refreshMessages()V

    .line 365
    const-class v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessagesFragment;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->isRemoteFetchEnabled()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 367
    const-class v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessagesFragment;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->getRemoteFetchInProgress()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-nez v0, :cond_0

    .line 370
    const-class v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessagesFragment;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->fetchMessagesRemotely()V

    :cond_0
    return-void
.end method

.method public onResume()V
    .locals 1

    .line 271
    invoke-super {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->onResume()V

    .line 272
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/fragment/app/FragmentActivity;->invalidateOptionsMenu()V

    .line 273
    iget-boolean v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mLoadMessages:Z

    if-eqz v0, :cond_0

    .line 274
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->loadMessages()V

    :cond_0
    return-void
.end method

.method protected onSelected()V
    .locals 1

    .line 282
    invoke-super {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->onSelected()V

    .line 283
    const-class v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessagesFragment;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/handler/MessageHandler;->clearMessageNotifications()V

    return-void
.end method

.method public onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V
    .locals 2

    .line 177
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/app/EditModeFragment;->onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V

    .line 179
    const-class p1, Lcz/acrobits/softphone/message/handler/MessageHandler;

    invoke-static {p1}, Lcz/acrobits/softphone/message/MessagesFragment;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/handler/MessageHandler;

    .line 180
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->getDraftsProcessing()Landroidx/lifecycle/LiveData;

    move-result-object p2

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda20;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda20;-><init>(Lcz/acrobits/softphone/message/MessagesFragment;)V

    invoke-virtual {p2, v0, v1}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 181
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->getStreamsDeleting()Landroidx/lifecycle/LiveData;

    move-result-object p2

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/message/MessagesFragment;)V

    invoke-virtual {p2, v0, v1}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 182
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->getRemoteFetchInProgress()Landroidx/lifecycle/LiveData;

    move-result-object p1

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object p2

    new-instance v0, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/message/MessagesFragment;)V

    invoke-virtual {p1, p2, v0}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    return-void
.end method

.method public refreshMessages()V
    .locals 1

    const/4 v0, 0x0

    .line 379
    iput v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mOffset:I

    .line 380
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 381
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->loadMessages()V

    .line 382
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagesFragment;->showHideIcons()V

    return-void
.end method

.method protected shouldShowAddContactIconForEvent(Ljava/lang/Integer;)Z
    .locals 2

    .line 742
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    invoke-interface {v0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/data/MessageItem;

    .line 743
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MessageItem;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageUtil;->isGroup(Lcz/acrobits/libsoftphone/event/EventStream;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    return v1

    .line 745
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MessageItem;->getRemoteUserCount()I

    move-result p1

    const/4 v0, 0x1

    if-gt p1, v0, :cond_1

    move v1, v0

    :cond_1
    return v1
.end method

.method protected shouldShowMarkReadIcon()Z
    .locals 3

    .line 753
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessageAdapter:Lcz/acrobits/softphone/message/MessageAdapter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageAdapter;->getSelectedEvents()Ljava/util/HashSet;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/HashSet;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    .line 755
    iget-object v2, p0, Lcz/acrobits/softphone/message/MessagesFragment;->mMessagesList:Ljava/util/List;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    invoke-interface {v2, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/message/data/MessageItem;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/data/MessageItem;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/EventStream;->getUnreadCount()I

    move-result v1

    if-lez v1, :cond_0

    const/4 v0, 0x1

    return v0

    :cond_1
    const/4 v0, 0x0

    return v0
.end method
