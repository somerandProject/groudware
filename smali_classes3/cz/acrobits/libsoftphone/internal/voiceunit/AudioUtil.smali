.class public final Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUtil;
.super Ljava/lang/Object;
.source "AudioUtil.java"


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 23
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static formatAudioDeviceProductName(Landroid/media/AudioDeviceInfo;)Ljava/lang/CharSequence;
    .locals 3

    .line 132
    invoke-virtual {p0}, Landroid/media/AudioDeviceInfo;->getProductName()Ljava/lang/CharSequence;

    move-result-object p0

    .line 133
    sget-object v0, Landroid/os/Build;->MODEL:Ljava/lang/String;

    invoke-virtual {v0, p0}, Ljava/lang/String;->contentEquals(Ljava/lang/CharSequence;)Z

    move-result v0

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-eqz v0, :cond_0

    new-array v0, v2, [Ljava/lang/Object;

    aput-object p0, v0, v1

    const-string p0, "<%s> (system)"

    .line 134
    invoke-static {p0, v0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    :cond_0
    new-array v0, v2, [Ljava/lang/Object;

    aput-object p0, v0, v1

    const-string p0, "<%s>"

    .line 135
    invoke-static {p0, v0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static formatCallAudioStateRoute(I)Ljava/lang/CharSequence;
    .locals 2

    .line 142
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    and-int/lit8 v1, p0, 0x8

    if-eqz v1, :cond_0

    const-string v1, "ROUTE_SPEAKER"

    .line 144
    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_0
    and-int/lit8 v1, p0, 0x4

    if-eqz v1, :cond_1

    const-string v1, "ROUTE_WIRED_HEADSET"

    .line 146
    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_1
    and-int/lit8 v1, p0, 0x2

    if-eqz v1, :cond_2

    const-string v1, "ROUTE_BLUETOOTH"

    .line 148
    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_2
    and-int/lit8 p0, p0, 0x1

    if-eqz p0, :cond_3

    const-string p0, "ROUTE_EARPIECE"

    .line 150
    invoke-interface {v0, p0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_3
    const-string p0, "|"

    .line 151
    invoke-static {p0, v0}, Lcz/acrobits/commons/util/StringUtil;->join(Ljava/lang/CharSequence;Ljava/lang/Iterable;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static formatDeviceInfoType(I)Ljava/lang/CharSequence;
    .locals 2

    packed-switch p0, :pswitch_data_0

    .line 122
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "unknown audioDeviceInfoType ("

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string p0, ")"

    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0

    :pswitch_0
    const-string p0, "TYPE_HDMI_EARC"

    return-object p0

    :pswitch_1
    const-string p0, "TYPE_ECHO_REFERENCE"

    return-object p0

    :pswitch_2
    const-string p0, "TYPE_BLE_SPEAKER"

    return-object p0

    :pswitch_3
    const-string p0, "TYPE_BLE_HEADSET"

    return-object p0

    :pswitch_4
    const-string p0, "TYPE_REMOTE_SUBMIX"

    return-object p0

    :pswitch_5
    const-string p0, "TYPE_BUILTIN_SPEAKER_SAFE"

    return-object p0

    :pswitch_6
    const-string p0, "TYPE_HEARING_AID"

    return-object p0

    :pswitch_7
    const-string p0, "TYPE_USB_HEADSET"

    return-object p0

    :pswitch_8
    const-string p0, "TYPE_BUS"

    return-object p0

    :pswitch_9
    const-string p0, "TYPE_IP"

    return-object p0

    :pswitch_a
    const-string p0, "TYPE_AUX_LINE"

    return-object p0

    :pswitch_b
    const-string p0, "TYPE_TELEPHONY"

    return-object p0

    :pswitch_c
    const-string p0, "TYPE_TV_TUNER"

    return-object p0

    :pswitch_d
    const-string p0, "TYPE_FM_TUNER"

    return-object p0

    :pswitch_e
    const-string p0, "TYPE_BUILTIN_MIC"

    return-object p0

    :pswitch_f
    const-string p0, "TYPE_FM"

    return-object p0

    :pswitch_10
    const-string p0, "TYPE_DOCK"

    return-object p0

    :pswitch_11
    const-string p0, "TYPE_USB_ACCESSORY"

    return-object p0

    :pswitch_12
    const-string p0, "TYPE_USB_DEVICE"

    return-object p0

    :pswitch_13
    const-string p0, "TYPE_HDMI_ARC"

    return-object p0

    :pswitch_14
    const-string p0, "TYPE_HDMI"

    return-object p0

    :pswitch_15
    const-string p0, "TYPE_BLUETOOTH_A2DP"

    return-object p0

    :pswitch_16
    const-string p0, "TYPE_BLUETOOTH_SCO"

    return-object p0

    :pswitch_17
    const-string p0, "TYPE_LINE_DIGITAL"

    return-object p0

    :pswitch_18
    const-string p0, "TYPE_LINE_ANALOG"

    return-object p0

    :pswitch_19
    const-string p0, "TYPE_WIRED_HEADPHONES"

    return-object p0

    :pswitch_1a
    const-string p0, "TYPE_WIRED_HEADSET"

    return-object p0

    :pswitch_1b
    const-string p0, "TYPE_BUILTIN_SPEAKER"

    return-object p0

    :pswitch_1c
    const-string p0, "TYPE_BUILTIN_EARPIECE"

    return-object p0

    :pswitch_1d
    const-string p0, "TYPE_UNKNOWN"

    return-object p0

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_1d
        :pswitch_1c
        :pswitch_1b
        :pswitch_1a
        :pswitch_19
        :pswitch_18
        :pswitch_17
        :pswitch_16
        :pswitch_15
        :pswitch_14
        :pswitch_13
        :pswitch_12
        :pswitch_11
        :pswitch_10
        :pswitch_f
        :pswitch_e
        :pswitch_d
        :pswitch_c
        :pswitch_b
        :pswitch_a
        :pswitch_9
        :pswitch_8
        :pswitch_7
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public static formatFocusChange(I)Ljava/lang/CharSequence;
    .locals 2

    packed-switch p0, :pswitch_data_0

    .line 50
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "unknown focus ("

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string p0, ")"

    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0

    :pswitch_0
    const-string p0, "AUDIOFOCUS_GAIN_TRANSIENT_EXCLUSIVE"

    return-object p0

    :pswitch_1
    const-string p0, "AUDIOFOCUS_GAIN_TRANSIENT_MAY_DUCK"

    return-object p0

    :pswitch_2
    const-string p0, "AUDIOFOCUS_GAIN_TRANSIENT"

    return-object p0

    :pswitch_3
    const-string p0, "AUDIOFOCUS_GAIN"

    return-object p0

    :pswitch_4
    const-string p0, "AUDIOFOCUS_NONE"

    return-object p0

    :pswitch_5
    const-string p0, "AUDIOFOCUS_LOSS"

    return-object p0

    :pswitch_6
    const-string p0, "AUDIOFOCUS_LOSS_TRANSIENT"

    return-object p0

    :pswitch_7
    const-string p0, "AUDIOFOCUS_LOSS_TRANSIENT_CAN_DUCK"

    return-object p0

    :pswitch_data_0
    .packed-switch -0x3
        :pswitch_7
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method
