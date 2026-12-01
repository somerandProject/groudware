.class public final enum Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;
.super Ljava/lang/Enum;
.source "ElevationStateManager.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "State"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

.field public static final enum Degraded:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

.field public static final enum Degrading:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

.field public static final enum Elevated:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

.field public static final enum Elevating:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;
    .locals 3

    const/4 v0, 0x4

    new-array v0, v0, [Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    .line 52
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Degraded:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Degrading:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Elevating:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Elevated:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 55
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    const-string v1, "Degraded"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Degraded:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    .line 56
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    const-string v1, "Degrading"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Degrading:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    .line 57
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    const-string v1, "Elevating"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Elevating:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    .line 58
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    const-string v1, "Elevated"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Elevated:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    .line 52
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->$values()[Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->$VALUES:[Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 52
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;
    .locals 1

    .line 52
    const-class v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;
    .locals 1

    .line 52
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->$VALUES:[Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    return-object v0
.end method
