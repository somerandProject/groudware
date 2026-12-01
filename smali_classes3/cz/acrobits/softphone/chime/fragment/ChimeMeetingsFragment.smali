.class public final Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;
.super Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;
.source "ChimeMeetingsFragment.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx$Listener;
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter$Listener;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment<",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        ">;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter$Listener;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000j\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0003\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010 \n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0010!\n\u0002\u0008\u0008\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u00032\u00020\u0004B\u0005\u00a2\u0006\u0002\u0010\u0005J\u000e\u0010\n\u001a\u00020\u000b2\u0006\u0010\u000c\u001a\u00020\u0002J\u000e\u0010\r\u001a\u00020\u000b2\u0006\u0010\u000e\u001a\u00020\u000fJ\u0008\u0010\u0010\u001a\u00020\u0011H\u0014J\u000e\u0010\u0012\u001a\u0008\u0012\u0004\u0012\u00020\u00020\u0013H\u0014J\u0008\u0010\u0014\u001a\u00020\u000bH\u0014J\u0012\u0010\u0015\u001a\u00020\u000b2\u0008\u0010\u0016\u001a\u0004\u0018\u00010\u0017H\u0016J&\u0010\u0018\u001a\u0004\u0018\u00010\u00192\u0006\u0010\u001a\u001a\u00020\u001b2\u0008\u0010\u001c\u001a\u0004\u0018\u00010\u001d2\u0008\u0010\u001e\u001a\u0004\u0018\u00010\u0017H\u0016J\u0010\u0010\u001f\u001a\u00020\u000b2\u0006\u0010 \u001a\u00020!H\u0016J\u0016\u0010\"\u001a\u00020\u000b2\u000c\u0010#\u001a\u0008\u0012\u0004\u0012\u00020\u00020$H\u0002J\u0017\u0010%\u001a\u0004\u0018\u00010\u000b2\u0006\u0010&\u001a\u00020\u0011H\u0016\u00a2\u0006\u0002\u0010\'J\u0017\u0010(\u001a\u0004\u0018\u00010\u000b2\u0006\u0010&\u001a\u00020\u0011H\u0016\u00a2\u0006\u0002\u0010\'J\u0017\u0010)\u001a\u0004\u0018\u00010\u000b2\u0006\u0010&\u001a\u00020\u0011H\u0016\u00a2\u0006\u0002\u0010\'J\u0008\u0010*\u001a\u00020\u000bH\u0016J\u000e\u0010+\u001a\u00020\u000b2\u0006\u0010\u000c\u001a\u00020\u0002R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006,"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;",
        "Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter$Listener;",
        "()V",
        "chimeMeetingsFragmentViewMvx",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx;",
        "chimeMeetingsPresenter",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;",
        "addMeeting",
        "",
        "meetingRoom",
        "deleteMeeting",
        "meetingId",
        "",
        "getErrorRes",
        "",
        "getItems",
        "",
        "loadNextPage",
        "onCreate",
        "savedState",
        "Landroid/os/Bundle;",
        "onCreateView",
        "Landroid/view/View;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "savedInstanceState",
        "onError",
        "error",
        "",
        "onGetMeetingsResponse",
        "meetings",
        "",
        "onMeetingScheduleClicked",
        "position",
        "(I)Lkotlin/Unit;",
        "onMeetingSettingClicked",
        "onShareMeetingClicked",
        "onSwipeRefresh",
        "updateMeeting",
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
.field private chimeMeetingsFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx;

.field private final chimeMeetingsPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;


# direct methods
.method public static synthetic $r8$lambda$AvD7jIoROgfv03t-V62O-KahGpc(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->onCreate$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 15
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;-><init>()V

    .line 20
    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->chimeMeetingsPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;

    .line 24
    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->registerListener(Ljava/lang/Object;)V

    return-void
.end method

.method public static final synthetic access$onGetMeetingsResponse(Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;Ljava/util/List;)V
    .locals 0

    .line 15
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->onGetMeetingsResponse(Ljava/util/List;)V

    return-void
.end method

.method private static final onCreate$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 32
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private final onGetMeetingsResponse(Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            ">;)V"
        }
    .end annotation

    .line 84
    check-cast p1, Ljava/util/Collection;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->chimeMeetingsPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->isNextPageAvailable()Z

    move-result v0

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->onRefreshed(Ljava/util/Collection;Z)V

    return-void
.end method


# virtual methods
.method public final addMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 1

    const-string v0, "meetingRoom"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 88
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->chimeMeetingsPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->addMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    return-void
.end method

.method public final deleteMeeting(J)V
    .locals 1

    .line 96
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->chimeMeetingsPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->deleteMeeting(J)V

    return-void
.end method

.method protected getErrorRes()I
    .locals 1

    .line 76
    sget v0, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_cant_fetch_meetings:I

    return v0
.end method

.method protected getItems()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            ">;"
        }
    .end annotation

    .line 52
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->chimeMeetingsPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->getMeetings()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    if-eqz v0, :cond_0

    check-cast v0, Ljava/lang/Iterable;

    invoke-static {v0}, Lkotlin/collections/CollectionsKt;->toList(Ljava/lang/Iterable;)Ljava/util/List;

    move-result-object v0

    if-nez v0, :cond_1

    :cond_0
    invoke-static {}, Lkotlin/collections/CollectionsKt;->emptyList()Ljava/util/List;

    move-result-object v0

    :cond_1
    return-object v0
.end method

.method protected loadNextPage()V
    .locals 1

    .line 72
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->chimeMeetingsPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->loadNextPage()V

    return-void
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 3

    .line 31
    invoke-super {p0, p1}, Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;->onCreate(Landroid/os/Bundle;)V

    .line 32
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->chimeMeetingsPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->getMeetings()Landroidx/lifecycle/LiveData;

    move-result-object p1

    move-object v0, p0

    check-cast v0, Landroidx/lifecycle/LifecycleOwner;

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment$onCreate$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment$onCreate$1;-><init>(Ljava/lang/Object;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    new-instance v2, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment$$ExternalSyntheticLambda0;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment$$ExternalSyntheticLambda0;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, v0, v2}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 1

    const-string p3, "inflater"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 41
    new-instance p3, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvxImpl;

    .line 42
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->chimeMeetingsPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->isNextPageAvailable()Z

    move-result v0

    .line 41
    invoke-direct {p3, p1, p2, v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)V

    check-cast p3, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->chimeMeetingsFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx;

    .line 43
    check-cast p3, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx;

    invoke-virtual {p0, p3}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->setBaseView(Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx;)V

    .line 44
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->chimeMeetingsFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx;

    const/4 p2, 0x0

    const-string p3, "chimeMeetingsFragmentViewMvx"

    if-nez p1, :cond_0

    invoke-static {p3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, p2

    :cond_0
    invoke-interface {p1, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 46
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->chimeMeetingsPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->loadMeetings()V

    .line 48
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->chimeMeetingsFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx;

    if-nez p1, :cond_1

    invoke-static {p3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object p2, p1

    :goto_0
    invoke-interface {p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public onError(Ljava/lang/String;)V
    .locals 1

    const-string v0, "error"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 80
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->handleFailure(Ljava/lang/String;)V

    return-void
.end method

.method public onMeetingScheduleClicked(I)Lkotlin/Unit;
    .locals 2

    .line 60
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    if-eqz v0, :cond_0

    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->chimeMeetingsPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->getRoomAtPosition(I)Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    move-result-object p1

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onMeetingSchedule(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method public onMeetingSettingClicked(I)Lkotlin/Unit;
    .locals 2

    .line 56
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    if-eqz v0, :cond_0

    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->chimeMeetingsPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->getRoomAtPosition(I)Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    move-result-object p1

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onMeetingSetup(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method public onShareMeetingClicked(I)Lkotlin/Unit;
    .locals 2

    .line 64
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    if-eqz v0, :cond_0

    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->chimeMeetingsPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->getRoomAtPosition(I)Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    move-result-object p1

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onShareMeetingClicked(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method public onSwipeRefresh()V
    .locals 1

    .line 68
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->chimeMeetingsPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->refreshMeetings()V

    return-void
.end method

.method public final updateMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 1

    const-string v0, "meetingRoom"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 92
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->chimeMeetingsPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentPresenter;->updateMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    return-void
.end method
