.class public final Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;
.super Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
.source "UpcomingMeetingsAdapter.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x11
    name = "UpcomingMeetingsHolder"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\u0008\u0086\u0004\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006\u00a8\u0006\u0007"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;",
        "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;",
        "itemBinding",
        "Landroidx/viewbinding/ViewBinding;",
        "(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;Landroidx/viewbinding/ViewBinding;)V",
        "getItemBinding",
        "()Landroidx/viewbinding/ViewBinding;",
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
.field private final itemBinding:Landroidx/viewbinding/ViewBinding;

.field final synthetic this$0:Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;


# direct methods
.method public static synthetic $r8$lambda$-LkEGe0IBZbw7IBQd8hOHlUE7pQ(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;->_init_$lambda$0(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$s3nigBFrob4BQoiMTD8ru4bc954(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;->_init_$lambda$1(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$tiZ_26FKDkRi_k09vAPufHsoL8I(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;->_init_$lambda$2(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;Landroidx/viewbinding/ViewBinding;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroidx/viewbinding/ViewBinding;",
            ")V"
        }
    .end annotation

    const-string v0, "itemBinding"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 91
    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;->this$0:Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;

    invoke-interface {p2}, Landroidx/viewbinding/ViewBinding;->getRoot()Landroid/view/View;

    move-result-object v0

    invoke-direct {p0, v0}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;-><init>(Landroid/view/View;)V

    iput-object p2, p0, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;->itemBinding:Landroidx/viewbinding/ViewBinding;

    .line 96
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;->itemView:Landroid/view/View;

    new-instance v1, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1, p0}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;)V

    invoke-virtual {v0, v1}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 100
    instance-of v0, p2, Lcz/acrobits/gui/softphone/databinding/ChimeScheduleMeetingItemBinding;

    if-eqz v0, :cond_0

    .line 102
    move-object v0, p2

    check-cast v0, Lcz/acrobits/gui/softphone/databinding/ChimeScheduleMeetingItemBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeScheduleMeetingItemBinding;->infoView:Landroid/widget/ImageView;

    new-instance v1, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder$$ExternalSyntheticLambda1;

    invoke-direct {v1, p1, p0}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;)V

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 103
    check-cast p2, Lcz/acrobits/gui/softphone/databinding/ChimeScheduleMeetingItemBinding;

    iget-object p2, p2, Lcz/acrobits/gui/softphone/databinding/ChimeScheduleMeetingItemBinding;->meetingRunningView:Landroid/widget/ImageView;

    new-instance v0, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder$$ExternalSyntheticLambda2;

    invoke-direct {v0, p1, p0}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;)V

    invoke-virtual {p2, v0}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    :cond_0
    return-void
.end method

.method private static final _init_$lambda$0(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;Landroid/view/View;)V
    .locals 0

    const-string p2, "this$0"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "this$1"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 96
    invoke-static {p0}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->access$getListener$p(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;)Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$Listener;

    move-result-object p2

    invoke-static {p0}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->access$getEvents$p(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;)Ljava/util/List;

    move-result-object p0

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;->getAdapterPosition()I

    move-result p1

    invoke-interface {p0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    invoke-interface {p2, p0}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$Listener;->onUpcomingEventClicked(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V

    return-void
.end method

.method private static final _init_$lambda$1(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;Landroid/view/View;)V
    .locals 0

    const-string p2, "this$0"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "this$1"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 102
    invoke-static {p0}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->access$getListener$p(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;)Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$Listener;

    move-result-object p2

    invoke-static {p0}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->access$getEvents$p(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;)Ljava/util/List;

    move-result-object p0

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;->getAdapterPosition()I

    move-result p1

    invoke-interface {p0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    invoke-interface {p2, p0}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$Listener;->onUpcomingEventInfoClicked(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V

    return-void
.end method

.method private static final _init_$lambda$2(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;Landroid/view/View;)V
    .locals 0

    const-string p2, "this$0"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "this$1"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 103
    invoke-static {p0}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->access$getListener$p(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;)Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$Listener;

    move-result-object p2

    invoke-static {p0}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;->access$getEvents$p(Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;)Ljava/util/List;

    move-result-object p0

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;->getAdapterPosition()I

    move-result p1

    invoke-interface {p0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    invoke-interface {p2, p0}, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$Listener;->onUpcomingEventJoinClicked(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V

    return-void
.end method


# virtual methods
.method public final getItemBinding()Landroidx/viewbinding/ViewBinding;
    .locals 1

    .line 91
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$UpcomingMeetingsHolder;->itemBinding:Landroidx/viewbinding/ViewBinding;

    return-object v0
.end method
