.class public Lcz/acrobits/libsoftphone/internal/service/device/DeviceMetricsProviderImpl;
.super Ljava/lang/Object;
.source "DeviceMetricsProviderImpl.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/service/device/DeviceMetricsProvider;


# instance fields
.field private final mContext:Landroid/content/Context;


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 0

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 17
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceMetricsProviderImpl;->mContext:Landroid/content/Context;

    return-void
.end method


# virtual methods
.method public isScreenLayoutLarge()Z
    .locals 2

    .line 25
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceMetricsProviderImpl;->mContext:Landroid/content/Context;

    invoke-virtual {v0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/res/Resources;->getConfiguration()Landroid/content/res/Configuration;

    move-result-object v0

    iget v0, v0, Landroid/content/res/Configuration;->screenLayout:I

    and-int/lit8 v0, v0, 0xf

    const/4 v1, 0x3

    if-lt v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
