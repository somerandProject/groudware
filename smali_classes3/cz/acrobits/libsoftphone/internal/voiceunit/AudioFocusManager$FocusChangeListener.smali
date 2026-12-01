.class Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$FocusChangeListener;
.super Ljava/lang/Object;
.source "AudioFocusManager.java"

# interfaces
.implements Landroid/media/AudioManager$OnAudioFocusChangeListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x2
    name = "FocusChangeListener"
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;


# direct methods
.method private constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;)V
    .locals 0

    .line 313
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$FocusChangeListener;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$FocusChangeListener-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$FocusChangeListener;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;)V

    return-void
.end method


# virtual methods
.method public onAudioFocusChange(I)V
    .locals 5

    .line 321
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    const/4 v1, 0x1

    new-array v2, v1, [Ljava/lang/Object;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUtil;->formatFocusChange(I)Ljava/lang/CharSequence;

    move-result-object v3

    const/4 v4, 0x0

    aput-object v3, v2, v4

    const-string v3, "AudioFocus: Focus change: %s"

    invoke-virtual {v0, v3, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 v0, -0x3

    if-eq p1, v0, :cond_2

    const/4 v0, -0x2

    if-eq p1, v0, :cond_1

    const/4 v0, -0x1

    if-eq p1, v0, :cond_1

    if-eq p1, v1, :cond_0

    .line 336
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "AudioFocus: Unhandled focus change value: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUtil;->formatFocusChange(I)Ljava/lang/CharSequence;

    move-result-object p1

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void

    .line 326
    :cond_0
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$FocusChangeListener;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->-$$Nest$monAudioFocusGranted(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;)V

    return-void

    .line 330
    :cond_1
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager$FocusChangeListener;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;->-$$Nest$monAudioFocusLost(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioFocusManager;)V

    :cond_2
    return-void
.end method
