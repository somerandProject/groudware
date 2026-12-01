.class public Lcz/acrobits/libsoftphone/internal/service/device/KnownDeviceTypeProviderImpl;
.super Ljava/lang/Object;
.source "KnownDeviceTypeProviderImpl.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/service/device/KnownDeviceTypeProvider;


# instance fields
.field private final mKnownDevices:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;",
            "Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 2

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 11
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/KnownDeviceTypeProviderImpl;->mKnownDevices:Ljava/util/Map;

    .line 19
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;-><init>()V

    const-string v1, "samsung"

    .line 20
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->setManufacturer(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    move-result-object v0

    const-string v1, "SM-F926B"

    .line 21
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->setModel(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    move-result-object v0

    .line 22
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->build()Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;

    move-result-object v0

    .line 19
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/service/device/KnownDeviceTypeProviderImpl;->addKnownPhone(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;)V

    return-void
.end method

.method private addKnownPhone(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;)V
    .locals 2

    .line 41
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/KnownDeviceTypeProviderImpl;->mKnownDevices:Ljava/util/Map;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->Phone:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    invoke-interface {v0, p1, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private addKnownTablet(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;)V
    .locals 2

    .line 34
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/KnownDeviceTypeProviderImpl;->mKnownDevices:Ljava/util/Map;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;->Tablet:Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;

    invoke-interface {v0, p1, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method


# virtual methods
.method public getKnownDeviceTypes()Ljava/util/Map;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;",
            "Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$DeviceType;",
            ">;"
        }
    .end annotation

    .line 49
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/KnownDeviceTypeProviderImpl;->mKnownDevices:Ljava/util/Map;

    return-object v0
.end method
