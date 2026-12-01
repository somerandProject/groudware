.class public final Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;
.super Ljava/lang/Object;
.source "ChimeJoinMeetingInfo.kt"

# interfaces
.implements Landroid/os/Parcelable;


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\t\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u000b\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008\u0007\u0018\u00002\u00020\u0001B/\u0008\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012\u0006\u0010\u0007\u001a\u00020\u0008\u0012\u0006\u0010\t\u001a\u00020\n\u00a2\u0006\u0002\u0010\u000bJ\t\u0010\u0015\u001a\u00020\u0016H\u00d6\u0001J\u0019\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u001a2\u0006\u0010\u001b\u001a\u00020\u0016H\u00d6\u0001R\u0011\u0010\t\u001a\u00020\n\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000c\u0010\rR\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000e\u0010\u000fR\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0010\u0010\u0011R\u0011\u0010\u0007\u001a\u00020\u0008\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0012\u0010\u0013R\u0011\u0010\u0006\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0014\u0010\u000f\u00a8\u0006\u001c"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;",
        "Landroid/os/Parcelable;",
        "chimeMeetingId",
        "",
        "externalMeetingId",
        "",
        "mediaRegion",
        "mediaPlacementInfo",
        "Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;",
        "attendeeInfo",
        "Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;",
        "(Ljava/lang/String;JLjava/lang/String;Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;)V",
        "getAttendeeInfo",
        "()Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;",
        "getChimeMeetingId",
        "()Ljava/lang/String;",
        "getExternalMeetingId",
        "()J",
        "getMediaPlacementInfo",
        "()Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;",
        "getMediaRegion",
        "describeContents",
        "",
        "writeToParcel",
        "",
        "parcel",
        "Landroid/os/Parcel;",
        "flags",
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
.field public static final CREATOR:Landroid/os/Parcelable$Creator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/os/Parcelable$Creator<",
            "Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private final attendeeInfo:Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;

.field private final chimeMeetingId:Ljava/lang/String;

.field private final externalMeetingId:J

.field private final mediaPlacementInfo:Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;

.field private final mediaRegion:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo$Creator;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo$Creator;-><init>()V

    check-cast v0, Landroid/os/Parcelable$Creator;

    sput-object v0, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;JLjava/lang/String;Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "chimeMeetingId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "mediaRegion"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "mediaPlacementInfo"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "attendeeInfo"

    invoke-static {p6, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 8
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 10
    iput-object p1, p0, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->chimeMeetingId:Ljava/lang/String;

    .line 11
    iput-wide p2, p0, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->externalMeetingId:J

    .line 12
    iput-object p4, p0, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->mediaRegion:Ljava/lang/String;

    .line 13
    iput-object p5, p0, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->mediaPlacementInfo:Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;

    .line 14
    iput-object p6, p0, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->attendeeInfo:Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;

    return-void
.end method


# virtual methods
.method public describeContents()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public final getAttendeeInfo()Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;
    .locals 1

    .line 14
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->attendeeInfo:Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;

    return-object v0
.end method

.method public final getChimeMeetingId()Ljava/lang/String;
    .locals 1

    .line 10
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->chimeMeetingId:Ljava/lang/String;

    return-object v0
.end method

.method public final getExternalMeetingId()J
    .locals 2

    .line 11
    iget-wide v0, p0, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->externalMeetingId:J

    return-wide v0
.end method

.method public final getMediaPlacementInfo()Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;
    .locals 1

    .line 13
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->mediaPlacementInfo:Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;

    return-object v0
.end method

.method public final getMediaRegion()Ljava/lang/String;
    .locals 1

    .line 12
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->mediaRegion:Ljava/lang/String;

    return-object v0
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 2

    const-string v0, "out"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->chimeMeetingId:Ljava/lang/String;

    invoke-virtual {p1, v0}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    iget-wide v0, p0, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->externalMeetingId:J

    invoke-virtual {p1, v0, v1}, Landroid/os/Parcel;->writeLong(J)V

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->mediaRegion:Ljava/lang/String;

    invoke-virtual {p1, v0}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->mediaPlacementInfo:Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->writeToParcel(Landroid/os/Parcel;I)V

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->attendeeInfo:Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;->writeToParcel(Landroid/os/Parcel;I)V

    return-void
.end method
