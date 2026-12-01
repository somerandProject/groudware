.class public Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;
.super Ljava/lang/Object;
.source "HardwareDeviceDetectorImpl.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mDeviceMetricsProvider:Lcz/acrobits/libsoftphone/internal/service/device/DeviceMetricsProvider;

.field private final mHardcodedDeviceOverride:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

.field private final mMemoizedDetectionResults:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;",
            "Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$yX8iQpBKGxErm46YVUe9e-lmJzs(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;->detectDeviceInternal(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    move-result-object p0

    return-object p0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 21
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/internal/service/device/KnownDeviceTypeProvider;Lcz/acrobits/libsoftphone/internal/service/device/DeviceMetricsProvider;Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;)V
    .locals 1

    .line 30
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 24
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;)V

    invoke-static {v0}, Lcz/acrobits/commons/collections/LazyMap;->empty(Lj$/util/function/Function;)Ljava/util/Map;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;->mMemoizedDetectionResults:Ljava/util/Map;

    .line 31
    invoke-direct {p0, p1, p3}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;->getHardcodedDeviceOverride(Lcz/acrobits/libsoftphone/internal/service/device/KnownDeviceTypeProvider;Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;->mHardcodedDeviceOverride:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    .line 32
    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;->mDeviceMetricsProvider:Lcz/acrobits/libsoftphone/internal/service/device/DeviceMetricsProvider;

    return-void
.end method

.method private detectDeviceInternal(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;
    .locals 4

    .line 47
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Running detection for device type: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v2, " ..."

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 50
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$service$device$HardwareDeviceDetector$DeviceType:[I

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->ordinal()I

    move-result v2

    aget v1, v1, v2

    const/4 v2, 0x1

    if-eq v1, v2, :cond_1

    const/4 v2, 0x2

    if-eq v1, v2, :cond_0

    .line 59
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->NotDetected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    goto :goto_0

    .line 56
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;->detectTablet()Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    move-result-object v1

    goto :goto_0

    .line 53
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;->detectPhone()Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    move-result-object v1

    .line 62
    :goto_0
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Detection result for device type: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string p1, " is: "

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-object v1
.end method

.method private detectPhone()Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;
    .locals 2

    .line 82
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;->mHardcodedDeviceOverride:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->Phone:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    if-ne v0, v1, :cond_0

    .line 83
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->Detected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    return-object v0

    .line 84
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;->mHardcodedDeviceOverride:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    if-eqz v0, :cond_1

    .line 85
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->NotDetected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    return-object v0

    .line 87
    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->values()[Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    move-result-object v0

    invoke-static {v0}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl$$ExternalSyntheticLambda3;

    .line 88
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;)V

    .line 89
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 90
    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Set;

    .line 92
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->Detected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    invoke-interface {v0, v1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_2

    .line 93
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->NotDetected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    return-object v0

    .line 94
    :cond_2
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->PossiblyDetected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    invoke-interface {v0, v1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 95
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->PossiblyDetected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    return-object v0

    .line 97
    :cond_3
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->Detected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    return-object v0
.end method

.method private detectTablet()Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;
    .locals 2

    .line 70
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;->mHardcodedDeviceOverride:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->Tablet:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    if-ne v0, v1, :cond_0

    .line 71
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->Detected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    return-object v0

    .line 72
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;->mHardcodedDeviceOverride:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    if-eqz v0, :cond_1

    .line 73
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->NotDetected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    return-object v0

    .line 75
    :cond_1
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;->mDeviceMetricsProvider:Lcz/acrobits/libsoftphone/internal/service/device/DeviceMetricsProvider;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceMetricsProvider;->isScreenLayoutLarge()Z

    move-result v0

    if-eqz v0, :cond_2

    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->PossiblyDetected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    goto :goto_0

    :cond_2
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;->NotDetected:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    :goto_0
    return-object v0
.end method

.method private getHardcodedDeviceOverride(Lcz/acrobits/libsoftphone/internal/service/device/KnownDeviceTypeProvider;Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;
    .locals 4

    .line 104
    new-instance v0, Ljava/util/TreeSet;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl$$ExternalSyntheticLambda2;

    invoke-static {v1}, Lj$/util/Comparator$-CC;->comparing(Lj$/util/function/Function;)Ljava/util/Comparator;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/util/TreeSet;-><init>(Ljava/util/Comparator;)V

    .line 106
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/service/device/KnownDeviceTypeProvider;->getKnownDeviceTypes()Ljava/util/Map;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Map$Entry;

    .line 108
    invoke-interface {v1}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;

    .line 109
    invoke-interface {v2, p2}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;->isSupersetOf(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;)Z

    move-result v3

    if-eqz v3, :cond_0

    .line 111
    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    .line 112
    invoke-interface {v2, p2}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;->getNumberOfMatchingFields(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;)I

    move-result v2

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-static {v2, v1}, Landroid/util/Pair;->create(Ljava/lang/Object;Ljava/lang/Object;)Landroid/util/Pair;

    move-result-object v1

    invoke-interface {v0, v1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 116
    :cond_1
    invoke-interface {v0}, Ljava/util/Set;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_2

    const/4 p1, 0x0

    return-object p1

    .line 119
    :cond_2
    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/util/Pair;

    iget-object p1, p1, Landroid/util/Pair;->second:Ljava/lang/Object;

    check-cast p1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    return-object p1
.end method

.method static synthetic lambda$detectPhone$0(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;)Z
    .locals 1

    .line 88
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->Phone:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    if-eq p0, v0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method static synthetic lambda$getHardcodedDeviceOverride$1(Landroid/util/Pair;)Ljava/lang/Integer;
    .locals 0

    .line 104
    iget-object p0, p0, Landroid/util/Pair;->first:Ljava/lang/Object;

    check-cast p0, Ljava/lang/Integer;

    return-object p0
.end method


# virtual methods
.method public detectDevice(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;
    .locals 1

    .line 40
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;->mMemoizedDetectionResults:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DetectionResult;

    return-object p1
.end method
