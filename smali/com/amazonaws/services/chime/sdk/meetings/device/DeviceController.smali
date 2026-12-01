.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceController;
.super Ljava/lang/Object;
.source "DeviceController.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010 \n\u0002\u0008\u0003\u0008f\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0007\u001a\u00020\u0008H&J\n\u0010\t\u001a\u0004\u0018\u00010\u0008H\'J\n\u0010\n\u001a\u0004\u0018\u00010\u0008H&J\u000e\u0010\u000b\u001a\u0008\u0012\u0004\u0012\u00020\u00080\u000cH&J\u0010\u0010\r\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0008\u0010\u000e\u001a\u00020\u0003H&\u00a8\u0006\u000f"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceController;",
        "",
        "addDeviceChangeObserver",
        "",
        "observer",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;",
        "chooseAudioDevice",
        "mediaDevice",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
        "getActiveAudioDevice",
        "getActiveCamera",
        "listAudioDevices",
        "",
        "removeDeviceChangeObserver",
        "switchCamera",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# virtual methods
.method public abstract addDeviceChangeObserver(Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;)V
.end method

.method public abstract chooseAudioDevice(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;)V
.end method

.method public abstract getActiveAudioDevice()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;
.end method

.method public abstract getActiveCamera()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;
.end method

.method public abstract listAudioDevices()Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
            ">;"
        }
    .end annotation
.end method

.method public abstract removeDeviceChangeObserver(Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;)V
.end method

.method public abstract switchCamera()V
.end method
