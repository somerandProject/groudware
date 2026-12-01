.class Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21;
.super Ljava/lang/Object;
.source "AudioFocusManager.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x2
    name = "Api21"
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;


# direct methods
.method private constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;)V
    .locals 0

    .line 38
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;)V

    return-void
.end method


# virtual methods
.method public abandonAudioFocus()V
    .locals 2

    .line 71
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->-$$Nest$fgetmAudioManager(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;)Landroid/media/AudioManager;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->-$$Nest$fgetmFocusChangeListener(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$FocusChangeListener;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/media/AudioManager;->abandonAudioFocus(Landroid/media/AudioManager$OnAudioFocusChangeListener;)I

    return-void
.end method

.method acceptsDelayedFocusGain(Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;)Z
    .locals 1

    .line 119
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$BridgeController$Mode:[I

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x2

    if-eq p1, v0, :cond_0

    const/4 v0, 0x3

    if-eq p1, v0, :cond_0

    const/4 p1, 0x0

    return p1

    :cond_0
    const/4 p1, 0x1

    return p1
.end method

.method getFocusGainForMode(Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;
    .locals 1

    .line 78
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$BridgeController$Mode:[I

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_1

    const/4 v0, 0x2

    if-eq p1, v0, :cond_1

    const/4 v0, 0x3

    if-eq p1, v0, :cond_1

    const/4 v0, 0x4

    if-eq p1, v0, :cond_1

    const/4 v0, 0x5

    if-eq p1, v0, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 88
    :cond_0
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->GainTransientMayDuck:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    return-object p1

    .line 86
    :cond_1
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->GainTransient:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    return-object p1
.end method

.method getStreamType(Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;
    .locals 1

    .line 98
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$BridgeController$Mode:[I

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_3

    const/4 v0, 0x2

    if-eq p1, v0, :cond_2

    const/4 v0, 0x3

    if-eq p1, v0, :cond_1

    const/4 v0, 0x4

    if-eq p1, v0, :cond_3

    const/4 v0, 0x5

    if-eq p1, v0, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 103
    :cond_0
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->DTMF:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    return-object p1

    .line 109
    :cond_1
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->Ring:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    return-object p1

    .line 101
    :cond_2
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->VoiceCall:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    return-object p1

    .line 107
    :cond_3
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->Music:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    return-object p1
.end method

.method public requestAudioFocus(Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;)Z
    .locals 7

    .line 45
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21;->getStreamType(Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;

    move-result-object v0

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-nez v0, :cond_0

    .line 48
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    new-array v1, v1, [Ljava/lang/Object;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->name()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v1, v2

    const-string p1, "Not requesting focus for mode %s, failed to determine AudioStreamType"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return v2

    .line 52
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21;->getFocusGainForMode(Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    move-result-object v3

    if-nez v3, :cond_1

    .line 55
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    new-array v1, v1, [Ljava/lang/Object;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->name()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v1, v2

    const-string p1, "Not requesting focus for mode %s, failed to determine AudioFocusGain"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return v2

    .line 59
    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v4

    const/4 v5, 0x3

    new-array v5, v5, [Ljava/lang/Object;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->name()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v5, v2

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->name()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v5, v1

    const/4 p1, 0x2

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->name()Ljava/lang/String;

    move-result-object v6

    aput-object v6, v5, p1

    const-string p1, "Requesting audio focus for mode %s, stream type: %s, focus gain: %s"

    invoke-virtual {v4, p1, v5}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 60
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->-$$Nest$fgetmAudioManager(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;)Landroid/media/AudioManager;

    move-result-object p1

    iget-object v4, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;

    invoke-static {v4}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->-$$Nest$fgetmFocusChangeListener(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$FocusChangeListener;

    move-result-object v4

    .line 62
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioStreamType;->toAudioStreamTypeConstant()I

    move-result v0

    .line 63
    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->toAudioFocusGainConstant()I

    move-result v3

    .line 60
    invoke-virtual {p1, v4, v0, v3}, Landroid/media/AudioManager;->requestAudioFocus(Landroid/media/AudioManager$OnAudioFocusChangeListener;II)I

    move-result p1

    if-ne p1, v1, :cond_2

    goto :goto_0

    :cond_2
    move v1, v2

    :goto_0
    return v1
.end method
