.class public final Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$2;
.super Landroid/content/BroadcastReceiver;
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
        "\u0000\u001d\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000*\u0001\u0000\u0008\n\u0018\u00002\u00020\u0001J\u001c\u0010\u0002\u001a\u00020\u00032\u0008\u0010\u0004\u001a\u0004\u0018\u00010\u00052\u0008\u0010\u0006\u001a\u0004\u0018\u00010\u0007H\u0016\u00a8\u0006\u0008"
    }
    d2 = {
        "com/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$2",
        "Landroid/content/BroadcastReceiver;",
        "onReceive",
        "",
        "context",
        "Landroid/content/Context;",
        "intent",
        "Landroid/content/Intent;",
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

    .line 60
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;

    invoke-direct {p0}, Landroid/content/BroadcastReceiver;-><init>()V

    return-void
.end method


# virtual methods
.method public onReceive(Landroid/content/Context;Landroid/content/Intent;)V
    .locals 0

    if-eqz p2, :cond_0

    .line 63
    invoke-virtual {p2}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    const-string p2, "android.bluetooth.device.action.ACL_CONNECTED"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_1

    const-wide/16 p1, 0x3e8

    .line 64
    invoke-static {p1, p2}, Ljava/lang/Thread;->sleep(J)V

    .line 66
    :cond_1
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;->notifyAudioDeviceChange()V

    return-void
.end method
