.class public Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorAPI31;
.super Ljava/lang/Object;
.source "BluetoothWatchDetectorAPI31.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mAudioManager:Landroid/media/AudioManager;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 19
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorAPI31;

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->scopedFor(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorAPI31;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/media/AudioManager;)V
    .locals 0

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 27
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorAPI31;->mAudioManager:Landroid/media/AudioManager;

    return-void
.end method

.method static synthetic lambda$hasOnlyBluetoothWatch$0(Landroid/media/AudioDeviceInfo;)Z
    .locals 1

    .line 36
    invoke-virtual {p0}, Landroid/media/AudioDeviceInfo;->getType()I

    move-result p0

    const/4 v0, 0x7

    if-ne p0, v0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method


# virtual methods
.method public hasOnlyBluetoothWatch()Z
    .locals 7

    .line 35
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorAPI31;->mAudioManager:Landroid/media/AudioManager;

    invoke-virtual {v0}, Landroid/media/AudioManager;->getAvailableCommunicationDevices()Ljava/util/List;

    move-result-object v0

    .line 36
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorAPI31$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorAPI31$$ExternalSyntheticLambda1;

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    .line 37
    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v1

    int-to-long v1, v1

    const-wide/16 v3, 0x0

    cmp-long v3, v1, v3

    const/4 v4, 0x0

    if-nez v3, :cond_0

    return v4

    .line 40
    :cond_0
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v3, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorAPI31$$ExternalSyntheticLambda0;

    invoke-direct {v3, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorAPI31$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorAPI31;)V

    invoke-interface {v0, v3}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    invoke-interface {v0}, Lj$/util/stream/Stream;->count()J

    move-result-wide v5

    cmp-long v0, v5, v1

    const/4 v1, 0x1

    if-nez v0, :cond_1

    move v0, v1

    goto :goto_0

    :cond_1
    move v0, v4

    .line 41
    :goto_0
    sget-object v2, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorAPI31;->LOG:Lcz/acrobits/ali/Log;

    new-array v1, v1, [Ljava/lang/Object;

    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v3

    aput-object v3, v1, v4

    const-string v3, "Device has only Bluetooth watch status: %b"

    invoke-virtual {v2, v3, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return v0
.end method

.method public isBluetoothWatch(Landroid/media/AudioDeviceInfo;)Z
    .locals 1

    .line 49
    invoke-virtual {p1}, Landroid/media/AudioDeviceInfo;->getProductName()Ljava/lang/CharSequence;

    move-result-object p1

    invoke-interface {p1}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object p1

    sget-object v0, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    invoke-virtual {p1, v0}, Ljava/lang/String;->toLowerCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object p1

    const-string v0, "watch"

    invoke-virtual {p1, v0}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result p1

    return p1
.end method
