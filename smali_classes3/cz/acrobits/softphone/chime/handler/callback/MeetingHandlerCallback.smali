.class public interface abstract Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;
.super Ljava/lang/Object;
.source "MeetingHandlerCallback.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback$DefaultImpls;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000n\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0007\n\u0002\u0010\t\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0007\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u000c\u0008f\u0018\u00002\u00020\u0001J\u0018\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J\u0018\u0010\u0008\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J\u0018\u0010\t\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J\u0010\u0010\n\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J\u0018\u0010\u000b\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J\u0010\u0010\u000c\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J\u0018\u0010\r\u001a\u00020\u00032\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u000fH\u0017J\u0018\u0010\u0011\u001a\u00020\u00032\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J#\u0010\u0014\u001a\u00020\u00032\u000c\u0010\u0015\u001a\u0008\u0012\u0004\u0012\u00020\u00170\u00162\u0006\u0010\u0006\u001a\u00020\u0007H\u0017\u00a2\u0006\u0002\u0010\u0018J+\u0010\u0019\u001a\u00020\u00032\u000c\u0010\u001a\u001a\u0008\u0012\u0004\u0012\u00020\u001b0\u00162\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u0006\u001a\u00020\u0007H\u0017\u00a2\u0006\u0002\u0010\u001eJ\u0018\u0010\u001f\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J+\u0010 \u001a\u00020\u00032\u000c\u0010!\u001a\u0008\u0012\u0004\u0012\u00020\u00050\u00162\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u0006\u001a\u00020\u0007H\u0017\u00a2\u0006\u0002\u0010\"J+\u0010#\u001a\u00020\u00032\u000c\u0010$\u001a\u0008\u0012\u0004\u0012\u00020%0\u00162\u0006\u0010&\u001a\u00020\'2\u0006\u0010\u0006\u001a\u00020\u0007H\u0017\u00a2\u0006\u0002\u0010(J \u0010)\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u00072\u0006\u0010*\u001a\u00020+2\u0006\u0010,\u001a\u00020\'H\u0017J+\u0010-\u001a\u00020\u00032\u000c\u0010.\u001a\u0008\u0012\u0004\u0012\u00020/0\u00162\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u0006\u001a\u00020\u0007H\u0017\u00a2\u0006\u0002\u00100J3\u00101\u001a\u00020\u00032\u0006\u00102\u001a\u0002032\u0006\u0010\u0004\u001a\u00020\u00052\u000c\u00104\u001a\u0008\u0012\u0004\u0012\u00020\u00170\u00162\u0006\u00105\u001a\u00020\u0007H\u0017\u00a2\u0006\u0002\u00106J\u0010\u00107\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J\u0018\u00108\u001a\u00020\u00032\u0006\u00109\u001a\u00020\'2\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J \u0010:\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u00072\u0006\u0010*\u001a\u00020+2\u0006\u0010,\u001a\u00020\'H\u0017J\u0010\u0010;\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J\u0010\u0010<\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J\u0018\u0010=\u001a\u00020\u00032\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0006\u001a\u00020\u0007H\u0017J\u0018\u0010>\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0017\u00a8\u0006?"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;",
        "",
        "onAssignModerator",
        "",
        "meetingRoom",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "info",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "onAssignPstnPin",
        "onCreateMeeting",
        "onDeleteMeeting",
        "onDeletePstnPin",
        "onDownloadComplete",
        "onDownloadProgress",
        "progress",
        "",
        "total",
        "onGetAccount",
        "chimeAccount",
        "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
        "onGetAttendees",
        "attendees",
        "",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;",
        "([Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V",
        "onGetJoinAttempts",
        "joinAttempts",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;",
        "pageInfo",
        "Lcz/acrobits/softphone/chime/data/PageInfo;",
        "([Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V",
        "onGetMeeting",
        "onGetMeetings",
        "meetingRooms",
        "([Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V",
        "onGetMessages",
        "messages",
        "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
        "pageStart",
        "",
        "([Lcz/acrobits/softphone/chime/data/ChimeChatMessage;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V",
        "onGetRecordingStatus",
        "recordingStatus",
        "Lcz/acrobits/softphone/chime/data/RecordingStatus;",
        "createdBy",
        "onGetRecordings",
        "recordings",
        "Lcz/acrobits/softphone/chime/data/ChimeRecording;",
        "([Lcz/acrobits/softphone/chime/data/ChimeRecording;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V",
        "onJoinMeeting",
        "meetingInfo",
        "Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;",
        "meetingAttendees",
        "statusInfo",
        "(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V",
        "onKickAttendee",
        "onMessageSaveResult",
        "messageId",
        "onStartRecording",
        "onStopRecording",
        "onTerminateMeeting",
        "onUpdateAccount",
        "onUpdateMeeting",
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


# virtual methods
.method public abstract onAssignModerator(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onAssignPstnPin(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onCreateMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onDeleteMeeting(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onDeletePstnPin(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onDownloadComplete(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onDownloadProgress(JJ)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onGetAccount(Lcz/acrobits/softphone/chime/data/ChimeAccount;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onGetAttendees([Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onGetJoinAttempts([Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onGetMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onGetMeetings([Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onGetMessages([Lcz/acrobits/softphone/chime/data/ChimeChatMessage;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onGetRecordingStatus(Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onGetRecordings([Lcz/acrobits/softphone/chime/data/ChimeRecording;Lcz/acrobits/softphone/chime/data/PageInfo;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onJoinMeeting(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onKickAttendee(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onMessageSaveResult(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onStartRecording(Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onStopRecording(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onTerminateMeeting(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onUpdateAccount(Lcz/acrobits/softphone/chime/data/ChimeAccount;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onUpdateMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
