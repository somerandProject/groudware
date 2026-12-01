.class public final Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;
.super Ljava/lang/Object;
.source "MeetingActivityViewMvx.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "ActiveSpeakerData"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\t\n\u0002\u0010\u000b\n\u0002\u0008\u0003\u0018\u00002\u00020\u0001B+\u0012\u0008\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\u0008\u0010\u0004\u001a\u0004\u0018\u00010\u0003\u0012\u0008\u0010\u0005\u001a\u0004\u0018\u00010\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0007J\u0008\u0010\u0008\u001a\u0004\u0018\u00010\u0003J\u0008\u0010\t\u001a\u0004\u0018\u00010\u0003J\u0008\u0010\n\u001a\u0004\u0018\u00010\u0003J\u0006\u0010\u000b\u001a\u00020\u0003J\u0006\u0010\u000c\u001a\u00020\rJ\u0006\u0010\u000e\u001a\u00020\rJ\u0006\u0010\u000f\u001a\u00020\rR\u0010\u0010\u0002\u001a\u0004\u0018\u00010\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0005\u001a\u0004\u0018\u00010\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0004\u001a\u0004\u0018\u00010\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0003X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0010"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;",
        "",
        "activeSpeaker",
        "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
        "previousSpeaker",
        "pinnedAttendee",
        "selfAttendee",
        "(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;)V",
        "getActiveSpeaker",
        "getPinnedAttendee",
        "getPreviousSpeaker",
        "getSelAttendee",
        "hasActiveSpeaker",
        "",
        "hasPinnedAttendee",
        "hasPreviousSpeaker",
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
.field private final activeSpeaker:Lcz/acrobits/softphone/chime/data/RosterAttendee;

.field private final pinnedAttendee:Lcz/acrobits/softphone/chime/data/RosterAttendee;

.field private final previousSpeaker:Lcz/acrobits/softphone/chime/data/RosterAttendee;

.field private selfAttendee:Lcz/acrobits/softphone/chime/data/RosterAttendee;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;)V
    .locals 1

    const-string v0, "selfAttendee"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 63
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;->activeSpeaker:Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 64
    iput-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;->previousSpeaker:Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 65
    iput-object p3, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;->pinnedAttendee:Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 66
    iput-object p4, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;->selfAttendee:Lcz/acrobits/softphone/chime/data/RosterAttendee;

    return-void
.end method


# virtual methods
.method public final getActiveSpeaker()Lcz/acrobits/softphone/chime/data/RosterAttendee;
    .locals 1

    .line 69
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;->activeSpeaker:Lcz/acrobits/softphone/chime/data/RosterAttendee;

    return-object v0
.end method

.method public final getPinnedAttendee()Lcz/acrobits/softphone/chime/data/RosterAttendee;
    .locals 1

    .line 71
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;->pinnedAttendee:Lcz/acrobits/softphone/chime/data/RosterAttendee;

    return-object v0
.end method

.method public final getPreviousSpeaker()Lcz/acrobits/softphone/chime/data/RosterAttendee;
    .locals 1

    .line 70
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;->previousSpeaker:Lcz/acrobits/softphone/chime/data/RosterAttendee;

    return-object v0
.end method

.method public final getSelAttendee()Lcz/acrobits/softphone/chime/data/RosterAttendee;
    .locals 1

    .line 72
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;->selfAttendee:Lcz/acrobits/softphone/chime/data/RosterAttendee;

    return-object v0
.end method

.method public final hasActiveSpeaker()Z
    .locals 1

    .line 73
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;->activeSpeaker:Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public final hasPinnedAttendee()Z
    .locals 1

    .line 75
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;->pinnedAttendee:Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public final hasPreviousSpeaker()Z
    .locals 1

    .line 74
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$ActiveSpeakerData;->previousSpeaker:Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
