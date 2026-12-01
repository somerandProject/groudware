.class public final Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;
.super Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.source "UpcomingMeetingInfoViewMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvx;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx<",
        "Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvx;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nUpcomingMeetingInfoViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 UpcomingMeetingInfoViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,47:1\n1851#2,2:48\n1851#2,2:50\n*S KotlinDebug\n*F\n+ 1 UpcomingMeetingInfoViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl\n*L\n25#1:48,2\n26#1:50,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u00012\u0008\u0012\u0004\u0012\u00020\u00030\u0002B\u0017\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0008\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u00a2\u0006\u0002\u0010\u0008J\u0010\u0010\u000b\u001a\u00020\u000c2\u0006\u0010\r\u001a\u00020\u000eH\u0016R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u000f"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;",
        "Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvx;",
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvx$Listener;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V",
        "binding",
        "Lcz/acrobits/gui/softphone/databinding/ChimeUpcomingMeetingInfoBinding;",
        "showEventInfo",
        "",
        "event",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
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
.field private final binding:Lcz/acrobits/gui/softphone/databinding/ChimeUpcomingMeetingInfoBinding;


# direct methods
.method public static synthetic $r8$lambda$aPOD2W33tIjzlJhtRFgZapNsTyk(Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;->_init_$lambda$1(Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$wTP6EuOKuKcsHwvO6fMbkyBlIGM(Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;->_init_$lambda$3(Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V
    .locals 3

    const-string v0, "inflater"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 13
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;-><init>()V

    const/4 v0, 0x0

    .line 16
    invoke-static {p1, p2, v0}, Lcz/acrobits/gui/softphone/databinding/ChimeUpcomingMeetingInfoBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeUpcomingMeetingInfoBinding;

    move-result-object p1

    const-string p2, "inflate(inflater, container, false)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;->binding:Lcz/acrobits/gui/softphone/databinding/ChimeUpcomingMeetingInfoBinding;

    .line 20
    invoke-virtual {p1}, Lcz/acrobits/gui/softphone/databinding/ChimeUpcomingMeetingInfoBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object p2

    check-cast p2, Landroid/view/View;

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;->setRootView(Landroid/view/View;)V

    .line 22
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeUpcomingMeetingInfoBinding;->upcomingMeetingAttendeesView:Landroidx/recyclerview/widget/RecyclerView;

    new-instance v0, Lcz/acrobits/softphone/chime/adapter/MeetingInfoAttendeesAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;->getRootView()Landroid/view/View;

    move-result-object v1

    invoke-virtual {v1}, Landroid/view/View;->getContext()Landroid/content/Context;

    move-result-object v1

    const-string v2, "rootView.context"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/adapter/MeetingInfoAttendeesAdapter;-><init>(Landroid/content/Context;)V

    check-cast v0, Landroidx/recyclerview/widget/RecyclerView$Adapter;

    invoke-virtual {p2, v0}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 23
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeUpcomingMeetingInfoBinding;->upcomingMeetingAttendeesView:Landroidx/recyclerview/widget/RecyclerView;

    new-instance v0, Landroidx/recyclerview/widget/LinearLayoutManager;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;->getRootView()Landroid/view/View;

    move-result-object v1

    invoke-virtual {v1}, Landroid/view/View;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {v0, v1}, Landroidx/recyclerview/widget/LinearLayoutManager;-><init>(Landroid/content/Context;)V

    check-cast v0, Landroidx/recyclerview/widget/RecyclerView$LayoutManager;

    invoke-virtual {p2, v0}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    .line 25
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeUpcomingMeetingInfoBinding;->shareView:Landroidx/appcompat/widget/AppCompatImageView;

    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;)V

    invoke-virtual {p2, v0}, Landroidx/appcompat/widget/AppCompatImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 26
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeUpcomingMeetingInfoBinding;->cancelView:Landroidx/appcompat/widget/AppCompatImageView;

    new-instance p2, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl$$ExternalSyntheticLambda1;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;)V

    invoke-virtual {p1, p2}, Landroidx/appcompat/widget/AppCompatImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method private static final _init_$lambda$1(Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 25
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    const-string p1, "listeners"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Ljava/lang/Iterable;

    .line 48
    invoke-interface {p0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvx$Listener;

    .line 25
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvx$Listener;->onShareMeetingInfoClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private static final _init_$lambda$3(Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 26
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    const-string p1, "listeners"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Ljava/lang/Iterable;

    .line 50
    invoke-interface {p0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvx$Listener;

    .line 26
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvx$Listener;->onCancelClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method


# virtual methods
.method public showEventInfo(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V
    .locals 3

    const-string v0, "event"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 33
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;->binding:Lcz/acrobits/gui/softphone/databinding/ChimeUpcomingMeetingInfoBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeUpcomingMeetingInfoBinding;->upcomingMeetingInfoTitle:Landroid/widget/TextView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getTitle()Ljava/lang/String;

    move-result-object v1

    check-cast v1, Ljava/lang/CharSequence;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 34
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;->binding:Lcz/acrobits/gui/softphone/databinding/ChimeUpcomingMeetingInfoBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeUpcomingMeetingInfoBinding;->upcomingMeetingInfoText:Landroid/widget/TextView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getUserDescription()Ljava/lang/String;

    move-result-object v1

    check-cast v1, Ljava/lang/CharSequence;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 36
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getAttendees()Ljava/util/List;

    move-result-object v0

    check-cast v0, Ljava/util/Collection;

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-eqz v0, :cond_1

    invoke-interface {v0}, Ljava/util/Collection;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    move v0, v1

    goto :goto_1

    :cond_1
    :goto_0
    move v0, v2

    :goto_1
    if-ne v0, v2, :cond_2

    .line 38
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;->binding:Lcz/acrobits/gui/softphone/databinding/ChimeUpcomingMeetingInfoBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeUpcomingMeetingInfoBinding;->upcomingMeetingInfoAttendeesLayout:Landroid/widget/RelativeLayout;

    const/16 v0, 0x8

    invoke-virtual {p1, v0}, Landroid/widget/RelativeLayout;->setVisibility(I)V

    goto :goto_2

    :cond_2
    if-nez v0, :cond_3

    .line 42
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;->binding:Lcz/acrobits/gui/softphone/databinding/ChimeUpcomingMeetingInfoBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeUpcomingMeetingInfoBinding;->upcomingMeetingAttendeesView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {v0}, Landroidx/recyclerview/widget/RecyclerView;->getAdapter()Landroidx/recyclerview/widget/RecyclerView$Adapter;

    move-result-object v0

    const-string v2, "null cannot be cast to non-null type cz.acrobits.softphone.chime.adapter.MeetingInfoAttendeesAdapter"

    invoke-static {v0, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Lcz/acrobits/softphone/chime/adapter/MeetingInfoAttendeesAdapter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getAttendees()Ljava/util/List;

    move-result-object p1

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast p1, Ljava/util/Collection;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/adapter/MeetingInfoAttendeesAdapter;->refreshList(Ljava/util/Collection;)V

    .line 43
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;->binding:Lcz/acrobits/gui/softphone/databinding/ChimeUpcomingMeetingInfoBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeUpcomingMeetingInfoBinding;->upcomingMeetingInfoAttendeesLayout:Landroid/widget/RelativeLayout;

    invoke-virtual {p1, v1}, Landroid/widget/RelativeLayout;->setVisibility(I)V

    :cond_3
    :goto_2
    return-void
.end method
