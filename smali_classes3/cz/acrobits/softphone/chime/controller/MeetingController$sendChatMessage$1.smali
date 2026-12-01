.class final Lcz/acrobits/softphone/chime/controller/MeetingController$sendChatMessage$1;
.super Lkotlin/jvm/internal/Lambda;
.source "MeetingController.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/controller/MeetingController;->sendChatMessage(Ljava/lang/String;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function2<",
        "Ljava/lang/String;",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0014\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H\n\u00a2\u0006\u0002\u0008\u0006"
    }
    d2 = {
        "<anonymous>",
        "",
        "messageId",
        "",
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
.field final synthetic $localMessageId:Ljava/lang/String;

.field final synthetic this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/controller/MeetingController;Ljava/lang/String;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$sendChatMessage$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$sendChatMessage$1;->$localMessageId:Ljava/lang/String;

    const/4 p1, 0x2

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 1519
    check-cast p1, Ljava/lang/String;

    check-cast p2, Lcz/acrobits/softphone/chime/data/StatusInfo;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController$sendChatMessage$1;->invoke(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 4

    const-string v0, "messageId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "info"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 1521
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result v0

    const/4 v1, 0x0

    const-string v2, "chatStorage"

    const/4 v3, 0x1

    if-ne v0, v3, :cond_1

    .line 1523
    iget-object p2, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$sendChatMessage$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-static {p2}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$getChatStorage$p(Lcz/acrobits/softphone/chime/controller/MeetingController;)Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    move-result-object p2

    if-nez p2, :cond_0

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    move-object v1, p2

    :goto_0
    iget-object p2, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$sendChatMessage$1;->$localMessageId:Ljava/lang/String;

    new-instance v0, Lcz/acrobits/softphone/chime/controller/MeetingController$sendChatMessage$1$1;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$sendChatMessage$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-direct {v0, v2}, Lcz/acrobits/softphone/chime/controller/MeetingController$sendChatMessage$1$1;-><init>(Lcz/acrobits/softphone/chime/controller/MeetingController;)V

    check-cast v0, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v1, p1, p2, v0}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->updateMessage(Ljava/lang/String;Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V

    goto :goto_3

    :cond_1
    if-nez v0, :cond_6

    .line 1526
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$sendChatMessage$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$getChatStorage$p(Lcz/acrobits/softphone/chime/controller/MeetingController;)Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    move-result-object p1

    if-nez p1, :cond_2

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_1

    :cond_2
    move-object v1, p1

    :goto_1
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$sendChatMessage$1;->$localMessageId:Ljava/lang/String;

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->updateMessageFailed(Ljava/lang/String;)V

    .line 1527
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getMessage()Ljava/lang/String;

    move-result-object p1

    check-cast p1, Ljava/lang/CharSequence;

    if-eqz p1, :cond_4

    invoke-interface {p1}, Ljava/lang/CharSequence;->length()I

    move-result p1

    if-nez p1, :cond_3

    goto :goto_2

    :cond_3
    const/4 v3, 0x0

    :cond_4
    :goto_2
    if-nez v3, :cond_5

    .line 1528
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    goto :goto_3

    .line 1530
    :cond_5
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_cant_send_message:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    :cond_6
    :goto_3
    return-void
.end method
