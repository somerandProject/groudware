.class public final Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;
.super Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;
.source "ChimeMeetingsFragmentPresenter.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx<",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter$Listener;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeMeetingsFragmentPresenter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeMeetingsFragmentPresenter.kt\ncz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 fake.kt\nkotlin/jvm/internal/FakeKt\n+ 4 _Arrays.kt\nkotlin/collections/ArraysKt___ArraysKt\n*L\n1#1,104:1\n1851#2,2:105\n1860#2,2:107\n1862#2:110\n766#2:111\n857#2,2:112\n1851#2,2:114\n1#3:109\n3792#4:116\n4307#4,2:117\n*S KotlinDebug\n*F\n+ 1 ChimeMeetingsFragmentPresenter.kt\ncz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter\n*L\n97#1:105,2\n41#1:107,2\n41#1:110\n54#1:111\n54#1:112,2\n54#1:114,2\n91#1:116\n91#1:117,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000^\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0003\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0005\n\u0002\u0010\u0011\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0005\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001:\u0001&B\u0005\u00a2\u0006\u0002\u0010\u0003J\u000e\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\tJ\u000e\u0010\u0011\u001a\u00020\u000f2\u0006\u0010\u0012\u001a\u00020\u0013J\u0012\u0010\u0014\u001a\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\t0\u00080\u0015J\u000e\u0010\u0016\u001a\u00020\t2\u0006\u0010\u0017\u001a\u00020\u0018J\u0006\u0010\u0019\u001a\u00020\u000bJ\u0006\u0010\u001a\u001a\u00020\u000fJ\u0006\u0010\u001b\u001a\u00020\u000fJ5\u0010\u001c\u001a\u00020\u000f2\u000c\u0010\u001d\u001a\u0008\u0012\u0004\u0012\u00020\t0\u001e2\u0008\u0010\u001f\u001a\u0004\u0018\u00010\t2\u0006\u0010 \u001a\u00020\r2\u0006\u0010!\u001a\u00020\"H\u0002\u00a2\u0006\u0002\u0010#J\u0006\u0010$\u001a\u00020\u000fJ\u000e\u0010%\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\tR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u0006\u001a\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\t0\u00080\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u000c\u001a\u0004\u0018\u00010\rX\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\'"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;",
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter$Listener;",
        "()V",
        "meetingHandler",
        "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;",
        "meetingRooms",
        "Lcz/acrobits/util/InternalLiveData;",
        "",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "nextPageAvailable",
        "",
        "nextPageInfo",
        "Lcz/acrobits/softphone/chime/data/PageInfo;",
        "addMeeting",
        "",
        "meetingRoom",
        "deleteMeeting",
        "meetingId",
        "",
        "getMeetings",
        "Landroidx/lifecycle/LiveData;",
        "getRoomAtPosition",
        "position",
        "",
        "isNextPageAvailable",
        "loadMeetings",
        "loadNextPage",
        "onGetMeetingsResponse",
        "rooms",
        "",
        "personalRoom",
        "pageInfo",
        "info",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "([Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V",
        "refreshMeetings",
        "updateMeeting",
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

.field private final meetingRooms:Lcz/acrobits/util/InternalLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/InternalLiveData<",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            ">;>;"
        }
    .end annotation
.end field

.field private nextPageAvailable:Z

.field private nextPageInfo:Lcz/acrobits/softphone/chime/data/PageInfo;


# direct methods
.method public static synthetic $r8$lambda$6W2SoBlPatiLCr86Zu7vcpCYpww(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Ljava/util/List;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->updateMeeting$lambda$3(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Ljava/util/List;)V

    return-void
.end method

.method public static synthetic $r8$lambda$H4CGiPsYIw9ne0yxTXwvpNWm_VI(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;Lcz/acrobits/softphone/chime/data/PageInfo;Ljava/util/List;)V
    .locals 0

    invoke-static {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->onGetMeetingsResponse$lambda$10(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;Lcz/acrobits/softphone/chime/data/PageInfo;Ljava/util/List;)V

    return-void
.end method

.method public static synthetic $r8$lambda$ToqJhTIWrh2kYgjGlaJDpdW6NG8(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Ljava/util/List;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->addMeeting$lambda$7(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Ljava/util/List;)V

    return-void
.end method

.method public static synthetic $r8$lambda$gikr8s6SjBgmWKxAO0rZYnTug9I(JLjava/util/List;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->deleteMeeting$lambda$6(JLjava/util/List;)V

    return-void
.end method

.method public constructor <init>()V
    .locals 2

    .line 12
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;-><init>()V

    .line 15
    new-instance v0, Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/List;

    invoke-direct {v0, v1}, Lcz/acrobits/util/InternalLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->meetingRooms:Lcz/acrobits/util/InternalLiveData;

    const/4 v0, 0x1

    .line 16
    iput-boolean v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->nextPageAvailable:Z

    .line 18
    sget-object v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->Companion:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;->getInstance()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    return-void
.end method

.method public static final synthetic access$onGetMeetingsResponse(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;[Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0

    .line 12
    invoke-direct {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->onGetMeetingsResponse([Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method private static final addMeeting$lambda$7(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Ljava/util/List;)V
    .locals 1

    const-string v0, "$meetingRoom"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "it"

    .line 77
    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    move-object v0, p1

    check-cast v0, Ljava/util/Collection;

    invoke-interface {v0}, Ljava/util/Collection;->isEmpty()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    if-eqz v0, :cond_0

    invoke-interface {p1, p0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_0
    return-void
.end method

.method private static final deleteMeeting$lambda$6(JLjava/util/List;)V
    .locals 5

    const-string v0, "rooms"

    .line 54
    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    move-object v0, p2

    check-cast v0, Ljava/lang/Iterable;

    .line 111
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/Collection;

    .line 112
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    move-object v3, v2

    check-cast v3, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    .line 54
    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getId()J

    move-result-wide v3

    cmp-long v3, v3, p0

    if-nez v3, :cond_1

    const/4 v3, 0x1

    goto :goto_1

    :cond_1
    const/4 v3, 0x0

    :goto_1
    if-eqz v3, :cond_0

    .line 112
    invoke-interface {v1, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 113
    :cond_2
    check-cast v1, Ljava/util/List;

    .line 111
    check-cast v1, Ljava/lang/Iterable;

    .line 114
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_2
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result p1

    if-eqz p1, :cond_3

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    .line 54
    invoke-interface {p2, p1}, Ljava/util/List;->remove(Ljava/lang/Object;)Z

    goto :goto_2

    :cond_3
    return-void
.end method

.method private final onGetMeetingsResponse([Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 1

    .line 85
    invoke-virtual {p4}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 87
    iget-object p4, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->meetingRooms:Lcz/acrobits/util/InternalLiveData;

    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter$$ExternalSyntheticLambda3;

    invoke-direct {v0, p2, p1, p0, p3}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;Lcz/acrobits/softphone/chime/data/PageInfo;)V

    invoke-virtual {p4, v0}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    goto :goto_1

    .line 97
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->getListeners()Ljava/util/Set;

    move-result-object p1

    const-string p2, "listeners"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Iterable;

    .line 105
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result p2

    if-eqz p2, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter$Listener;

    .line 97
    invoke-virtual {p4}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getMessage()Ljava/lang/String;

    move-result-object p3

    invoke-interface {p2, p3}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter$Listener;->onError(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    :goto_1
    return-void
.end method

.method private static final onGetMeetingsResponse$lambda$10(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;Lcz/acrobits/softphone/chime/data/PageInfo;Ljava/util/List;)V
    .locals 6

    const-string v0, "$rooms"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "this$0"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "$pageInfo"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    if-eqz p0, :cond_0

    .line 88
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getId()J

    move-result-wide v0

    const-wide/16 v2, 0x0

    cmp-long v0, v0, v2

    if-lez v0, :cond_0

    .line 89
    invoke-interface {p4, p0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 116
    :cond_0
    new-instance p0, Ljava/util/ArrayList;

    invoke-direct {p0}, Ljava/util/ArrayList;-><init>()V

    check-cast p0, Ljava/util/Collection;

    .line 117
    array-length v0, p1

    const/4 v1, 0x0

    move v2, v1

    :goto_0
    const/4 v3, 0x1

    if-ge v2, v0, :cond_2

    aget-object v4, p1, v2

    .line 91
    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPersonal()Z

    move-result v5

    xor-int/2addr v3, v5

    if-eqz v3, :cond_1

    .line 117
    invoke-interface {p0, v4}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    :cond_1
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 118
    :cond_2
    check-cast p0, Ljava/util/List;

    .line 116
    check-cast p0, Ljava/util/Collection;

    .line 91
    invoke-interface {p4, p0}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 92
    iput-object p3, p2, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->nextPageInfo:Lcz/acrobits/softphone/chime/data/PageInfo;

    if-eqz p3, :cond_4

    .line 93
    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/PageInfo;->getNumber()J

    move-result-wide p0

    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/PageInfo;->getTotalPages()J

    move-result-wide p3

    const-wide/16 v4, 0x1

    sub-long/2addr p3, v4

    cmp-long p0, p0, p3

    if-gez p0, :cond_3

    move v1, v3

    :cond_3
    iput-boolean v1, p2, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->nextPageAvailable:Z

    :cond_4
    return-void
.end method

.method private static final updateMeeting$lambda$3(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Ljava/util/List;)V
    .locals 9

    const-string v0, "$meetingRoom"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "rooms"

    .line 41
    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    move-object v0, p1

    check-cast v0, Ljava/lang/Iterable;

    .line 108
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    const/4 v1, 0x0

    move v2, v1

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_4

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    add-int/lit8 v4, v2, 0x1

    if-gez v2, :cond_0

    invoke-static {}, Lkotlin/collections/CollectionsKt;->throwIndexOverflow()V

    :cond_0
    check-cast v3, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    .line 42
    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getId()J

    move-result-wide v5

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getId()J

    move-result-wide v7

    cmp-long v5, v5, v7

    if-nez v5, :cond_1

    const/4 v5, 0x1

    goto :goto_1

    :cond_1
    move v5, v1

    :goto_1
    if-eqz v5, :cond_2

    goto :goto_2

    :cond_2
    const/4 v3, 0x0

    :goto_2
    if-eqz v3, :cond_3

    .line 43
    invoke-interface {p1, v2, p0}, Ljava/util/List;->set(ILjava/lang/Object;)Ljava/lang/Object;

    :cond_3
    move v2, v4

    goto :goto_0

    :cond_4
    return-void
.end method


# virtual methods
.method public final addMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 2

    const-string v0, "meetingRoom"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 77
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->meetingRooms:Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter$$ExternalSyntheticLambda2;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    return-void
.end method

.method public final deleteMeeting(J)V
    .locals 2

    .line 53
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->meetingRooms:Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter$$ExternalSyntheticLambda0;-><init>(J)V

    invoke-virtual {v0, v1}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    return-void
.end method

.method public final getMeetings()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            ">;>;"
        }
    .end annotation

    .line 25
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->meetingRooms:Lcz/acrobits/util/InternalLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public final getRoomAtPosition(I)Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;
    .locals 1

    .line 29
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->meetingRooms:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v0}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v0, Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    return-object p1
.end method

.method public final isNextPageAvailable()Z
    .locals 1

    .line 21
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->nextPageAvailable:Z

    return v0
.end method

.method public final loadMeetings()V
    .locals 3

    .line 72
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->meetingRooms:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v0}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-eqz v0, :cond_0

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-ne v0, v1, :cond_0

    goto :goto_0

    :cond_0
    move v1, v2

    :goto_0
    if-eqz v1, :cond_1

    .line 73
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    new-instance v1, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter$loadMeetings$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter$loadMeetings$1;-><init>(Ljava/lang/Object;)V

    check-cast v1, Lkotlin/jvm/functions/Function4;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getMeetings(Lkotlin/jvm/functions/Function4;)V

    :cond_1
    return-void
.end method

.method public final loadNextPage()V
    .locals 5

    .line 33
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->nextPageInfo:Lcz/acrobits/softphone/chime/data/PageInfo;

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/PageInfo;->getNumber()J

    move-result-wide v1

    const-wide/16 v3, 0x1

    add-long/2addr v1, v3

    new-instance v3, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter$loadNextPage$1;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter$loadNextPage$1;-><init>(Ljava/lang/Object;)V

    check-cast v3, Lkotlin/jvm/functions/Function4;

    invoke-virtual {v0, v1, v2, v3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->loadMeetingsNextPage(JLkotlin/jvm/functions/Function4;)V

    return-void
.end method

.method public final refreshMeetings()V
    .locals 1

    const/4 v0, 0x1

    .line 62
    iput-boolean v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->nextPageAvailable:Z

    const/4 v0, 0x0

    .line 63
    iput-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->nextPageInfo:Lcz/acrobits/softphone/chime/data/PageInfo;

    .line 64
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->meetingRooms:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v0}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    if-eqz v0, :cond_0

    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 65
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->loadMeetings()V

    return-void
.end method

.method public final updateMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 2

    const-string v0, "meetingRoom"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 40
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->meetingRooms:Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter$$ExternalSyntheticLambda1;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    return-void
.end method
