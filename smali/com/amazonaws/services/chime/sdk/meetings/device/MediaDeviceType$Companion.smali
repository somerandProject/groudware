.class public final Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType$Companion;
.super Ljava/lang/Object;
.source "MediaDevice.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0003\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u000e\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006J\u000e\u0010\u0007\u001a\u00020\u00042\u0006\u0010\u0008\u001a\u00020\u0006\u00a8\u0006\t"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType$Companion;",
        "",
        "()V",
        "fromAudioDeviceInfo",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
        "audioDeviceInfo",
        "",
        "fromCameraMetadata",
        "cameraMetadata",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 127
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    .line 127
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType$Companion;-><init>()V

    return-void
.end method


# virtual methods
.method public final fromAudioDeviceInfo(I)Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;
    .locals 1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_4

    const/4 v0, 0x2

    if-eq p1, v0, :cond_3

    const/4 v0, 0x3

    if-eq p1, v0, :cond_2

    const/4 v0, 0x4

    if-eq p1, v0, :cond_2

    const/4 v0, 0x7

    if-eq p1, v0, :cond_1

    const/16 v0, 0x8

    if-eq p1, v0, :cond_1

    const/16 v0, 0x12

    if-eq p1, v0, :cond_4

    const/16 v0, 0x16

    if-eq p1, v0, :cond_0

    .line 138
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->OTHER:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    goto :goto_0

    .line 134
    :cond_0
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->AUDIO_USB_HEADSET:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    goto :goto_0

    .line 131
    :cond_1
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->AUDIO_BLUETOOTH:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    goto :goto_0

    .line 133
    :cond_2
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->AUDIO_WIRED_HEADSET:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    goto :goto_0

    .line 135
    :cond_3
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->AUDIO_BUILTIN_SPEAKER:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    goto :goto_0

    .line 137
    :cond_4
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->AUDIO_HANDSET:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    :goto_0
    return-object p1
.end method

.method public final fromCameraMetadata(I)Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;
    .locals 1

    if-eqz p1, :cond_2

    const/4 v0, 0x1

    if-eq p1, v0, :cond_1

    const/4 v0, 0x2

    if-eq p1, v0, :cond_0

    .line 147
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->OTHER:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    goto :goto_0

    .line 146
    :cond_0
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->VIDEO_EXTERNAL_CAMERA:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    goto :goto_0

    .line 145
    :cond_1
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->VIDEO_BACK_CAMERA:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    goto :goto_0

    .line 144
    :cond_2
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->VIDEO_FRONT_CAMERA:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    :goto_0
    return-object p1
.end method
