.class public final Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeeting$1;
.super Ljava/lang/Object;
.source "ChimeMeetingHandler.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getMeeting(JZLkotlin/jvm/functions/Function2;)V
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
        "cz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeeting$1",
        "Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;",
        "onGetMeeting",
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
.field final synthetic $fetchPersonal:Z

.field final synthetic $function:Lkotlin/jvm/functions/Function2;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function2<",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field final synthetic this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;


# direct methods
.method constructor <init>(ZLcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;Lkotlin/jvm/functions/Function2;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(Z",
            "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    iput-boolean p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeeting$1;->$fetchPersonal:Z

    iput-object p2, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeeting$1;->this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeeting$1;->$function:Lkotlin/jvm/functions/Function2;

    .line 507
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onAssignModerator(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 507
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onAssignModerator(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onAssignPstnPin(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 507
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onAssignPstnPin(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onCreateMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 507
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onCreateMeeting(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onDeleteMeeting(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 507
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onDeleteMeeting(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onDeletePstnPin(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 507
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onDeletePstnPin(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onDownloadComplete(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 507
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onDownloadComplete(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onDownloadProgress(JJ)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 507
    invoke-static {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onDownloadProgress(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;JJ)V

    return-void
.end method

.method public onGetAccount(Lcz/acrobits/softphone/chime/data/ChimeAccount;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 507
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetAccount(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeAccount;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onGetAttendees([Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 507
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetAttendees(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onGetJoinAttempts([Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 507
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetJoinAttempts(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onGetMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 1

    const-string v0, "meetingRoom"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "info"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 513
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result v0

    if-eqz v0, :cond_0

    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeeting$1;->$fetchPersonal:Z

    if-eqz v0, :cond_0

    .line 514
    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeeting$1;->this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->access$setMyPersonalRoom$p(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    .line 516
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeeting$1;->$function:Lkotlin/jvm/functions/Function2;

    invoke-interface {v0, p1, p2}, Lkotlin/jvm/functions/Function2;->invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method public onGetMeetings([Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 507
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetMeetings(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;[Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onGetMessages([Lcz/acrobits/softphone/chime/data/ChimeChatMessage;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 507
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetMessages(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;[Lcz/acrobits/softphone/chime/data/ChimeChatMessage;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onGetRecordingStatus(Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 507
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetRecordingStatus(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V

    return-void
.end method

.method public onGetRecordings([Lcz/acrobits/softphone/chime/data/ChimeRecording;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 507
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetRecordings(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;[Lcz/acrobits/softphone/chime/data/ChimeRecording;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onJoinMeeting(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 507
    invoke-static {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onJoinMeeting(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onKickAttendee(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 507
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onKickAttendee(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onMessageSaveResult(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 507
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onMessageSaveResult(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onStartRecording(Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 507
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onStartRecording(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V

    return-void
.end method

.method public onStopRecording(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 507
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onStopRecording(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onTerminateMeeting(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 507
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onTerminateMeeting(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onUpdateAccount(Lcz/acrobits/softphone/chime/data/ChimeAccount;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 507
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onUpdateAccount(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeAccount;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onUpdateMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 507
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onUpdateMeeting(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method
