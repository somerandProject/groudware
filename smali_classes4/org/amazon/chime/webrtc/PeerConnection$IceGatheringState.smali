.class public final enum Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;
.super Ljava/lang/Enum;
.source "PeerConnection.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lorg/amazon/chime/webrtc/PeerConnection;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "IceGatheringState"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;

.field public static final enum COMPLETE:Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;

.field public static final enum GATHERING:Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;

.field public static final enum NEW:Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;


# direct methods
.method static constructor <clinit>()V
    .locals 7

    .line 34
    new-instance v0, Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;

    const-string v1, "NEW"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;->NEW:Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;

    .line 35
    new-instance v1, Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;

    const-string v3, "GATHERING"

    const/4 v4, 0x1

    invoke-direct {v1, v3, v4}, Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;->GATHERING:Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;

    .line 36
    new-instance v3, Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;

    const-string v5, "COMPLETE"

    const/4 v6, 0x2

    invoke-direct {v3, v5, v6}, Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;-><init>(Ljava/lang/String;I)V

    sput-object v3, Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;->COMPLETE:Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;

    const/4 v5, 0x3

    new-array v5, v5, [Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;

    aput-object v0, v5, v2

    aput-object v1, v5, v4

    aput-object v3, v5, v6

    .line 33
    sput-object v5, Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;->$VALUES:[Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 33
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method static fromNativeIndex(I)Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;
    .locals 1

    .line 40
    invoke-static {}, Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;->values()[Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;

    move-result-object v0

    aget-object p0, v0, p0

    return-object p0
.end method

.method public static valueOf(Ljava/lang/String;)Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;
    .locals 1

    .line 33
    const-class v0, Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;

    return-object p0
.end method

.method public static values()[Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;
    .locals 1

    .line 33
    sget-object v0, Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;->$VALUES:[Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;

    invoke-virtual {v0}, [Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;

    return-object v0
.end method
