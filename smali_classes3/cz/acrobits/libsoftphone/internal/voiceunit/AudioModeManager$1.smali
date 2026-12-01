.class Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$1;
.super Ljava/lang/Object;
.source "AudioModeManager.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$Listener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->setMode(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;Z)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;

.field final synthetic val$enforce:Z

.field final synthetic val$oldMode:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

.field final synthetic val$targetMode:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;


# direct methods
.method constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;Z)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 67
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$1;->val$targetMode:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    iput-object p3, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$1;->val$oldMode:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    iput-boolean p4, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$1;->val$enforce:Z

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onAudioModeSwitchDetected(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)Z
    .locals 5

    .line 73
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    const/4 v1, 0x2

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    iget-object v3, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$1;->val$targetMode:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    const/4 v4, 0x1

    aput-object v3, v1, v4

    const-string v3, "Audio mode switch detected, new mode: %s, target mode: %s"

    invoke-virtual {v0, v3, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 74
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$1;->val$targetMode:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    if-ne p1, v0, :cond_0

    .line 76
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$1;->val$oldMode:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    invoke-static {v0, v1, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->-$$Nest$mreportSuccess(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V

    return v4

    :cond_0
    return v2
.end method

.method public onAudioModeSwitchTimeout()V
    .locals 5

    .line 87
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->getMode()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    move-result-object v0

    .line 88
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v1

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object v0, v2, v3

    iget-object v3, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$1;->val$targetMode:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    const/4 v4, 0x1

    aput-object v3, v2, v4

    const-string v3, "Audio mode switch timeout, current mode: %s, target mode: %s"

    invoke-virtual {v1, v3, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 89
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$1;->val$targetMode:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    if-ne v0, v1, :cond_0

    .line 91
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$1;->val$oldMode:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    invoke-static {v0, v2, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->-$$Nest$mreportSuccess(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V

    goto :goto_1

    .line 93
    :cond_0
    iget-boolean v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$1;->val$enforce:Z

    if-nez v2, :cond_2

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;

    invoke-static {v2, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->-$$Nest$mshouldEnforceTargetMode(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)Z

    move-result v1

    if-nez v1, :cond_1

    goto :goto_0

    .line 98
    :cond_1
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$1;->val$targetMode:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->-$$Nest$mforceSetMode(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V

    goto :goto_1

    .line 95
    :cond_2
    :goto_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$1;->val$targetMode:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    invoke-static {v1, v0, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->-$$Nest$mreportFailure(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V

    :goto_1
    return-void
.end method
