.class public final enum Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;
.super Ljava/lang/Enum;
.source "DeviceCharacteristicsService.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "UserSetDeviceType"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

.field public static final enum Phone:Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

.field public static final enum Tablet:Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

    .line 30
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;->Phone:Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;->Tablet:Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 33
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

    const-string v1, "Phone"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;->Phone:Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

    .line 34
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

    const-string v1, "Tablet"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;->Tablet:Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

    .line 30
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;->$values()[Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;->$VALUES:[Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 30
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static fromResolvedDeviceType(Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;)Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;
    .locals 3

    .line 41
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$service$device$DeviceCharacteristicsService$ResolvedDeviceType:[I

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;->ordinal()I

    move-result v1

    aget v0, v0, v1

    const/4 v1, 0x1

    if-eq v0, v1, :cond_2

    const/4 v1, 0x2

    if-eq v0, v1, :cond_2

    const/4 v1, 0x3

    if-eq v0, v1, :cond_1

    const/4 v1, 0x4

    if-ne v0, v1, :cond_0

    goto :goto_0

    .line 50
    :cond_0
    new-instance v0, Ljava/lang/IllegalArgumentException;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Unknown device type: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw v0

    .line 48
    :cond_1
    :goto_0
    sget-object p0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;->Tablet:Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

    return-object p0

    .line 45
    :cond_2
    sget-object p0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;->Phone:Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

    return-object p0
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;
    .locals 1

    .line 30
    const-class v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;
    .locals 1

    .line 30
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;->$VALUES:[Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

    return-object v0
.end method
