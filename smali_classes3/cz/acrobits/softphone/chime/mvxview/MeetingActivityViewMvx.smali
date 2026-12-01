.class public interface abstract Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;
.super Ljava/lang/Object;
.source "MeetingActivityViewMvx.kt"

# interfaces
.implements Lcz/acrobits/common/viewmvx/ObservableViewMvx;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Companion;,
        Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;,
        Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;,
        Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$DefaultImpls;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Lcz/acrobits/common/viewmvx/ObservableViewMvx<",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000>\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010\u000e\n\u0002\u0008\u000f\u0008f\u0018\u0000 \'2\u0008\u0012\u0004\u0012\u00020\u00020\u0001:\u0003&\'(J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H&J\u0008\u0010\u0007\u001a\u00020\u0008H&J\u0010\u0010\t\u001a\u00020\u00042\u0006\u0010\n\u001a\u00020\u0006H&J\u0010\u0010\u000b\u001a\u00020\u00042\u0006\u0010\u000c\u001a\u00020\u0006H&J\u0016\u0010\r\u001a\u00020\u00042\u000c\u0010\u000e\u001a\u0008\u0012\u0004\u0012\u00020\u00100\u000fH&J\u0008\u0010\u0011\u001a\u00020\u0006H&J\u0010\u0010\u0012\u001a\u00020\u00042\u0006\u0010\u0013\u001a\u00020\u0014H&J\u0010\u0010\u0015\u001a\u00020\u00042\u0006\u0010\u0016\u001a\u00020\u0010H&J\u0008\u0010\u0017\u001a\u00020\u0004H&J\u0010\u0010\u0018\u001a\u00020\u00042\u0006\u0010\u0019\u001a\u00020\u001aH&J\"\u0010\u001b\u001a\u00020\u00042\u0006\u0010\u001c\u001a\u00020\u00062\u0006\u0010\u001d\u001a\u00020\u00062\u0008\u0008\u0002\u0010\u001e\u001a\u00020\u0006H&J\"\u0010\u001f\u001a\u00020\u00042\u0006\u0010\u001c\u001a\u00020\u00062\u0006\u0010\u001d\u001a\u00020\u00062\u0008\u0008\u0002\u0010\u001e\u001a\u00020\u0006H&J\u0010\u0010 \u001a\u00020\u00042\u0006\u0010!\u001a\u00020\u0006H&J\u001a\u0010\"\u001a\u00020\u00042\u0006\u0010#\u001a\u00020\u00062\u0008\u0008\u0002\u0010$\u001a\u00020\u0006H&J\u0010\u0010%\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H&\u00a8\u0006)"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;",
        "Lcz/acrobits/common/viewmvx/ObservableViewMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;",
        "enableVoiceFocusMenu",
        "",
        "enabled",
        "",
        "getCurrentViewType",
        "Lcz/acrobits/softphone/chime/utils/ViewType;",
        "onVideoStarted",
        "videoStarted",
        "progressDialog",
        "show",
        "refreshAttendees",
        "attendees",
        "",
        "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
        "shouldHideContextMenu",
        "updateActiveSpeakerView",
        "activeSpeakerData",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;",
        "updateAttendee",
        "attendee",
        "updateAttendeeVideos",
        "updateAudioRouteText",
        "routeText",
        "",
        "updateLockMeetingMenu",
        "moderator",
        "locked",
        "serverResponse",
        "updateLockScreenSharingMenu",
        "updateMicIcon",
        "muted",
        "updateRecordingStartedByMe",
        "startedByMe",
        "startAnimation",
        "updateRecordingState",
        "ActiveSpeakerData",
        "Companion",
        "Listener",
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


# static fields
.field public static final Companion:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Companion;

.field public static final VIEW_TYPE:Ljava/lang/String; = "view_type"


# direct methods
.method static constructor <clinit>()V
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Companion;->$$INSTANCE:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Companion;

    sput-object v0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->Companion:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Companion;

    return-void
.end method


# virtual methods
.method public abstract enableVoiceFocusMenu(Z)V
.end method

.method public abstract getCurrentViewType()Lcz/acrobits/softphone/chime/utils/ViewType;
.end method

.method public abstract onVideoStarted(Z)V
.end method

.method public abstract progressDialog(Z)V
.end method

.method public abstract refreshAttendees(Ljava/util/Collection;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            ">;)V"
        }
    .end annotation
.end method

.method public abstract shouldHideContextMenu()Z
.end method

.method public abstract updateActiveSpeakerView(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;)V
.end method

.method public abstract updateAttendee(Lcz/acrobits/softphone/chime/data/RosterAttendee;)V
.end method

.method public abstract updateAttendeeVideos()V
.end method

.method public abstract updateAudioRouteText(Ljava/lang/String;)V
.end method

.method public abstract updateLockMeetingMenu(ZZZ)V
.end method

.method public abstract updateLockScreenSharingMenu(ZZZ)V
.end method

.method public abstract updateMicIcon(Z)V
.end method

.method public abstract updateRecordingStartedByMe(ZZ)V
.end method

.method public abstract updateRecordingState(Z)V
.end method
