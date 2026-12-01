.class public final synthetic Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$$ExternalSyntheticLambda7;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Supplier;


# instance fields
.field public final synthetic f$0:Ljava/util/List;


# direct methods
.method public synthetic constructor <init>(Ljava/util/List;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$$ExternalSyntheticLambda7;->f$0:Ljava/util/List;

    return-void
.end method


# virtual methods
.method public final get()Ljava/lang/Object;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$$ExternalSyntheticLambda7;->f$0:Ljava/util/List;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->lambda$trySetCommunicationDevice$3(Ljava/util/List;)Landroid/media/AudioDeviceInfo;

    move-result-object v0

    return-object v0
.end method
