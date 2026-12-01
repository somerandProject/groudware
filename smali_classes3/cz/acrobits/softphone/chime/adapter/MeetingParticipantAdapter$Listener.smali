.class public interface abstract Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;
.super Ljava/lang/Object;
.source "MeetingParticipantAdapter.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "Listener"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008f\u0018\u00002\u00020\u0001J\u0012\u0010\u0002\u001a\u0004\u0018\u00010\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0006\u001a\u00020\u00072\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0018\u0010\u0008\u001a\u00020\u00072\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u000cH&J\u0010\u0010\r\u001a\u00020\u00072\u0006\u0010\u0004\u001a\u00020\u0005H&\u00a8\u0006\u000e"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;",
        "",
        "getVideoCollectionTile",
        "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;",
        "attendeeId",
        "",
        "onMicClicked",
        "",
        "onMoreClicked",
        "attendee",
        "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
        "role",
        "Lcz/acrobits/softphone/chime/role/UserRole;",
        "onVideoClicked",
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
.method public abstract getVideoCollectionTile(Ljava/lang/String;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;
.end method

.method public abstract onMicClicked(Ljava/lang/String;)V
.end method

.method public abstract onMoreClicked(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/role/UserRole;)V
.end method

.method public abstract onVideoClicked(Ljava/lang/String;)V
.end method
