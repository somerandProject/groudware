.class public final Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;
.super Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;
.source "ChimeRecordingsFragmentPresenter.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx<",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter$Listener;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeRecordingsFragmentPresenter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeRecordingsFragmentPresenter.kt\ncz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,70:1\n1851#2,2:71\n1851#2,2:74\n1851#2,2:76\n1#3:73\n*S KotlinDebug\n*F\n+ 1 ChimeRecordingsFragmentPresenter.kt\ncz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter\n*L\n47#1:71,2\n59#1:74,2\n62#1:76,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000L\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u001e\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0011\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0004\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u001aB\u0005\u00a2\u0006\u0002\u0010\u0003J\u000c\u0010\r\u001a\u0008\u0012\u0004\u0012\u00020\u000c0\u000eJ\u0006\u0010\u000f\u001a\u00020\u0007J\u0006\u0010\u0010\u001a\u00020\u0011J\u0006\u0010\u0012\u001a\u00020\u0011J+\u0010\u0013\u001a\u00020\u00112\u000c\u0010\n\u001a\u0008\u0012\u0004\u0012\u00020\u000c0\u00142\u0006\u0010\u0015\u001a\u00020\t2\u0006\u0010\u0016\u001a\u00020\u0017H\u0002\u00a2\u0006\u0002\u0010\u0018J\u0006\u0010\u0019\u001a\u00020\u0011R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0008\u001a\u0004\u0018\u00010\tX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0014\u0010\n\u001a\u0008\u0012\u0004\u0012\u00020\u000c0\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u001b"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;",
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter$Listener;",
        "()V",
        "meetingHandler",
        "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;",
        "nextPageAvailable",
        "",
        "nextPageInfo",
        "Lcz/acrobits/softphone/chime/data/PageInfo;",
        "recordings",
        "",
        "Lcz/acrobits/softphone/chime/data/ChimeRecording;",
        "getRecordings",
        "",
        "isNextPageAvailable",
        "loadNextPage",
        "",
        "loadRecordings",
        "onGetRecordingsResponse",
        "",
        "pageInfo",
        "info",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "([Lcz/acrobits/softphone/chime/data/ChimeRecording;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V",
        "refreshRecordings",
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

.field private nextPageAvailable:Z

.field private nextPageInfo:Lcz/acrobits/softphone/chime/data/PageInfo;

.field private final recordings:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/ChimeRecording;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 10
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;-><init>()V

    .line 13
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/List;

    iput-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->recordings:Ljava/util/List;

    const/4 v0, 0x1

    .line 14
    iput-boolean v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->nextPageAvailable:Z

    .line 16
    sget-object v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->Companion:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;->getInstance()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    return-void
.end method

.method public static final synthetic access$onGetRecordingsResponse(Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;[Lcz/acrobits/softphone/chime/data/ChimeRecording;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0

    .line 10
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->onGetRecordingsResponse([Lcz/acrobits/softphone/chime/data/ChimeRecording;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method private final onGetRecordingsResponse([Lcz/acrobits/softphone/chime/data/ChimeRecording;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 6

    .line 54
    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result v0

    const-string v1, "listeners"

    if-eqz v0, :cond_2

    .line 56
    iget-object p3, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->recordings:Ljava/util/List;

    check-cast p3, Ljava/util/Collection;

    invoke-static {p3, p1}, Lkotlin/collections/CollectionsKt;->addAll(Ljava/util/Collection;[Ljava/lang/Object;)Z

    .line 57
    iput-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->nextPageInfo:Lcz/acrobits/softphone/chime/data/PageInfo;

    if-eqz p2, :cond_1

    .line 58
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/PageInfo;->getNumber()J

    move-result-wide v2

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/PageInfo;->getTotalPages()J

    move-result-wide p1

    const-wide/16 v4, 0x1

    sub-long/2addr p1, v4

    cmp-long p1, v2, p1

    if-gez p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    iput-boolean p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->nextPageAvailable:Z

    .line 59
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Iterable;

    .line 74
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result p2

    if-eqz p2, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter$Listener;

    .line 59
    iget-object p3, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->recordings:Ljava/util/List;

    check-cast p3, Ljava/util/Collection;

    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->nextPageAvailable:Z

    invoke-interface {p2, p3, v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter$Listener;->onGetRecordingsResponse(Ljava/util/Collection;Z)V

    goto :goto_1

    .line 62
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Iterable;

    .line 76
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_2
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result p2

    if-eqz p2, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter$Listener;

    .line 62
    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getMessage()Ljava/lang/String;

    move-result-object v0

    invoke-interface {p2, v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter$Listener;->onError(Ljava/lang/String;)V

    goto :goto_2

    :cond_3
    return-void
.end method


# virtual methods
.method public final getRecordings()Ljava/util/Collection;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/chime/data/ChimeRecording;",
            ">;"
        }
    .end annotation

    .line 23
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->recordings:Ljava/util/List;

    check-cast v0, Ljava/util/Collection;

    return-object v0
.end method

.method public final isNextPageAvailable()Z
    .locals 1

    .line 19
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->nextPageAvailable:Z

    return v0
.end method

.method public final loadNextPage()V
    .locals 5

    .line 27
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->nextPageInfo:Lcz/acrobits/softphone/chime/data/PageInfo;

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/PageInfo;->getNumber()J

    move-result-wide v1

    const-wide/16 v3, 0x1

    add-long/2addr v1, v3

    new-instance v3, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter$loadNextPage$1;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter$loadNextPage$1;-><init>(Ljava/lang/Object;)V

    check-cast v3, Lkotlin/jvm/functions/Function3;

    invoke-virtual {v0, v1, v2, v3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getRecordings(JLkotlin/jvm/functions/Function3;)V

    return-void
.end method

.method public final loadRecordings()V
    .locals 7

    .line 44
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->recordings:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 45
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    const-wide/16 v2, 0x0

    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter$loadRecordings$1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter$loadRecordings$1;-><init>(Ljava/lang/Object;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function3;

    const/4 v5, 0x1

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getRecordings$default(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;JLkotlin/jvm/functions/Function3;ILjava/lang/Object;)V

    goto :goto_1

    .line 47
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 71
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter$Listener;

    .line 47
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->getRecordings()Ljava/util/Collection;

    move-result-object v2

    iget-boolean v3, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->nextPageAvailable:Z

    invoke-interface {v1, v2, v3}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter$Listener;->onGetRecordingsResponse(Ljava/util/Collection;Z)V

    goto :goto_0

    :cond_1
    :goto_1
    return-void
.end method

.method public final refreshRecordings()V
    .locals 1

    const/4 v0, 0x1

    .line 34
    iput-boolean v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->nextPageAvailable:Z

    const/4 v0, 0x0

    .line 35
    iput-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->nextPageInfo:Lcz/acrobits/softphone/chime/data/PageInfo;

    .line 36
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->recordings:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 37
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->loadRecordings()V

    return-void
.end method
