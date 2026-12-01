.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;
.super Ljava/lang/Object;
.source "ContentShareVideoClientObserver.kt"

# interfaces
.implements Lcom/xodee/client/video/VideoClientDelegate;
.implements Lcom/xodee/client/video/VideoClientLogListener;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008f\u0018\u00002\u00020\u00012\u00020\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H&J\u0010\u0010\u0007\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H&\u00a8\u0006\u0008"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;",
        "Lcom/xodee/client/video/VideoClientDelegate;",
        "Lcom/xodee/client/video/VideoClientLogListener;",
        "subscribeToVideoClientStateChange",
        "",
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
.method public abstract subscribeToVideoClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;)V
.end method

.method public abstract unsubscribeFromVideoClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;)V
.end method
