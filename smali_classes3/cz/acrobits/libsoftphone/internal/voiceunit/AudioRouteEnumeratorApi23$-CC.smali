.class public final synthetic Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteEnumeratorApi23$-CC;
.super Ljava/lang/Object;
.source "AudioRouteEnumeratorApi23.java"


# direct methods
.method public static $default$getAvailableRouteSet(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteEnumeratorApi23;Landroid/media/AudioManager;)Ljava/util/HashSet;
    .locals 6
    .param p0, "_this"    # Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteEnumeratorApi23;

    const/4 v0, 0x3

    .line 21
    invoke-virtual {p1, v0}, Landroid/media/AudioManager;->getDevices(I)[Landroid/media/AudioDeviceInfo;

    move-result-object p1

    .line 22
    new-instance v1, Ljava/util/HashSet;

    invoke-direct {v1}, Ljava/util/HashSet;-><init>()V

    .line 23
    array-length v2, p1

    const/4 v3, 0x0

    :goto_0
    if-ge v3, v2, :cond_4

    aget-object v4, p1, v3

    .line 26
    invoke-virtual {v4}, Landroid/media/AudioDeviceInfo;->getType()I

    move-result v4

    const/4 v5, 0x1

    if-eq v4, v5, :cond_3

    const/4 v5, 0x2

    if-eq v4, v5, :cond_2

    if-eq v4, v0, :cond_1

    const/4 v5, 0x4

    if-eq v4, v5, :cond_1

    const/4 v5, 0x7

    if-eq v4, v5, :cond_0

    packed-switch v4, :pswitch_data_0

    goto :goto_1

    .line 42
    :cond_0
    :pswitch_0
    sget-object v4, Lcz/acrobits/libsoftphone/data/AudioRoute;->BluetoothSCO:Lcz/acrobits/libsoftphone/data/AudioRoute;

    invoke-virtual {v1, v4}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 38
    :cond_1
    :pswitch_1
    sget-object v4, Lcz/acrobits/libsoftphone/data/AudioRoute;->Headset:Lcz/acrobits/libsoftphone/data/AudioRoute;

    invoke-virtual {v1, v4}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 33
    :cond_2
    :pswitch_2
    sget-object v4, Lcz/acrobits/libsoftphone/data/AudioRoute;->Speaker:Lcz/acrobits/libsoftphone/data/AudioRoute;

    invoke-virtual {v1, v4}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 29
    :cond_3
    sget-object v4, Lcz/acrobits/libsoftphone/data/AudioRoute;->Receiver:Lcz/acrobits/libsoftphone/data/AudioRoute;

    invoke-virtual {v1, v4}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    :goto_1
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_4
    return-object v1

    nop

    :pswitch_data_0
    .packed-switch 0x16
        :pswitch_1
        :pswitch_0
        :pswitch_2
    .end packed-switch
.end method
