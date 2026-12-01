.class Lcz/acrobits/forms/storage/PreferencesStorage$5;
.super Ljava/lang/Object;
.source "PreferencesStorage.java"

# interfaces
.implements Lcz/acrobits/forms/storage/PreferencesStorage$Key;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/storage/PreferencesStorage;-><init>()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/forms/storage/PreferencesStorage;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/storage/PreferencesStorage;)V
    .locals 0

    .line 199
    iput-object p1, p0, Lcz/acrobits/forms/storage/PreferencesStorage$5;->this$0:Lcz/acrobits/forms/storage/PreferencesStorage;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public get()Ljava/lang/Object;
    .locals 1

    .line 206
    const-class v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;->resolveDeviceType()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/commons/ref/Eventual;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;->name()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public reset()V
    .locals 0

    return-void
.end method

.method public set(Ljava/lang/Object;)V
    .locals 3

    .line 217
    :try_start_0
    invoke-static {p1}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;->valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;

    move-result-object v0

    .line 218
    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;->fromResolvedDeviceType(Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$ResolvedDeviceType;)Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;

    move-result-object p1
    :try_end_0
    .catch Ljava/lang/IllegalArgumentException; {:try_start_0 .. :try_end_0} :catch_0

    .line 226
    const-class v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;

    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService;->setUserOverride(Lcz/acrobits/libsoftphone/internal/service/device/DeviceCharacteristicsService$UserSetDeviceType;)V

    return-void

    .line 222
    :catch_0
    invoke-static {}, Lcz/acrobits/forms/storage/PreferencesStorage;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    const-string p1, "Invalid tablet mode value: %s"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method
