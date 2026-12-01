.class public final synthetic Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/lifecycle/Observer;


# instance fields
.field public final synthetic f$0:Lj$/util/function/Consumer;


# direct methods
.method public synthetic constructor <init>(Lj$/util/function/Consumer;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$$ExternalSyntheticLambda0;->f$0:Lj$/util/function/Consumer;

    return-void
.end method


# virtual methods
.method public final onChanged(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$$ExternalSyntheticLambda0;->f$0:Lj$/util/function/Consumer;

    check-cast p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    invoke-static {v0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;->lambda$startListening$0(Lj$/util/function/Consumer;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V

    return-void
.end method
