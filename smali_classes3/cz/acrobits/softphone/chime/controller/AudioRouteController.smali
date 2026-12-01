.class public interface abstract Lcz/acrobits/softphone/chime/controller/AudioRouteController;
.super Ljava/lang/Object;
.source "AudioRouteController.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008f\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0008\u0010\u0006\u001a\u00020\u0007H&J\u000e\u0010\u0008\u001a\u0008\u0012\u0004\u0012\u00020\n0\tH&J\u0010\u0010\u000b\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\n0\u000cH&J\u0010\u0010\r\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&\u00a8\u0006\u000e"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/AudioRouteController;",
        "",
        "addDeviceChangeObserver",
        "",
        "observer",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;",
        "getActiveAudioRouteIndex",
        "",
        "getAudioRoutes",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
        "getMediaDeviceType",
        "Landroidx/lifecycle/LiveData;",
        "removeDeviceChangeObserver",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# virtual methods
.method public abstract addDeviceChangeObserver(Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;)V
.end method

.method public abstract getActiveAudioRouteIndex()I
.end method

.method public abstract getAudioRoutes()Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
            ">;"
        }
    .end annotation
.end method

.method public abstract getMediaDeviceType()Landroidx/lifecycle/LiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
            ">;"
        }
    .end annotation
.end method

.method public abstract removeDeviceChangeObserver(Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;)V
.end method
