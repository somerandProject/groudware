.class public final enum Lcz/acrobits/libsoftphone/data/BusyLampField$State;
.super Ljava/lang/Enum;
.source "BusyLampField.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/BusyLampField;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "State"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/data/BusyLampField$State;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/data/BusyLampField$State;

.field public static final enum Error:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

.field public static final enum Established:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

.field public static final enum Idle:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

.field public static final enum NotFound:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

.field public static final enum Ringing:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

.field public static final enum Unknown:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

.field public static final enum WaitingForFirstStatusUpdate:Lcz/acrobits/libsoftphone/data/BusyLampField$State;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/data/BusyLampField$State;
    .locals 3

    const/4 v0, 0x7

    new-array v0, v0, [Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    .line 23
    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Unknown:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->WaitingForFirstStatusUpdate:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->NotFound:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Idle:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Ringing:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Established:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Error:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 27
    new-instance v0, Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    const-string v1, "Unknown"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/BusyLampField$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Unknown:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    .line 28
    new-instance v0, Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    const-string v1, "WaitingForFirstStatusUpdate"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/BusyLampField$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->WaitingForFirstStatusUpdate:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    .line 29
    new-instance v0, Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    const-string v1, "NotFound"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/BusyLampField$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->NotFound:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    .line 30
    new-instance v0, Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    const-string v1, "Idle"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/BusyLampField$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Idle:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    .line 31
    new-instance v0, Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    const-string v1, "Ringing"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/BusyLampField$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Ringing:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    .line 32
    new-instance v0, Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    const-string v1, "Established"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/BusyLampField$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Established:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    .line 33
    new-instance v0, Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    const-string v1, "Error"

    const/4 v2, 0x6

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/BusyLampField$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Error:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    .line 23
    invoke-static {}, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->$values()[Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->$VALUES:[Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 24
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/BusyLampField$State;
    .locals 1

    .line 23
    const-class v0, Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/data/BusyLampField$State;
    .locals 1

    .line 23
    sget-object v0, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->$VALUES:[Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/data/BusyLampField$State;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    return-object v0
.end method
