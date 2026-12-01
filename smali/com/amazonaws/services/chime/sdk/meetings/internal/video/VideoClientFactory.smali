.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;
.super Ljava/lang/Object;
.source "VideoClientFactory.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0008f\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u0007H&\u00a8\u0006\u0008"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;",
        "",
        "getVideoClient",
        "Lcom/xodee/client/video/VideoClient;",
        "contentShareVideoClientObserver",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;",
        "videoClientObserver",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;",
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
.method public abstract getVideoClient(Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;)Lcom/xodee/client/video/VideoClient;
.end method

.method public abstract getVideoClient(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;)Lcom/xodee/client/video/VideoClient;
.end method
