.class public interface abstract Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;
.super Ljava/lang/Object;
.source "DeviceCharacteristicsService.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/SDKServices$Service;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;,
        Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;
    }
.end annotation


# virtual methods
.method public abstract clearUserOverride()V
.end method

.method public abstract reportDeviceTypeToFirebase()V
.end method

.method public abstract resolveDeviceType()Lcz/acrobits/commons/ref/Eventual;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/commons/ref/Eventual<",
            "Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;",
            ">;"
        }
    .end annotation
.end method

.method public abstract setUserOverride(Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;)V
.end method
