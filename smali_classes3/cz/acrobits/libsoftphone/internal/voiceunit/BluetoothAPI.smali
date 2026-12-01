.class interface abstract Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;
.super Ljava/lang/Object;
.source "BluetoothAPI.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothUnavailableException;,
        Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothEventReceiver;
    }
.end annotation


# virtual methods
.method public abstract hasOnlyBluetoothWatch()Z
.end method

.method public abstract interruptBluetoothRoute()V
.end method

.method public abstract isBluetoothRouteInterrupted()Z
.end method

.method public abstract isBluetoothRouteStarted()Z
.end method

.method public abstract registerReceiver(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothEventReceiver;)V
.end method

.method public abstract restoreBluetoothRoute()V
.end method

.method public abstract startBluetoothRoute()V
.end method

.method public abstract stopBluetoothRoute()V
.end method

.method public abstract tearDown()V
.end method
