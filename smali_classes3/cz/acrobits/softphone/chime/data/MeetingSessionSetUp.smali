.class public final Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;
.super Ljava/lang/Object;
.source "MeetingSessionSetUp.kt"

# interfaces
.implements Landroid/os/Parcelable;


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000R\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0015\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008\u0087\u0008\u0018\u00002\u00020\u0001B;\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\u0008\u001a\u00020\t\u0012\u000c\u0010\n\u001a\u0008\u0012\u0004\u0012\u00020\u000c0\u000b\u0012\u0006\u0010\r\u001a\u00020\u000e\u00a2\u0006\u0002\u0010\u000fJ\t\u0010\u001c\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u001d\u001a\u00020\u0005H\u00c6\u0003J\t\u0010\u001e\u001a\u00020\u0007H\u00c6\u0003J\t\u0010\u001f\u001a\u00020\tH\u00c6\u0003J\u000f\u0010 \u001a\u0008\u0012\u0004\u0012\u00020\u000c0\u000bH\u00c6\u0003J\t\u0010!\u001a\u00020\u000eH\u00c6\u0003JK\u0010\"\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u00052\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u00072\u0008\u0008\u0002\u0010\u0008\u001a\u00020\t2\u000e\u0008\u0002\u0010\n\u001a\u0008\u0012\u0004\u0012\u00020\u000c0\u000b2\u0008\u0008\u0002\u0010\r\u001a\u00020\u000eH\u00c6\u0001J\t\u0010#\u001a\u00020$H\u00d6\u0001J\u0013\u0010%\u001a\u00020\t2\u0008\u0010&\u001a\u0004\u0018\u00010\'H\u00d6\u0003J\t\u0010(\u001a\u00020$H\u00d6\u0001J\t\u0010)\u001a\u00020\u0003H\u00d6\u0001J\u0019\u0010*\u001a\u00020+2\u0006\u0010,\u001a\u00020-2\u0006\u0010.\u001a\u00020$H\u00d6\u0001R\u0017\u0010\n\u001a\u0008\u0012\u0004\u0012\u00020\u000c0\u000b\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0010\u0010\u0011R\u0011\u0010\u0008\u001a\u00020\t\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0012\u0010\u0013R\u0011\u0010\u0006\u001a\u00020\u0007\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0014\u0010\u0015R\u0011\u0010\r\u001a\u00020\u000e\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0016\u0010\u0017R\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0018\u0010\u0019R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u001a\u0010\u001b\u00a8\u0006/"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;",
        "Landroid/os/Parcelable;",
        "userId",
        "",
        "meetingRoom",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "joinInfo",
        "Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;",
        "joinAsMuted",
        "",
        "attendees",
        "",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;",
        "loggingConfig",
        "Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;",
        "(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;ZLjava/util/List;Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;)V",
        "getAttendees",
        "()Ljava/util/List;",
        "getJoinAsMuted",
        "()Z",
        "getJoinInfo",
        "()Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;",
        "getLoggingConfig",
        "()Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;",
        "getMeetingRoom",
        "()Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "getUserId",
        "()Ljava/lang/String;",
        "component1",
        "component2",
        "component3",
        "component4",
        "component5",
        "component6",
        "copy",
        "describeContents",
        "",
        "equals",
        "other",
        "",
        "hashCode",
        "toString",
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
            "Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private final attendees:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;",
            ">;"
        }
    .end annotation
.end field

.field private final joinAsMuted:Z

.field private final joinInfo:Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;

.field private final loggingConfig:Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;

.field private final meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

.field private final userId:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp$Creator;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp$Creator;-><init>()V

    check-cast v0, Landroid/os/Parcelable$Creator;

    sput-object v0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;ZLjava/util/List;Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;",
            "Z",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;",
            ">;",
            "Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;",
            ")V"
        }
    .end annotation

    const-string v0, "userId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "meetingRoom"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "joinInfo"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "attendees"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "loggingConfig"

    invoke-static {p6, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 8
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 10
    iput-object p1, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->userId:Ljava/lang/String;

    .line 11
    iput-object p2, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    .line 12
    iput-object p3, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->joinInfo:Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;

    .line 13
    iput-boolean p4, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->joinAsMuted:Z

    .line 14
    iput-object p5, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->attendees:Ljava/util/List;

    .line 15
    iput-object p6, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->loggingConfig:Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;ZLjava/util/List;Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;ILjava/lang/Object;)Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;
    .locals 4

    and-int/lit8 p8, p7, 0x1

    if-eqz p8, :cond_0

    iget-object p1, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->userId:Ljava/lang/String;

    :cond_0
    and-int/lit8 p8, p7, 0x2

    if-eqz p8, :cond_1

    iget-object p2, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    :cond_1
    move-object p8, p2

    and-int/lit8 p2, p7, 0x4

    if-eqz p2, :cond_2

    iget-object p3, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->joinInfo:Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;

    :cond_2
    move-object v0, p3

    and-int/lit8 p2, p7, 0x8

    if-eqz p2, :cond_3

    iget-boolean p4, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->joinAsMuted:Z

    :cond_3
    move v1, p4

    and-int/lit8 p2, p7, 0x10

    if-eqz p2, :cond_4

    iget-object p5, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->attendees:Ljava/util/List;

    :cond_4
    move-object v2, p5

    and-int/lit8 p2, p7, 0x20

    if-eqz p2, :cond_5

    iget-object p6, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->loggingConfig:Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;

    :cond_5
    move-object v3, p6

    move-object p2, p0

    move-object p3, p1

    move-object p4, p8

    move-object p5, v0

    move p6, v1

    move-object p7, v2

    move-object p8, v3

    invoke-virtual/range {p2 .. p8}, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->copy(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;ZLjava/util/List;Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;)Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->userId:Ljava/lang/String;

    return-object v0
.end method

.method public final component2()Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    return-object v0
.end method

.method public final component3()Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->joinInfo:Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;

    return-object v0
.end method

.method public final component4()Z
    .locals 1

    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->joinAsMuted:Z

    return v0
.end method

.method public final component5()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;",
            ">;"
        }
    .end annotation

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->attendees:Ljava/util/List;

    return-object v0
.end method

.method public final component6()Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->loggingConfig:Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;

    return-object v0
.end method

.method public final copy(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;ZLjava/util/List;Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;)Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;",
            "Z",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;",
            ">;",
            "Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;",
            ")",
            "Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;"
        }
    .end annotation

    const-string v0, "userId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "meetingRoom"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "joinInfo"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "attendees"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "loggingConfig"

    invoke-static {p6, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;

    move-object v1, v0

    move-object v2, p1

    move-object v3, p2

    move-object v4, p3

    move v5, p4

    move-object v6, p5

    move-object v7, p6

    invoke-direct/range {v1 .. v7}, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;-><init>(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;ZLjava/util/List;Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;)V

    return-object v0
.end method

.method public describeContents()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    instance-of v1, p1, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    :cond_1
    check-cast p1, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->userId:Ljava/lang/String;

    iget-object v3, p1, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->userId:Ljava/lang/String;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    return v2

    :cond_2
    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    iget-object v3, p1, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_3

    return v2

    :cond_3
    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->joinInfo:Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;

    iget-object v3, p1, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->joinInfo:Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_4

    return v2

    :cond_4
    iget-boolean v1, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->joinAsMuted:Z

    iget-boolean v3, p1, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->joinAsMuted:Z

    if-eq v1, v3, :cond_5

    return v2

    :cond_5
    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->attendees:Ljava/util/List;

    iget-object v3, p1, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->attendees:Ljava/util/List;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_6

    return v2

    :cond_6
    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->loggingConfig:Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;

    iget-object p1, p1, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->loggingConfig:Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;

    invoke-static {v1, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_7

    return v2

    :cond_7
    return v0
.end method

.method public final getAttendees()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;",
            ">;"
        }
    .end annotation

    .line 14
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->attendees:Ljava/util/List;

    return-object v0
.end method

.method public final getJoinAsMuted()Z
    .locals 1

    .line 13
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->joinAsMuted:Z

    return v0
.end method

.method public final getJoinInfo()Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;
    .locals 1

    .line 12
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->joinInfo:Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;

    return-object v0
.end method

.method public final getLoggingConfig()Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;
    .locals 1

    .line 15
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->loggingConfig:Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;

    return-object v0
.end method

.method public final getMeetingRoom()Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;
    .locals 1

    .line 11
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    return-object v0
.end method

.method public final getUserId()Ljava/lang/String;
    .locals 1

    .line 10
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->userId:Ljava/lang/String;

    return-object v0
.end method

.method public hashCode()I
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->userId:Ljava/lang/String;

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    move-result v0

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->joinInfo:Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-boolean v1, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->joinAsMuted:Z

    if-eqz v1, :cond_0

    const/4 v1, 0x1

    :cond_0
    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->attendees:Ljava/util/List;

    invoke-virtual {v1}, Ljava/lang/Object;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->loggingConfig:Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 8

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->userId:Ljava/lang/String;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->joinInfo:Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;

    iget-boolean v3, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->joinAsMuted:Z

    iget-object v4, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->attendees:Ljava/util/List;

    iget-object v5, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->loggingConfig:Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;

    new-instance v6, Ljava/lang/StringBuilder;

    invoke-direct {v6}, Ljava/lang/StringBuilder;-><init>()V

    const-string v7, "MeetingSessionSetUp(userId="

    invoke-virtual {v6, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ", meetingRoom="

    invoke-virtual {v6, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", joinInfo="

    invoke-virtual {v6, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", joinAsMuted="

    invoke-virtual {v6, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6, v3}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v0, ", attendees="

    invoke-virtual {v6, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", loggingConfig="

    invoke-virtual {v6, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v6, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 2

    const-string v0, "out"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->userId:Ljava/lang/String;

    invoke-virtual {p1, v0}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->writeToParcel(Landroid/os/Parcel;I)V

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->joinInfo:Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->writeToParcel(Landroid/os/Parcel;I)V

    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->joinAsMuted:Z

    invoke-virtual {p1, v0}, Landroid/os/Parcel;->writeInt(I)V

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->attendees:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v1

    invoke-virtual {p1, v1}, Landroid/os/Parcel;->writeInt(I)V

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;

    invoke-virtual {v1, p1, p2}, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;->writeToParcel(Landroid/os/Parcel;I)V

    goto :goto_0

    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->loggingConfig:Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;->writeToParcel(Landroid/os/Parcel;I)V

    return-void
.end method
