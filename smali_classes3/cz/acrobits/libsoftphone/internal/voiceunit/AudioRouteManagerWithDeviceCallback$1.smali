.class Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback$1;
.super Landroid/media/AudioDeviceCallback;
.source "AudioRouteManagerWithDeviceCallback.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;


# direct methods
.method constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;)V
    .locals 0

    .line 26
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;

    invoke-direct {p0}, Landroid/media/AudioDeviceCallback;-><init>()V

    return-void
.end method


# virtual methods
.method public onAudioDevicesAdded([Landroid/media/AudioDeviceInfo;)V
    .locals 0

    .line 32
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;->-$$Nest$fgetmListenersRegistered(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 33
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;->notifyAvailableRoutesChanged()V

    :cond_0
    return-void
.end method

.method public onAudioDevicesRemoved([Landroid/media/AudioDeviceInfo;)V
    .locals 0

    .line 41
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;->-$$Nest$fgetmListenersRegistered(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 42
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;->notifyAvailableRoutesChanged()V

    :cond_0
    return-void
.end method
