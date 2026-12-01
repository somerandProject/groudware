.class public final synthetic Lcz/acrobits/libsoftphone/internal/service/device/DeviceMetricsProvider$-CC;
.super Ljava/lang/Object;
.source "DeviceMetricsProvider.java"


# direct methods
.method public static create(Landroid/content/Context;)Lcz/acrobits/libsoftphone/internal/service/device/DeviceMetricsProvider;
    .locals 1

    .line 15
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceMetricsProviderImpl;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceMetricsProviderImpl;-><init>(Landroid/content/Context;)V

    return-object v0
.end method
