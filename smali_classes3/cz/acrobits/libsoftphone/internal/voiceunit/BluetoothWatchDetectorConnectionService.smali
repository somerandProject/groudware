.class public Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService;
.super Ljava/lang/Object;
.source "BluetoothWatchDetectorConnectionService.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mFallback:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;


# direct methods
.method public static synthetic $r8$lambda$Qx-gdrSZgn8zQPGDjtw1dO4SKbo(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService;Landroid/bluetooth/BluetoothDevice;)Z
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService;->isBluetoothWatch(Landroid/bluetooth/BluetoothDevice;)Z

    move-result p0

    return p0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 26
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService;

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->scopedFor(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;)V
    .locals 0

    .line 32
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 33
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService;->mFallback:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;

    return-void
.end method

.method private static getBluetoothDevices()Ljava/util/Collection;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Collection<",
            "Landroid/bluetooth/BluetoothDevice;",
            ">;"
        }
    .end annotation

    .line 41
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getInstance()Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    move-result-object v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return-object v1

    .line 45
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getCallAudioState()Landroid/telecom/CallAudioState;

    move-result-object v0

    if-nez v0, :cond_1

    return-object v1

    .line 50
    :cond_1
    invoke-virtual {v0}, Landroid/telecom/CallAudioState;->getSupportedBluetoothDevices()Ljava/util/Collection;

    move-result-object v0

    .line 51
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService$$ExternalSyntheticLambda1;

    .line 52
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 53
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Collection;

    return-object v0
.end method

.method private isBluetoothWatch(Landroid/bluetooth/BluetoothDevice;)Z
    .locals 1

    .line 62
    invoke-virtual {p1}, Landroid/bluetooth/BluetoothDevice;->getBluetoothClass()Landroid/bluetooth/BluetoothClass;

    move-result-object p1

    invoke-virtual {p1}, Landroid/bluetooth/BluetoothClass;->getDeviceClass()I

    move-result p1

    const/16 v0, 0x704

    if-ne p1, v0, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method


# virtual methods
.method public hasOnlyBluetoothWatch()Z
    .locals 3

    const-string v0, "android.permission.BLUETOOTH_CONNECT"

    .line 70
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_1

    .line 72
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService;->getBluetoothDevices()Ljava/util/Collection;

    move-result-object v0

    if-nez v0, :cond_0

    .line 75
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "Could not check Bluetooth watch state"

    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return v1

    .line 79
    :cond_0
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->allMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    return v0

    .line 82
    :cond_1
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService;->mFallback:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;

    if-eqz v0, :cond_2

    .line 83
    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;->hasOnlyBluetoothWatch()Z

    move-result v0

    return v0

    :cond_2
    return v1
.end method
