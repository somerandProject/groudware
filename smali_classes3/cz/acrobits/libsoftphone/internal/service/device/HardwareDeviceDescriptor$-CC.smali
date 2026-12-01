.class public final synthetic Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$-CC;
.super Ljava/lang/Object;
.source "HardwareDeviceDescriptor.java"


# direct methods
.method public static forThisDevice()Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;
    .locals 2

    .line 180
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;-><init>()V

    sget-object v1, Landroid/os/Build;->MANUFACTURER:Ljava/lang/String;

    .line 181
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->setManufacturer(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    move-result-object v0

    sget-object v1, Landroid/os/Build;->MODEL:Ljava/lang/String;

    .line 182
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->setModel(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    move-result-object v0

    sget-object v1, Landroid/os/Build;->BRAND:Ljava/lang/String;

    .line 183
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->setBrand(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    move-result-object v0

    sget-object v1, Landroid/os/Build;->DEVICE:Ljava/lang/String;

    .line 184
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->setDevice(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    move-result-object v0

    sget-object v1, Landroid/os/Build;->PRODUCT:Ljava/lang/String;

    .line 185
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->setProduct(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;

    move-result-object v0

    .line 186
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->build()Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;

    move-result-object v0

    return-object v0
.end method
