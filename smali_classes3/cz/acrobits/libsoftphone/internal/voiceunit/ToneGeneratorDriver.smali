.class public Lcz/acrobits/libsoftphone/internal/voiceunit/ToneGeneratorDriver;
.super Ljava/lang/Object;
.source "ToneGeneratorDriver.java"


# instance fields
.field private mGenerator:Landroid/media/ToneGenerator;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 11
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public playCallWaitingTone()V
    .locals 3

    .line 20
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/ToneGeneratorDriver;->mGenerator:Landroid/media/ToneGenerator;

    if-eqz v0, :cond_0

    return-void

    .line 23
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Playing call waiting tone..."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 24
    new-instance v0, Landroid/media/ToneGenerator;

    const/4 v1, 0x0

    const/16 v2, 0x64

    invoke-direct {v0, v1, v2}, Landroid/media/ToneGenerator;-><init>(II)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/ToneGeneratorDriver;->mGenerator:Landroid/media/ToneGenerator;

    const/16 v1, 0x16

    .line 25
    invoke-virtual {v0, v1}, Landroid/media/ToneGenerator;->startTone(I)Z

    return-void
.end method

.method public stop()V
    .locals 2

    .line 32
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/ToneGeneratorDriver;->mGenerator:Landroid/media/ToneGenerator;

    if-nez v0, :cond_0

    return-void

    .line 35
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Stopping call waiting tone..."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 36
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/ToneGeneratorDriver;->mGenerator:Landroid/media/ToneGenerator;

    invoke-virtual {v0}, Landroid/media/ToneGenerator;->stopTone()V

    .line 37
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/ToneGeneratorDriver;->mGenerator:Landroid/media/ToneGenerator;

    invoke-virtual {v0}, Landroid/media/ToneGenerator;->release()V

    const/4 v0, 0x0

    .line 38
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/ToneGeneratorDriver;->mGenerator:Landroid/media/ToneGenerator;

    return-void
.end method
