.class final Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1;
.super Lkotlin/jvm/internal/Lambda;
.source "ChimeMeetingHandler.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1;->onUpdateMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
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
.field final synthetic $error:Lkotlin/jvm/functions/Function1;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function1<",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field final synthetic $errorResId:I

.field final synthetic $fieldChanges:[Lcz/acrobits/softphone/chime/data/FieldChange;

.field final synthetic $function:Lkotlin/jvm/functions/Function1;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function1<",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field final synthetic $info:Lcz/acrobits/softphone/chime/data/StatusInfo;

.field final synthetic $meetingId:J

.field final synthetic this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;JLkotlin/jvm/functions/Function1;Lcz/acrobits/softphone/chime/data/StatusInfo;[Lcz/acrobits/softphone/chime/data/FieldChange;ILkotlin/jvm/functions/Function1;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;",
            "J",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "[",
            "Lcz/acrobits/softphone/chime/data/FieldChange;",
            "I",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1;->this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    iput-wide p2, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1;->$meetingId:J

    iput-object p4, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1;->$error:Lkotlin/jvm/functions/Function1;

    iput-object p5, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1;->$info:Lcz/acrobits/softphone/chime/data/StatusInfo;

    iput-object p6, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1;->$fieldChanges:[Lcz/acrobits/softphone/chime/data/FieldChange;

    iput p7, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1;->$errorResId:I

    iput-object p8, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1;->$function:Lkotlin/jvm/functions/Function1;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 393
    check-cast p1, Lcz/acrobits/softphone/chime/data/StatusInfo;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1;->invoke(Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 13

    const-string v0, "it"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 394
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getErrorCode()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lkotlin/text/StringsKt;->toIntOrNull(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p1

    if-nez p1, :cond_0

    goto :goto_0

    :cond_0
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    const/16 v0, 0x199

    if-ne p1, v0, :cond_1

    .line 396
    iget-object v1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1;->this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    iget-wide v2, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1;->$meetingId:J

    const/4 v4, 0x0

    new-instance p1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1$1;

    iget-object v6, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1;->this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    iget-wide v7, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1;->$meetingId:J

    iget-object v9, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1;->$fieldChanges:[Lcz/acrobits/softphone/chime/data/FieldChange;

    iget v10, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1;->$errorResId:I

    iget-object v11, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1;->$error:Lkotlin/jvm/functions/Function1;

    iget-object v12, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1;->$function:Lkotlin/jvm/functions/Function1;

    move-object v5, p1

    invoke-direct/range {v5 .. v12}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1$1;-><init>(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;J[Lcz/acrobits/softphone/chime/data/FieldChange;ILkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;)V

    move-object v5, p1

    check-cast v5, Lkotlin/jvm/functions/Function2;

    const/4 v6, 0x2

    const/4 v7, 0x0

    invoke-static/range {v1 .. v7}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getMeeting$default(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;JZLkotlin/jvm/functions/Function2;ILjava/lang/Object;)V

    goto :goto_1

    .line 409
    :cond_1
    :goto_0
    iget-object p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1;->$error:Lkotlin/jvm/functions/Function1;

    if-eqz p1, :cond_2

    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1;->$info:Lcz/acrobits/softphone/chime/data/StatusInfo;

    invoke-interface {p1, v0}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    :cond_2
    :goto_1
    return-void
.end method
