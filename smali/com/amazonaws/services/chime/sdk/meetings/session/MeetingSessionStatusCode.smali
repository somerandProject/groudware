.class public final enum Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;
.super Ljava/lang/Enum;
.source "MeetingSessionStatusCode.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0013\u0008\u0086\u0001\u0018\u0000 \u00152\u0008\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u0015B\u000f\u0008\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\tj\u0002\u0008\nj\u0002\u0008\u000bj\u0002\u0008\u000cj\u0002\u0008\rj\u0002\u0008\u000ej\u0002\u0008\u000fj\u0002\u0008\u0010j\u0002\u0008\u0011j\u0002\u0008\u0012j\u0002\u0008\u0013j\u0002\u0008\u0014\u00a8\u0006\u0016"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;",
        "",
        "value",
        "",
        "(Ljava/lang/String;II)V",
        "getValue",
        "()I",
        "OK",
        "Left",
        "AudioJoinedFromAnotherDevice",
        "AudioDisconnectAudio",
        "AudioAuthenticationRejected",
        "AudioCallAtCapacity",
        "AudioCallEnded",
        "AudioInternalServerError",
        "AudioServiceUnavailable",
        "AudioDisconnected",
        "ConnectionHealthReconnect",
        "NetworkBecamePoor",
        "VideoServiceFailed",
        "VideoAtCapacityViewOnly",
        "Companion",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

.field public static final enum AudioAuthenticationRejected:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

.field public static final enum AudioCallAtCapacity:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

.field public static final enum AudioCallEnded:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

.field public static final enum AudioDisconnectAudio:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

.field public static final enum AudioDisconnected:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

.field public static final enum AudioInternalServerError:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

.field public static final enum AudioJoinedFromAnotherDevice:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

.field public static final enum AudioServiceUnavailable:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

.field public static final Companion:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode$Companion;

.field public static final enum ConnectionHealthReconnect:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

.field public static final enum Left:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

.field public static final enum NetworkBecamePoor:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

.field public static final enum OK:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

.field public static final enum VideoAtCapacityViewOnly:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

.field public static final enum VideoServiceFailed:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;


# instance fields
.field private final value:I


# direct methods
.method static constructor <clinit>()V
    .locals 4

    const/16 v0, 0xe

    new-array v0, v0, [Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    const-string v2, "OK"

    const/4 v3, 0x0

    .line 16
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->OK:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    const-string v2, "Left"

    const/4 v3, 0x1

    .line 21
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->Left:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    const-string v2, "AudioJoinedFromAnotherDevice"

    const/4 v3, 0x2

    .line 26
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->AudioJoinedFromAnotherDevice:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    const-string v2, "AudioDisconnectAudio"

    const/4 v3, 0x3

    .line 32
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->AudioDisconnectAudio:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    const-string v2, "AudioAuthenticationRejected"

    const/4 v3, 0x4

    .line 37
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->AudioAuthenticationRejected:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    const-string v2, "AudioCallAtCapacity"

    const/4 v3, 0x5

    .line 42
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->AudioCallAtCapacity:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    const-string v2, "AudioCallEnded"

    const/4 v3, 0x6

    .line 47
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->AudioCallEnded:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    const-string v2, "AudioInternalServerError"

    const/4 v3, 0x7

    .line 52
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->AudioInternalServerError:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    const-string v2, "AudioServiceUnavailable"

    const/16 v3, 0x8

    .line 57
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->AudioServiceUnavailable:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    const-string v2, "AudioDisconnected"

    const/16 v3, 0x9

    .line 62
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->AudioDisconnected:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    const-string v2, "ConnectionHealthReconnect"

    const/16 v3, 0xa

    .line 67
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->ConnectionHealthReconnect:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    const-string v2, "NetworkBecamePoor"

    const/16 v3, 0xb

    .line 72
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->NetworkBecamePoor:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    const-string v2, "VideoServiceFailed"

    const/16 v3, 0xc

    .line 77
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->VideoServiceFailed:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    const-string v2, "VideoAtCapacityViewOnly"

    const/16 v3, 0xd

    .line 83
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->VideoAtCapacityViewOnly:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    aput-object v1, v0, v3

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode$Companion;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 12
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    iput p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->value:I

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;
    .locals 1

    const-class v0, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    return-object p0
.end method

.method public static values()[Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;
    .locals 1

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    invoke-virtual {v0}, [Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    return-object v0
.end method


# virtual methods
.method public final getValue()I
    .locals 1

    .line 12
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->value:I

    return v0
.end method
