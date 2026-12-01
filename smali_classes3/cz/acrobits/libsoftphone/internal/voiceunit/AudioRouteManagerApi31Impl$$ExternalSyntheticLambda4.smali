.class public final synthetic Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$$ExternalSyntheticLambda4;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;

.field public final synthetic f$1:Landroid/media/AudioDeviceInfo;

.field public final synthetic f$2:I


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;Landroid/media/AudioDeviceInfo;I)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$$ExternalSyntheticLambda4;->f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$$ExternalSyntheticLambda4;->f$1:Landroid/media/AudioDeviceInfo;

    iput p3, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$$ExternalSyntheticLambda4;->f$2:I

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$$ExternalSyntheticLambda4;->f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$$ExternalSyntheticLambda4;->f$1:Landroid/media/AudioDeviceInfo;

    iget v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$$ExternalSyntheticLambda4;->f$2:I

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->lambda$trySetCommunicationDevice$4$cz-acrobits-libsoftphone-internal-voiceunit-AudioRouteManagerApi31Impl(Landroid/media/AudioDeviceInfo;I)V

    return-void
.end method
