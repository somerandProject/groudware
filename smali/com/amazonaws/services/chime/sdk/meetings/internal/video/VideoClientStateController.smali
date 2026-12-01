.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;
.super Ljava/lang/Object;
.source "VideoClientStateController.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000$\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\u0008f\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0006\u001a\u00020\u00072\u0006\u0010\u0008\u001a\u00020\tH&J\u0008\u0010\n\u001a\u00020\u0003H&J\u0008\u0010\u000b\u001a\u00020\u0003H&J\u0010\u0010\u000c\u001a\u00020\u00032\u0006\u0010\r\u001a\u00020\tH&\u00a8\u0006\u000e"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;",
        "",
        "bindLifecycleHandler",
        "",
        "lifecycleHandler",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;",
        "canAct",
        "",
        "minimalRequiredState",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;",
        "start",
        "stop",
        "updateState",
        "newState",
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
.method public abstract bindLifecycleHandler(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;)V
.end method

.method public abstract canAct(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;)Z
.end method

.method public abstract start()V
.end method

.method public abstract stop()V
.end method

.method public abstract updateState(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;)V
.end method
