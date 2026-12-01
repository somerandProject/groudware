.class public Lcz/acrobits/libsoftphone/internal/voiceunit/VibratingManager;
.super Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;
.source "VibratingManager.java"


# static fields
.field private static final VIBRATION:[J


# instance fields
.field private mVibrator:Landroid/os/Vibrator;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    const/4 v0, 0x5

    new-array v0, v0, [J

    .line 20
    fill-array-data v0, :array_0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VibratingManager;->VIBRATION:[J

    return-void

    nop

    :array_0
    .array-data 8
        0x0
        0x1f4
        0x12c
        0x1f4
        0x12c
    .end array-data
.end method

.method public constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 28
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;-><init>()V

    return-void
.end method


# virtual methods
.method protected isVibrating()Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 76
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VibratingManager;->mVibrator:Landroid/os/Vibrator;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method protected shouldRingerVibrate()Z
    .locals 4
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 85
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/DndUtil;->isDndOn()Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/libsoftphone/internal/DndUtil;->isPriorityNumberCalling()Z

    move-result v0

    if-nez v0, :cond_0

    return v1

    .line 88
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    const-string v2, "audio"

    invoke-virtual {v0, v2}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/media/AudioManager;

    .line 90
    invoke-virtual {v0}, Landroid/media/AudioManager;->getRingerMode()I

    move-result v0

    if-eqz v0, :cond_4

    const/4 v2, 0x1

    if-eq v0, v2, :cond_3

    .line 104
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v3, 0x17

    if-ge v0, v3, :cond_1

    return v2

    .line 106
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v0

    const-string v3, "vibrate_when_ringing"

    invoke-static {v0, v3, v1}, Landroid/provider/Settings$System;->getInt(Landroid/content/ContentResolver;Ljava/lang/String;I)I

    move-result v0

    if-lez v0, :cond_2

    move v1, v2

    :cond_2
    return v1

    :cond_3
    return v2

    :cond_4
    return v1
.end method

.method protected stopVibrating()Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 62
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VibratingManager;->mVibrator:Landroid/os/Vibrator;

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return v0

    .line 64
    :cond_0
    invoke-virtual {v0}, Landroid/os/Vibrator;->cancel()V

    const/4 v0, 0x0

    .line 65
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VibratingManager;->mVibrator:Landroid/os/Vibrator;

    const/4 v0, 0x1

    return v0
.end method

.method protected vibrate(Z)Z
    .locals 5
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 36
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/VibratingManager;->stopVibrating()Z

    .line 38
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "vibrator"

    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/os/Vibrator;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VibratingManager;->mVibrator:Landroid/os/Vibrator;

    const/4 v1, 0x0

    const/4 v2, 0x0

    if-eqz v0, :cond_5

    .line 40
    invoke-virtual {v0}, Landroid/os/Vibrator;->hasVibrator()Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_1

    .line 46
    :cond_0
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v3, 0x1a

    const/4 v4, -0x1

    if-ge v0, v3, :cond_2

    .line 47
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VibratingManager;->mVibrator:Landroid/os/Vibrator;

    sget-object v3, Lcz/acrobits/libsoftphone/internal/voiceunit/VibratingManager;->VIBRATION:[J

    if-eqz p1, :cond_1

    move v2, v4

    :cond_1
    invoke-virtual {v0, v3, v2}, Landroid/os/Vibrator;->vibrate([JI)V

    goto :goto_0

    .line 49
    :cond_2
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VibratingManager;->mVibrator:Landroid/os/Vibrator;

    sget-object v3, Lcz/acrobits/libsoftphone/internal/voiceunit/VibratingManager;->VIBRATION:[J

    if-eqz p1, :cond_3

    move v2, v4

    :cond_3
    invoke-static {v3, v2}, Landroid/os/VibrationEffect;->createWaveform([JI)Landroid/os/VibrationEffect;

    move-result-object v2

    invoke-virtual {v0, v2}, Landroid/os/Vibrator;->vibrate(Landroid/os/VibrationEffect;)V

    :goto_0
    if-eqz p1, :cond_4

    .line 52
    iput-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VibratingManager;->mVibrator:Landroid/os/Vibrator;

    :cond_4
    const/4 p1, 0x1

    return p1

    .line 42
    :cond_5
    :goto_1
    iput-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VibratingManager;->mVibrator:Landroid/os/Vibrator;

    return v2
.end method
