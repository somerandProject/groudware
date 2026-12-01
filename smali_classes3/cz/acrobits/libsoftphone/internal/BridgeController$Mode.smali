.class public final enum Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;
.super Ljava/lang/Enum;
.source "BridgeController.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/BridgeController;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "Mode"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

.field public static final enum Call:Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

.field public static final enum DTMF:Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

.field public static final enum Idle:Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

.field public static final enum Playback:Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

.field public static final enum Record:Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

.field public static final enum Ringtone:Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

.field public static final enum WaitingForTelecom:Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;
    .locals 3

    const/4 v0, 0x7

    new-array v0, v0, [Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    .line 10
    sget-object v1, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->Idle:Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->Call:Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->Playback:Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->Ringtone:Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->DTMF:Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->WaitingForTelecom:Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->Record:Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 14
    new-instance v0, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    const-string v1, "Idle"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->Idle:Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    .line 15
    new-instance v0, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    const-string v1, "Call"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->Call:Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    .line 16
    new-instance v0, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    const-string v1, "Playback"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->Playback:Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    .line 17
    new-instance v0, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    const-string v1, "Ringtone"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->Ringtone:Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    .line 18
    new-instance v0, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    const-string v1, "DTMF"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->DTMF:Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    .line 19
    new-instance v0, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    const-string v1, "WaitingForTelecom"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->WaitingForTelecom:Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    .line 20
    new-instance v0, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    const-string v1, "Record"

    const/4 v2, 0x6

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->Record:Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    .line 10
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->$values()[Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->$VALUES:[Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 11
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;
    .locals 1

    .line 10
    const-class v0, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;
    .locals 1

    .line 10
    sget-object v0, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->$VALUES:[Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;

    return-object v0
.end method
