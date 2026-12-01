.class final Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment$joinMeeting$1;
.super Lkotlin/jvm/internal/Lambda;
.source "ChimeBaseFragment.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function4;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->joinMeeting(JLjava/lang/String;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function4<",
        "Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "[",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000&\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u000c\u0010\u0006\u001a\u0008\u0012\u0004\u0012\u00020\u00080\u00072\u0006\u0010\t\u001a\u00020\nH\n\u00a2\u0006\u0004\u0008\u000b\u0010\u000c"
    }
    d2 = {
        "<anonymous>",
        "",
        "meetingInfo",
        "Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;",
        "meetingRoom",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "meetingAttendees",
        "",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;",
        "statusInfo",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "invoke",
        "(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V"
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
.field final synthetic this$0:Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment$joinMeeting$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;

    const/4 p1, 0x4

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 87
    check-cast p1, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;

    check-cast p2, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    check-cast p3, [Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;

    check-cast p4, Lcz/acrobits/softphone/chime/data/StatusInfo;

    invoke-virtual {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment$joinMeeting$1;->invoke(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 1

    const-string v0, "meetingInfo"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "meetingRoom"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "meetingAttendees"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "statusInfo"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 87
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment$joinMeeting$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;

    invoke-virtual {v0, p1, p2, p3, p4}, Lcz/acrobits/softphone/chime/fragment/ChimeBaseFragment;->onJoinMeeting(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method
