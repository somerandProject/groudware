.class public final Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMessages$1;
.super Ljava/lang/Object;
.source "ChimeMeetingHandler.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getMessages(JLjava/lang/String;Ljava/lang/String;ZLkotlin/jvm/functions/Function4;Lkotlin/jvm/functions/Function1;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = null
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000)\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002*\u0001\u0000\u0008\n\u0018\u00002\u00020\u0001J+\u0010\u0002\u001a\u00020\u00032\u000c\u0010\u0004\u001a\u0008\u0012\u0004\u0012\u00020\u00060\u00052\u0006\u0010\u0007\u001a\u00020\u00082\u0006\u0010\t\u001a\u00020\nH\u0016\u00a2\u0006\u0002\u0010\u000b\u00a8\u0006\u000c"
    }
    d2 = {
        "cz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMessages$1",
        "Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;",
        "onGetMessages",
        "",
        "messages",
        "",
        "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
        "pageStart",
        "",
        "info",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "([Lcz/acrobits/softphone/chime/data/ChimeChatMessage;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V",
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

.field final synthetic $notBefore:Ljava/lang/String;

.field final synthetic $recent:Z

.field final synthetic $success:Lkotlin/jvm/functions/Function4;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function4<",
            "[",
            "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            "Ljava/lang/Boolean;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method constructor <init>(Lkotlin/jvm/functions/Function4;Ljava/lang/String;ZLkotlin/jvm/functions/Function1;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function4<",
            "-[",
            "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
            "-",
            "Ljava/lang/String;",
            "-",
            "Ljava/lang/String;",
            "-",
            "Ljava/lang/Boolean;",
            "Lkotlin/Unit;",
            ">;",
            "Ljava/lang/String;",
            "Z",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMessages$1;->$success:Lkotlin/jvm/functions/Function4;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMessages$1;->$notBefore:Ljava/lang/String;

    iput-boolean p3, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMessages$1;->$recent:Z

    iput-object p4, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMessages$1;->$error:Lkotlin/jvm/functions/Function1;

    .line 365
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onAssignModerator(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 365
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onAssignModerator(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onAssignPstnPin(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 365
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onAssignPstnPin(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onCreateMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 365
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onCreateMeeting(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onDeleteMeeting(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 365
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onDeleteMeeting(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onDeletePstnPin(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 365
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onDeletePstnPin(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onDownloadComplete(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 365
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onDownloadComplete(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onDownloadProgress(JJ)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 365
    invoke-static {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onDownloadProgress(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;JJ)V

    return-void
.end method

.method public onGetAccount(Lcz/acrobits/softphone/chime/data/ChimeAccount;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 365
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetAccount(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeAccount;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onGetAttendees([Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 365
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetAttendees(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onGetJoinAttempts([Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 365
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetJoinAttempts(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onGetMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 365
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetMeeting(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onGetMeetings([Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 365
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetMeetings(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;[Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onGetMessages([Lcz/acrobits/softphone/chime/data/ChimeChatMessage;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 2

    const-string v0, "messages"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "pageStart"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "info"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 371
    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 372
    iget-object p3, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMessages$1;->$success:Lkotlin/jvm/functions/Function4;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMessages$1;->$notBefore:Ljava/lang/String;

    iget-boolean v1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMessages$1;->$recent:Z

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-interface {p3, p1, p2, v0, v1}, Lkotlin/jvm/functions/Function4;->invoke(Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_0

    .line 374
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMessages$1;->$error:Lkotlin/jvm/functions/Function1;

    invoke-interface {p1, p3}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    :goto_0
    return-void
.end method

.method public onGetRecordingStatus(Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 365
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetRecordingStatus(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V

    return-void
.end method

.method public onGetRecordings([Lcz/acrobits/softphone/chime/data/ChimeRecording;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 365
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onGetRecordings(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;[Lcz/acrobits/softphone/chime/data/ChimeRecording;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onJoinMeeting(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 365
    invoke-static {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onJoinMeeting(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onKickAttendee(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 365
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onKickAttendee(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onMessageSaveResult(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 365
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onMessageSaveResult(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onStartRecording(Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 365
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onStartRecording(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V

    return-void
.end method

.method public onStopRecording(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 365
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onStopRecording(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onTerminateMeeting(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 365
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onTerminateMeeting(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onUpdateAccount(Lcz/acrobits/softphone/chime/data/ChimeAccount;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 365
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onUpdateAccount(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeAccount;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public onUpdateMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 365
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;->onUpdateMeeting(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method
