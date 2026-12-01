.class public final Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;
.super Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;
.source "ChimeConversationFragmentPresenter.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx<",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter$Listener;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeConversationFragmentPresenter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeConversationFragmentPresenter.kt\ncz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,71:1\n1851#2,2:72\n*S KotlinDebug\n*F\n+ 1 ChimeConversationFragmentPresenter.kt\ncz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter\n*L\n36#1:72,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000X\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u001fB\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u00a2\u0006\u0002\u0010\u0007J\u000e\u0010\u000c\u001a\u00020\u000b2\u0006\u0010\r\u001a\u00020\u000eJ\u0006\u0010\u000f\u001a\u00020\u0010J\u000c\u0010\u0011\u001a\u0008\u0012\u0004\u0012\u00020\u00130\u0012J\u0006\u0010\u0014\u001a\u00020\u000bJ\u000e\u0010\u0015\u001a\u00020\u00102\u0006\u0010\u0016\u001a\u00020\u0017J\u0006\u0010\u0018\u001a\u00020\u0019J\u000e\u0010\u001a\u001a\u00020\u00102\u0006\u0010\u0016\u001a\u00020\u0017J\u000e\u0010\u001b\u001a\u00020\u00102\u0006\u0010\u0016\u001a\u00020\u0017J\u000e\u0010\u001c\u001a\u00020\u00102\u0006\u0010\u001d\u001a\u00020\u001eR\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006 "
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;",
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter$Listener;",
        "lifecycleOwner",
        "Landroidx/lifecycle/LifecycleOwner;",
        "storage",
        "Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;",
        "(Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;)V",
        "meetingHandler",
        "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;",
        "messageContentMaxSizeBytes",
        "",
        "checkInputOverlong",
        "input",
        "",
        "clearUnreadMessages",
        "",
        "getChatMessages",
        "Landroidx/lifecycle/LiveData;",
        "Lcz/acrobits/softphone/chime/controller/ChatMessages;",
        "getNewlyAddedMessagesCount",
        "getRecentMessages",
        "meetingId",
        "",
        "isNextPageAvailable",
        "",
        "loadMessages",
        "loadPreviousPage",
        "onError",
        "info",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "Listener",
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
.field private final meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

.field private final messageContentMaxSizeBytes:I

.field private final storage:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;


# direct methods
.method public constructor <init>(Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;)V
    .locals 1

    const-string v0, "lifecycleOwner"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "storage"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 11
    invoke-direct {p0, p1}, Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    .line 10
    iput-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->storage:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    .line 14
    sget-object p1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->Companion:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;->getInstance()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    const/16 p1, 0x600

    .line 17
    iput p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->messageContentMaxSizeBytes:I

    return-void
.end method


# virtual methods
.method public final checkInputOverlong(Ljava/lang/String;)I
    .locals 3

    const-string v0, "input"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 59
    sget-object v0, Lkotlin/text/Charsets;->UTF_8:Ljava/nio/charset/Charset;

    invoke-virtual {p1, v0}, Ljava/lang/String;->getBytes(Ljava/nio/charset/Charset;)[B

    move-result-object v0

    const-string v1, "this as java.lang.String).getBytes(charset)"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 61
    array-length v1, v0

    iget v2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->messageContentMaxSizeBytes:I

    if-le v1, v2, :cond_0

    .line 62
    invoke-virtual {p1}, Ljava/lang/String;->length()I

    move-result p1

    new-instance v1, Ljava/lang/String;

    iget v2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->messageContentMaxSizeBytes:I

    invoke-static {v0, v2}, Ljava/util/Arrays;->copyOf([BI)[B

    move-result-object v0

    const-string v2, "copyOf(this, newSize)"

    invoke-static {v0, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    sget-object v2, Lkotlin/text/Charsets;->UTF_8:Ljava/nio/charset/Charset;

    invoke-direct {v1, v0, v2}, Ljava/lang/String;-><init>([BLjava/nio/charset/Charset;)V

    invoke-virtual {v1}, Ljava/lang/String;->length()I

    move-result v0

    sub-int/2addr p1, v0

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public final clearUnreadMessages()V
    .locals 1

    .line 44
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->storage:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->clearUnreadMessages()V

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

    .line 40
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->storage:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->getChatMessages()Landroidx/lifecycle/LiveData;

    move-result-object v0

    return-object v0
.end method

.method public final getNewlyAddedMessagesCount()I
    .locals 1

    .line 52
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->storage:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->getNewlyAddedMessagesCount()I

    move-result v0

    return v0
.end method

.method public final getRecentMessages(J)V
    .locals 6

    .line 32
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->storage:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->getRecentMessageDate()Ljava/lang/String;

    move-result-object v3

    new-instance v1, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter$getRecentMessages$1;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->storage:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    invoke-direct {v1, v2}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter$getRecentMessages$1;-><init>(Ljava/lang/Object;)V

    move-object v4, v1

    check-cast v4, Lkotlin/jvm/functions/Function4;

    new-instance v1, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter$getRecentMessages$2;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter$getRecentMessages$2;-><init>(Ljava/lang/Object;)V

    move-object v5, v1

    check-cast v5, Lkotlin/jvm/functions/Function1;

    move-wide v1, p1

    invoke-virtual/range {v0 .. v5}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getMessages(JLjava/lang/String;Lkotlin/jvm/functions/Function4;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public final isNextPageAvailable()Z
    .locals 1

    .line 48
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->storage:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->isNextPageAvailable()Z

    move-result v0

    return v0
.end method

.method public final loadMessages(J)V
    .locals 7

    .line 23
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->storage:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    const/16 v1, 0xa

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->shouldLoadMessages(I)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 24
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->storage:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->getNextPageStart()Ljava/lang/String;

    move-result-object v4

    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter$loadMessages$1;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->storage:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    invoke-direct {v0, v2}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter$loadMessages$1;-><init>(Ljava/lang/Object;)V

    move-object v5, v0

    check-cast v5, Lkotlin/jvm/functions/Function4;

    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter$loadMessages$2;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter$loadMessages$2;-><init>(Ljava/lang/Object;)V

    move-object v6, v0

    check-cast v6, Lkotlin/jvm/functions/Function1;

    move-wide v2, p1

    invoke-virtual/range {v1 .. v6}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getMessages(JLjava/lang/String;Lkotlin/jvm/functions/Function4;Lkotlin/jvm/functions/Function1;)V

    :cond_0
    return-void
.end method

.method public final loadPreviousPage(J)V
    .locals 6

    .line 28
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->storage:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->getNextPageStart()Ljava/lang/String;

    move-result-object v3

    new-instance v1, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter$loadPreviousPage$1;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->storage:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    invoke-direct {v1, v2}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter$loadPreviousPage$1;-><init>(Ljava/lang/Object;)V

    move-object v4, v1

    check-cast v4, Lkotlin/jvm/functions/Function4;

    new-instance v1, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter$loadPreviousPage$2;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter$loadPreviousPage$2;-><init>(Ljava/lang/Object;)V

    move-object v5, v1

    check-cast v5, Lkotlin/jvm/functions/Function1;

    move-wide v1, p1

    invoke-virtual/range {v0 .. v5}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getMessages(JLjava/lang/String;Lkotlin/jvm/functions/Function4;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public final onError(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 3

    const-string v0, "info"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 36
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 72
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter$Listener;

    .line 36
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getMessage()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v1, v2}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter$Listener;->onError(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    return-void
.end method
