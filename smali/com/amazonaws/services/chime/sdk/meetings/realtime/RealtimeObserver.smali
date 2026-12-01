.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;
.super Ljava/lang/Object;
.source "RealtimeObserver.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\u0008\u0007\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008f\u0018\u00002\u00020\u0001J\u001b\u0010\u0002\u001a\u00020\u00032\u000c\u0010\u0004\u001a\u0008\u0012\u0004\u0012\u00020\u00060\u0005H&\u00a2\u0006\u0002\u0010\u0007J\u001b\u0010\u0008\u001a\u00020\u00032\u000c\u0010\u0004\u001a\u0008\u0012\u0004\u0012\u00020\u00060\u0005H&\u00a2\u0006\u0002\u0010\u0007J\u001b\u0010\t\u001a\u00020\u00032\u000c\u0010\u0004\u001a\u0008\u0012\u0004\u0012\u00020\u00060\u0005H&\u00a2\u0006\u0002\u0010\u0007J\u001b\u0010\n\u001a\u00020\u00032\u000c\u0010\u0004\u001a\u0008\u0012\u0004\u0012\u00020\u00060\u0005H&\u00a2\u0006\u0002\u0010\u0007J\u001b\u0010\u000b\u001a\u00020\u00032\u000c\u0010\u0004\u001a\u0008\u0012\u0004\u0012\u00020\u00060\u0005H&\u00a2\u0006\u0002\u0010\u0007J\u001b\u0010\u000c\u001a\u00020\u00032\u000c\u0010\r\u001a\u0008\u0012\u0004\u0012\u00020\u000e0\u0005H&\u00a2\u0006\u0002\u0010\u000fJ\u001b\u0010\u0010\u001a\u00020\u00032\u000c\u0010\u0011\u001a\u0008\u0012\u0004\u0012\u00020\u00120\u0005H&\u00a2\u0006\u0002\u0010\u0013\u00a8\u0006\u0014"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;",
        "",
        "onAttendeesDropped",
        "",
        "attendeeInfo",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;",
        "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V",
        "onAttendeesJoined",
        "onAttendeesLeft",
        "onAttendeesMuted",
        "onAttendeesUnmuted",
        "onSignalStrengthChanged",
        "signalUpdates",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;",
        "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;)V",
        "onVolumeChanged",
        "volumeUpdates",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;",
        "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;)V",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# virtual methods
.method public abstract onAttendeesDropped([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
.end method

.method public abstract onAttendeesJoined([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
.end method

.method public abstract onAttendeesLeft([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
.end method

.method public abstract onAttendeesMuted([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
.end method

.method public abstract onAttendeesUnmuted([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
.end method

.method public abstract onSignalStrengthChanged([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;)V
.end method

.method public abstract onVolumeChanged([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;)V
.end method
