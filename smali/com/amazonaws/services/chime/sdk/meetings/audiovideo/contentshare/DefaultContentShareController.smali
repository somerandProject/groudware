.class public final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/DefaultContentShareController;
.super Ljava/lang/Object;
.source "DefaultContentShareController.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareController;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultContentShareController.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultContentShareController.kt\ncom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/DefaultContentShareController\n*L\n1#1,36:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u00004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006J\u0010\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u000cH\u0016J\u0010\u0010\r\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u000cH\u0016J\u0010\u0010\u000e\u001a\u00020\n2\u0006\u0010\u000f\u001a\u00020\u0010H\u0016J\u0008\u0010\u0011\u001a\u00020\nH\u0016R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0012"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/DefaultContentShareController;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareController;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "contentShareVideoClientController",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientController;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientController;)V",
        "TAG",
        "",
        "addContentShareObserver",
        "",
        "observer",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;",
        "removeContentShareObserver",
        "startContentShare",
        "source",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareSource;",
        "stopContentShare",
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
.field private final TAG:Ljava/lang/String;

.field private final contentShareVideoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientController;

.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientController;)V
    .locals 1

    const-string v0, "logger"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "contentShareVideoClientController"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 11
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/DefaultContentShareController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/DefaultContentShareController;->contentShareVideoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientController;

    const-string p1, "DefaultContentShareController"

    .line 16
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/DefaultContentShareController;->TAG:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public addContentShareObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 29
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/DefaultContentShareController;->contentShareVideoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientController;

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientController;->subscribeToVideoClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;)V

    return-void
.end method

.method public removeContentShareObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 33
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/DefaultContentShareController;->contentShareVideoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientController;

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientController;->unsubscribeFromVideoClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;)V

    return-void
.end method

.method public startContentShare(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareSource;)V
    .locals 1

    const-string v0, "source"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 19
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareSource;->getVideoSource()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 20
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/DefaultContentShareController;->contentShareVideoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientController;

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientController;->startVideoShare(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;)V

    :cond_0
    return-void
.end method

.method public stopContentShare()V
    .locals 1

    .line 25
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/DefaultContentShareController;->contentShareVideoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientController;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientController;->stopVideoShare()V

    return-void
.end method
