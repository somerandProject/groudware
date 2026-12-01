.class public final Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$downloadRecording$1;
.super Ljava/lang/Object;
.source "ChimeMeetingHandler.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->downloadRecording(Ljava/lang/String;Ljava/io/File;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function2;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = null
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000!\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\t\n\u0002\u0008\u0002*\u0001\u0000\u0008\n\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H\u0016J\u0018\u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0007\u001a\u00020\u00082\u0006\u0010\t\u001a\u00020\u0008H\u0016\u00a8\u0006\n"
    }
    d2 = {
        "cz/acrobits/softphone/chime/handler/ChimeMeetingHandler$downloadRecording$1",
        "Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;",
        "onDownloadComplete",
        "",
        "info",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "onDownloadProgress",
        "progress",
        "",
        "total",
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
.field final synthetic $function:Lkotlin/jvm/functions/Function1;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function1<",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field final synthetic $progress:Lkotlin/jvm/functions/Function2;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function2<",
            "Ljava/lang/Long;",
            "Ljava/lang/Long;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method constructor <init>(Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function2;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Ljava/lang/Long;",
            "-",
            "Ljava/lang/Long;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$downloadRecording$1;->$function:Lkotlin/jvm/functions/Function1;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$downloadRecording$1;->$progress:Lkotlin/jvm/functions/Function2;

    .line 139
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onAssignModerator(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 139
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onAssignModerator(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onAssignPstnPin(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 139
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onAssignPstnPin(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onCreateMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 139
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onCreateMeeting(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onDeleteMeeting(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 139
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onDeleteMeeting(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onDeletePstnPin(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 139
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onDeletePstnPin(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onDownloadComplete(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 1

    const-string v0, "info"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 142
    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$downloadRecording$1;->$function:Lkotlin/jvm/functions/Function1;

    invoke-interface {v0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method public onDownloadProgress(JJ)V
    .locals 1

    .line 146
    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$downloadRecording$1;->$progress:Lkotlin/jvm/functions/Function2;

    invoke-static {p1, p2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    invoke-static {p3, p4}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p2

    invoke-interface {v0, p1, p2}, Lkotlin/jvm/functions/Function2;->invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method public onGetAccount(Lcz/acrobits/softphone/chime/data/ChimeAccount;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 139
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetAccount(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeAccount;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onGetAttendees([Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 139
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetAttendees(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onGetJoinAttempts([Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 139
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetJoinAttempts(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onGetMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 139
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetMeeting(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onGetMeetings([Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 139
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetMeetings(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;[Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onGetMessages([Lcz/acrobits/softphone/chime/data/ChimeChatMessage;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 139
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetMessages(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;[Lcz/acrobits/softphone/chime/data/ChimeChatMessage;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onGetRecordingStatus(Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 139
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetRecordingStatus(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V

    return-void
.end method

.method public onGetRecordings([Lcz/acrobits/softphone/chime/data/ChimeRecording;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 139
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetRecordings(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;[Lcz/acrobits/softphone/chime/data/ChimeRecording;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onJoinMeeting(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 139
    invoke-static {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onJoinMeeting(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onKickAttendee(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 139
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onKickAttendee(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onMessageSaveResult(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 139
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onMessageSaveResult(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onStartRecording(Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 139
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onStartRecording(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V

    return-void
.end method

.method public onStopRecording(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 139
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onStopRecording(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onTerminateMeeting(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 139
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onTerminateMeeting(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onUpdateAccount(Lcz/acrobits/softphone/chime/data/ChimeAccount;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 139
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onUpdateAccount(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeAccount;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onUpdateMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 139
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onUpdateMeeting(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method
