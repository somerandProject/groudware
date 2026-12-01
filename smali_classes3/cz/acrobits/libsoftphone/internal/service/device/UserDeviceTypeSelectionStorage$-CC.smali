.class public final synthetic Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$-CC;
.super Ljava/lang/Object;
.source "UserDeviceTypeSelectionStorage.java"


# direct methods
.method public static create(Landroid/content/Context;)Lcz/acrobits/commons/ref/Eventual;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            ")",
            "Lcz/acrobits/commons/ref/Eventual<",
            "Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage;",
            ">;"
        }
    .end annotation

    .line 62
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$$ExternalSyntheticLambda1;-><init>(Landroid/content/Context;)V

    const-string p0, "DeviceCharacteristics"

    invoke-static {v0, p0}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->lazyContainer(Lj$/util/function/Supplier;Ljava/lang/String;)Lcz/acrobits/commons/prefs/SharedPreferencesContainer;

    move-result-object p0

    .line 63
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->Unselected:Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$StoredDeviceType;->toInt()I

    move-result v0

    const-string v1, "userSetDeviceType"

    invoke-virtual {p0, v1, v0}, Lcz/acrobits/commons/prefs/SharedPreferencesContainer;->key(Ljava/lang/String;I)Lcz/acrobits/commons/ref/Eventual;

    move-result-object p0

    .line 65
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$$ExternalSyntheticLambda0;

    invoke-interface {p0, v0}, Lcz/acrobits/commons/ref/Eventual;->map(Lj$/util/function/Function;)Lcz/acrobits/commons/ref/Eventual;

    move-result-object p0

    return-object p0
.end method

.method public static synthetic lambda$create$0(Landroid/content/Context;)Landroid/content/Context;
    .locals 0

    .line 0
    return-object p0
.end method

.method public static synthetic lambda$create$1(Lcz/acrobits/commons/prefs/SharedPreference;)Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage;
    .locals 1

    .line 65
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$1;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/service/device/UserDeviceTypeSelectionStorage$1;-><init>(Lcz/acrobits/commons/prefs/SharedPreference;)V

    return-object v0
.end method
