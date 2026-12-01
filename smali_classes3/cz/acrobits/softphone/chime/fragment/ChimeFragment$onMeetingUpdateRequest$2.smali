.class final Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onMeetingUpdateRequest$2;
.super Lkotlin/jvm/internal/Lambda;
.source "ChimeFragment.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->onMeetingUpdateRequest(JJLjava/util/List;Z)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "it",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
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

    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onMeetingUpdateRequest$2;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeFragment;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 214
    check-cast p1, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onMeetingUpdateRequest$2;->invoke(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 2

    const-string v0, "it"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 215
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onMeetingUpdateRequest$2;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeFragment;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->progressDialog(Z)V

    .line 216
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onMeetingUpdateRequest$2;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeFragment;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->access$updateMeetingRoom(Lcz/acrobits/softphone/chime/fragment/ChimeFragment;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    return-void
.end method
