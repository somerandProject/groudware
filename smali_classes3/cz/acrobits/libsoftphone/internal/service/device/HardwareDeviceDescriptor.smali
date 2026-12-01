.class public interface abstract Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;
.super Ljava/lang/Object;
.source "HardwareDeviceDescriptor.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;
    }
.end annotation


# virtual methods
.method public abstract getBrand()Ljava/lang/String;
.end method

.method public abstract getDevice()Ljava/lang/String;
.end method

.method public abstract getManufacturer()Ljava/lang/String;
.end method

.method public abstract getModel()Ljava/lang/String;
.end method

.method public abstract getNumberOfMatchingFields(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;)I
.end method

.method public abstract getProduct()Ljava/lang/String;
.end method

.method public abstract isSupersetOf(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;)Z
.end method

.method public abstract toBundle()Landroid/os/Bundle;
.end method
