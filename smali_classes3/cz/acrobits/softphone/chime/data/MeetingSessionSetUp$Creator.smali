.class public final Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp$Creator;
.super Ljava/lang/Object;
.source "MeetingSessionSetUp.kt"

# interfaces
.implements Landroid/os/Parcelable$Creator;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Creator"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroid/os/Parcelable$Creator<",
        "Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;
    .locals 8

    const-string v0, "parcel"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object v2

    sget-object v0, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->CREATOR:Landroid/os/Parcelable$Creator;

    invoke-interface {v0, p1}, Landroid/os/Parcelable$Creator;->createFromParcel(Landroid/os/Parcel;)Ljava/lang/Object;

    move-result-object v0

    move-object v3, v0

    check-cast v3, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    sget-object v0, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->CREATOR:Landroid/os/Parcelable$Creator;

    invoke-interface {v0, p1}, Landroid/os/Parcelable$Creator;->createFromParcel(Landroid/os/Parcel;)Ljava/lang/Object;

    move-result-object v0

    move-object v4, v0

    check-cast v4, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;

    invoke-virtual {p1}, Landroid/os/Parcel;->readInt()I

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    move v5, v0

    goto :goto_0

    :cond_0
    move v5, v1

    :goto_0
    invoke-virtual {p1}, Landroid/os/Parcel;->readInt()I

    move-result v0

    new-instance v6, Ljava/util/ArrayList;

    invoke-direct {v6, v0}, Ljava/util/ArrayList;-><init>(I)V

    :goto_1
    if-eq v1, v0, :cond_1

    sget-object v7, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;->CREATOR:Landroid/os/Parcelable$Creator;

    invoke-interface {v7, p1}, Landroid/os/Parcelable$Creator;->createFromParcel(Landroid/os/Parcel;)Ljava/lang/Object;

    move-result-object v7

    invoke-virtual {v6, v7}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    add-int/lit8 v1, v1, 0x1

    goto :goto_1

    :cond_1
    check-cast v6, Ljava/util/List;

    sget-object v0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;->CREATOR:Landroid/os/Parcelable$Creator;

    invoke-interface {v0, p1}, Landroid/os/Parcelable$Creator;->createFromParcel(Landroid/os/Parcel;)Ljava/lang/Object;

    move-result-object p1

    move-object v7, p1

    check-cast v7, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;

    new-instance p1, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;

    move-object v1, p1

    invoke-direct/range {v1 .. v7}, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;-><init>(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;ZLjava/util/List;Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;)V

    return-object p1
.end method

.method public bridge synthetic createFromParcel(Landroid/os/Parcel;)Ljava/lang/Object;
    .locals 0

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp$Creator;->createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;

    move-result-object p1

    return-object p1
.end method

.method public final newArray(I)[Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;
    .locals 0

    new-array p1, p1, [Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;

    return-object p1
.end method

.method public bridge synthetic newArray(I)[Ljava/lang/Object;
    .locals 0

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp$Creator;->newArray(I)[Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;

    move-result-object p1

    return-object p1
.end method
