.class final enum Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;
.super Ljava/lang/Enum;
.source "CallSensorsListener.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/CallSensorsListener;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4018
    name = "DisplayOrientation"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

.field public static final enum Down:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

.field public static final enum None:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

.field public static final enum Other:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    .line 62
    sget-object v1, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;->None:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;->Down:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;->Other:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 65
    new-instance v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    const-string v1, "None"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;->None:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    .line 66
    new-instance v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    const-string v1, "Down"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;->Down:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    .line 67
    new-instance v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    const-string v1, "Other"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;->Other:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    .line 62
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;->$values()[Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;->$VALUES:[Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 62
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;
    .locals 1

    .line 62
    const-class v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;
    .locals 1

    .line 62
    sget-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;->$VALUES:[Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    return-object v0
.end method


# virtual methods
.method isDown()Z
    .locals 1

    .line 73
    sget-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;->Down:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    if-ne p0, v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
