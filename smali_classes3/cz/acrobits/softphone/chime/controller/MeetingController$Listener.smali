.class public interface abstract Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;
.super Ljava/lang/Object;
.source "MeetingController.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/controller/MeetingController;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "Listener"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/controller/MeetingController$Listener$DefaultImpls;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0004\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0005\u0008f\u0018\u00002\u00020\u0001J\u0008\u0010\u0002\u001a\u00020\u0003H&J\u0008\u0010\u0004\u001a\u00020\u0003H&J\u0008\u0010\u0005\u001a\u00020\u0003H&J4\u0010\u0006\u001a\u00020\u00032\n\u0008\u0002\u0010\u0007\u001a\u0004\u0018\u00010\u00082\n\u0008\u0002\u0010\t\u001a\u0004\u0018\u00010\u00082\u0008\u0008\u0002\u0010\n\u001a\u00020\u000b2\u0008\u0008\u0002\u0010\u000c\u001a\u00020\rH&J\u0008\u0010\u000e\u001a\u00020\u0003H&J\u0018\u0010\u000f\u001a\u00020\u00032\u0006\u0010\t\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u000bH&J\u0008\u0010\u0012\u001a\u00020\u0003H&J\u0018\u0010\u0013\u001a\u00020\u00032\u0006\u0010\t\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u000bH&J\u0012\u0010\u0014\u001a\u00020\u00032\u0008\u0010\t\u001a\u0004\u0018\u00010\u0010H&\u00a8\u0006\u0015"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;",
        "",
        "onAudioSessionStarted",
        "",
        "onAudioSessionStopped",
        "onCameraDisabledByModerator",
        "onEndMeetingRequestReceived",
        "name",
        "",
        "role",
        "terminatedByModerator",
        "",
        "messageResId",
        "",
        "onError",
        "onMeetingLocked",
        "Lcz/acrobits/softphone/chime/role/UserRole;",
        "locked",
        "onMicMutedByModerator",
        "onScreenSharingSessionLocked",
        "onSelfRoleChanged",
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
.method public abstract onAudioSessionStarted()V
.end method

.method public abstract onAudioSessionStopped()V
.end method

.method public abstract onCameraDisabledByModerator()V
.end method

.method public abstract onEndMeetingRequestReceived(Ljava/lang/String;Ljava/lang/String;ZI)V
.end method

.method public abstract onError()V
.end method

.method public abstract onMeetingLocked(Lcz/acrobits/softphone/chime/role/UserRole;Z)V
.end method

.method public abstract onMicMutedByModerator()V
.end method

.method public abstract onScreenSharingSessionLocked(Lcz/acrobits/softphone/chime/role/UserRole;Z)V
.end method

.method public abstract onSelfRoleChanged(Lcz/acrobits/softphone/chime/role/UserRole;)V
.end method
