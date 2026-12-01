.class final Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onDeleteMeetingRequest$1;
.super Lkotlin/jvm/internal/Lambda;
.source "ChimeFragment.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->onDeleteMeetingRequest(J)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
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
.field final synthetic $meetingId:J

.field final synthetic this$0:Lcz/acrobits/softphone/chime/fragment/ChimeFragment;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/fragment/ChimeFragment;J)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onDeleteMeetingRequest$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeFragment;

    iput-wide p2, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onDeleteMeetingRequest$1;->$meetingId:J

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 237
    check-cast p1, Lcz/acrobits/softphone/chime/data/StatusInfo;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onDeleteMeetingRequest$1;->invoke(Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 2

    const-string v0, "it"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 238
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onDeleteMeetingRequest$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeFragment;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->progressDialog(Z)V

    .line 239
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 241
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_deleted:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    .line 242
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onDeleteMeetingRequest$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeFragment;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->onCancelClicked()Z

    .line 243
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onDeleteMeetingRequest$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeFragment;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;->access$getChimeMeetingsFragment$p(Lcz/acrobits/softphone/chime/fragment/ChimeFragment;)Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;

    move-result-object p1

    iget-wide v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment$onDeleteMeetingRequest$1;->$meetingId:J

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingsFragment;->deleteMeeting(J)V

    goto :goto_0

    .line 245
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getMessage()Ljava/lang/String;

    move-result-object v0

    check-cast v0, Ljava/lang/CharSequence;

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    if-lez v0, :cond_1

    const/4 v1, 0x1

    :cond_1
    if-eqz v1, :cond_2

    .line 246
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    goto :goto_0

    .line 248
    :cond_2
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_delete_error:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    :goto_0
    return-void
.end method
