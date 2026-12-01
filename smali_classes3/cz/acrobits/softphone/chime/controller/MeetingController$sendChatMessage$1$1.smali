.class final Lcz/acrobits/softphone/chime/controller/MeetingController$sendChatMessage$1$1;
.super Lkotlin/jvm/internal/Lambda;
.source "MeetingController.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/controller/MeetingController$sendChatMessage$1;->invoke(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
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
        "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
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
.field final synthetic this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/controller/MeetingController;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$sendChatMessage$1$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 1523
    check-cast p1, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController$sendChatMessage$1$1;->invoke(Lcz/acrobits/softphone/chime/data/ChimeChatMessage;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/softphone/chime/data/ChimeChatMessage;)V
    .locals 1

    const-string v0, "it"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 1523
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$sendChatMessage$1$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getDataMessageHandler()Lcz/acrobits/softphone/chime/handler/DataMessageHandler;

    move-result-object v0

    invoke-static {p1}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->convertChatMessageToJson(Lcz/acrobits/softphone/chime/data/ChimeChatMessage;)Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendChatMessage(Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method
