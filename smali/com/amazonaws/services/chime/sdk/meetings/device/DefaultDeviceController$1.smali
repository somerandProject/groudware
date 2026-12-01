.class public final Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$1;
.super Landroid/media/AudioDeviceCallback;
.source "DefaultDeviceController.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;-><init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;Landroid/media/AudioManager;I)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = null
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u001d\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\u0008\u0004*\u0001\u0000\u0008\n\u0018\u00002\u00020\u0001J\u001f\u0010\u0002\u001a\u00020\u00032\u0010\u0010\u0004\u001a\u000c\u0012\u0006\u0008\u0001\u0012\u00020\u0006\u0018\u00010\u0005H\u0016\u00a2\u0006\u0002\u0010\u0007J\u001f\u0010\u0008\u001a\u00020\u00032\u0010\u0010\t\u001a\u000c\u0012\u0006\u0008\u0001\u0012\u00020\u0006\u0018\u00010\u0005H\u0016\u00a2\u0006\u0002\u0010\u0007\u00a8\u0006\n"
    }
    d2 = {
        "com/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$1",
        "Landroid/media/AudioDeviceCallback;",
        "onAudioDevicesAdded",
        "",
        "addedDevices",
        "",
        "Landroid/media/AudioDeviceInfo;",
        "([Landroid/media/AudioDeviceInfo;)V",
        "onAudioDevicesRemoved",
        "removedDevices",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;


# direct methods
.method constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 49
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;

    invoke-direct {p0}, Landroid/media/AudioDeviceCallback;-><init>()V

    return-void
.end method


# virtual methods
.method public onAudioDevicesAdded([Landroid/media/AudioDeviceInfo;)V
    .locals 0

    .line 51
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->notifyAudioDeviceChange()V

    return-void
.end method

.method public onAudioDevicesRemoved([Landroid/media/AudioDeviceInfo;)V
    .locals 0

    .line 55
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->notifyAudioDeviceChange()V

    return-void
.end method
