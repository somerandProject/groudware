.class public final synthetic Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector$-CC;
.super Ljava/lang/Object;
.source "HardwareDeviceDetector.java"


# direct methods
.method public static create(Landroid/content/Context;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetector;
    .locals 3

    .line 43
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;

    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/device/KnownDeviceTypeProvider$-CC;->create()Lcz/acrobits/libsoftphone/internal/service/device/KnownDeviceTypeProvider;

    move-result-object v1

    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceMetricsProvider$-CC;->create(Landroid/content/Context;)Lcz/acrobits/libsoftphone/internal/service/device/DeviceMetricsProvider;

    move-result-object p0

    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$-CC;->forThisDevice()Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;

    move-result-object v2

    invoke-direct {v0, v1, p0, v2}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDetectorImpl;-><init>(Lcz/acrobits/libsoftphone/internal/service/device/KnownDeviceTypeProvider;Lcz/acrobits/libsoftphone/internal/service/device/DeviceMetricsProvider;Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;)V

    return-object v0
.end method
