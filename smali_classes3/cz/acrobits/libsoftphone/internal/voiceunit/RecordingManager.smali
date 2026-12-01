.class public Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager;
.super Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;
.source "RecordingManager.java"


# instance fields
.field private final mAudioManager:Landroid/media/AudioManager;

.field private mCallback:Landroid/media/AudioManager$AudioRecordingCallback;


# direct methods
.method public constructor <init>()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 25
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;-><init>()V

    .line 26
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "audio"

    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/media/AudioManager;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager;->mAudioManager:Landroid/media/AudioManager;

    return-void
.end method


# virtual methods
.method protected getActiveRecordingConfigurationsCount()I
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 77
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x18

    if-ge v0, v1, :cond_0

    const/4 v0, 0x0

    return v0

    .line 80
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager;->mAudioManager:Landroid/media/AudioManager;

    invoke-virtual {v0}, Landroid/media/AudioManager;->getActiveRecordingConfigurations()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    return v0
.end method

.method public native onRecordingConfigurationChanged()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method protected registerForRecordingChanges()V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 35
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x18

    if-lt v0, v1, :cond_0

    .line 37
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager;->unregisterFromRecordingChanges()V

    .line 39
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager$1;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager$1;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager;->mCallback:Landroid/media/AudioManager$AudioRecordingCallback;

    .line 49
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager;->mAudioManager:Landroid/media/AudioManager;

    const/4 v2, 0x0

    invoke-virtual {v1, v0, v2}, Landroid/media/AudioManager;->registerAudioRecordingCallback(Landroid/media/AudioManager$AudioRecordingCallback;Landroid/os/Handler;)V

    :cond_0
    return-void
.end method

.method protected unregisterFromRecordingChanges()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 59
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x18

    if-ge v0, v1, :cond_0

    return-void

    .line 62
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager;->mCallback:Landroid/media/AudioManager$AudioRecordingCallback;

    if-eqz v0, :cond_1

    .line 63
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager;->mAudioManager:Landroid/media/AudioManager;

    invoke-virtual {v1, v0}, Landroid/media/AudioManager;->unregisterAudioRecordingCallback(Landroid/media/AudioManager$AudioRecordingCallback;)V

    :cond_1
    const/4 v0, 0x0

    .line 64
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager;->mCallback:Landroid/media/AudioManager$AudioRecordingCallback;

    return-void
.end method
