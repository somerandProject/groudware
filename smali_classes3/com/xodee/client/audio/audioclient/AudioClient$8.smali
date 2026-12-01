.class synthetic Lcom/xodee/client/audio/audioclient/AudioClient$8;
.super Ljava/lang/Object;
.source "AudioClient.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/xodee/client/audio/audioclient/AudioClient;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1008
    name = null
.end annotation


# static fields
.field static final synthetic $SwitchMap$com$xodee$client$audio$audioclient$AudioClient$AudioModeInternal:[I


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 459
    invoke-static {}, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;->values()[Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcom/xodee/client/audio/audioclient/AudioClient$8;->$SwitchMap$com$xodee$client$audio$audioclient$AudioClient$AudioModeInternal:[I

    :try_start_0
    sget-object v1, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;->NO_AUDIO:Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

    invoke-virtual {v1}, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;->ordinal()I

    move-result v1

    const/4 v2, 0x1

    aput v2, v0, v1
    :try_end_0
    .catch Ljava/lang/NoSuchFieldError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :try_start_1
    sget-object v0, Lcom/xodee/client/audio/audioclient/AudioClient$8;->$SwitchMap$com$xodee$client$audio$audioclient$AudioClient$AudioModeInternal:[I

    sget-object v1, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;->MONO_16K:Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

    invoke-virtual {v1}, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;->ordinal()I

    move-result v1

    const/4 v2, 0x2

    aput v2, v0, v1
    :try_end_1
    .catch Ljava/lang/NoSuchFieldError; {:try_start_1 .. :try_end_1} :catch_1

    :catch_1
    :try_start_2
    sget-object v0, Lcom/xodee/client/audio/audioclient/AudioClient$8;->$SwitchMap$com$xodee$client$audio$audioclient$AudioClient$AudioModeInternal:[I

    sget-object v1, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;->MONO_48K:Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

    invoke-virtual {v1}, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;->ordinal()I

    move-result v1

    const/4 v2, 0x3

    aput v2, v0, v1
    :try_end_2
    .catch Ljava/lang/NoSuchFieldError; {:try_start_2 .. :try_end_2} :catch_2

    :catch_2
    :try_start_3
    sget-object v0, Lcom/xodee/client/audio/audioclient/AudioClient$8;->$SwitchMap$com$xodee$client$audio$audioclient$AudioClient$AudioModeInternal:[I

    sget-object v1, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;->STEREO_48K:Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;

    invoke-virtual {v1}, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;->ordinal()I

    move-result v1

    const/4 v2, 0x4

    aput v2, v0, v1
    :try_end_3
    .catch Ljava/lang/NoSuchFieldError; {:try_start_3 .. :try_end_3} :catch_3

    :catch_3
    return-void
.end method
