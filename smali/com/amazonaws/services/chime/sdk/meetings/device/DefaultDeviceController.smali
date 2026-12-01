.class public final Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;
.super Ljava/lang/Object;
.source "DefaultDeviceController.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceController;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultDeviceController.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultDeviceController.kt\ncom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,276:1\n673#2:277\n746#2,2:278\n240#2,2:280\n240#2,2:282\n240#2,2:284\n*E\n*S KotlinDebug\n*F\n+ 1 DefaultDeviceController.kt\ncom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController\n*L\n123#1:277\n123#1,2:278\n183#1,2:280\n195#1,2:282\n201#1,2:284\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000n\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0010 \n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u00002\u00020\u0001B9\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\u0008\u001a\u00020\t\u0012\u0008\u0008\u0002\u0010\n\u001a\u00020\u000b\u0012\u0008\u0008\u0002\u0010\u000c\u001a\u00020\r\u00a2\u0006\u0002\u0010\u000eJ\u0010\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u0014H\u0016J\u0010\u0010\u001a\u001a\u00020\u00182\u0006\u0010\u001b\u001a\u00020\u001cH\u0016J\n\u0010\u001d\u001a\u0004\u0018\u00010\u001cH\u0017J\n\u0010\u001e\u001a\u0004\u0018\u00010\u001cH\u0016J\u0010\u0010\u001f\u001a\u00020 2\u0006\u0010!\u001a\u00020\rH\u0002J\u000e\u0010\"\u001a\u0008\u0012\u0004\u0012\u00020\u001c0#H\u0016J\u0008\u0010$\u001a\u00020\u0018H\u0007J\u0010\u0010%\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u0014H\u0016J\u0010\u0010&\u001a\u00020\u00182\u0006\u0010!\u001a\u00020\'H\u0002J\u0008\u0010(\u001a\u00020\u0018H\u0016R\u000e\u0010\u000f\u001a\u00020\rX\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0010\u001a\u0004\u0018\u00010\u0011X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000c\u001a\u00020\rX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0012\u001a\u0008\u0012\u0004\u0012\u00020\u00140\u0013X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0015\u001a\u0004\u0018\u00010\u0016X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006)"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceController;",
        "context",
        "Landroid/content/Context;",
        "audioClientController",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;",
        "videoClientController",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;",
        "eventAnalyticsController",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;",
        "audioManager",
        "Landroid/media/AudioManager;",
        "buildVersion",
        "",
        "(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;Landroid/media/AudioManager;I)V",
        "AUDIO_MANAGER_API_LEVEL",
        "audioDeviceCallback",
        "Landroid/media/AudioDeviceCallback;",
        "deviceChangeObservers",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;",
        "receiver",
        "Landroid/content/BroadcastReceiver;",
        "addDeviceChangeObserver",
        "",
        "observer",
        "chooseAudioDevice",
        "mediaDevice",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
        "getActiveAudioDevice",
        "getActiveCamera",
        "getReadableType",
        "",
        "type",
        "listAudioDevices",
        "",
        "notifyAudioDeviceChange",
        "removeDeviceChangeObserver",
        "setupAudioDevice",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
        "switchCamera",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field private final AUDIO_MANAGER_API_LEVEL:I

.field private final audioClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;

.field private audioDeviceCallback:Landroid/media/AudioDeviceCallback;

.field private final audioManager:Landroid/media/AudioManager;

.field private final buildVersion:I

.field private final context:Landroid/content/Context;

.field private final deviceChangeObservers:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;",
            ">;"
        }
    .end annotation
.end field

.field private final eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

.field private receiver:Landroid/content/BroadcastReceiver;

.field private final videoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;


# direct methods
.method public constructor <init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;Landroid/media/AudioManager;I)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "audioClientController"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoClientController"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "eventAnalyticsController"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "audioManager"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 29
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->context:Landroid/content/Context;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->audioClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->videoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    iput-object p5, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->audioManager:Landroid/media/AudioManager;

    iput p6, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->buildVersion:I

    .line 37
    new-instance p2, Ljava/util/LinkedHashSet;

    invoke-direct {p2}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast p2, Ljava/util/Set;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->deviceChangeObservers:Ljava/util/Set;

    const/16 p2, 0x17

    .line 40
    iput p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->AUDIO_MANAGER_API_LEVEL:I

    if-lt p6, p2, :cond_0

    .line 49
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$1;

    invoke-direct {p1, p0}, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;)V

    check-cast p1, Landroid/media/AudioDeviceCallback;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->audioDeviceCallback:Landroid/media/AudioDeviceCallback;

    const/4 p2, 0x0

    .line 58
    invoke-virtual {p5, p1, p2}, Landroid/media/AudioManager;->registerAudioDeviceCallback(Landroid/media/AudioDeviceCallback;Landroid/os/Handler;)V

    goto :goto_0

    .line 60
    :cond_0
    new-instance p2, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$2;

    invoke-direct {p2, p0}, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$2;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;)V

    check-cast p2, Landroid/content/BroadcastReceiver;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->receiver:Landroid/content/BroadcastReceiver;

    .line 69
    new-instance p3, Landroid/content/IntentFilter;

    const-string p4, "android.intent.action.HEADSET_PLUG"

    invoke-direct {p3, p4}, Landroid/content/IntentFilter;-><init>(Ljava/lang/String;)V

    invoke-virtual {p1, p2, p3}, Landroid/content/Context;->registerReceiver(Landroid/content/BroadcastReceiver;Landroid/content/IntentFilter;)Landroid/content/Intent;

    .line 70
    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->receiver:Landroid/content/BroadcastReceiver;

    new-instance p3, Landroid/content/IntentFilter;

    const-string p4, "android.bluetooth.device.action.ACL_CONNECTED"

    invoke-direct {p3, p4}, Landroid/content/IntentFilter;-><init>(Ljava/lang/String;)V

    invoke-virtual {p1, p2, p3}, Landroid/content/Context;->registerReceiver(Landroid/content/BroadcastReceiver;Landroid/content/IntentFilter;)Landroid/content/Intent;

    .line 72
    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->receiver:Landroid/content/BroadcastReceiver;

    new-instance p3, Landroid/content/IntentFilter;

    const-string p4, "android.bluetooth.device.action.ACL_DISCONNECTED"

    invoke-direct {p3, p4}, Landroid/content/IntentFilter;-><init>(Ljava/lang/String;)V

    .line 71
    invoke-virtual {p1, p2, p3}, Landroid/content/Context;->registerReceiver(Landroid/content/BroadcastReceiver;Landroid/content/IntentFilter;)Landroid/content/Intent;

    :goto_0
    return-void
.end method

.method public synthetic constructor <init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;Landroid/media/AudioManager;IILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 7

    and-int/lit8 p8, p7, 0x10

    if-eqz p8, :cond_1

    const-string p5, "audio"

    .line 34
    invoke-virtual {p1, p5}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object p5

    if-eqz p5, :cond_0

    check-cast p5, Landroid/media/AudioManager;

    goto :goto_0

    :cond_0
    new-instance p1, Lkotlin/TypeCastException;

    const-string p2, "null cannot be cast to non-null type android.media.AudioManager"

    invoke-direct {p1, p2}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    :goto_0
    move-object v5, p5

    and-int/lit8 p5, p7, 0x20

    if-eqz p5, :cond_2

    .line 35
    sget p6, Landroid/os/Build$VERSION;->SDK_INT:I

    :cond_2
    move v6, p6

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    move-object v3, p3

    move-object v4, p4

    invoke-direct/range {v0 .. v6}, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;-><init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;Landroid/media/AudioManager;I)V

    return-void
.end method

.method private final getReadableType(I)Ljava/lang/String;
    .locals 2

    const/4 v0, 0x1

    if-eq p1, v0, :cond_5

    const/4 v0, 0x2

    if-eq p1, v0, :cond_4

    const/4 v0, 0x3

    if-eq p1, v0, :cond_3

    const/4 v0, 0x4

    if-eq p1, v0, :cond_2

    const/4 v0, 0x7

    if-eq p1, v0, :cond_1

    const/16 v0, 0x8

    if-eq p1, v0, :cond_1

    const/16 v0, 0x12

    if-eq p1, v0, :cond_5

    const/16 v0, 0x16

    if-eq p1, v0, :cond_0

    .line 247
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Unknown (AudioDeviceInfo: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const/16 p1, 0x29

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    :cond_0
    const-string p1, "USB Headset"

    goto :goto_0

    :cond_1
    const-string p1, "Bluetooth"

    goto :goto_0

    :cond_2
    const-string p1, "Wired Headphone"

    goto :goto_0

    :cond_3
    const-string p1, "Wired Headset"

    goto :goto_0

    :cond_4
    const-string p1, "Speaker"

    goto :goto_0

    :cond_5
    const-string p1, "Handset"

    :goto_0
    return-object p1
.end method

.method private final setupAudioDevice(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;)V
    .locals 4

    .line 210
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$WhenMappings;->$EnumSwitchMapping$1:[I

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x3

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-eq p1, v1, :cond_1

    const/4 v3, 0x2

    if-eq p1, v3, :cond_0

    .line 228
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->audioManager:Landroid/media/AudioManager;

    .line 229
    invoke-virtual {p1}, Landroid/media/AudioManager;->stopBluetoothSco()V

    .line 230
    invoke-virtual {p1, v2}, Landroid/media/AudioManager;->setBluetoothScoOn(Z)V

    .line 231
    invoke-virtual {p1, v0}, Landroid/media/AudioManager;->setMode(I)V

    .line 232
    invoke-virtual {p1, v2}, Landroid/media/AudioManager;->setSpeakerphoneOn(Z)V

    goto :goto_0

    .line 221
    :cond_0
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->audioManager:Landroid/media/AudioManager;

    .line 222
    invoke-virtual {p1, v0}, Landroid/media/AudioManager;->setMode(I)V

    .line 223
    invoke-virtual {p1, v2}, Landroid/media/AudioManager;->setSpeakerphoneOn(Z)V

    .line 224
    invoke-virtual {p1}, Landroid/media/AudioManager;->startBluetoothSco()V

    .line 225
    invoke-virtual {p1, v1}, Landroid/media/AudioManager;->setBluetoothScoOn(Z)V

    goto :goto_0

    .line 212
    :cond_1
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->audioManager:Landroid/media/AudioManager;

    .line 215
    invoke-virtual {p1}, Landroid/media/AudioManager;->stopBluetoothSco()V

    .line 216
    invoke-virtual {p1, v0}, Landroid/media/AudioManager;->setMode(I)V

    .line 217
    invoke-virtual {p1, v2}, Landroid/media/AudioManager;->setBluetoothScoOn(Z)V

    .line 218
    invoke-virtual {p1, v1}, Landroid/media/AudioManager;->setSpeakerphoneOn(Z)V

    :goto_0
    return-void
.end method


# virtual methods
.method public addDeviceChangeObserver(Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 260
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->deviceChangeObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public chooseAudioDevice(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;)V
    .locals 3

    const-string v0, "mediaDevice"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 160
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$Companion;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController$Companion;->getAudioClientState()Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    move-result-object v0

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;->STARTED:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientState;

    if-eq v0, v1, :cond_0

    return-void

    .line 163
    :cond_0
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v0

    invoke-direct {p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->setupAudioDevice(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;)V

    .line 164
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object p1

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x3

    const/4 v1, 0x2

    const/4 v2, 0x1

    if-eq p1, v2, :cond_2

    if-eq p1, v1, :cond_3

    if-eq p1, v0, :cond_1

    const/4 v0, 0x4

    if-eq p1, v0, :cond_1

    const/4 v0, 0x0

    goto :goto_0

    :cond_1
    move v0, v2

    goto :goto_0

    :cond_2
    move v0, v1

    .line 172
    :cond_3
    :goto_0
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->audioClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;

    invoke-interface {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;->setRoute(I)Z

    move-result p1

    if-eqz p1, :cond_4

    .line 174
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->audioInputSelected:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    invoke-interface {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;->pushHistory(Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;)V

    :cond_4
    return-void
.end method

.method public getActiveAudioDevice()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;
    .locals 7

    .line 180
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->buildVersion:I

    const/4 v1, 0x0

    const/16 v2, 0x18

    if-lt v0, v2, :cond_d

    .line 181
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->audioManager:Landroid/media/AudioManager;

    invoke-virtual {v0}, Landroid/media/AudioManager;->getActiveRecordingConfigurations()Ljava/util/List;

    move-result-object v0

    const-string v2, "audioManager.activeRecordingConfigurations"

    invoke-static {v0, v2}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/util/Collection;

    invoke-interface {v0}, Ljava/util/Collection;->isEmpty()Z

    move-result v0

    const/4 v3, 0x1

    xor-int/2addr v0, v3

    if-eqz v0, :cond_d

    .line 183
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->audioManager:Landroid/media/AudioManager;

    invoke-virtual {v0}, Landroid/media/AudioManager;->getActiveRecordingConfigurations()Ljava/util/List;

    move-result-object v0

    invoke-static {v0, v2}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 280
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    const/4 v4, 0x0

    if-eqz v2, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    move-object v5, v2

    check-cast v5, Landroid/media/AudioRecordingConfiguration;

    const-string v6, "config"

    .line 183
    invoke-static {v5, v6}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v5}, Landroid/media/AudioRecordingConfiguration;->getAudioDevice()Landroid/media/AudioDeviceInfo;

    move-result-object v5

    if-eqz v5, :cond_1

    move v5, v3

    goto :goto_0

    :cond_1
    move v5, v4

    :goto_0
    if-eqz v5, :cond_0

    goto :goto_1

    :cond_2
    move-object v2, v1

    .line 281
    :goto_1
    check-cast v2, Landroid/media/AudioRecordingConfiguration;

    if-eqz v2, :cond_3

    invoke-virtual {v2}, Landroid/media/AudioRecordingConfiguration;->getAudioDevice()Landroid/media/AudioDeviceInfo;

    move-result-object v0

    goto :goto_2

    :cond_3
    move-object v0, v1

    :goto_2
    if-eqz v0, :cond_9

    .line 185
    invoke-virtual {v0}, Landroid/media/AudioDeviceInfo;->getType()I

    move-result v0

    .line 186
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType$Companion;

    invoke-virtual {v2, v0}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType$Companion;->fromAudioDeviceInfo(I)Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v2

    const/16 v5, 0xf

    if-ne v0, v5, :cond_5

    .line 189
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->audioManager:Landroid/media/AudioManager;

    invoke-virtual {v0}, Landroid/media/AudioManager;->isSpeakerphoneOn()Z

    move-result v0

    if-eqz v0, :cond_4

    .line 190
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType$Companion;

    const/4 v2, 0x2

    invoke-virtual {v0, v2}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType$Companion;->fromAudioDeviceInfo(I)Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v0

    goto :goto_3

    .line 192
    :cond_4
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType$Companion;

    invoke-virtual {v0, v3}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType$Companion;->fromAudioDeviceInfo(I)Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v0

    :goto_3
    move-object v2, v0

    .line 195
    :cond_5
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->listAudioDevices()Ljava/util/List;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 282
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_6
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v5

    if-eqz v5, :cond_8

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v5

    move-object v6, v5

    check-cast v6, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 196
    invoke-virtual {v6}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v6

    if-ne v6, v2, :cond_7

    move v6, v3

    goto :goto_4

    :cond_7
    move v6, v4

    :goto_4
    if-eqz v6, :cond_6

    move-object v1, v5

    .line 283
    :cond_8
    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    return-object v1

    .line 201
    :cond_9
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->audioManager:Landroid/media/AudioManager;

    invoke-virtual {v0}, Landroid/media/AudioManager;->isSpeakerphoneOn()Z

    move-result v0

    if-eqz v0, :cond_d

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->listAudioDevices()Ljava/util/List;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 284
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_a
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_c

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    move-object v5, v2

    check-cast v5, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 202
    invoke-virtual {v5}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v5

    sget-object v6, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->AUDIO_BUILTIN_SPEAKER:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    if-ne v5, v6, :cond_b

    move v5, v3

    goto :goto_5

    :cond_b
    move v5, v4

    :goto_5
    if-eqz v5, :cond_a

    move-object v1, v2

    .line 285
    :cond_c
    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    :cond_d
    return-object v1
.end method

.method public getActiveCamera()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;
    .locals 1

    .line 252
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->videoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;->getActiveCamera()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    move-result-object v0

    return-object v0
.end method

.method public listAudioDevices()Ljava/util/List;
    .locals 21
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
            ">;"
        }
    .end annotation

    move-object/from16 v0, p0

    .line 79
    iget v1, v0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->buildVersion:I

    iget v2, v0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->AUDIO_MANAGER_API_LEVEL:I

    const/4 v3, 0x3

    const/4 v4, 0x2

    const/4 v5, 0x1

    if-lt v1, v2, :cond_b

    new-array v1, v4, [Ljava/lang/Integer;

    .line 83
    invoke-static {v5}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    const/4 v6, 0x0

    aput-object v2, v1, v6

    const/16 v2, 0x12

    .line 84
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    aput-object v2, v1, v5

    .line 82
    invoke-static {v1}, Lkotlin/collections/SetsKt;->setOf([Ljava/lang/Object;)Ljava/util/Set;

    move-result-object v1

    .line 87
    new-instance v2, Ljava/util/ArrayList;

    invoke-direct {v2}, Ljava/util/ArrayList;-><init>()V

    check-cast v2, Ljava/util/List;

    .line 89
    iget-object v7, v0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->audioManager:Landroid/media/AudioManager;

    invoke-virtual {v7, v4}, Landroid/media/AudioManager;->getDevices(I)[Landroid/media/AudioDeviceInfo;

    move-result-object v4

    array-length v7, v4

    move v8, v6

    move v9, v8

    move v10, v9

    move v11, v10

    :goto_0
    if-ge v8, v7, :cond_5

    aget-object v12, v4, v8

    const-string v13, "device"

    .line 94
    invoke-static {v12, v13}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v12}, Landroid/media/AudioDeviceInfo;->getType()I

    move-result v13

    if-eq v13, v3, :cond_0

    invoke-virtual {v12}, Landroid/media/AudioDeviceInfo;->getType()I

    move-result v13

    const/4 v14, 0x4

    if-eq v13, v14, :cond_0

    invoke-virtual {v12}, Landroid/media/AudioDeviceInfo;->getType()I

    move-result v13

    const/16 v14, 0x16

    if-ne v13, v14, :cond_1

    :cond_0
    add-int/lit8 v9, v9, 0x1

    move v10, v5

    .line 101
    :cond_1
    invoke-virtual {v12}, Landroid/media/AudioDeviceInfo;->getType()I

    move-result v13

    invoke-static {v13}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v13

    invoke-interface {v1, v13}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v13

    if-eqz v13, :cond_3

    if-eqz v11, :cond_2

    goto :goto_1

    :cond_2
    move v11, v5

    .line 108
    :cond_3
    invoke-virtual {v12}, Landroid/media/AudioDeviceInfo;->getType()I

    move-result v13

    const/16 v14, 0x8

    if-ne v13, v14, :cond_4

    goto :goto_1

    .line 111
    :cond_4
    new-instance v13, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 112
    new-instance v14, Ljava/lang/StringBuilder;

    invoke-direct {v14}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v12}, Landroid/media/AudioDeviceInfo;->getProductName()Ljava/lang/CharSequence;

    move-result-object v15

    invoke-virtual {v14, v15}, Ljava/lang/StringBuilder;->append(Ljava/lang/CharSequence;)Ljava/lang/StringBuilder;

    const-string v15, " ("

    invoke-virtual {v14, v15}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v12}, Landroid/media/AudioDeviceInfo;->getType()I

    move-result v15

    invoke-direct {v0, v15}, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->getReadableType(I)Ljava/lang/String;

    move-result-object v15

    invoke-virtual {v14, v15}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const/16 v15, 0x29

    invoke-virtual {v14, v15}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    invoke-virtual {v14}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v16

    .line 113
    sget-object v14, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType$Companion;

    .line 114
    invoke-virtual {v12}, Landroid/media/AudioDeviceInfo;->getType()I

    move-result v12

    .line 113
    invoke-virtual {v14, v12}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType$Companion;->fromAudioDeviceInfo(I)Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v17

    const/16 v18, 0x0

    const/16 v19, 0x4

    const/16 v20, 0x0

    move-object v15, v13

    .line 111
    invoke-direct/range {v15 .. v20}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;-><init>(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;Ljava/lang/String;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 110
    invoke-interface {v2, v13}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :goto_1
    add-int/lit8 v8, v8, 0x1

    goto :goto_0

    :cond_5
    if-le v9, v5, :cond_6

    .line 122
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$listAudioDevices$1;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$listAudioDevices$1;

    check-cast v1, Lj$/util/function/Predicate;

    invoke-static {v2, v1}, Lj$/util/Collection$-EL;->removeIf(Ljava/util/Collection;Lj$/util/function/Predicate;)Z

    :cond_6
    if-eqz v10, :cond_a

    .line 123
    check-cast v2, Ljava/lang/Iterable;

    .line 277
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/Collection;

    .line 278
    invoke-interface {v2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :cond_7
    :goto_2
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_9

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    move-object v4, v3

    check-cast v4, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 123
    invoke-virtual {v4}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v4

    sget-object v7, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->AUDIO_HANDSET:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    if-eq v4, v7, :cond_8

    move v4, v5

    goto :goto_3

    :cond_8
    move v4, v6

    :goto_3
    if-eqz v4, :cond_7

    invoke-interface {v1, v3}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_2

    .line 279
    :cond_9
    move-object v2, v1

    check-cast v2, Ljava/util/List;

    :cond_a
    return-object v2

    .line 125
    :cond_b
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/List;

    .line 127
    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 128
    invoke-direct {v0, v4}, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->getReadableType(I)Ljava/lang/String;

    move-result-object v7

    .line 129
    sget-object v8, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->AUDIO_BUILTIN_SPEAKER:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    const/4 v9, 0x0

    const/4 v10, 0x4

    const/4 v11, 0x0

    move-object v6, v2

    .line 127
    invoke-direct/range {v6 .. v11}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;-><init>(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;Ljava/lang/String;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 126
    invoke-interface {v1, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 132
    iget-object v2, v0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->audioManager:Landroid/media/AudioManager;

    invoke-virtual {v2}, Landroid/media/AudioManager;->isWiredHeadsetOn()Z

    move-result v2

    if-eqz v2, :cond_c

    .line 134
    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 135
    invoke-direct {v0, v3}, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->getReadableType(I)Ljava/lang/String;

    move-result-object v7

    .line 136
    sget-object v8, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->AUDIO_WIRED_HEADSET:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    const/4 v9, 0x0

    const/4 v10, 0x4

    const/4 v11, 0x0

    move-object v6, v2

    .line 134
    invoke-direct/range {v6 .. v11}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;-><init>(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;Ljava/lang/String;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 133
    invoke-interface {v1, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_4

    .line 141
    :cond_c
    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 142
    invoke-direct {v0, v5}, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->getReadableType(I)Ljava/lang/String;

    move-result-object v13

    .line 143
    sget-object v14, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->AUDIO_HANDSET:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    const/4 v15, 0x0

    const/16 v16, 0x4

    const/16 v17, 0x0

    move-object v12, v2

    .line 141
    invoke-direct/range {v12 .. v17}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;-><init>(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;Ljava/lang/String;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 140
    invoke-interface {v1, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 147
    :goto_4
    iget-object v2, v0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->audioManager:Landroid/media/AudioManager;

    invoke-virtual {v2}, Landroid/media/AudioManager;->isBluetoothScoOn()Z

    move-result v2

    if-eqz v2, :cond_d

    .line 149
    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    const/4 v3, 0x7

    .line 150
    invoke-direct {v0, v3}, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->getReadableType(I)Ljava/lang/String;

    move-result-object v4

    .line 151
    sget-object v5, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->AUDIO_BLUETOOTH:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    const/4 v6, 0x0

    const/4 v7, 0x4

    const/4 v8, 0x0

    move-object v3, v2

    .line 149
    invoke-direct/range {v3 .. v8}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;-><init>(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;Ljava/lang/String;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 148
    invoke-interface {v1, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_d
    return-object v1
.end method

.method public final notifyAudioDeviceChange()V
    .locals 3

    .line 269
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->deviceChangeObservers:Ljava/util/Set;

    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$notifyAudioDeviceChange$1;

    invoke-direct {v2, p0}, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$notifyAudioDeviceChange$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;)V

    check-cast v2, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public removeDeviceChangeObserver(Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 264
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->deviceChangeObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public switchCamera()V
    .locals 1

    .line 256
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->videoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;->switchCamera()V

    return-void
.end method
