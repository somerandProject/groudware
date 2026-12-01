.class public final enum Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;
.super Ljava/lang/Enum;
.source "ConnectionService.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/telecom/ConnectionService;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "State"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

.field public static final enum CreatingIncomingConnection:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

.field public static final enum CreatingOutgoingConnection:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

.field public static final enum Error:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

.field public static final enum Established:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

.field public static final enum Idle:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

.field public static final enum ReportingCall:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;
    .locals 3

    const/4 v0, 0x6

    new-array v0, v0, [Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    .line 47
    sget-object v1, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->Idle:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->ReportingCall:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->CreatingOutgoingConnection:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->CreatingIncomingConnection:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->Established:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->Error:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 52
    new-instance v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    const-string v1, "Idle"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->Idle:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    .line 53
    new-instance v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    const-string v1, "ReportingCall"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->ReportingCall:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    .line 54
    new-instance v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    const-string v1, "CreatingOutgoingConnection"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->CreatingOutgoingConnection:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    .line 55
    new-instance v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    const-string v1, "CreatingIncomingConnection"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->CreatingIncomingConnection:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    .line 56
    new-instance v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    const-string v1, "Established"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->Established:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    .line 57
    new-instance v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    const-string v1, "Error"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->Error:Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    .line 47
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->$values()[Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->$VALUES:[Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 49
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;
    .locals 1

    .line 47
    const-class v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;
    .locals 1

    .line 47
    sget-object v0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->$VALUES:[Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/telecom/ConnectionService$State;

    return-object v0
.end method
