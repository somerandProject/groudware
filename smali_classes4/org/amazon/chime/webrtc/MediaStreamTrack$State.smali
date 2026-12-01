.class public final enum Lorg/amazon/chime/webrtc/MediaStreamTrack$State;
.super Ljava/lang/Enum;
.source "MediaStreamTrack.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lorg/amazon/chime/webrtc/MediaStreamTrack;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "State"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lorg/amazon/chime/webrtc/MediaStreamTrack$State;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lorg/amazon/chime/webrtc/MediaStreamTrack$State;

.field public static final enum ENDED:Lorg/amazon/chime/webrtc/MediaStreamTrack$State;

.field public static final enum LIVE:Lorg/amazon/chime/webrtc/MediaStreamTrack$State;


# direct methods
.method static constructor <clinit>()V
    .locals 5

    .line 22
    new-instance v0, Lorg/amazon/chime/webrtc/MediaStreamTrack$State;

    const-string v1, "LIVE"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lorg/amazon/chime/webrtc/MediaStreamTrack$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lorg/amazon/chime/webrtc/MediaStreamTrack$State;->LIVE:Lorg/amazon/chime/webrtc/MediaStreamTrack$State;

    .line 23
    new-instance v1, Lorg/amazon/chime/webrtc/MediaStreamTrack$State;

    const-string v3, "ENDED"

    const/4 v4, 0x1

    invoke-direct {v1, v3, v4}, Lorg/amazon/chime/webrtc/MediaStreamTrack$State;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lorg/amazon/chime/webrtc/MediaStreamTrack$State;->ENDED:Lorg/amazon/chime/webrtc/MediaStreamTrack$State;

    const/4 v3, 0x2

    new-array v3, v3, [Lorg/amazon/chime/webrtc/MediaStreamTrack$State;

    aput-object v0, v3, v2

    aput-object v1, v3, v4

    .line 21
    sput-object v3, Lorg/amazon/chime/webrtc/MediaStreamTrack$State;->$VALUES:[Lorg/amazon/chime/webrtc/MediaStreamTrack$State;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 21
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method static fromNativeIndex(I)Lorg/amazon/chime/webrtc/MediaStreamTrack$State;
    .locals 1

    .line 27
    invoke-static {}, Lorg/amazon/chime/webrtc/MediaStreamTrack$State;->values()[Lorg/amazon/chime/webrtc/MediaStreamTrack$State;

    move-result-object v0

    aget-object p0, v0, p0

    return-object p0
.end method

.method public static valueOf(Ljava/lang/String;)Lorg/amazon/chime/webrtc/MediaStreamTrack$State;
    .locals 1

    .line 21
    const-class v0, Lorg/amazon/chime/webrtc/MediaStreamTrack$State;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lorg/amazon/chime/webrtc/MediaStreamTrack$State;

    return-object p0
.end method

.method public static values()[Lorg/amazon/chime/webrtc/MediaStreamTrack$State;
    .locals 1

    .line 21
    sget-object v0, Lorg/amazon/chime/webrtc/MediaStreamTrack$State;->$VALUES:[Lorg/amazon/chime/webrtc/MediaStreamTrack$State;

    invoke-virtual {v0}, [Lorg/amazon/chime/webrtc/MediaStreamTrack$State;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lorg/amazon/chime/webrtc/MediaStreamTrack$State;

    return-object v0
.end method
