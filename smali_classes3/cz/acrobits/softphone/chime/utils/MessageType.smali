.class public final enum Lcz/acrobits/softphone/chime/utils/MessageType;
.super Ljava/lang/Enum;
.source "MessageType.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/utils/MessageType$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/chime/utils/MessageType;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0013\u0008\u0086\u0001\u0018\u0000 \u00152\u0008\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u0015B\u000f\u0008\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\tj\u0002\u0008\nj\u0002\u0008\u000bj\u0002\u0008\u000cj\u0002\u0008\rj\u0002\u0008\u000ej\u0002\u0008\u000fj\u0002\u0008\u0010j\u0002\u0008\u0011j\u0002\u0008\u0012j\u0002\u0008\u0013j\u0002\u0008\u0014\u00a8\u0006\u0016"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/utils/MessageType;",
        "",
        "type",
        "",
        "(Ljava/lang/String;ILjava/lang/String;)V",
        "getType",
        "()Ljava/lang/String;",
        "NONE",
        "NEW_CHAT_MESSAGE",
        "MEETING_PERMISSIONS_CHANGED",
        "DISABLE_MIC",
        "DISABLE_CAMERA",
        "KICK_OUT",
        "TERMINATE_MEETING",
        "START_REC",
        "STOP_REC",
        "LOCK_MEETING",
        "LOCK_SCREEN_SHARING_SESSION",
        "PLATFORM_ANNOUNCEMENT",
        "PLAY_RECORDING_STARTED",
        "PLAY_RECORDING_STARTED_LOCALLY",
        "Companion",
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
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/chime/utils/MessageType;

.field public static final Companion:Lcz/acrobits/softphone/chime/utils/MessageType$Companion;

.field public static final enum DISABLE_CAMERA:Lcz/acrobits/softphone/chime/utils/MessageType;

.field public static final enum DISABLE_MIC:Lcz/acrobits/softphone/chime/utils/MessageType;

.field public static final enum KICK_OUT:Lcz/acrobits/softphone/chime/utils/MessageType;

.field public static final enum LOCK_MEETING:Lcz/acrobits/softphone/chime/utils/MessageType;

.field public static final enum LOCK_SCREEN_SHARING_SESSION:Lcz/acrobits/softphone/chime/utils/MessageType;

.field public static final enum MEETING_PERMISSIONS_CHANGED:Lcz/acrobits/softphone/chime/utils/MessageType;

.field public static final enum NEW_CHAT_MESSAGE:Lcz/acrobits/softphone/chime/utils/MessageType;

.field public static final enum NONE:Lcz/acrobits/softphone/chime/utils/MessageType;

.field public static final enum PLATFORM_ANNOUNCEMENT:Lcz/acrobits/softphone/chime/utils/MessageType;

.field public static final enum PLAY_RECORDING_STARTED:Lcz/acrobits/softphone/chime/utils/MessageType;

.field public static final enum PLAY_RECORDING_STARTED_LOCALLY:Lcz/acrobits/softphone/chime/utils/MessageType;

.field public static final enum START_REC:Lcz/acrobits/softphone/chime/utils/MessageType;

.field public static final enum STOP_REC:Lcz/acrobits/softphone/chime/utils/MessageType;

.field public static final enum TERMINATE_MEETING:Lcz/acrobits/softphone/chime/utils/MessageType;


# instance fields
.field private final type:Ljava/lang/String;


# direct methods
.method private static final synthetic $values()[Lcz/acrobits/softphone/chime/utils/MessageType;
    .locals 3

    const/16 v0, 0xe

    new-array v0, v0, [Lcz/acrobits/softphone/chime/utils/MessageType;

    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->NONE:Lcz/acrobits/softphone/chime/utils/MessageType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->NEW_CHAT_MESSAGE:Lcz/acrobits/softphone/chime/utils/MessageType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->MEETING_PERMISSIONS_CHANGED:Lcz/acrobits/softphone/chime/utils/MessageType;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->DISABLE_MIC:Lcz/acrobits/softphone/chime/utils/MessageType;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->DISABLE_CAMERA:Lcz/acrobits/softphone/chime/utils/MessageType;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->KICK_OUT:Lcz/acrobits/softphone/chime/utils/MessageType;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->TERMINATE_MEETING:Lcz/acrobits/softphone/chime/utils/MessageType;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->START_REC:Lcz/acrobits/softphone/chime/utils/MessageType;

    const/4 v2, 0x7

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->STOP_REC:Lcz/acrobits/softphone/chime/utils/MessageType;

    const/16 v2, 0x8

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->LOCK_MEETING:Lcz/acrobits/softphone/chime/utils/MessageType;

    const/16 v2, 0x9

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->LOCK_SCREEN_SHARING_SESSION:Lcz/acrobits/softphone/chime/utils/MessageType;

    const/16 v2, 0xa

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->PLATFORM_ANNOUNCEMENT:Lcz/acrobits/softphone/chime/utils/MessageType;

    const/16 v2, 0xb

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->PLAY_RECORDING_STARTED:Lcz/acrobits/softphone/chime/utils/MessageType;

    const/16 v2, 0xc

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/utils/MessageType;->PLAY_RECORDING_STARTED_LOCALLY:Lcz/acrobits/softphone/chime/utils/MessageType;

    const/16 v2, 0xd

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 7
    new-instance v0, Lcz/acrobits/softphone/chime/utils/MessageType;

    const-string v1, "NONE"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/utils/MessageType;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->NONE:Lcz/acrobits/softphone/chime/utils/MessageType;

    .line 8
    new-instance v0, Lcz/acrobits/softphone/chime/utils/MessageType;

    const-string v1, "NEW_CHAT_MESSAGE"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/utils/MessageType;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->NEW_CHAT_MESSAGE:Lcz/acrobits/softphone/chime/utils/MessageType;

    .line 9
    new-instance v0, Lcz/acrobits/softphone/chime/utils/MessageType;

    const-string v1, "MEETING_PERMISSIONS_CHANGED"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/utils/MessageType;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->MEETING_PERMISSIONS_CHANGED:Lcz/acrobits/softphone/chime/utils/MessageType;

    .line 10
    new-instance v0, Lcz/acrobits/softphone/chime/utils/MessageType;

    const-string v1, "DISABLE_MIC"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/utils/MessageType;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->DISABLE_MIC:Lcz/acrobits/softphone/chime/utils/MessageType;

    .line 11
    new-instance v0, Lcz/acrobits/softphone/chime/utils/MessageType;

    const-string v1, "DISABLE_CAMERA"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/utils/MessageType;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->DISABLE_CAMERA:Lcz/acrobits/softphone/chime/utils/MessageType;

    .line 12
    new-instance v0, Lcz/acrobits/softphone/chime/utils/MessageType;

    const-string v1, "KICK_OUT"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/utils/MessageType;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->KICK_OUT:Lcz/acrobits/softphone/chime/utils/MessageType;

    .line 13
    new-instance v0, Lcz/acrobits/softphone/chime/utils/MessageType;

    const-string v1, "TERMINATE_MEETING"

    const/4 v2, 0x6

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/utils/MessageType;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->TERMINATE_MEETING:Lcz/acrobits/softphone/chime/utils/MessageType;

    .line 14
    new-instance v0, Lcz/acrobits/softphone/chime/utils/MessageType;

    const-string v1, "START_REC"

    const/4 v2, 0x7

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/utils/MessageType;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->START_REC:Lcz/acrobits/softphone/chime/utils/MessageType;

    .line 15
    new-instance v0, Lcz/acrobits/softphone/chime/utils/MessageType;

    const-string v1, "STOP_REC"

    const/16 v2, 0x8

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/utils/MessageType;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->STOP_REC:Lcz/acrobits/softphone/chime/utils/MessageType;

    .line 16
    new-instance v0, Lcz/acrobits/softphone/chime/utils/MessageType;

    const-string v1, "LOCK_MEETING"

    const/16 v2, 0x9

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/utils/MessageType;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->LOCK_MEETING:Lcz/acrobits/softphone/chime/utils/MessageType;

    .line 17
    new-instance v0, Lcz/acrobits/softphone/chime/utils/MessageType;

    const-string v1, "LOCK_SCREEN_SHARING_SESSION"

    const/16 v2, 0xa

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/utils/MessageType;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->LOCK_SCREEN_SHARING_SESSION:Lcz/acrobits/softphone/chime/utils/MessageType;

    .line 18
    new-instance v0, Lcz/acrobits/softphone/chime/utils/MessageType;

    const-string v1, "PLATFORM_ANNOUNCEMENT"

    const/16 v2, 0xb

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/utils/MessageType;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->PLATFORM_ANNOUNCEMENT:Lcz/acrobits/softphone/chime/utils/MessageType;

    .line 19
    new-instance v0, Lcz/acrobits/softphone/chime/utils/MessageType;

    const-string v1, "PLAY_RECORDING_STARTED"

    const/16 v2, 0xc

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/utils/MessageType;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->PLAY_RECORDING_STARTED:Lcz/acrobits/softphone/chime/utils/MessageType;

    .line 20
    new-instance v0, Lcz/acrobits/softphone/chime/utils/MessageType;

    const-string v1, "PLAY_RECORDING_STARTED_LOCALLY"

    const/16 v2, 0xd

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/utils/MessageType;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->PLAY_RECORDING_STARTED_LOCALLY:Lcz/acrobits/softphone/chime/utils/MessageType;

    invoke-static {}, Lcz/acrobits/softphone/chime/utils/MessageType;->$values()[Lcz/acrobits/softphone/chime/utils/MessageType;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->$VALUES:[Lcz/acrobits/softphone/chime/utils/MessageType;

    new-instance v0, Lcz/acrobits/softphone/chime/utils/MessageType$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/utils/MessageType$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->Companion:Lcz/acrobits/softphone/chime/utils/MessageType$Companion;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;ILjava/lang/String;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")V"
        }
    .end annotation

    .line 4
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    iput-object p3, p0, Lcz/acrobits/softphone/chime/utils/MessageType;->type:Ljava/lang/String;

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/chime/utils/MessageType;
    .locals 1

    const-class v0, Lcz/acrobits/softphone/chime/utils/MessageType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/chime/utils/MessageType;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/chime/utils/MessageType;
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->$VALUES:[Lcz/acrobits/softphone/chime/utils/MessageType;

    invoke-virtual {v0}, [Ljava/lang/Object;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/chime/utils/MessageType;

    return-object v0
.end method


# virtual methods
.method public final getType()Ljava/lang/String;
    .locals 1

    .line 4
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/MessageType;->type:Ljava/lang/String;

    return-object v0
.end method
