.class public final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;
.super Ljava/lang/Object;
.source "DefaultVideoTileController.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultVideoTileController.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultVideoTileController.kt\ncom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,221:1\n240#2,2:222\n*E\n*S KotlinDebug\n*F\n+ 1 DefaultVideoTileController.kt\ncom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController\n*L\n173#1,2:222\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000r\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0008\u0018\u00002\u00020\u0001B-\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\u0008\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u00a2\u0006\u0002\u0010\u000cJ\u0010\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u0017H\u0016J\u0018\u0010\u001b\u001a\u00020\u00192\u0006\u0010\u001c\u001a\u00020\u00112\u0006\u0010\u001d\u001a\u00020\u0014H\u0016J+\u0010\u001e\u001a\u00020\u00192!\u0010\u001f\u001a\u001d\u0012\u0013\u0012\u00110\u0017\u00a2\u0006\u000c\u0008!\u0012\u0008\u0008\"\u0012\u0004\u0008\u0008(\u001a\u0012\u0004\u0012\u00020\u00190 H\u0002J2\u0010#\u001a\u00020\u00192\u0006\u0010\u001d\u001a\u00020\u00142\u0008\u0010$\u001a\u0004\u0018\u00010\u000e2\u0006\u0010%\u001a\u00020&2\u0006\u0010\'\u001a\u00020\u00142\u0006\u0010(\u001a\u00020\u0014H\u0002J,\u0010)\u001a\u00020\u00192\u0008\u0010*\u001a\u0004\u0018\u00010+2\u0006\u0010,\u001a\u00020\u00142\u0008\u0010$\u001a\u0004\u0018\u00010\u000e2\u0006\u0010%\u001a\u00020&H\u0016J\u0010\u0010-\u001a\u00020\u00192\u0006\u0010\u001d\u001a\u00020\u0014H\u0002J\u0010\u0010.\u001a\u00020\u00192\u0006\u0010\u001d\u001a\u00020\u0014H\u0016J\u0010\u0010/\u001a\u00020\u00192\u0006\u0010\u001d\u001a\u00020\u0014H\u0002J\u0010\u00100\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u0017H\u0016J\u0010\u00101\u001a\u00020\u00192\u0006\u0010\u001d\u001a\u00020\u0014H\u0016J\u0010\u00102\u001a\u00020\u00192\u0006\u0010\u001d\u001a\u00020\u0014H\u0016R\u000e\u0010\r\u001a\u00020\u000eX\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u000f\u001a\u000e\u0012\u0004\u0012\u00020\u0011\u0012\u0004\u0012\u00020\u00120\u0010X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u0013\u001a\u000e\u0012\u0004\u0012\u00020\u0014\u0012\u0004\u0012\u00020\u00120\u0010X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0015\u001a\u0008\u0012\u0004\u0012\u00020\u00170\u0016X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u00063"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "videoClientController",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;",
        "videoTileFactory",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileFactory;",
        "eglCoreFactory",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;",
        "meetingStatsCollector",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileFactory;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;)V",
        "TAG",
        "",
        "renderViewToBoundVideoTileMap",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;",
        "videoTileMap",
        "",
        "videoTileObservers",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileObserver;",
        "addVideoTileObserver",
        "",
        "observer",
        "bindVideoView",
        "videoView",
        "tileId",
        "forEachObserver",
        "observerFunction",
        "Lkotlin/Function1;",
        "Lkotlin/ParameterName;",
        "name",
        "onAddVideoTile",
        "attendeeId",
        "pauseState",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;",
        "videoStreamContentWidth",
        "videoStreamContentHeight",
        "onReceiveFrame",
        "frame",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
        "videoId",
        "onRemoveVideoTile",
        "pauseRemoteVideoTile",
        "removeRenderViewFromBoundVideoTileMap",
        "removeVideoTileObserver",
        "resumeRemoteVideoTile",
        "unbindVideoView",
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

.field private final eglCoreFactory:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;

.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

.field private final meetingStatsCollector:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;

.field private final renderViewToBoundVideoTileMap:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;",
            ">;"
        }
    .end annotation
.end field

.field private final videoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;

.field private final videoTileFactory:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileFactory;

.field private final videoTileMap:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/Integer;",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;",
            ">;"
        }
    .end annotation
.end field

.field private videoTileObservers:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileObserver;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileFactory;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;)V
    .locals 1

    const-string v0, "logger"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoClientController"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoTileFactory"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "eglCoreFactory"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "meetingStatsCollector"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 15
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->videoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->videoTileFactory:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileFactory;

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->eglCoreFactory:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;

    iput-object p5, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->meetingStatsCollector:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;

    .line 23
    new-instance p1, Ljava/util/LinkedHashMap;

    invoke-direct {p1}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast p1, Ljava/util/Map;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->videoTileMap:Ljava/util/Map;

    .line 25
    new-instance p1, Ljava/util/LinkedHashMap;

    invoke-direct {p1}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast p1, Ljava/util/Map;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->renderViewToBoundVideoTileMap:Ljava/util/Map;

    const-string p1, "DefaultVideoTileController"

    .line 26
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->TAG:Ljava/lang/String;

    .line 28
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast p1, Ljava/util/Set;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->videoTileObservers:Ljava/util/Set;

    return-void
.end method

.method private final forEachObserver(Lkotlin/jvm/functions/Function1;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileObserver;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    .line 218
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->videoTileObservers:Ljava/util/Set;

    invoke-virtual {v0, v1, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method private final onAddVideoTile(ILjava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;II)V
    .locals 7

    if-eqz p2, :cond_0

    const/4 v0, 0x0

    goto :goto_0

    .line 207
    :cond_0
    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->videoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;

    invoke-interface {p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;->getConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    move-result-object p2

    invoke-virtual {p2}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getCredentials()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;

    move-result-object p2

    invoke-virtual {p2}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;->getAttendeeId()Ljava/lang/String;

    move-result-object p2

    const/4 v0, 0x1

    :goto_0
    move-object v3, p2

    move v6, v0

    .line 210
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->videoTileFactory:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileFactory;

    move v2, p1

    move v4, p4

    move v5, p5

    invoke-interface/range {v1 .. v6}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileFactory;->makeTile(ILjava/lang/String;IIZ)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;

    move-result-object p2

    .line 211
    iget-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->videoTileMap:Ljava/util/Map;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-interface {p4, p1, p2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 212
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->meetingStatsCollector:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;

    iget-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->videoTileMap:Ljava/util/Map;

    invoke-interface {p4}, Ljava/util/Map;->size()I

    move-result p4

    invoke-interface {p1, p4}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;->updateMaxVideoTile(I)V

    .line 213
    invoke-interface {p2, p3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;->setPauseState(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;)V

    .line 214
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController$onAddVideoTile$1;

    invoke-direct {p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController$onAddVideoTile$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;)V

    check-cast p1, Lkotlin/jvm/functions/Function1;

    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->forEachObserver(Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method private final onRemoveVideoTile(I)V
    .locals 2

    .line 193
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->videoTileMap:Ljava/util/Map;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-interface {v0, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;

    if-eqz v0, :cond_0

    .line 194
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController$onRemoveVideoTile$1$1;

    invoke-direct {v1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController$onRemoveVideoTile$1$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    invoke-direct {p0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->forEachObserver(Lkotlin/jvm/functions/Function1;)V

    .line 195
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->videoTileMap:Ljava/util/Map;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;

    :cond_0
    return-void
.end method

.method private final removeRenderViewFromBoundVideoTileMap(I)V
    .locals 3

    .line 173
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->renderViewToBoundVideoTileMap:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 222
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    move-object v2, v1

    check-cast v2, Ljava/util/Map$Entry;

    .line 173
    invoke-interface {v2}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;

    invoke-interface {v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;->getState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object v2

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getTileId()I

    move-result v2

    if-ne v2, p1, :cond_1

    const/4 v2, 0x1

    goto :goto_0

    :cond_1
    const/4 v2, 0x0

    :goto_0
    if-eqz v2, :cond_0

    goto :goto_1

    :cond_2
    const/4 v1, 0x0

    .line 223
    :goto_1
    check-cast v1, Ljava/util/Map$Entry;

    if-eqz v1, :cond_4

    .line 174
    invoke-interface {v1}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;

    .line 175
    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;

    .line 176
    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;->unbind()V

    .line 177
    instance-of v0, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglVideoRenderView;

    if-eqz v0, :cond_3

    .line 178
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->TAG:Ljava/lang/String;

    const-string v2, "Releasing EGL state on EGL render view"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 179
    move-object v0, p1

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglVideoRenderView;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglVideoRenderView;->release()V

    .line 181
    :cond_3
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->renderViewToBoundVideoTileMap:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;

    :cond_4
    return-void
.end method


# virtual methods
.method public addVideoTileObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 101
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->videoTileObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public bindVideoView(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;I)V
    .locals 5

    const-string v0, "videoView"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 151
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Binding VideoView to Tile with tileId = "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 153
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->renderViewToBoundVideoTileMap:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;

    if-eqz v0, :cond_0

    .line 154
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->TAG:Ljava/lang/String;

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Override the binding from "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;->getState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object v4

    invoke-virtual {v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getTileId()I

    move-result v4

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v4, " to "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-interface {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->warn(Ljava/lang/String;Ljava/lang/String;)V

    .line 155
    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;->getState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object v0

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getTileId()I

    move-result v0

    invoke-direct {p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->removeRenderViewFromBoundVideoTileMap(I)V

    .line 158
    :cond_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->videoTileMap:Ljava/util/Map;

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-interface {v0, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;

    if-eqz v0, :cond_3

    .line 159
    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;->getVideoRenderView()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;

    move-result-object v1

    if-eqz v1, :cond_1

    .line 160
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->TAG:Ljava/lang/String;

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "tileId = "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v4, " already had a different video view. Unbinding the old one and associating the new one"

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-interface {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 161
    invoke-direct {p0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->removeRenderViewFromBoundVideoTileMap(I)V

    .line 163
    :cond_1
    instance-of p2, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglVideoRenderView;

    if-eqz p2, :cond_2

    .line 164
    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->TAG:Ljava/lang/String;

    const-string v2, "Initializing EGL state on EGL render view"

    invoke-interface {p2, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 165
    move-object p2, p1

    check-cast p2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglVideoRenderView;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->eglCoreFactory:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;

    invoke-interface {p2, v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglVideoRenderView;->init(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V

    .line 167
    :cond_2
    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;->bind(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;)V

    .line 168
    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->renderViewToBoundVideoTileMap:Ljava/util/Map;

    invoke-interface {p2, p1, v0}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    :cond_3
    return-void
.end method

.method public onReceiveFrame(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;ILjava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;)V
    .locals 9

    const-string v0, "pauseState"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 45
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->videoTileMap:Ljava/util/Map;

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-interface {v0, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;

    const/4 v1, 0x0

    if-eqz p1, :cond_0

    .line 47
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getWidth()I

    move-result v2

    move v7, v2

    goto :goto_0

    :cond_0
    move v7, v1

    :goto_0
    if-eqz p1, :cond_1

    .line 48
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getHeight()I

    move-result v1

    :cond_1
    move v8, v1

    if-eqz v0, :cond_8

    if-nez p1, :cond_2

    .line 51
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;->Unpaused:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    if-ne p4, v1, :cond_2

    .line 52
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 53
    iget-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->TAG:Ljava/lang/String;

    .line 54
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Removing video tile with videoId = "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v1, " & attendeeId = "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p3

    .line 52
    invoke-interface {p1, p4, p3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 56
    invoke-direct {p0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->onRemoveVideoTile(I)V

    return-void

    :cond_2
    if-eqz p1, :cond_4

    .line 61
    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;->getState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object p2

    invoke-virtual {p2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getVideoStreamContentWidth()I

    move-result p2

    if-ne v7, p2, :cond_3

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;->getState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object p2

    invoke-virtual {p2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getVideoStreamContentHeight()I

    move-result p2

    if-eq v8, p2, :cond_4

    .line 62
    :cond_3
    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;->getState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object p2

    invoke-virtual {p2, v7}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->setVideoStreamContentWidth(I)V

    .line 63
    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;->getState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object p2

    invoke-virtual {p2, v8}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->setVideoStreamContentHeight(I)V

    .line 64
    new-instance p2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController$onReceiveFrame$1;

    invoke-direct {p2, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController$onReceiveFrame$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;)V

    check-cast p2, Lkotlin/jvm/functions/Function1;

    invoke-direct {p0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->forEachObserver(Lkotlin/jvm/functions/Function1;)V

    .line 69
    :cond_4
    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;->getState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object p2

    invoke-virtual {p2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getPauseState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    move-result-object p2

    if-eq p4, p2, :cond_6

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;->getState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object p2

    invoke-virtual {p2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getPauseState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    move-result-object p2

    sget-object p3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;->PausedByUserRequest:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    if-eq p2, p3, :cond_6

    .line 73
    invoke-interface {v0, p4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;->setPauseState(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;)V

    .line 74
    sget-object p2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;->Unpaused:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    if-ne p4, p2, :cond_5

    .line 75
    new-instance p2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController$onReceiveFrame$2;

    invoke-direct {p2, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController$onReceiveFrame$2;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;)V

    check-cast p2, Lkotlin/jvm/functions/Function1;

    invoke-direct {p0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->forEachObserver(Lkotlin/jvm/functions/Function1;)V

    goto :goto_1

    .line 77
    :cond_5
    new-instance p2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController$onReceiveFrame$3;

    invoke-direct {p2, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController$onReceiveFrame$3;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;)V

    check-cast p2, Lkotlin/jvm/functions/Function1;

    invoke-direct {p0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->forEachObserver(Lkotlin/jvm/functions/Function1;)V

    .line 82
    :cond_6
    :goto_1
    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;->getState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object p2

    invoke-virtual {p2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getPauseState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    move-result-object p2

    sget-object p3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;->Unpaused:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    if-ne p2, p3, :cond_7

    if-eqz p1, :cond_a

    .line 83
    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;->onVideoFrameReceived(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V

    goto :goto_2

    .line 85
    :cond_7
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->TAG:Ljava/lang/String;

    const-string p3, "Ignoring video frame received on paused tile"

    invoke-interface {p1, p2, p3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->verbose(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_2

    :cond_8
    if-nez p1, :cond_9

    .line 88
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;->Unpaused:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    if-eq p4, p1, :cond_a

    .line 89
    :cond_9
    move-object p1, p0

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;

    .line 90
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 91
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->TAG:Ljava/lang/String;

    .line 92
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Adding video tile with videoId = "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v2, ", attendeeId = "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v2, ", pauseState = "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p4}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    .line 90
    invoke-interface {p1, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    move-object v3, p0

    move v4, p2

    move-object v5, p3

    move-object v6, p4

    .line 94
    invoke-direct/range {v3 .. v8}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->onAddVideoTile(ILjava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;II)V

    :cond_a
    :goto_2
    return-void
.end method

.method public pauseRemoteVideoTile(I)V
    .locals 5

    .line 109
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->videoTileMap:Ljava/util/Map;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-interface {v0, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;

    if-eqz v0, :cond_1

    .line 110
    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;->getState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object v1

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->isLocalTile()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 111
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Cannot pause local video tile "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const/16 p1, 0x21

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-interface {v0, v1, p1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->warn(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    .line 115
    :cond_0
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->TAG:Ljava/lang/String;

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Pausing tile "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-interface {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 116
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->videoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;

    const/4 v2, 0x1

    invoke-interface {v1, v2, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;->setRemotePaused(ZI)V

    .line 122
    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;->getState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object p1

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getPauseState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    move-result-object p1

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;->PausedByUserRequest:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    if-eq p1, v1, :cond_1

    .line 123
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;->PausedByUserRequest:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;->setPauseState(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;)V

    .line 124
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController$pauseRemoteVideoTile$1$1;

    invoke-direct {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController$pauseRemoteVideoTile$1$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;)V

    check-cast p1, Lkotlin/jvm/functions/Function1;

    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->forEachObserver(Lkotlin/jvm/functions/Function1;)V

    :cond_1
    return-void
.end method

.method public removeVideoTileObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 105
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->videoTileObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public resumeRemoteVideoTile(I)V
    .locals 5

    .line 130
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->videoTileMap:Ljava/util/Map;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-interface {v0, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;

    if-eqz v0, :cond_1

    .line 131
    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;->getState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object v1

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->isLocalTile()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 132
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Cannot resume local video tile "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const/16 p1, 0x21

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-interface {v0, v1, p1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->warn(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    .line 136
    :cond_0
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->TAG:Ljava/lang/String;

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Resuming tile "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-interface {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 137
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->videoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;

    const/4 v2, 0x0

    invoke-interface {v1, v2, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;->setRemotePaused(ZI)V

    .line 143
    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;->getState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object p1

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getPauseState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    move-result-object p1

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;->PausedByUserRequest:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    if-ne p1, v1, :cond_1

    .line 144
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;->Unpaused:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;->setPauseState(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;)V

    .line 145
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController$resumeRemoteVideoTile$1$1;

    invoke-direct {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController$resumeRemoteVideoTile$1$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;)V

    check-cast p1, Lkotlin/jvm/functions/Function1;

    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->forEachObserver(Lkotlin/jvm/functions/Function1;)V

    :cond_1
    return-void
.end method

.method public unbindVideoView(I)V
    .locals 4

    .line 186
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Unbinding Tile with tileId = "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 188
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->videoTileMap:Ljava/util/Map;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-interface {v0, v1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 189
    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;->removeRenderViewFromBoundVideoTileMap(I)V

    return-void
.end method
