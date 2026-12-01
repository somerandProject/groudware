.class public final Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;
.super Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;
.source "UpcomingMeetingsAdapter.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$Listener;,
        Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter<",
        "Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nUpcomingMeetingsAdapter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 UpcomingMeetingsAdapter.kt\ncz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,108:1\n1002#2,2:109\n*S KotlinDebug\n*F\n+ 1 UpcomingMeetingsAdapter.kt\ncz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter\n*L\n30#1:109,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000T\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0003\n\u0002\u0010\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u001e\n\u0002\u0008\u0003\u0018\u00002\u000c\u0012\u0008\u0012\u00060\u0002R\u00020\u00000\u0001:\u0002\u001d\u001eB\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u00a2\u0006\u0002\u0010\u0007J\u0008\u0010\u000e\u001a\u00020\u000fH\u0016J\u0008\u0010\u0010\u001a\u00020\u0011H\u0016J\u0010\u0010\u0012\u001a\u00020\u00112\u0006\u0010\u0013\u001a\u00020\u000fH\u0016J\u001c\u0010\u0014\u001a\u00020\u00152\n\u0010\u0016\u001a\u00060\u0002R\u00020\u00002\u0006\u0010\u0013\u001a\u00020\u000fH\u0016J\u001c\u0010\u0017\u001a\u00060\u0002R\u00020\u00002\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u000fH\u0016J\u0014\u0010\u001b\u001a\u00020\u00152\u000c\u0010\n\u001a\u0008\u0012\u0004\u0012\u00020\u000c0\u001cR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082D\u00a2\u0006\u0002\n\u0000R\u0014\u0010\n\u001a\u0008\u0012\u0004\u0012\u00020\u000c0\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\tX\u0082D\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u001f"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;",
        "Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;",
        "context",
        "Landroid/content/Context;",
        "listener",
        "Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$Listener;",
        "(Landroid/content/Context;Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$Listener;)V",
        "dateFormat",
        "",
        "events",
        "",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
        "timeFormat",
        "getSize",
        "",
        "isNextPageAvailable",
        "",
        "itemViewCondition",
        "position",
        "onBindViewHolder",
        "",
        "holder",
        "onCreateViewHolder",
        "parent",
        "Landroid/view/ViewGroup;",
        "viewType",
        "refreshList",
        "",
        "Listener",
        "UpcomingMeetingsHolder",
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
.field private final context:Landroid/content/Context;

.field private final dateFormat:Ljava/lang/String;

.field private final events:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;"
        }
    .end annotation
.end field

.field private final listener:Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$Listener;

.field private final timeFormat:Ljava/lang/String;


# direct methods
.method public constructor <init>(Landroid/content/Context;Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$Listener;)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "listener"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 15
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->context:Landroid/content/Context;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->listener:Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$Listener;

    .line 18
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    check-cast p1, Ljava/util/List;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->events:Ljava/util/List;

    const-string p1, "HH:mm"

    .line 19
    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->timeFormat:Ljava/lang/String;

    const-string p1, "d MMM"

    .line 20
    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->dateFormat:Ljava/lang/String;

    return-void
.end method

.method public static final synthetic access$getEvents$p(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;)Ljava/util/List;
    .locals 0

    .line 15
    iget-object p0, p0, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->events:Ljava/util/List;

    return-object p0
.end method

.method public static final synthetic access$getListener$p(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;)Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$Listener;
    .locals 0

    .line 15
    iget-object p0, p0, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->listener:Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$Listener;

    return-object p0
.end method


# virtual methods
.method public getSize()I
    .locals 1

    .line 70
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->events:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    return v0
.end method

.method public isNextPageAvailable()Z
    .locals 1

    .line 78
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->events:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    return v0
.end method

.method public itemViewCondition(I)Z
    .locals 1

    .line 74
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->getSize()I

    move-result v0

    if-lt p1, v0, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 15
    check-cast p1, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->onBindViewHolder(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;I)V
    .locals 4

    const-string v0, "holder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 50
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;->getItemBinding()Landroidx/viewbinding/ViewBinding;

    move-result-object p1

    .line 52
    instance-of v0, p1, Lcz/acrobits/gui/softphone/databinding/ChimeScheduleMeetingItemBinding;

    if-eqz v0, :cond_2

    .line 54
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->events:Ljava/util/List;

    invoke-interface {v0, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    .line 55
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getEventStartDate()Ljava/util/Date;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->timeFormat:Ljava/lang/String;

    invoke-static {v0, v1}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getStringDateClient(Ljava/util/Date;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 56
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getEventStartDate()Ljava/util/Date;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->dateFormat:Ljava/lang/String;

    invoke-static {v1, v2}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getStringDateClient(Ljava/util/Date;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    .line 57
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->isMeetingRunning()Z

    move-result v2

    .line 59
    check-cast p1, Lcz/acrobits/gui/softphone/databinding/ChimeScheduleMeetingItemBinding;

    iget-object v3, p1, Lcz/acrobits/gui/softphone/databinding/ChimeScheduleMeetingItemBinding;->titleView:Landroid/widget/TextView;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getTitle()Ljava/lang/String;

    move-result-object p2

    check-cast p2, Ljava/lang/CharSequence;

    invoke-virtual {v3, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 60
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeScheduleMeetingItemBinding;->timeView:Landroid/widget/TextView;

    check-cast v0, Ljava/lang/CharSequence;

    invoke-virtual {p2, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 61
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeScheduleMeetingItemBinding;->dateView:Landroid/widget/TextView;

    check-cast v1, Ljava/lang/CharSequence;

    invoke-virtual {p2, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 63
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeScheduleMeetingItemBinding;->infoView:Landroid/widget/ImageView;

    const/16 v0, 0x8

    const/4 v1, 0x0

    if-eqz v2, :cond_0

    move v3, v0

    goto :goto_0

    :cond_0
    move v3, v1

    :goto_0
    invoke-virtual {p2, v3}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 64
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeScheduleMeetingItemBinding;->meetingRunningView:Landroid/widget/ImageView;

    if-eqz v2, :cond_1

    move v0, v1

    :cond_1
    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setVisibility(I)V

    :cond_2
    return-void
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 15
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;

    move-result-object p1

    check-cast p1, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;
    .locals 3

    const-string v0, "parent"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x0

    const/4 v1, 0x1

    if-ne p2, v1, :cond_0

    move p2, v1

    goto :goto_0

    :cond_0
    move p2, v0

    :goto_0
    const-string v2, "inflate(LayoutInflater.f\u2026(context), parent, false)"

    if-ne p2, v1, :cond_1

    .line 41
    new-instance p2, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->context:Landroid/content/Context;

    invoke-static {v1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v1

    invoke-static {v1, p1, v0}, Lcz/acrobits/gui/softphone/databinding/ChimeScheduleMeetingItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeScheduleMeetingItemBinding;

    move-result-object p1

    invoke-static {p1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroidx/viewbinding/ViewBinding;

    invoke-direct {p2, p0, p1}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;-><init>(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;Landroidx/viewbinding/ViewBinding;)V

    goto :goto_1

    :cond_1
    if-nez p2, :cond_2

    .line 42
    new-instance p2, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->context:Landroid/content/Context;

    invoke-static {v1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v1

    invoke-static {v1, p1, v0}, Lcz/acrobits/gui/softphone/databinding/ChimeItemProgressBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeItemProgressBinding;

    move-result-object p1

    invoke-static {p1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroidx/viewbinding/ViewBinding;

    invoke-direct {p2, p0, p1}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;-><init>(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;Landroidx/viewbinding/ViewBinding;)V

    :goto_1
    return-object p2

    :cond_2
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1
.end method

.method public final refreshList(Ljava/util/Collection;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;)V"
        }
    .end annotation

    const-string v0, "events"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 27
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->events:Ljava/util/List;

    .line 28
    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 29
    invoke-interface {v0, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 109
    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result p1

    const/4 v1, 0x1

    if-le p1, v1, :cond_0

    new-instance p1, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$refreshList$lambda$1$$inlined$sortBy$1;

    invoke-direct {p1}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$refreshList$lambda$1$$inlined$sortBy$1;-><init>()V

    check-cast p1, Ljava/util/Comparator;

    invoke-static {v0, p1}, Lkotlin/collections/CollectionsKt;->sortWith(Ljava/util/List;Ljava/util/Comparator;)V

    .line 32
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->notifyDataSetChanged()V

    return-void
.end method
