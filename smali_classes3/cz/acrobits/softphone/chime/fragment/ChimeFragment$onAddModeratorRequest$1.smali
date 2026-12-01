.class final Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onAddModeratorRequest$1;
.super Lkotlin/jvm/internal/Lambda;
.source "ChimeFragment.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->onAddModeratorRequest(JLjava/lang/String;)V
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
.field final synthetic this$0:Lcz/acrobits/softphone/chime/fragment/ChimeFragment;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/fragment/ChimeFragment;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onAddModeratorRequest$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeFragment;

    const/4 p1, 0x2

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 226
    check-cast p1, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    check-cast p2, Lcz/acrobits/softphone/chime/data/StatusInfo;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onAddModeratorRequest$1;->invoke(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 2

    const-string v0, "room"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "info"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 227
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onAddModeratorRequest$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeFragment;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->progressDialog(Z)V

    .line 228
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onAddModeratorRequest$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeFragment;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_unable_add_moderator:I

    invoke-static {v0, p1, p2, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->access$handleRoomUpdateResponse(Lcz/acrobits/softphone/chime/fragment/ChimeFragment;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;I)V

    return-void
.end method
