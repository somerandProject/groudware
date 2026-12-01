.class final Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$sortByVideoActive$1;
.super Lkotlin/jvm/internal/Lambda;
.source "AttendeeAdapter.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->sortByVideoActive(Ljava/util/Collection;)Ljava/util/Collection;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function2<",
        "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
        "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
        "Ljava/lang/Integer;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0010\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\u0010\u0000\u001a\u00020\u00012\u000e\u0010\u0002\u001a\n \u0004*\u0004\u0018\u00010\u00030\u00032\u000e\u0010\u0005\u001a\n \u0004*\u0004\u0018\u00010\u00030\u0003H\n\u00a2\u0006\u0004\u0008\u0006\u0010\u0007"
    }
    d2 = {
        "<anonymous>",
        "",
        "attendee1",
        "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
        "kotlin.jvm.PlatformType",
        "attendee2",
        "invoke",
        "(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;)Ljava/lang/Integer;"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$sortByVideoActive$1;->this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    const/4 p1, 0x2

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public final invoke(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;)Ljava/lang/Integer;
    .locals 4

    .line 234
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$sortByVideoActive$1;->this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getViewBinder$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    move-result-object v0

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object p1

    iget-object v1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$sortByVideoActive$1;->this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-static {v1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getVideoPriority(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    move-result-object v1

    invoke-interface {v0, p1, v1}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;->findActiveVideo(Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    move-result-object p1

    const/4 v0, 0x1

    const/4 v1, 0x0

    if-eqz p1, :cond_0

    move p1, v0

    goto :goto_0

    :cond_0
    move p1, v1

    .line 235
    :goto_0
    iget-object v2, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$sortByVideoActive$1;->this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-static {v2}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getViewBinder$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    move-result-object v2

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object p2

    iget-object v3, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$sortByVideoActive$1;->this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-static {v3}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getVideoPriority(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    move-result-object v3

    invoke-interface {v2, p2, v3}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;->findActiveVideo(Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    move-result-object p2

    if-eqz p2, :cond_1

    move p2, v0

    goto :goto_1

    :cond_1
    move p2, v1

    :goto_1
    if-nez p1, :cond_2

    if-eqz p2, :cond_2

    goto :goto_2

    :cond_2
    if-eqz p1, :cond_3

    if-nez p2, :cond_4

    :cond_3
    if-nez p1, :cond_5

    :cond_4
    move v0, v1

    goto :goto_2

    :cond_5
    const/4 v0, -0x1

    .line 240
    :goto_2
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 233
    check-cast p1, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    check-cast p2, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$sortByVideoActive$1;->invoke(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;)Ljava/lang/Integer;

    move-result-object p1

    return-object p1
.end method
