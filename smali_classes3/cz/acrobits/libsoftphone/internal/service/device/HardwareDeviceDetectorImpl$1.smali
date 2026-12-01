.class synthetic Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl$1;
.super Ljava/lang/Object;
.source "HardwareDeviceDetectorImpl.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1008
    name = null
.end annotation


# static fields
.field static final synthetic $SwitchMap$cz$acrobits$libsoftphone$internal$service$device$HardwareDeviceDetector$DeviceType:[I


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 50
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->values()[Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$service$device$HardwareDeviceDetector$DeviceType:[I

    :try_start_0
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->Phone:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->ordinal()I

    move-result v1

    const/4 v2, 0x1

    aput v2, v0, v1
    :try_end_0
    .catch Ljava/lang/NoSuchFieldError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :try_start_1
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$service$device$HardwareDeviceDetector$DeviceType:[I

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->Tablet:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->ordinal()I

    move-result v1

    const/4 v2, 0x2

    aput v2, v0, v1
    :try_end_1
    .catch Ljava/lang/NoSuchFieldError; {:try_start_1 .. :try_end_1} :catch_1

    :catch_1
    return-void
.end method
