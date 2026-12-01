.class Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api26;
.super Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21;
.source "AudioFocusManager.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x2
    name = "Api26"
.end annotation


# instance fields
.field mCurrentRequest:Landroid/media/AudioFocusRequest;

.field final synthetic this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;


# direct methods
.method private constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;)V
    .locals 1

    .line 132
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api26;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;

    const/4 v0, 0x0

    invoke-direct {p0, p1, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21-IA;)V

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api26-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api26;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;)V

    return-void
.end method


# virtual methods
.method public abandonAudioFocus()V
    .locals 2

    .line 178
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api26;->mCurrentRequest:Landroid/media/AudioFocusRequest;

    if-eqz v0, :cond_0

    .line 179
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api26;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->-$$Nest$fgetmAudioManager(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;)Landroid/media/AudioManager;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api26;->mCurrentRequest:Landroid/media/AudioFocusRequest;

    invoke-virtual {v0, v1}, Landroid/media/AudioManager;->abandonAudioFocusRequest(Landroid/media/AudioFocusRequest;)I

    :cond_0
    const/4 v0, 0x0

    .line 180
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api26;->mCurrentRequest:Landroid/media/AudioFocusRequest;

    return-void
.end method

.method getContentTypeForMode(Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;
    .locals 1

    .line 208
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$BridgeController$Mode:[I

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_2

    const/4 v0, 0x2

    if-eq p1, v0, :cond_2

    const/4 v0, 0x3

    if-eq p1, v0, :cond_1

    const/4 v0, 0x4

    if-eq p1, v0, :cond_1

    const/4 v0, 0x5

    if-eq p1, v0, :cond_0

    .line 221
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->Unknown:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    return-object p1

    .line 215
    :cond_0
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->Sonification:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    return-object p1

    .line 219
    :cond_1
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->Music:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    return-object p1

    .line 213
    :cond_2
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->Speech:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    return-object p1
.end method

.method getUsageForMode(Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;
    .locals 1

    .line 187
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

    .line 192
    :cond_0
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->VoiceCommunicationSignalling:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    return-object p1

    .line 198
    :cond_1
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->NotificationRingtone:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    return-object p1

    .line 190
    :cond_2
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->VoiceCommunication:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    return-object p1

    .line 196
    :cond_3
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->Media:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    return-object p1
.end method

.method public requestAudioFocus(Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;)Z
    .locals 9

    .line 143
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api26;->getFocusGainForMode(Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;

    move-result-object v0

    .line 144
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api26;->getUsageForMode(Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;

    move-result-object v1

    const/4 v2, 0x1

    const/4 v3, 0x0

    if-nez v0, :cond_0

    .line 147
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    new-array v1, v2, [Ljava/lang/Object;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->name()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v1, v3

    const-string p1, "Not requesting focus for mode %s, failed to determine AudioFocusGain"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return v3

    :cond_0
    if-nez v1, :cond_1

    .line 153
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    new-array v1, v2, [Ljava/lang/Object;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->name()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v1, v3

    const-string p1, "Not requesting focus for mode %s, failed to determine AudioUsageMode"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return v3

    .line 157
    :cond_1
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api26;->getContentTypeForMode(Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    move-result-object v4

    .line 158
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api26;->acceptsDelayedFocusGain(Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;)Z

    move-result v5

    .line 160
    new-instance v6, Landroid/media/AudioAttributes$Builder;

    invoke-direct {v6}, Landroid/media/AudioAttributes$Builder;-><init>()V

    .line 161
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->toAudioUsageModeConstant()I

    move-result v7

    invoke-virtual {v6, v7}, Landroid/media/AudioAttributes$Builder;->setUsage(I)Landroid/media/AudioAttributes$Builder;

    .line 162
    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->toAudioContentTypeConstant()I

    move-result v7

    invoke-virtual {v6, v7}, Landroid/media/AudioAttributes$Builder;->setContentType(I)Landroid/media/AudioAttributes$Builder;

    .line 163
    new-instance v7, Landroid/media/AudioFocusRequest$Builder;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->toAudioFocusGainConstant()I

    move-result v8

    invoke-direct {v7, v8}, Landroid/media/AudioFocusRequest$Builder;-><init>(I)V

    .line 164
    invoke-virtual {v6}, Landroid/media/AudioAttributes$Builder;->build()Landroid/media/AudioAttributes;

    move-result-object v6

    invoke-virtual {v7, v6}, Landroid/media/AudioFocusRequest$Builder;->setAudioAttributes(Landroid/media/AudioAttributes;)Landroid/media/AudioFocusRequest$Builder;

    .line 165
    iget-object v6, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api26;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;

    invoke-static {v6}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->-$$Nest$fgetmFocusChangeListener(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$FocusChangeListener;

    move-result-object v6

    invoke-virtual {v7, v6}, Landroid/media/AudioFocusRequest$Builder;->setOnAudioFocusChangeListener(Landroid/media/AudioManager$OnAudioFocusChangeListener;)Landroid/media/AudioFocusRequest$Builder;

    .line 166
    invoke-virtual {v7, v5}, Landroid/media/AudioFocusRequest$Builder;->setAcceptsDelayedFocusGain(Z)Landroid/media/AudioFocusRequest$Builder;

    .line 168
    invoke-virtual {v7}, Landroid/media/AudioFocusRequest$Builder;->build()Landroid/media/AudioFocusRequest;

    move-result-object v6

    iput-object v6, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api26;->mCurrentRequest:Landroid/media/AudioFocusRequest;

    .line 169
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v6

    const/4 v7, 0x5

    new-array v7, v7, [Ljava/lang/Object;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->name()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v7, v3

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusGain;->name()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v7, v2

    const/4 p1, 0x2

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUsageMode;->name()Ljava/lang/String;

    move-result-object v0

    aput-object v0, v7, p1

    const/4 p1, 0x3

    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->name()Ljava/lang/String;

    move-result-object v0

    aput-object v0, v7, p1

    const/4 p1, 0x4

    invoke-static {v5}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    aput-object v0, v7, p1

    const-string p1, "Requesting audio focus for mode %s, focus gain: %s, usage: %s, content type: %s, accept delayed focus gain: %b"

    invoke-virtual {v6, p1, v7}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 170
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api26;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->-$$Nest$fgetmAudioManager(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;)Landroid/media/AudioManager;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api26;->mCurrentRequest:Landroid/media/AudioFocusRequest;

    invoke-virtual {p1, v0}, Landroid/media/AudioManager;->requestAudioFocus(Landroid/media/AudioFocusRequest;)I

    move-result p1

    if-ne p1, v2, :cond_2

    goto :goto_0

    :cond_2
    move v2, v3

    :goto_0
    return v2
.end method
