.class public final synthetic Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->lambda$setMode$0$cz-acrobits-libsoftphone-internal-voiceunit-AudioModeManager(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V

    return-void
.end method
