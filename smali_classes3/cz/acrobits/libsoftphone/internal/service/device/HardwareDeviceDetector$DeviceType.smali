.class public final enum Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;
.super Ljava/lang/Enum;
.source "HardwareDeviceDetector.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "DeviceType"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

.field public static final enum Phone:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

.field public static final enum Tablet:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    .line 12
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->Phone:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->Tablet:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 16
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    const-string v1, "Phone"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->Phone:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    .line 17
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    const-string v1, "Tablet"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->Tablet:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    .line 12
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->$values()[Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->$VALUES:[Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 12
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;
    .locals 1

    .line 12
    const-class v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;
    .locals 1

    .line 12
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->$VALUES:[Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    return-object v0
.end method
