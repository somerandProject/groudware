.class final Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1$1;
.super Lkotlin/jvm/internal/Lambda;
.source "ChimeMeetingHandler.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1;->invoke(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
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

.field final synthetic $meetingId:J

.field final synthetic this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;J[Lcz/acrobits/softphone/chime/data/FieldChange;ILkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;",
            "J[",
            "Lcz/acrobits/softphone/chime/data/FieldChange;",
            "I",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1$1;->this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    iput-wide p2, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1$1;->$meetingId:J

    iput-object p4, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1$1;->$fieldChanges:[Lcz/acrobits/softphone/chime/data/FieldChange;

    iput p5, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1$1;->$errorResId:I

    iput-object p6, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1$1;->$error:Lkotlin/jvm/functions/Function1;

    iput-object p7, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1$1;->$function:Lkotlin/jvm/functions/Function1;

    const/4 p1, 0x2

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 396
    check-cast p1, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    check-cast p2, Lcz/acrobits/softphone/chime/data/StatusInfo;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1$1;->invoke(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 11

    const-string v0, "room"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "info"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 397
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result v0

    const/4 v1, 0x1

    if-ne v0, v1, :cond_0

    .line 399
    iget-object v2, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1$1;->this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    iget-wide v3, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1$1;->$meetingId:J

    iget-object v5, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1$1;->$fieldChanges:[Lcz/acrobits/softphone/chime/data/FieldChange;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getVersion()J

    move-result-wide v6

    iget v8, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1$1;->$errorResId:I

    iget-object v9, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1$1;->$error:Lkotlin/jvm/functions/Function1;

    iget-object v10, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1$1;->$function:Lkotlin/jvm/functions/Function1;

    invoke-virtual/range {v2 .. v10}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->updateMeeting(J[Lcz/acrobits/softphone/chime/data/FieldChange;JILkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;)V

    goto :goto_1

    :cond_0
    if-nez v0, :cond_3

    .line 400
    iget p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1$1;->$errorResId:I

    const/4 v0, -0x1

    if-eq p1, v0, :cond_1

    move p1, v1

    goto :goto_0

    :cond_1
    const/4 p1, 0x0

    :goto_0
    if-ne p1, v1, :cond_2

    .line 402
    iget-object p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1$1;->$error:Lkotlin/jvm/functions/Function1;

    if-eqz p1, :cond_3

    const/4 v1, 0x0

    const/4 v2, 0x0

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    iget v3, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1$1;->$errorResId:I

    invoke-virtual {v0, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v3

    const-string v0, "getResources().getString(errorResId)"

    invoke-static {v3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v4, 0x0

    const/16 v5, 0xb

    const/4 v6, 0x0

    move-object v0, p2

    invoke-static/range {v0 .. v6}, Lcz/acrobits/softphone/chime/data/StatusInfo;->copy$default(Lcz/acrobits/softphone/chime/data/StatusInfo;ZLjava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/FailureReason;ILjava/lang/Object;)Lcz/acrobits/softphone/chime/data/StatusInfo;

    move-result-object p2

    invoke-interface {p1, p2}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_1

    :cond_2
    if-nez p1, :cond_3

    .line 403
    iget-object p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1$1;->$error:Lkotlin/jvm/functions/Function1;

    if-eqz p1, :cond_3

    invoke-interface {p1, p2}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    :cond_3
    :goto_1
    return-void
.end method
