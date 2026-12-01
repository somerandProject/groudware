.class public interface abstract Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;
.super Ljava/lang/Object;
.source "MeetingActionInterface.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface$DefaultImpls;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\u0008\t\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010\u000b\n\u0002\u0008\u0003\u0008f\u0018\u00002\u00020\u0001J&\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00072\u000c\u0010\u0008\u001a\u0008\u0012\u0004\u0012\u00020\n0\tH&J\u0018\u0010\u000b\u001a\u00020\u00032\u0006\u0010\u000c\u001a\u00020\u00072\u0006\u0010\r\u001a\u00020\u0005H\u0016J\u0010\u0010\u000e\u001a\u00020\u00032\u0006\u0010\u000c\u001a\u00020\u0007H\u0016J\u0010\u0010\u000f\u001a\u00020\u00032\u0006\u0010\u000c\u001a\u00020\u0007H\u0016J\u0010\u0010\u0010\u001a\u00020\u00032\u0006\u0010\u000c\u001a\u00020\u0007H\u0016J\u0010\u0010\u0011\u001a\u00020\u00032\u0006\u0010\u000c\u001a\u00020\u0007H\u0016J\u0010\u0010\u0012\u001a\u00020\u00032\u0006\u0010\u0013\u001a\u00020\u0014H\u0016J\u0012\u0010\u0015\u001a\u00020\u00032\u0008\u0010\u0013\u001a\u0004\u0018\u00010\u0014H\u0016J\u0010\u0010\u0016\u001a\u00020\u00032\u0006\u0010\u0013\u001a\u00020\u0014H\u0016J0\u0010\u0017\u001a\u00020\u00032\u0006\u0010\u0018\u001a\u00020\u00072\u0006\u0010\u0006\u001a\u00020\u00072\u000c\u0010\u0008\u001a\u0008\u0012\u0004\u0012\u00020\n0\t2\u0008\u0008\u0002\u0010\u0019\u001a\u00020\u001aH&J\u0010\u0010\u001b\u001a\u00020\u00032\u0006\u0010\u0013\u001a\u00020\u0014H\u0016J\u0012\u0010\u001c\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0019\u001a\u00020\u001aH\u0016\u00a8\u0006\u001d"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;",
        "Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;",
        "onAccountUpdateRequest",
        "",
        "accountId",
        "",
        "version",
        "",
        "fieldChanges",
        "",
        "Lcz/acrobits/softphone/chime/data/FieldChange;",
        "onAddModeratorRequest",
        "meetingId",
        "cloudUsername",
        "onAssignPstnPinRequest",
        "onDeleteMeetingRequest",
        "onDeletePstnPinRequest",
        "onJoinMeeting",
        "onMeetingCreated",
        "room",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "onMeetingSchedule",
        "onMeetingSetup",
        "onMeetingUpdateRequest",
        "roomId",
        "show",
        "",
        "onShareMeetingClicked",
        "onShowProgressDialog",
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
.method public abstract onAccountUpdateRequest(Ljava/lang/String;JLjava/util/List;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "J",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/FieldChange;",
            ">;)V"
        }
    .end annotation
.end method

.method public abstract onAddModeratorRequest(JLjava/lang/String;)V
.end method

.method public abstract onAssignPstnPinRequest(J)V
.end method

.method public abstract onDeleteMeetingRequest(J)V
.end method

.method public abstract onDeletePstnPinRequest(J)V
.end method

.method public abstract onJoinMeeting(J)V
.end method

.method public abstract onMeetingCreated(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
.end method

.method public abstract onMeetingSchedule(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
.end method

.method public abstract onMeetingSetup(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
.end method

.method public abstract onMeetingUpdateRequest(JJLjava/util/List;Z)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(JJ",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/FieldChange;",
            ">;Z)V"
        }
    .end annotation
.end method

.method public abstract onShareMeetingClicked(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
.end method

.method public abstract onShowProgressDialog(Z)V
.end method
