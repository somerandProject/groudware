.class public final synthetic Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$-CC;
.super Ljava/lang/Object;
.source "BluetoothAPI.java"


# direct methods
.method public static create(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$Listener;)Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothUnavailableException;
        }
    .end annotation

    .line 74
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$-CC;->hasBluetoothPermission()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 77
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$Listener;)V

    return-object v0

    .line 75
    :cond_0
    new-instance p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothUnavailableException;

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothUnavailableException;-><init>()V

    throw p0
.end method

.method public static hasBluetoothPermission()Z
    .locals 2

    .line 84
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1f

    if-ge v0, v1, :cond_0

    const-string v0, "android.permission.BLUETOOTH"

    goto :goto_0

    :cond_0
    const-string v0, "android.permission.BLUETOOTH_CONNECT"

    .line 85
    :goto_0
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result v0

    return v0
.end method

.method public static isBluetoothHeadsetAvailable()Z
    .locals 4

    .line 63
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$-CC;->hasBluetoothPermission()Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 65
    :cond_0
    invoke-static {}, Landroid/bluetooth/BluetoothAdapter;->getDefaultAdapter()Landroid/bluetooth/BluetoothAdapter;

    move-result-object v0

    const/4 v2, 0x1

    if-eqz v0, :cond_1

    const/4 v3, 0x2

    .line 67
    invoke-virtual {v0, v2}, Landroid/bluetooth/BluetoothAdapter;->getProfileConnectionState(I)I

    move-result v0

    if-ne v3, v0, :cond_1

    move v1, v2

    :cond_1
    return v1
.end method
