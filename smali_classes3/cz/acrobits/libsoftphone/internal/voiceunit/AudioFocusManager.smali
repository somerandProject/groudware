.class Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;
.super Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;
.source "AudioFocusManager.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api26;,
        Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21;,
        Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$FocusChangeListener;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final API:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21;

.field private mAudioFocusGranted:Z

.field private final mAudioManager:Landroid/media/AudioManager;

.field private final mFocusChangeListener:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$FocusChangeListener;


# direct methods
.method static bridge synthetic -$$Nest$fgetmAudioManager(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;)Landroid/media/AudioManager;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->mAudioManager:Landroid/media/AudioManager;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmFocusChangeListener(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$FocusChangeListener;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->mFocusChangeListener:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$FocusChangeListener;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$monAudioFocusGranted(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->onAudioFocusGranted()V

    return-void
.end method

.method static bridge synthetic -$$Nest$monAudioFocusLost(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->onAudioFocusLost()V

    return-void
.end method

.method static bridge synthetic -$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;
    .locals 1

    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 27
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->scopedFor(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 237
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;-><init>()V

    .line 226
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/4 v1, 0x0

    const/16 v2, 0x1a

    if-lt v0, v2, :cond_0

    .line 227
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api26;

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api26;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api26-IA;)V

    goto :goto_0

    .line 228
    :cond_0
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21;

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21-IA;)V

    :goto_0
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->API:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21;

    .line 238
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$FocusChangeListener;

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$FocusChangeListener;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$FocusChangeListener-IA;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->mFocusChangeListener:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$FocusChangeListener;

    .line 239
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "audio"

    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/media/AudioManager;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->mAudioManager:Landroid/media/AudioManager;

    return-void
.end method

.method private onAudioFocusGranted()V
    .locals 2

    .line 291
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "AudioFocus: Audio focus GRANTED"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    const/4 v0, 0x1

    .line 293
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->mAudioFocusGranted:Z

    .line 295
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->native_onAudioFocusGranted()V

    return-void
.end method

.method private onAudioFocusLost()V
    .locals 2

    .line 302
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "AudioFocus: Audio focus LOST"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    const/4 v0, 0x0

    .line 304
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->mAudioFocusGranted:Z

    .line 306
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->native_onAudioFocusLost()V

    return-void
.end method


# virtual methods
.method abandonAudioFocus()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const/4 v0, 0x0

    .line 283
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->mAudioFocusGranted:Z

    .line 284
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->API:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21;->abandonAudioFocus()V

    return-void
.end method

.method doRequestAudioFocus(Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;)Z
    .locals 4
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 263
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->hasInstance()Z

    move-result v0

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-eqz v0, :cond_0

    .line 265
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->LOG:Lcz/acrobits/ali/Log;

    new-array v3, v2, [Ljava/lang/Object;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->name()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v3, v1

    const-string p1, "AudioFocus: Not requesting audio focus for mode %s, because we have ConnectionService"

    invoke-virtual {v0, p1, v3}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return v2

    .line 269
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->API:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$Api21;->requestAudioFocus(Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;)Z

    move-result v0

    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->mAudioFocusGranted:Z

    if-nez v0, :cond_1

    .line 271
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->LOG:Lcz/acrobits/ali/Log;

    new-array v2, v2, [Ljava/lang/Object;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->name()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v2, v1

    const-string p1, "AudioFocus: Failed to request audio focus for mode %s"

    invoke-virtual {v0, p1, v2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_0

    .line 273
    :cond_1
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->LOG:Lcz/acrobits/ali/Log;

    new-array v2, v2, [Ljava/lang/Object;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/BridgeController$Mode;->name()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v2, v1

    const-string p1, "AudioFocus: Audio focus granted for mode %s"

    invoke-virtual {v0, p1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 274
    :goto_0
    iget-boolean p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->mAudioFocusGranted:Z

    return p1
.end method

.method hasAudioFocus()Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 248
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->mAudioFocusGranted:Z

    return v0
.end method

.method protected native native_onAudioFocusGranted()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method protected native native_onAudioFocusLost()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
