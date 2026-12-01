.class public final Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;
.super Ljava/lang/Object;
.source "ChimeMediaPlacementInfo.kt"

# interfaces
.implements Landroid/os/Parcelable;


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0010\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008\u0007\u0018\u00002\u00020\u0001B?\u0008\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012\u0006\u0010\u0007\u001a\u00020\u0003\u0012\u0006\u0010\u0008\u001a\u00020\u0003\u0012\u0006\u0010\t\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\nJ\t\u0010\u0013\u001a\u00020\u0014H\u00d6\u0001J\u0019\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u0014H\u00d6\u0001R\u0011\u0010\u0004\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000b\u0010\u000cR\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\r\u0010\u000cR\u0011\u0010\u0005\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000e\u0010\u000cR\u0011\u0010\u0006\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000f\u0010\u000cR\u0011\u0010\u0007\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0010\u0010\u000cR\u0011\u0010\u0008\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0011\u0010\u000cR\u0011\u0010\t\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0012\u0010\u000c\u00a8\u0006\u001a"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;",
        "Landroid/os/Parcelable;",
        "audioHostUrl",
        "",
        "audioFallbackUrl",
        "screenDataUrl",
        "screenSharingUrl",
        "screenViewingUrl",
        "signalingUrl",
        "turnControlUrl",
        "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V",
        "getAudioFallbackUrl",
        "()Ljava/lang/String;",
        "getAudioHostUrl",
        "getScreenDataUrl",
        "getScreenSharingUrl",
        "getScreenViewingUrl",
        "getSignalingUrl",
        "getTurnControlUrl",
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
            "Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private final audioFallbackUrl:Ljava/lang/String;

.field private final audioHostUrl:Ljava/lang/String;

.field private final screenDataUrl:Ljava/lang/String;

.field private final screenSharingUrl:Ljava/lang/String;

.field private final screenViewingUrl:Ljava/lang/String;

.field private final signalingUrl:Ljava/lang/String;

.field private final turnControlUrl:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo$Creator;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo$Creator;-><init>()V

    check-cast v0, Landroid/os/Parcelable$Creator;

    sput-object v0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "audioHostUrl"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "audioFallbackUrl"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "screenDataUrl"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "screenSharingUrl"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "screenViewingUrl"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "signalingUrl"

    invoke-static {p6, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "turnControlUrl"

    invoke-static {p7, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 8
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 10
    iput-object p1, p0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->audioHostUrl:Ljava/lang/String;

    .line 11
    iput-object p2, p0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->audioFallbackUrl:Ljava/lang/String;

    .line 12
    iput-object p3, p0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->screenDataUrl:Ljava/lang/String;

    .line 13
    iput-object p4, p0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->screenSharingUrl:Ljava/lang/String;

    .line 14
    iput-object p5, p0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->screenViewingUrl:Ljava/lang/String;

    .line 15
    iput-object p6, p0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->signalingUrl:Ljava/lang/String;

    .line 16
    iput-object p7, p0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->turnControlUrl:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public describeContents()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public final getAudioFallbackUrl()Ljava/lang/String;
    .locals 1

    .line 11
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->audioFallbackUrl:Ljava/lang/String;

    return-object v0
.end method

.method public final getAudioHostUrl()Ljava/lang/String;
    .locals 1

    .line 10
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->audioHostUrl:Ljava/lang/String;

    return-object v0
.end method

.method public final getScreenDataUrl()Ljava/lang/String;
    .locals 1

    .line 12
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->screenDataUrl:Ljava/lang/String;

    return-object v0
.end method

.method public final getScreenSharingUrl()Ljava/lang/String;
    .locals 1

    .line 13
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->screenSharingUrl:Ljava/lang/String;

    return-object v0
.end method

.method public final getScreenViewingUrl()Ljava/lang/String;
    .locals 1

    .line 14
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->screenViewingUrl:Ljava/lang/String;

    return-object v0
.end method

.method public final getSignalingUrl()Ljava/lang/String;
    .locals 1

    .line 15
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->signalingUrl:Ljava/lang/String;

    return-object v0
.end method

.method public final getTurnControlUrl()Ljava/lang/String;
    .locals 1

    .line 16
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->turnControlUrl:Ljava/lang/String;

    return-object v0
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 0

    const-string p2, "out"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object p2, p0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->audioHostUrl:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    iget-object p2, p0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->audioFallbackUrl:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    iget-object p2, p0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->screenDataUrl:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    iget-object p2, p0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->screenSharingUrl:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    iget-object p2, p0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->screenViewingUrl:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    iget-object p2, p0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->signalingUrl:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    iget-object p2, p0, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->turnControlUrl:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    return-void
.end method
