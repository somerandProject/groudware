.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;
.super Ljava/lang/Object;
.source "VideoClientObserver.kt"

# interfaces
.implements Lcom/xodee/client/video/VideoClientDelegate;
.implements Lcom/xodee/client/video/VideoClientLogListener;
.implements Lcom/xodee/client/video/VideoClientDataMessageListener;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\u0008f\u0018\u00002\u00020\u00012\u00020\u00022\u00020\u0003J+\u0010\u0004\u001a\u00020\u00052!\u0010\u0006\u001a\u001d\u0012\u0013\u0012\u00110\u0008\u00a2\u0006\u000c\u0008\t\u0012\u0008\u0008\n\u0012\u0004\u0008\u0008(\u000b\u0012\u0004\u0012\u00020\u00050\u0007H&J\u0018\u0010\u000c\u001a\u00020\u00052\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000b\u001a\u00020\u000fH&J\u0010\u0010\u0010\u001a\u00020\u00052\u0006\u0010\u000b\u001a\u00020\u0011H&J\u0010\u0010\u0012\u001a\u00020\u00052\u0006\u0010\u000b\u001a\u00020\u0008H&J\u0010\u0010\u0013\u001a\u00020\u00052\u0006\u0010\r\u001a\u00020\u000eH&J\u0010\u0010\u0014\u001a\u00020\u00052\u0006\u0010\u000b\u001a\u00020\u0011H&J\u0010\u0010\u0015\u001a\u00020\u00052\u0006\u0010\u000b\u001a\u00020\u0008H&\u00a8\u0006\u0016"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;",
        "Lcom/xodee/client/video/VideoClientDelegate;",
        "Lcom/xodee/client/video/VideoClientLogListener;",
        "Lcom/xodee/client/video/VideoClientDataMessageListener;",
        "notifyVideoTileObserver",
        "",
        "observerFunction",
        "Lkotlin/Function1;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;",
        "Lkotlin/ParameterName;",
        "name",
        "observer",
        "subscribeToReceiveDataMessage",
        "topic",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessageObserver;",
        "subscribeToVideoClientStateChange",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;",
        "subscribeToVideoTileChange",
        "unsubscribeFromReceiveDataMessage",
        "unsubscribeFromVideoClientStateChange",
        "unsubscribeFromVideoTileChange",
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
.method public abstract notifyVideoTileObserver(Lkotlin/jvm/functions/Function1;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation
.end method

.method public abstract subscribeToReceiveDataMessage(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessageObserver;)V
.end method

.method public abstract subscribeToVideoClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;)V
.end method

.method public abstract subscribeToVideoTileChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;)V
.end method

.method public abstract unsubscribeFromReceiveDataMessage(Ljava/lang/String;)V
.end method

.method public abstract unsubscribeFromVideoClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;)V
.end method

.method public abstract unsubscribeFromVideoTileChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;)V
.end method
