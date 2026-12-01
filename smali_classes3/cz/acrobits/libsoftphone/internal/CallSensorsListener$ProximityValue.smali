.class final enum Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;
.super Ljava/lang/Enum;
.source "CallSensorsListener.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/CallSensorsListener;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4018
    name = "ProximityValue"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;

.field public static final enum Near:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;

.field public static final enum None:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;

.field public static final enum NotCovered:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;

    .line 39
    sget-object v1, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;->None:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;->Near:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;->NotCovered:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 42
    new-instance v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;

    const-string v1, "None"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;->None:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;

    .line 43
    new-instance v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;

    const-string v1, "Near"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;->Near:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;

    .line 44
    new-instance v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;

    const-string v1, "NotCovered"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;->NotCovered:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;

    .line 39
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;->$values()[Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;->$VALUES:[Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 39
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;
    .locals 1

    .line 39
    const-class v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;
    .locals 1

    .line 39
    sget-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;->$VALUES:[Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;

    return-object v0
.end method


# virtual methods
.method public isNear()Z
    .locals 1

    .line 50
    sget-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;->Near:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;

    if-ne p0, v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isNotCovered()Z
    .locals 1

    .line 57
    sget-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;->NotCovered:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;

    if-ne p0, v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
