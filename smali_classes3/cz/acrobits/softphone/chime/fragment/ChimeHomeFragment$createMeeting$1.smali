.class final Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$createMeeting$1;
.super Lkotlin/jvm/internal/Lambda;
.source "ChimeHomeFragment.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->createMeeting()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function2<",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0014\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H\n\u00a2\u0006\u0002\u0008\u0006"
    }
    d2 = {
        "<anonymous>",
        "",
        "room",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "info",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "invoke"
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
.field final synthetic this$0:Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$createMeeting$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;

    const/4 p1, 0x2

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 224
    check-cast p1, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    check-cast p2, Lcz/acrobits/softphone/chime/data/StatusInfo;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$createMeeting$1;->invoke(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 4

    const-string v0, "room"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "info"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 225
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$createMeeting$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    if-eqz v0, :cond_0

    const/4 v1, 0x0

    const/4 v2, 0x1

    const/4 v3, 0x0

    invoke-static {v0, v1, v2, v3}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface$DefaultImpls;->onShowProgressDialog$default(Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;ZILjava/lang/Object;)V

    .line 226
    :cond_0
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result p2

    if-eqz p2, :cond_2

    .line 228
    iget-object p2, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$createMeeting$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object p2

    if-eqz p2, :cond_1

    invoke-interface {p2, p1}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onMeetingCreated(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    .line 229
    :cond_1
    iget-object p2, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$createMeeting$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object p2

    if-eqz p2, :cond_2

    invoke-interface {p2, p1}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onMeetingSetup(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    :cond_2
    return-void
.end method
