.class public final Lcz/acrobits/libsoftphone/Instance$VoiceUnitMonitor;
.super Ljava/lang/Object;
.source "Instance.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Instance;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "VoiceUnitMonitor"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 5138
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native cancelCallLocalAudio()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native cancelCallRemoteAudio()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native subscribeCallLocalAudio(Lcz/acrobits/libsoftphone/callback/LocalAudioCallback;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native subscribeCallRemoteAudio(Lcz/acrobits/libsoftphone/callback/RemoteAudioCallback;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
