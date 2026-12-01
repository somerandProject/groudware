.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientController;
.super Ljava/lang/Object;
.source "ContentShareVideoClientController.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008f\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0008\u0010\u0006\u001a\u00020\u0003H&J\u0010\u0010\u0007\u001a\u00020\u00032\u0006\u0010\u0008\u001a\u00020\tH&J\u0010\u0010\n\u001a\u00020\u00032\u0006\u0010\u0008\u001a\u00020\tH&\u00a8\u0006\u000b"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientController;",
        "",
        "startVideoShare",
        "",
        "videoSource",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;",
        "stopVideoShare",
        "subscribeToVideoClientStateChange",
        "observer",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;",
        "unsubscribeFromVideoClientStateChange",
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
.method public abstract startVideoShare(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;)V
.end method

.method public abstract stopVideoShare()V
.end method

.method public abstract subscribeToVideoClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;)V
.end method

.method public abstract unsubscribeFromVideoClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;)V
.end method
