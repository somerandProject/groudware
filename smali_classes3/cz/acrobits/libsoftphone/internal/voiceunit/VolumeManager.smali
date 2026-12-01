.class public Lcz/acrobits/libsoftphone/internal/voiceunit/VolumeManager;
.super Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;
.source "VolumeManager.java"


# instance fields
.field private final mAudioManager:Landroid/media/AudioManager;

.field private final mToneGeneratorDriver:Lcz/acrobits/libsoftphone/internal/voiceunit/ToneGeneratorDriver;


# direct methods
.method public constructor <init>()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 23
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;-><init>()V

    .line 24
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/ToneGeneratorDriver;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/ToneGeneratorDriver;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VolumeManager;->mToneGeneratorDriver:Lcz/acrobits/libsoftphone/internal/voiceunit/ToneGeneratorDriver;

    .line 25
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "audio"

    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/media/AudioManager;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VolumeManager;->mAudioManager:Landroid/media/AudioManager;

    return-void
.end method


# virtual methods
.method protected getMaxVolume()I
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 48
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VolumeManager;->mAudioManager:Landroid/media/AudioManager;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/media/AudioManager;->getStreamMaxVolume(I)I

    move-result v0

    return v0
.end method

.method protected getVolume()I
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 66
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VolumeManager;->mAudioManager:Landroid/media/AudioManager;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/media/AudioManager;->getStreamVolume(I)I

    move-result v0

    return v0
.end method

.method protected isRingerMuted()Z
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 34
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/DndUtil;->isDndOn()Z

    move-result v0

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    .line 36
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/DndUtil;->isPriorityNumberCalling()Z

    move-result v0

    xor-int/2addr v0, v1

    return v0

    .line 39
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VolumeManager;->mAudioManager:Landroid/media/AudioManager;

    invoke-virtual {v0}, Landroid/media/AudioManager;->getRingerMode()I

    move-result v0

    const/4 v2, 0x2

    if-eq v0, v2, :cond_1

    goto :goto_0

    :cond_1
    const/4 v1, 0x0

    :goto_0
    return v1
.end method

.method protected setCallWaitingTone(Z)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    if-eqz p1, :cond_0

    .line 76
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VolumeManager;->mToneGeneratorDriver:Lcz/acrobits/libsoftphone/internal/voiceunit/ToneGeneratorDriver;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/ToneGeneratorDriver;->playCallWaitingTone()V

    goto :goto_0

    .line 78
    :cond_0
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VolumeManager;->mToneGeneratorDriver:Lcz/acrobits/libsoftphone/internal/voiceunit/ToneGeneratorDriver;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/ToneGeneratorDriver;->stop()V

    :goto_0
    return-void
.end method

.method protected setMicrophoneMute(Z)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 57
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VolumeManager;->mAudioManager:Landroid/media/AudioManager;

    invoke-virtual {v0, p1}, Landroid/media/AudioManager;->setMicrophoneMute(Z)V

    return-void
.end method
