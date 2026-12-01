.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;
.super Ljava/lang/Object;
.source "DefaultVideoClientStateController.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0006\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\u0010\u0010\u000b\u001a\u00020\u000c2\u0006\u0010\u0007\u001a\u00020\u0008H\u0016J\u0010\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\nH\u0016J\u0008\u0010\u0010\u001a\u00020\u000cH\u0016J\u0008\u0010\u0011\u001a\u00020\u000cH\u0016J\u0010\u0010\u0012\u001a\u00020\u000c2\u0006\u0010\u0013\u001a\u00020\nH\u0016R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082D\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0007\u001a\u0004\u0018\u00010\u0008X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0014"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V",
        "TAG",
        "",
        "lifecycleHandler",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;",
        "videoClientState",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;",
        "bindLifecycleHandler",
        "",
        "canAct",
        "",
        "minimalRequiredState",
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


# instance fields
.field private final TAG:Ljava/lang/String;

.field private lifecycleHandler:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;

.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

.field private videoClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V
    .locals 1

    const-string v0, "logger"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 10
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    const-string p1, "DefaultVideoClientStateController"

    .line 14
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->TAG:Ljava/lang/String;

    .line 17
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->UNINITIALIZED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->videoClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    return-void
.end method


# virtual methods
.method public bindLifecycleHandler(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;)V
    .locals 1

    const-string v0, "lifecycleHandler"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 21
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->lifecycleHandler:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;

    return-void
.end method

.method public canAct(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;)Z
    .locals 4

    const-string v0, "minimalRequiredState"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 65
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->videoClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    move-object v1, p1

    check-cast v1, Ljava/lang/Enum;

    invoke-virtual {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->compareTo(Ljava/lang/Enum;)I

    move-result v0

    if-ltz v0, :cond_0

    const/4 p1, 0x1

    return p1

    .line 67
    :cond_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 68
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->TAG:Ljava/lang/String;

    .line 69
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Video client is not at "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string p1, " state or higher, ignoring action"

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    .line 67
    invoke-interface {v0, v1, p1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->warn(Ljava/lang/String;Ljava/lang/String;)V

    const/4 p1, 0x0

    return p1
.end method

.method public start()V
    .locals 3

    .line 29
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->videoClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->ordinal()I

    move-result v0

    aget v0, v1, v0

    const/4 v1, 0x1

    if-eq v0, v1, :cond_2

    const/4 v1, 0x2

    if-eq v0, v1, :cond_0

    const/4 v1, 0x3

    if-eq v0, v1, :cond_0

    .line 42
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->TAG:Ljava/lang/String;

    const-string v2, "VideoClient is already in a start state, ignoring"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->warn(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    .line 38
    :cond_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->lifecycleHandler:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;

    if-eqz v0, :cond_1

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;->startVideoClient()V

    .line 40
    :cond_1
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->STARTED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->videoClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    goto :goto_0

    .line 31
    :cond_2
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->lifecycleHandler:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;

    if-eqz v0, :cond_3

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;->initializeVideoClient()V

    .line 32
    :cond_3
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->lifecycleHandler:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;

    if-eqz v0, :cond_4

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;->startVideoClient()V

    .line 34
    :cond_4
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->STARTED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->videoClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    :goto_0
    return-void
.end method

.method public stop()V
    .locals 3

    .line 47
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->videoClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController$WhenMappings;->$EnumSwitchMapping$1:[I

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->ordinal()I

    move-result v0

    aget v0, v1, v0

    const/4 v1, 0x1

    if-eq v0, v1, :cond_2

    const/4 v1, 0x2

    if-eq v0, v1, :cond_0

    const/4 v1, 0x3

    if-eq v0, v1, :cond_0

    .line 60
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->TAG:Ljava/lang/String;

    const-string v2, "VideoClient is already in an uninitialized state, ignoring"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->warn(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    .line 56
    :cond_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->lifecycleHandler:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;

    if-eqz v0, :cond_1

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;->destroyVideoClient()V

    .line 58
    :cond_1
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->UNINITIALIZED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->videoClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    goto :goto_0

    .line 49
    :cond_2
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->lifecycleHandler:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;

    if-eqz v0, :cond_3

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;->stopVideoClient()V

    .line 50
    :cond_3
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->lifecycleHandler:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;

    if-eqz v0, :cond_4

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;->destroyVideoClient()V

    .line 52
    :cond_4
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->UNINITIALIZED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->videoClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    :goto_0
    return-void
.end method

.method public updateState(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;)V
    .locals 1

    const-string v0, "newState"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 25
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;->videoClientState:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    return-void
.end method
