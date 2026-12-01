.class public final Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo$Creator;
.super Ljava/lang/Object;
.source "ChimeMediaPlacementInfo.kt"

# interfaces
.implements Landroid/os/Parcelable$Creator;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Creator"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroid/os/Parcelable$Creator<",
        "Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;",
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
.method public final createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;
    .locals 9

    const-string v0, "parcel"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;

    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object v4

    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object v5

    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object v6

    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object v7

    invoke-virtual {p1}, Landroid/os/Parcel;->readString()Ljava/lang/String;

    move-result-object v8

    move-object v1, v0

    invoke-direct/range {v1 .. v8}, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-object v0
.end method

.method public bridge synthetic createFromParcel(Landroid/os/Parcel;)Ljava/lang/Object;
    .locals 0

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo$Creator;->createFromParcel(Landroid/os/Parcel;)Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;

    move-result-object p1

    return-object p1
.end method

.method public final newArray(I)[Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;
    .locals 0

    new-array p1, p1, [Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;

    return-object p1
.end method

.method public bridge synthetic newArray(I)[Ljava/lang/Object;
    .locals 0

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo$Creator;->newArray(I)[Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;

    move-result-object p1

    return-object p1
.end method
