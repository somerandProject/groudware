.class public final enum Lcz/acrobits/libsoftphone/internal/location/LocationStatus;
.super Ljava/lang/Enum;
.source "LocationStatus.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/internal/location/LocationStatus;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

.field public static final enum Error:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

.field public static final enum Started:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

.field public static final enum Starting:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

.field public static final enum Stopped:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/internal/location/LocationStatus;
    .locals 3

    const/4 v0, 0x4

    new-array v0, v0, [Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    .line 6
    sget-object v1, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;->Starting:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;->Started:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;->Stopped:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;->Error:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 10
    new-instance v0, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    const-string v1, "Starting"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;->Starting:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    .line 11
    new-instance v0, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    const-string v1, "Started"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;->Started:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    .line 12
    new-instance v0, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    const-string v1, "Stopped"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;->Stopped:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    .line 13
    new-instance v0, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    const-string v1, "Error"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;->Error:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    .line 6
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;->$values()[Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;->$VALUES:[Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 7
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/location/LocationStatus;
    .locals 1

    .line 6
    const-class v0, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/internal/location/LocationStatus;
    .locals 1

    .line 6
    sget-object v0, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;->$VALUES:[Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/internal/location/LocationStatus;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    return-object v0
.end method
