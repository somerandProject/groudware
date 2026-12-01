.class public final Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter;
.super Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;
.source "MeetingScheduleFragmentPresenter.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx<",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter$Listener;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nMeetingScheduleFragmentPresenter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MeetingScheduleFragmentPresenter.kt\ncz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,64:1\n1851#2,2:65\n*S KotlinDebug\n*F\n+ 1 MeetingScheduleFragmentPresenter.kt\ncz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter\n*L\n55#1:65,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000T\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u0011\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u001dB\u0005\u00a2\u0006\u0002\u0010\u0003J\u0006\u0010\u000e\u001a\u00020\u000fJ\u0012\u0010\u0010\u001a\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\r0\u000c0\u0011J\u0006\u0010\u0012\u001a\u00020\tJ5\u0010\u0013\u001a\u00020\u000f2\u000c\u0010\u0014\u001a\u0008\u0012\u0004\u0012\u00020\r0\u00152\u0008\u0010\u0016\u001a\u0004\u0018\u00010\r2\u0006\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u001aH\u0002\u00a2\u0006\u0002\u0010\u001bJ\u0006\u0010\u001c\u001a\u00020\u000fR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u001a\u0010\n\u001a\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\r0\u000c0\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u001e"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter;",
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter$Listener;",
        "()V",
        "meetingHandler",
        "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;",
        "roomsCurrentPage",
        "",
        "roomsNextPageAvailable",
        "",
        "roomsSelection",
        "Lcz/acrobits/util/InternalLiveData;",
        "",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "fetchRoomsSelectionData",
        "",
        "getRoomsSelectionData",
        "Landroidx/lifecycle/LiveData;",
        "isRoomsSelectionDataAvailable",
        "onFetchRoomsResponse",
        "rooms",
        "",
        "personalRoom",
        "pageInfo",
        "Lcz/acrobits/softphone/chime/data/PageInfo;",
        "info",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "([Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V",
        "refreshRoomsSelectionData",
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

.field private roomsCurrentPage:J

.field private roomsNextPageAvailable:Z

.field private final roomsSelection:Lcz/acrobits/util/InternalLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/InternalLiveData<",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            ">;>;"
        }
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$YMex27ScllVPsNHBILJe4o67ZZE([Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Ljava/util/List;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter;->onFetchRoomsResponse$lambda$0([Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Ljava/util/List;)V

    return-void
.end method

.method public constructor <init>()V
    .locals 2

    .line 12
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;-><init>()V

    .line 15
    sget-object v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->Companion:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;->getInstance()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    const/4 v0, 0x1

    .line 16
    iput-boolean v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter;->roomsNextPageAvailable:Z

    const-wide/16 v0, -0x1

    .line 17
    iput-wide v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter;->roomsCurrentPage:J

    .line 18
    new-instance v0, Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/List;

    invoke-direct {v0, v1}, Lcz/acrobits/util/InternalLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter;->roomsSelection:Lcz/acrobits/util/InternalLiveData;

    return-void
.end method

.method public static final synthetic access$onFetchRoomsResponse(Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter;[Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0

    .line 12
    invoke-direct {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter;->onFetchRoomsResponse([Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method private final onFetchRoomsResponse([Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 2

    .line 48
    invoke-virtual {p4}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result p2

    if-eqz p2, :cond_1

    .line 50
    iget-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter;->roomsSelection:Lcz/acrobits/util/InternalLiveData;

    new-instance p4, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter$$ExternalSyntheticLambda0;

    invoke-direct {p4, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter$$ExternalSyntheticLambda0;-><init>([Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    invoke-virtual {p2, p4}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    .line 51
    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/PageInfo;->getNumber()J

    move-result-wide p1

    iput-wide p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter;->roomsCurrentPage:J

    .line 52
    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/PageInfo;->getNumber()J

    move-result-wide p1

    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/PageInfo;->getTotalPages()J

    move-result-wide p3

    const-wide/16 v0, 0x1

    sub-long/2addr p3, v0

    cmp-long p1, p1, p3

    if-gez p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    iput-boolean p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter;->roomsNextPageAvailable:Z

    goto :goto_2

    .line 55
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter;->getListeners()Ljava/util/Set;

    move-result-object p1

    const-string p2, "listeners"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Iterable;

    .line 65
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result p2

    if-eqz p2, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter$Listener;

    .line 55
    invoke-virtual {p4}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getMessage()Ljava/lang/String;

    move-result-object p3

    invoke-interface {p2, p3}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter$Listener;->onError(Ljava/lang/String;)V

    goto :goto_1

    :cond_2
    :goto_2
    return-void
.end method

.method private static final onFetchRoomsResponse$lambda$0([Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Ljava/util/List;)V
    .locals 1

    const-string v0, "$rooms"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 50
    invoke-static {p0}, Lkotlin/collections/ArraysKt;->toList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object p0

    check-cast p0, Ljava/util/Collection;

    invoke-interface {p1, p0}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    return-void
.end method


# virtual methods
.method public final fetchRoomsSelectionData()V
    .locals 5

    .line 32
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    iget-wide v1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter;->roomsCurrentPage:J

    const-wide/16 v3, 0x1

    add-long/2addr v1, v3

    new-instance v3, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter$fetchRoomsSelectionData$1;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter$fetchRoomsSelectionData$1;-><init>(Ljava/lang/Object;)V

    check-cast v3, Lkotlin/jvm/functions/Function4;

    invoke-virtual {v0, v1, v2, v3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->loadMeetingsNextPage(JLkotlin/jvm/functions/Function4;)V

    return-void
.end method

.method public final getRoomsSelectionData()Landroidx/lifecycle/LiveData;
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

    .line 21
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter;->roomsSelection:Lcz/acrobits/util/InternalLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public final isRoomsSelectionDataAvailable()Z
    .locals 1

    .line 25
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter;->roomsNextPageAvailable:Z

    return v0
.end method

.method public final refreshRoomsSelectionData()V
    .locals 2

    const/4 v0, 0x1

    .line 39
    iput-boolean v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter;->roomsNextPageAvailable:Z

    const-wide/16 v0, 0x0

    .line 40
    iput-wide v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter;->roomsCurrentPage:J

    .line 41
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentPresenter;->fetchRoomsSelectionData()V

    return-void
.end method
