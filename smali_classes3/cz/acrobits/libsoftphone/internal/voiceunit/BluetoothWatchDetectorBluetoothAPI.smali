.class public Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorBluetoothAPI;
.super Ljava/lang/Object;
.source "BluetoothWatchDetectorBluetoothAPI.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;


# instance fields
.field private final mBluetoothAPIOwner:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;


# direct methods
.method public constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;)V
    .locals 1

    .line 15
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-string v0, "bluetooth"

    .line 16
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 17
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorBluetoothAPI;->mBluetoothAPIOwner:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;

    return-void
.end method


# virtual methods
.method public hasOnlyBluetoothWatch()Z
    .locals 1

    .line 25
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorBluetoothAPI;->mBluetoothAPIOwner:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;->getBluetoothAPI()Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 28
    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;->hasOnlyBluetoothWatch()Z

    move-result v0

    return v0

    :cond_0
    const/4 v0, 0x0

    return v0
.end method
