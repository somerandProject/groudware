.class public final Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1;
.super Ljava/lang/Object;
.source "ChimeMeetingHandler.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->updateMeeting(J[Lcz/acrobits/softphone/chime/data/FieldChange;JILkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = null
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u001d\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000*\u0001\u0000\u0008\n\u0018\u00002\u00020\u0001J\u0018\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0016\u00a8\u0006\u0008"
    }
    d2 = {
        "cz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1",
        "Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;",
        "onUpdateMeeting",
        "",
        "meetingRoom",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "info",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "GUI.Softphone_release"
    }
    k = 0x1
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
.method constructor <init>(Lkotlin/jvm/functions/Function1;Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;JLkotlin/jvm/functions/Function1;[Lcz/acrobits/softphone/chime/data/FieldChange;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "Lkotlin/Unit;",
            ">;",
            "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;",
            "J",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;[",
            "Lcz/acrobits/softphone/chime/data/FieldChange;",
            "I)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1;->$function:Lkotlin/jvm/functions/Function1;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1;->this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    iput-wide p3, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1;->$meetingId:J

    iput-object p5, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1;->$error:Lkotlin/jvm/functions/Function1;

    iput-object p6, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1;->$fieldChanges:[Lcz/acrobits/softphone/chime/data/FieldChange;

    iput p7, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1;->$errorResId:I

    .line 383
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onAssignModerator(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 383
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onAssignModerator(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onAssignPstnPin(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 383
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onAssignPstnPin(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onCreateMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 383
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onCreateMeeting(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onDeleteMeeting(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 383
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onDeleteMeeting(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onDeletePstnPin(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 383
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onDeletePstnPin(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onDownloadComplete(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 383
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onDownloadComplete(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onDownloadProgress(JJ)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 383
    invoke-static {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onDownloadProgress(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;JJ)V

    return-void
.end method

.method public onGetAccount(Lcz/acrobits/softphone/chime/data/ChimeAccount;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 383
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetAccount(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeAccount;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onGetAttendees([Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 383
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetAttendees(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onGetJoinAttempts([Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 383
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetJoinAttempts(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onGetMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 383
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetMeeting(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onGetMeetings([Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 383
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetMeetings(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;[Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onGetMessages([Lcz/acrobits/softphone/chime/data/ChimeChatMessage;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 383
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetMessages(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;[Lcz/acrobits/softphone/chime/data/ChimeChatMessage;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onGetRecordingStatus(Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 383
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetRecordingStatus(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V

    return-void
.end method

.method public onGetRecordings([Lcz/acrobits/softphone/chime/data/ChimeRecording;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 383
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetRecordings(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;[Lcz/acrobits/softphone/chime/data/ChimeRecording;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onJoinMeeting(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 383
    invoke-static {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onJoinMeeting(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onKickAttendee(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 383
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onKickAttendee(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onMessageSaveResult(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 383
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onMessageSaveResult(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onStartRecording(Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 383
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onStartRecording(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V

    return-void
.end method

.method public onStopRecording(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 383
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onStopRecording(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onTerminateMeeting(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 383
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onTerminateMeeting(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onUpdateAccount(Lcz/acrobits/softphone/chime/data/ChimeAccount;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 383
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onUpdateAccount(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeAccount;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onUpdateMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 10

    const-string v0, "meetingRoom"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "info"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 389
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 390
    iget-object p2, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1;->$function:Lkotlin/jvm/functions/Function1;

    invoke-interface {p2, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_0

    .line 393
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1;->this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    new-instance v9, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1;->this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    iget-wide v2, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1;->$meetingId:J

    iget-object v4, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1;->$error:Lkotlin/jvm/functions/Function1;

    iget-object v6, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1;->$fieldChanges:[Lcz/acrobits/softphone/chime/data/FieldChange;

    iget v7, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1;->$errorResId:I

    iget-object v8, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1;->$function:Lkotlin/jvm/functions/Function1;

    move-object v0, v9

    move-object v5, p2

    invoke-direct/range {v0 .. v8}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1$onUpdateMeeting$1;-><init>(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;JLkotlin/jvm/functions/Function1;Lcz/acrobits/softphone/chime/data/StatusInfo;[Lcz/acrobits/softphone/chime/data/FieldChange;ILkotlin/jvm/functions/Function1;)V

    check-cast v9, Lkotlin/jvm/functions/Function1;

    invoke-static {p1, v9}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->access$setUpdateMeetingError$p(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;Lkotlin/jvm/functions/Function1;)V

    .line 411
    iget-object p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1;->this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->access$getUpdateMeetingError$p(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;)Lkotlin/jvm/functions/Function1;

    move-result-object p1

    if-nez p1, :cond_1

    const-string p1, "updateMeetingError"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 p1, 0x0

    :cond_1
    invoke-interface {p1, p2}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    :goto_0
    return-void
.end method
