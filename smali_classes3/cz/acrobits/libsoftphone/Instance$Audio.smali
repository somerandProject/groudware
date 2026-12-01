.class public final Lcz/acrobits/libsoftphone/Instance$Audio;
.super Ljava/lang/Object;
.source "Instance.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Instance;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Audio"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 129
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native dtmfOff()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static dtmfOn(B)V
    .locals 1

    const/4 v0, 0x1

    .line 203
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/Instance$Audio;->dtmfOn(BZ)V

    return-void
.end method

.method public static native dtmfOn(BZ)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static dtmfOn(C)V
    .locals 1

    int-to-byte p0, p0

    const/4 v0, 0x1

    .line 227
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/Instance$Audio;->dtmfOn(BZ)V

    return-void
.end method

.method public static dtmfOn(CZ)V
    .locals 0

    int-to-byte p0, p0

    .line 179
    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/Instance$Audio;->dtmfOn(BZ)V

    return-void
.end method

.method public static native getAvailableCallAudioRoutes()[Lcz/acrobits/libsoftphone/data/AudioRoute;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getCallAudioRoute()Lcz/acrobits/libsoftphone/data/AudioRoute;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getCurrentHardwareAudioRoute()Lcz/acrobits/libsoftphone/data/AudioRoute;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isDeviceMuted()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static isMuted()Z
    .locals 1

    .line 261
    sget-object v0, Lcz/acrobits/libsoftphone/data/Microphone;->Physical:Lcz/acrobits/libsoftphone/data/Microphone;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Audio;->isMuted(Lcz/acrobits/libsoftphone/data/Microphone;)Z

    move-result v0

    return v0
.end method

.method public static native isMuted(Lcz/acrobits/libsoftphone/data/Microphone;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native setCallAudioRoute(Lcz/acrobits/libsoftphone/data/AudioRoute;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native setMuted(Lcz/acrobits/libsoftphone/data/Microphone;Z)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static setMuted(Z)V
    .locals 1

    .line 284
    sget-object v0, Lcz/acrobits/libsoftphone/data/Microphone;->Physical:Lcz/acrobits/libsoftphone/data/Microphone;

    invoke-static {v0, p0}, Lcz/acrobits/libsoftphone/Instance$Audio;->setMuted(Lcz/acrobits/libsoftphone/data/Microphone;Z)V

    return-void
.end method
