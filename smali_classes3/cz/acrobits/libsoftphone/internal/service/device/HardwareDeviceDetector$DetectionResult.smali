.class public final enum Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;
.super Ljava/lang/Enum;
.source "HardwareDeviceDetector.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "DetectionResult"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

.field public static final enum Detected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

.field public static final enum NotDetected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

.field public static final enum PossiblyDetected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    .line 21
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->Detected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->NotDetected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->PossiblyDetected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 24
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    const-string v1, "Detected"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->Detected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    .line 25
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    const-string v1, "NotDetected"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->NotDetected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    .line 26
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    const-string v1, "PossiblyDetected"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->PossiblyDetected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    .line 21
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->$values()[Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->$VALUES:[Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 21
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;
    .locals 1

    .line 21
    const-class v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;
    .locals 1

    .line 21
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->$VALUES:[Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    return-object v0
.end method


# virtual methods
.method areWeCertain()Z
    .locals 1

    .line 33
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->Detected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    if-ne p0, v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
