.class public Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;
.super Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.source "DeviceCharacteristicsServiceImpl.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
        "Lcz/acrobits/libsoftphone/support/SDKServices$Service;",
        ">;",
        "Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mDeviceCharacteristicsStorage:Lcz/acrobits/commons/ref/Eventual;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/commons/ref/Eventual<",
            "Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage;",
            ">;"
        }
    .end annotation
.end field

.field private mDeviceCharacteristicsStorageFactory:Lj$/util/function/Supplier;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/Supplier<",
            "Lcz/acrobits/commons/ref/Eventual<",
            "Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage;",
            ">;>;"
        }
    .end annotation
.end field

.field private mHardwareDeviceDetector:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector;

.field private mHardwareDeviceDetectorFactory:Lj$/util/function/Supplier;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/Supplier<",
            "Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 22
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 17
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V

    return-void
.end method

.method private createDeviceCharacteristicsStorageProvider()Lcz/acrobits/commons/ref/Eventual;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/commons/ref/Eventual<",
            "Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage;",
            ">;"
        }
    .end annotation

    .line 50
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->mDeviceCharacteristicsStorageFactory:Lj$/util/function/Supplier;

    if-eqz v0, :cond_0

    .line 51
    invoke-interface {v0}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/commons/ref/Eventual;

    return-object v0

    .line 53
    :cond_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$-CC;->create(Landroid/content/Context;)Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    return-object v0
.end method

.method private createHardwareDeviceDetector()Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector;
    .locals 1

    .line 60
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->mHardwareDeviceDetectorFactory:Lj$/util/function/Supplier;

    if-eqz v0, :cond_0

    .line 61
    invoke-interface {v0}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector;

    return-object v0

    .line 63
    :cond_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$-CC;->create(Landroid/content/Context;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$clearUserOverride$2(Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage;)V
    .locals 1

    .line 142
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->Unselected:Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    invoke-interface {p0, v0}, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage;->setUserSetDeviceType(Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;)V

    return-void
.end method

.method static synthetic lambda$setUserOverride$1(Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage;)V
    .locals 1

    .line 130
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;->Phone:Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

    if-ne p0, v0, :cond_0

    .line 131
    sget-object p0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->Phone:Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    invoke-interface {p1, p0}, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage;->setUserSetDeviceType(Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;)V

    goto :goto_0

    .line 133
    :cond_0
    sget-object p0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->Tablet:Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    invoke-interface {p1, p0}, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage;->setUserSetDeviceType(Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;)V

    :goto_0
    return-void
.end method


# virtual methods
.method public clearUserOverride()V
    .locals 2

    .line 142
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->mDeviceCharacteristicsStorage:Lcz/acrobits/commons/ref/Eventual;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl$$ExternalSyntheticLambda1;

    invoke-interface {v0, v1}, Lcz/acrobits/commons/ref/Eventual;->onValue(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public synthetic lambda$resolveDeviceType$0$cz-acrobits-libsoftphone-internal-service-device-DeviceCharacteristicsServiceImpl(Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage;)Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;
    .locals 2

    .line 83
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage;->getUserSetDeviceType()Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    move-result-object p1

    .line 84
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->Tablet:Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    if-ne p1, v0, :cond_0

    .line 86
    sget-object p1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "User set device type to tablet"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 87
    sget-object p1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;->Tablet:Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;

    return-object p1

    .line 89
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->Phone:Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    if-ne p1, v0, :cond_1

    .line 91
    sget-object p1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "User set device type to phone"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 92
    sget-object p1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;->Phone:Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;

    return-object p1

    .line 95
    :cond_1
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->mHardwareDeviceDetector:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector;

    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->Tablet:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    invoke-interface {p1, v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector;->detectDevice(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    move-result-object p1

    .line 96
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->mHardwareDeviceDetector:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->Phone:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector;->detectDevice(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    move-result-object v0

    .line 98
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->Detected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    if-ne v0, v1, :cond_2

    .line 100
    sget-object p1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Detected phone"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 101
    sget-object p1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;->Phone:Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;

    return-object p1

    .line 103
    :cond_2
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->Detected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    if-ne p1, v1, :cond_3

    .line 105
    sget-object p1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Detected tablet"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 106
    sget-object p1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;->Tablet:Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;

    return-object p1

    .line 108
    :cond_3
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->PossiblyDetected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    if-ne v0, v1, :cond_4

    .line 110
    sget-object p1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Probably phone"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 111
    sget-object p1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;->ProbablyPhone:Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;

    return-object p1

    .line 113
    :cond_4
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->PossiblyDetected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    if-ne p1, v0, :cond_5

    .line 115
    sget-object p1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Probably tablet"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 116
    sget-object p1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;->ProbablyTablet:Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;

    return-object p1

    .line 119
    :cond_5
    sget-object p1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Unable to detect device type, defaulting to phone"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 120
    sget-object p1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;->Phone:Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;

    return-object p1
.end method

.method public onServiceCreated()V
    .locals 1

    .line 71
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->createDeviceCharacteristicsStorageProvider()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->mDeviceCharacteristicsStorage:Lcz/acrobits/commons/ref/Eventual;

    .line 72
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->createHardwareDeviceDetector()Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->mHardwareDeviceDetector:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector;

    return-void
.end method

.method public reportDeviceTypeToFirebase()V
    .locals 4

    .line 156
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->mHardwareDeviceDetector:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->Phone:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector;->detectDevice(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    move-result-object v0

    .line 157
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->mHardwareDeviceDetector:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector;

    sget-object v2, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->Tablet:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    invoke-interface {v1, v2}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector;->detectDevice(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    move-result-object v1

    .line 159
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->areWeCertain()Z

    move-result v2

    if-nez v2, :cond_2

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->areWeCertain()Z

    move-result v2

    if-eqz v2, :cond_0

    goto :goto_1

    .line 162
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$-CC;->forThisDevice()Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;

    move-result-object v2

    .line 164
    invoke-interface {v2}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;->toBundle()Landroid/os/Bundle;

    move-result-object v2

    .line 166
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->name()Ljava/lang/String;

    move-result-object v0

    const-string v3, "detection_phone_result"

    invoke-virtual {v2, v3, v0}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 167
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->name()Ljava/lang/String;

    move-result-object v0

    const-string v1, "detection_tablet_result"

    invoke-virtual {v2, v1, v0}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 169
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->resolveDeviceType()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    .line 170
    invoke-interface {v0}, Lcz/acrobits/commons/ref/Eventual;->hasValue()Z

    move-result v1

    const-string v3, "resolved_device_type"

    if-eqz v1, :cond_1

    .line 172
    invoke-interface {v0}, Lcz/acrobits/commons/ref/Eventual;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;

    .line 173
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;->name()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v2, v3, v0}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    const-string v0, "unknown"

    .line 176
    invoke-virtual {v2, v3, v0}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 180
    :goto_0
    :try_start_0
    invoke-static {p0}, Lcom/google/firebase/analytics/FirebaseAnalytics;->getInstance(Landroid/content/Context;)Lcom/google/firebase/analytics/FirebaseAnalytics;

    move-result-object v0

    const-string v1, "device_type"

    invoke-virtual {v0, v1, v2}, Lcom/google/firebase/analytics/FirebaseAnalytics;->logEvent(Ljava/lang/String;Landroid/os/Bundle;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_1

    :catch_0
    move-exception v0

    .line 184
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object v0, v2, v3

    const-string v0, "Failed to report device type to Firebase: %s"

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_2
    :goto_1
    return-void
.end method

.method public resolveDeviceType()Lcz/acrobits/commons/ref/Eventual;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/commons/ref/Eventual<",
            "Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;",
            ">;"
        }
    .end annotation

    .line 82
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->mDeviceCharacteristicsStorage:Lcz/acrobits/commons/ref/Eventual;

    new-instance v1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;)V

    invoke-interface {v0, v1}, Lcz/acrobits/commons/ref/Eventual;->map(Lj$/util/function/Function;)Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    return-object v0
.end method

.method public setDeviceCharacteristicsStorageFactory(Lj$/util/function/Supplier;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Supplier<",
            "Lcz/acrobits/commons/ref/Eventual<",
            "Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage;",
            ">;>;)V"
        }
    .end annotation

    .line 35
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->mDeviceCharacteristicsStorageFactory:Lj$/util/function/Supplier;

    return-void
.end method

.method public setHardwareDeviceDetectorFactory(Lj$/util/function/Supplier;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Supplier<",
            "Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector;",
            ">;)V"
        }
    .end annotation

    .line 43
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->mHardwareDeviceDetectorFactory:Lj$/util/function/Supplier;

    return-void
.end method

.method public setUserOverride(Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;)V
    .locals 2

    .line 129
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl;->mDeviceCharacteristicsStorage:Lcz/acrobits/commons/ref/Eventual;

    new-instance v1, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsServiceImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;)V

    invoke-interface {v0, v1}, Lcz/acrobits/commons/ref/Eventual;->onValue(Lj$/util/function/Consumer;)V

    return-void
.end method
