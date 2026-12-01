.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientFactory;
.super Ljava/lang/Object;
.source "DefaultVideoClientFactory.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u0005\u00a2\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0016J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0007\u001a\u00020\u0008H\u0016\u00a8\u0006\t"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientFactory;",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;",
        "()V",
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


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 12
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public getVideoClient(Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;)Lcom/xodee/client/video/VideoClient;
    .locals 3

    const-string v0, "contentShareVideoClientObserver"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 18
    new-instance v0, Lcom/xodee/client/video/VideoClient;

    .line 19
    move-object v1, p1

    check-cast v1, Lcom/xodee/client/video/VideoClientDelegate;

    .line 20
    check-cast p1, Lcom/xodee/client/video/VideoClientLogListener;

    .line 21
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientFactory$getVideoClient$1;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientFactory$getVideoClient$1;

    check-cast v2, Lcom/xodee/client/video/VideoClientDataMessageListener;

    .line 18
    invoke-direct {v0, v1, p1, v2}, Lcom/xodee/client/video/VideoClient;-><init>(Lcom/xodee/client/video/VideoClientDelegate;Lcom/xodee/client/video/VideoClientLogListener;Lcom/xodee/client/video/VideoClientDataMessageListener;)V

    return-object v0
.end method

.method public getVideoClient(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;)Lcom/xodee/client/video/VideoClient;
    .locals 3

    const-string v0, "videoClientObserver"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 14
    new-instance v0, Lcom/xodee/client/video/VideoClient;

    move-object v1, p1

    check-cast v1, Lcom/xodee/client/video/VideoClientDelegate;

    move-object v2, p1

    check-cast v2, Lcom/xodee/client/video/VideoClientLogListener;

    check-cast p1, Lcom/xodee/client/video/VideoClientDataMessageListener;

    invoke-direct {v0, v1, v2, p1}, Lcom/xodee/client/video/VideoClient;-><init>(Lcom/xodee/client/video/VideoClientDelegate;Lcom/xodee/client/video/VideoClientLogListener;Lcom/xodee/client/video/VideoClientDataMessageListener;)V

    return-object v0
.end method
