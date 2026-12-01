.class public final Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;
.super Ljava/lang/Object;
.source "ChimeChatStorage.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/handler/DataMessageHandler$Listener;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeChatStorage.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeChatStorage.kt\ncz/acrobits/softphone/chime/controller/ChimeChatStorage\n+ 2 _Arrays.kt\nkotlin/collections/ArraysKt___ArraysKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 4 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,190:1\n13543#2:191\n13544#2:195\n2620#3,3:192\n1002#3,2:196\n1860#3,2:198\n1862#3:201\n1860#3,3:202\n1#4:200\n*S KotlinDebug\n*F\n+ 1 ChimeChatStorage.kt\ncz/acrobits/softphone/chime/controller/ChimeChatStorage\n*L\n136#1:191\n136#1:195\n137#1:192,3\n63#1:196,2\n85#1:198,2\n85#1:201\n100#1:202,3\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000h\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0010\u0011\n\u0002\u0008\u0007\n\u0002\u0018\u0002\n\u0002\u0008\u0007\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\u0016\u0010\u0012\u001a\u00020\u00132\u000c\u0010\u0014\u001a\u0008\u0012\u0004\u0012\u00020\u00110\u0015H\u0002J\u000e\u0010\u0016\u001a\u00020\u00132\u0006\u0010\u0017\u001a\u00020\u0011J\u0008\u0010\u0018\u001a\u00020\u0013H\u0002J\u0006\u0010\u0019\u001a\u00020\u0013J\u0006\u0010\u001a\u001a\u00020\u0013J\u000c\u0010\u001b\u001a\u0008\u0012\u0004\u0012\u00020\u00070\u001cJ\u0006\u0010\u001d\u001a\u00020\nJ\u0006\u0010\u001e\u001a\u00020\u000eJ\u0006\u0010\u001f\u001a\u00020\u000eJ\u0006\u0010 \u001a\u00020\u000cJ\u0006\u0010!\u001a\u00020\u0013J1\u0010\"\u001a\u00020\u00132\u000c\u0010\u0014\u001a\u0008\u0012\u0004\u0012\u00020\u00110#2\u0006\u0010$\u001a\u00020\u000e2\u0006\u0010%\u001a\u00020\u000e2\u0006\u0010&\u001a\u00020\u000c\u00a2\u0006\u0002\u0010\'J\u001c\u0010(\u001a\u00020\u00132\u0008\u0010)\u001a\u0004\u0018\u00010\u000e2\u0008\u0010*\u001a\u0004\u0018\u00010+H\u0016J\u000e\u0010,\u001a\u00020\u000c2\u0006\u0010-\u001a\u00020\nJ\u0016\u0010.\u001a\u00020\u00132\u000c\u0010\u0014\u001a\u0008\u0012\u0004\u0012\u00020\u00110\u0010H\u0002J*\u0010/\u001a\u00020\u00132\u0006\u00100\u001a\u00020\u000e2\u0006\u00101\u001a\u00020\u000e2\u0012\u00102\u001a\u000e\u0012\u0004\u0012\u00020\u0011\u0012\u0004\u0012\u00020\u001303J\u000e\u00104\u001a\u00020\u00132\u0006\u00101\u001a\u00020\u000eR\u001c\u0010\u0005\u001a\u0010\u0012\u000c\u0012\n \u0008*\u0004\u0018\u00010\u00070\u00070\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0010\u0010\r\u001a\u0004\u0018\u00010\u000eX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u000f\u001a\u0008\u0012\u0004\u0012\u00020\u00110\u0010X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u00065"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;",
        "Lcz/acrobits/softphone/chime/handler/DataMessageHandler$Listener;",
        "meetingId",
        "",
        "(J)V",
        "chatMessages",
        "Lcz/acrobits/util/InternalLiveData;",
        "Lcz/acrobits/softphone/chime/controller/ChatMessages;",
        "kotlin.jvm.PlatformType",
        "newlyAddedMessagesCount",
        "",
        "nextMessagesPageAvailable",
        "",
        "nextMessagesPageStart",
        "",
        "unreadMessages",
        "",
        "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
        "addChatMessages",
        "",
        "messages",
        "",
        "addMessage",
        "message",
        "clearMessageData",
        "clearStorage",
        "clearUnreadMessages",
        "getChatMessages",
        "Landroidx/lifecycle/LiveData;",
        "getNewlyAddedMessagesCount",
        "getNextPageStart",
        "getRecentMessageDate",
        "isNextPageAvailable",
        "notifyUpdate",
        "onGetMessagesResponse",
        "",
        "pageStart",
        "notBefore",
        "recent",
        "([Lcz/acrobits/softphone/chime/data/ChimeChatMessage;Ljava/lang/String;Ljava/lang/String;Z)V",
        "onMessageReceived",
        "senderUserId",
        "body",
        "Lcz/acrobits/ali/Json$Dict;",
        "shouldLoadMessages",
        "threshold",
        "showMessageNotification",
        "updateMessage",
        "messageId",
        "localMessageId",
        "onUpdateMessage",
        "Lkotlin/Function1;",
        "updateMessageFailed",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private final chatMessages:Lcz/acrobits/util/InternalLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/InternalLiveData<",
            "Lcz/acrobits/softphone/chime/controller/ChatMessages;",
            ">;"
        }
    .end annotation
.end field

.field private final meetingId:J

.field private newlyAddedMessagesCount:I

.field private nextMessagesPageAvailable:Z

.field private nextMessagesPageStart:Ljava/lang/String;

.field private final unreadMessages:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$AQ_NsT4e4Io9EYnN6UcojnA4bVk(Ljava/lang/String;Ljava/lang/String;Lkotlin/jvm/functions/Function1;Lcz/acrobits/softphone/chime/controller/ChatMessages;)V
    .locals 0

    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->updateMessage$lambda$5(Ljava/lang/String;Ljava/lang/String;Lkotlin/jvm/functions/Function1;Lcz/acrobits/softphone/chime/controller/ChatMessages;)V

    return-void
.end method

.method public static synthetic $r8$lambda$K2kKzeJZhYCrUA9ssQE08bP3ShQ(Ljava/util/List;Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;Lcz/acrobits/softphone/chime/controller/ChatMessages;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->addChatMessages$lambda$1(Ljava/util/List;Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;Lcz/acrobits/softphone/chime/controller/ChatMessages;)V

    return-void
.end method

.method public static synthetic $r8$lambda$t2kowPxiFD5bg1SC-Otm84nO_H8(Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/ChatMessages;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->updateMessageFailed$lambda$9(Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/ChatMessages;)V

    return-void
.end method

.method public constructor <init>(J)V
    .locals 0

    .line 17
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-wide p1, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->meetingId:J

    .line 20
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    check-cast p1, Ljava/util/List;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->unreadMessages:Ljava/util/List;

    .line 21
    new-instance p1, Lcz/acrobits/util/InternalLiveData;

    new-instance p2, Lcz/acrobits/softphone/chime/controller/ChatMessages;

    invoke-direct {p2}, Lcz/acrobits/softphone/chime/controller/ChatMessages;-><init>()V

    invoke-direct {p1, p2}, Lcz/acrobits/util/InternalLiveData;-><init>(Ljava/lang/Object;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->chatMessages:Lcz/acrobits/util/InternalLiveData;

    const/4 p1, 0x1

    .line 22
    iput-boolean p1, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->nextMessagesPageAvailable:Z

    const-string p1, ""

    .line 23
    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->nextMessagesPageStart:Ljava/lang/String;

    return-void
.end method

.method private final addChatMessages(Ljava/util/List;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
            ">;)V"
        }
    .end annotation

    .line 60
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->chatMessages:Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage$$ExternalSyntheticLambda2;

    invoke-direct {v1, p1, p0}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage$$ExternalSyntheticLambda2;-><init>(Ljava/util/List;Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    return-void
.end method

.method private static final addChatMessages$lambda$1(Ljava/util/List;Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;Lcz/acrobits/softphone/chime/controller/ChatMessages;)V
    .locals 3

    const-string v0, "$messages"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "this$0"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 61
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/controller/ChatMessages;->getInternal()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    .line 62
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/controller/ChatMessages;->getInternal()Ljava/util/List;

    move-result-object v1

    check-cast p0, Ljava/util/Collection;

    invoke-interface {v1, p0}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 63
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/controller/ChatMessages;->getInternal()Ljava/util/List;

    move-result-object p0

    const-string v1, "it.internal"

    invoke-static {p0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 196
    invoke-interface {p0}, Ljava/util/List;->size()I

    move-result v1

    const/4 v2, 0x1

    if-le v1, v2, :cond_0

    new-instance v1, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage$addChatMessages$lambda$1$$inlined$sortBy$1;

    invoke-direct {v1}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage$addChatMessages$lambda$1$$inlined$sortBy$1;-><init>()V

    check-cast v1, Ljava/util/Comparator;

    invoke-static {p0, v1}, Lkotlin/collections/CollectionsKt;->sortWith(Ljava/util/List;Ljava/util/Comparator;)V

    .line 64
    :cond_0
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/controller/ChatMessages;->getInternal()Ljava/util/List;

    move-result-object p0

    invoke-interface {p0}, Ljava/util/List;->size()I

    move-result p0

    sub-int/2addr p0, v0

    iput p0, p1, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->newlyAddedMessagesCount:I

    return-void
.end method

.method private final clearMessageData()V
    .locals 1

    .line 182
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->chatMessages:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v0}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/controller/ChatMessages;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/ChatMessages;->getInternal()Ljava/util/List;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 183
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->unreadMessages:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->clear()V

    const/4 v0, 0x1

    .line 184
    iput-boolean v0, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->nextMessagesPageAvailable:Z

    const-string v0, ""

    .line 185
    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->nextMessagesPageStart:Ljava/lang/String;

    const-class v0, Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler;

    .line 187
    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler;

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler;->cancelAllChimeMessageNotifications()V

    return-void
.end method

.method private final showMessageNotification(Ljava/util/List;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
            ">;)V"
        }
    .end annotation

    const-class v0, Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler;

    .line 52
    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler;

    .line 53
    iget-wide v1, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->meetingId:J

    invoke-static {v1, v2}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object v1

    sget-object v2, Lcz/acrobits/softphone/notification/NotificationType;->Chime:Lcz/acrobits/softphone/notification/NotificationType;

    check-cast v2, Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    invoke-interface {v0, p1, v1, v2}, Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler;->showChimeChatMessageNotification(Ljava/util/List;Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    return-void
.end method

.method private static final updateMessage$lambda$5(Ljava/lang/String;Ljava/lang/String;Lkotlin/jvm/functions/Function1;Lcz/acrobits/softphone/chime/controller/ChatMessages;)V
    .locals 15

    move-object v0, p0

    move-object/from16 v1, p2

    const-string v2, "$localMessageId"

    invoke-static {p0, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v2, "$messageId"

    move-object/from16 v12, p1

    invoke-static {v12, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v2, "$onUpdateMessage"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 85
    invoke-virtual/range {p3 .. p3}, Lcz/acrobits/softphone/chime/controller/ChatMessages;->getInternal()Ljava/util/List;

    move-result-object v2

    const-string v3, "messages.internal"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v2, Ljava/lang/Iterable;

    .line 199
    invoke-interface {v2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v2

    const/4 v3, 0x0

    move v13, v3

    :goto_0
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_3

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    add-int/lit8 v14, v13, 0x1

    if-gez v13, :cond_0

    invoke-static {}, Lkotlin/collections/CollectionsKt;->throwIndexOverflow()V

    :cond_0
    check-cast v3, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;

    .line 86
    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->getId()Ljava/lang/String;

    move-result-object v4

    invoke-static {v4, p0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_1

    goto :goto_1

    :cond_1
    const/4 v3, 0x0

    :goto_1
    if-eqz v3, :cond_2

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    .line 87
    sget-object v4, Lcz/acrobits/softphone/chime/data/MessageStatus;->SENT:Lcz/acrobits/softphone/chime/data/MessageStatus;

    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/data/MessageStatus;->getValue()I

    move-result v9

    const/16 v10, 0x1e

    const/4 v11, 0x0

    move-object/from16 v4, p1

    invoke-static/range {v3 .. v11}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->copy$default(Lcz/acrobits/softphone/chime/data/ChimeChatMessage;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/event/Timestamp;IILjava/lang/Object;)Lcz/acrobits/softphone/chime/data/ChimeChatMessage;

    move-result-object v3

    .line 88
    invoke-virtual/range {p3 .. p3}, Lcz/acrobits/softphone/chime/controller/ChatMessages;->getInternal()Ljava/util/List;

    move-result-object v4

    invoke-interface {v4, v13, v3}, Ljava/util/List;->set(ILjava/lang/Object;)Ljava/lang/Object;

    .line 89
    invoke-interface {v1, v3}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    :cond_2
    move v13, v14

    goto :goto_0

    :cond_3
    return-void
.end method

.method private static final updateMessageFailed$lambda$9(Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/ChatMessages;)V
    .locals 13

    const-string v0, "$localMessageId"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 100
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/ChatMessages;->getInternal()Ljava/util/List;

    move-result-object v0

    const-string v1, "messages.internal"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 203
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    const/4 v1, 0x0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_3

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    add-int/lit8 v3, v1, 0x1

    if-gez v1, :cond_0

    invoke-static {}, Lkotlin/collections/CollectionsKt;->throwIndexOverflow()V

    :cond_0
    check-cast v2, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;

    .line 101
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->getId()Ljava/lang/String;

    move-result-object v4

    invoke-static {v4, p0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_1

    goto :goto_1

    :cond_1
    const/4 v2, 0x0

    :goto_1
    move-object v4, v2

    if-eqz v4, :cond_2

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/4 v9, 0x0

    .line 102
    sget-object v2, Lcz/acrobits/softphone/chime/data/MessageStatus;->FAILED:Lcz/acrobits/softphone/chime/data/MessageStatus;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/MessageStatus;->getValue()I

    move-result v10

    const/16 v11, 0x1f

    const/4 v12, 0x0

    invoke-static/range {v4 .. v12}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->copy$default(Lcz/acrobits/softphone/chime/data/ChimeChatMessage;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/event/Timestamp;IILjava/lang/Object;)Lcz/acrobits/softphone/chime/data/ChimeChatMessage;

    move-result-object v2

    .line 103
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/ChatMessages;->getInternal()Ljava/util/List;

    move-result-object v4

    invoke-interface {v4, v1, v2}, Ljava/util/List;->set(ILjava/lang/Object;)Ljava/lang/Object;

    :cond_2
    move v1, v3

    goto :goto_0

    :cond_3
    return-void
.end method


# virtual methods
.method public final addMessage(Lcz/acrobits/softphone/chime/data/ChimeChatMessage;)V
    .locals 1

    const-string v0, "message"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 39
    invoke-static {p1}, Lkotlin/collections/CollectionsKt;->listOf(Ljava/lang/Object;)Ljava/util/List;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->addChatMessages(Ljava/util/List;)V

    return-void
.end method

.method public final clearStorage()V
    .locals 1

    .line 174
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->chatMessages:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v0}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/controller/ChatMessages;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/ChatMessages;->getInternal()Ljava/util/List;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 175
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->clearMessageData()V

    return-void
.end method

.method public final clearUnreadMessages()V
    .locals 1

    .line 43
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->unreadMessages:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->clear()V

    return-void
.end method

.method public final getChatMessages()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/softphone/chime/controller/ChatMessages;",
            ">;"
        }
    .end annotation

    .line 47
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->chatMessages:Lcz/acrobits/util/InternalLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public final getNewlyAddedMessagesCount()I
    .locals 1

    .line 35
    iget v0, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->newlyAddedMessagesCount:I

    return v0
.end method

.method public final getNextPageStart()Ljava/lang/String;
    .locals 1

    .line 27
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->nextMessagesPageStart:Ljava/lang/String;

    if-nez v0, :cond_0

    const-string v0, ""

    :cond_0
    return-object v0
.end method

.method public final getRecentMessageDate()Ljava/lang/String;
    .locals 2

    .line 158
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->chatMessages:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v0}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/controller/ChatMessages;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/ChatMessages;->getInternal()Ljava/util/List;

    move-result-object v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    .line 159
    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v1

    if-lez v1, :cond_1

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v1

    add-int/lit8 v1, v1, -0x1

    invoke-interface {v0, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->getCreatedAt()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/Timestamp;->toDate()Ljava/util/Date;

    move-result-object v0

    const-string v1, "messages[messages.size - 1].createdAt.toDate()"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-static {v0}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getStringDateServer(Ljava/util/Date;)Ljava/lang/String;

    move-result-object v0

    goto :goto_1

    :cond_1
    const-string v0, ""

    :goto_1
    return-object v0
.end method

.method public final isNextPageAvailable()Z
    .locals 1

    .line 31
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->nextMessagesPageAvailable:Z

    return v0
.end method

.method public final notifyUpdate()V
    .locals 1

    .line 166
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->chatMessages:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v0}, Lcz/acrobits/util/InternalLiveData;->hasObservers()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 167
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->chatMessages:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v0}, Lcz/acrobits/util/InternalLiveData;->notifyObservers()V

    :cond_0
    return-void
.end method

.method public final onGetMessagesResponse([Lcz/acrobits/softphone/chime/data/ChimeChatMessage;Ljava/lang/String;Ljava/lang/String;Z)V
    .locals 9

    const-string v0, "messages"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "pageStart"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "notBefore"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 135
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/List;

    .line 191
    array-length v1, p1

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    const/4 v4, 0x1

    if-ge v3, v1, :cond_6

    aget-object v5, p1, v3

    .line 137
    iget-object v6, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->chatMessages:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v6}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v6

    check-cast v6, Lcz/acrobits/softphone/chime/controller/ChatMessages;

    if-eqz v6, :cond_0

    invoke-virtual {v6}, Lcz/acrobits/softphone/chime/controller/ChatMessages;->getInternal()Ljava/util/List;

    move-result-object v6

    goto :goto_1

    :cond_0
    const/4 v6, 0x0

    :goto_1
    invoke-static {v6}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v6, Ljava/lang/Iterable;

    .line 192
    instance-of v7, v6, Ljava/util/Collection;

    if-eqz v7, :cond_1

    move-object v7, v6

    check-cast v7, Ljava/util/Collection;

    invoke-interface {v7}, Ljava/util/Collection;->isEmpty()Z

    move-result v7

    if-eqz v7, :cond_1

    goto :goto_2

    .line 193
    :cond_1
    invoke-interface {v6}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v6

    :cond_2
    invoke-interface {v6}, Ljava/util/Iterator;->hasNext()Z

    move-result v7

    if-eqz v7, :cond_3

    invoke-interface {v6}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v7

    check-cast v7, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;

    .line 137
    invoke-virtual {v7}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->getId()Ljava/lang/String;

    move-result-object v7

    invoke-virtual {v5}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->getId()Ljava/lang/String;

    move-result-object v8

    invoke-static {v7, v8}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v7

    if-eqz v7, :cond_2

    move v4, v2

    :cond_3
    :goto_2
    if-eqz v4, :cond_5

    if-eqz p4, :cond_4

    .line 140
    iget-object v4, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->unreadMessages:Ljava/util/List;

    invoke-interface {v4, v5}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 141
    :cond_4
    invoke-interface {v0, v5}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_5
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    .line 145
    :cond_6
    check-cast p3, Ljava/lang/CharSequence;

    invoke-interface {p3}, Ljava/lang/CharSequence;->length()I

    move-result p1

    if-nez p1, :cond_7

    move p1, v4

    goto :goto_3

    :cond_7
    move p1, v2

    :goto_3
    if-eqz p1, :cond_9

    .line 147
    iput-object p2, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->nextMessagesPageStart:Ljava/lang/String;

    .line 148
    check-cast p2, Ljava/lang/CharSequence;

    invoke-interface {p2}, Ljava/lang/CharSequence;->length()I

    move-result p1

    if-lez p1, :cond_8

    move v2, v4

    :cond_8
    iput-boolean v2, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->nextMessagesPageAvailable:Z

    .line 151
    :cond_9
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->addChatMessages(Ljava/util/List;)V

    return-void
.end method

.method public onMessageReceived(Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)V
    .locals 10

    if-eqz p2, :cond_5

    .line 114
    new-instance v9, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;

    const-string v0, "chatMessageId"

    invoke-virtual {p2, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/ali/Json;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v0

    move-object v2, v0

    goto :goto_0

    :cond_0
    move-object v2, v1

    :goto_0
    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    .line 115
    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    const-string v0, "displayName"

    .line 116
    invoke-virtual {p2, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/ali/Json;

    if-eqz v0, :cond_1

    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v0

    move-object v3, v0

    goto :goto_1

    :cond_1
    move-object v3, v1

    :goto_1
    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    const-string v0, "content"

    .line 117
    invoke-virtual {p2, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/ali/Json;

    if-eqz v0, :cond_2

    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v0

    move-object v4, v0

    goto :goto_2

    :cond_2
    move-object v4, v1

    :goto_2
    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    const-string v0, "createdAt"

    .line 118
    invoke-virtual {p2, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/ali/Json;

    if-eqz p2, :cond_3

    invoke-virtual {p2}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v1

    :cond_3
    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-static {v1}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getParsedDate(Ljava/lang/String;)Ljava/util/Date;

    move-result-object p2

    invoke-static {p2}, Lcz/acrobits/libsoftphone/event/Timestamp;->fromDate(Ljava/util/Date;)Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v5

    const-string p2, "fromDate(getParsedDate(i\u2026eatedAt\"]?.asString()!!))"

    invoke-static {v5, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v6, 0x0

    const/16 v7, 0x20

    const/4 v8, 0x0

    move-object v0, v9

    move-object v1, v2

    move-object v2, p1

    .line 114
    invoke-direct/range {v0 .. v8}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/event/Timestamp;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 120
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->unreadMessages:Ljava/util/List;

    invoke-interface {p1, v9}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 121
    invoke-static {v9}, Lkotlin/collections/CollectionsKt;->listOf(Ljava/lang/Object;)Ljava/util/List;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->addChatMessages(Ljava/util/List;)V

    .line 123
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->chatMessages:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {p1}, Lcz/acrobits/util/InternalLiveData;->hasObservers()Z

    move-result p1

    const/4 p2, 0x1

    if-ne p1, p2, :cond_4

    .line 125
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->unreadMessages:Ljava/util/List;

    invoke-interface {p1}, Ljava/util/List;->clear()V

    goto :goto_3

    :cond_4
    if-nez p1, :cond_5

    .line 126
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->unreadMessages:Ljava/util/List;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->showMessageNotification(Ljava/util/List;)V

    :cond_5
    :goto_3
    return-void
.end method

.method public final shouldLoadMessages(I)Z
    .locals 2

    .line 72
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->chatMessages:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v0}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/controller/ChatMessages;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/ChatMessages;->getStates()Ljava/util/List;

    move-result-object v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    const/4 v1, 0x0

    if-lt v0, p1, :cond_2

    .line 74
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->chatMessages:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {p1}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/controller/ChatMessages;

    if-eqz p1, :cond_1

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/ChatMessages;->getInternal()Ljava/util/List;

    move-result-object p1

    if-eqz p1, :cond_1

    invoke-interface {p1}, Ljava/util/List;->size()I

    move-result p1

    goto :goto_1

    :cond_1
    move p1, v1

    :goto_1
    iput p1, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->newlyAddedMessagesCount:I

    goto :goto_2

    :cond_2
    const/4 v1, 0x1

    :goto_2
    return v1
.end method

.method public final updateMessage(Ljava/lang/String;Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "messageId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "localMessageId"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "onUpdateMessage"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 84
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->chatMessages:Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage$$ExternalSyntheticLambda1;

    invoke-direct {v1, p2, p1, p3}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage$$ExternalSyntheticLambda1;-><init>(Ljava/lang/String;Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    return-void
.end method

.method public final updateMessageFailed(Ljava/lang/String;)V
    .locals 2

    const-string v0, "localMessageId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 99
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->chatMessages:Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage$$ExternalSyntheticLambda0;-><init>(Ljava/lang/String;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    return-void
.end method
