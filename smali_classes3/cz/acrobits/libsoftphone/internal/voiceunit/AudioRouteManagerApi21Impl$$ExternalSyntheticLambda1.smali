.class public final synthetic Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->notifyAudioRouteChanged()V

    return-void
.end method
