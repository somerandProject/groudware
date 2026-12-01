.class public final Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;
.super Ljava/lang/Object;
.source "VideoStreamBroadcaster.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglVideoRenderView;
.implements Lcz/acrobits/softphone/chime/data/VideoStreamView$SurfaceTextureListener;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nVideoStreamBroadcaster.kt\nKotlin\n*S Kotlin\n*F\n+ 1 VideoStreamBroadcaster.kt\ncz/acrobits/softphone/chime/data/VideoStreamBroadcaster\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,219:1\n1851#2,2:220\n1851#2,2:222\n1851#2,2:224\n1#3:226\n*S KotlinDebug\n*F\n+ 1 VideoStreamBroadcaster.kt\ncz/acrobits/softphone/chime/data/VideoStreamBroadcaster\n*L\n40#1:220,2\n56#1:222,2\n72#1:224,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000Z\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0007\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u000b\u0018\u00002\u00020\u00012\u00020\u00022\u00020\u0003B\u000f\u0012\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006J\u0010\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u0017H\u0017J\u0010\u0010\u001b\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u0017H\u0003J\u000c\u0010\u001c\u001a\u0008\u0012\u0004\u0012\u00020\u00170\u0016J\u0010\u0010\u001d\u001a\u00020\u00192\u0006\u0010\u000f\u001a\u00020\u0010H\u0016J\u0010\u0010\u001e\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u0017H\u0002J\u0006\u0010\u0011\u001a\u00020\u0012J\u0018\u0010\u001f\u001a\u00020\u00192\u0006\u0010 \u001a\u00020!2\u0006\u0010\"\u001a\u00020#H\u0016J\u0018\u0010$\u001a\u00020\u00192\u0006\u0010 \u001a\u00020!2\u0006\u0010\"\u001a\u00020#H\u0016J\u001a\u0010%\u001a\u00020\u00192\u0006\u0010 \u001a\u00020!2\u0008\u0010\"\u001a\u0004\u0018\u00010#H\u0016J\u0010\u0010&\u001a\u00020\u00192\u0006\u0010\'\u001a\u00020\u000eH\u0017J\u0008\u0010(\u001a\u00020\u0019H\u0016J\u0008\u0010)\u001a\u00020\u0019H\u0003J\u0010\u0010*\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u0017H\u0002J\u0006\u0010+\u001a\u00020\u0019J\u0010\u0010,\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u0017H\u0017J\u0010\u0010-\u001a\u00020\u00192\u0006\u0010\'\u001a\u00020\u000eH\u0003R\u0011\u0010\u0007\u001a\u00020\u0008\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\t\u0010\nR\u0014\u0010\u0004\u001a\u00020\u0005X\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000b\u0010\u000cR\u0010\u0010\r\u001a\u0004\u0018\u00010\u000eX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u000f\u001a\u0004\u0018\u00010\u0010X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0015\u001a\u0008\u0012\u0004\u0012\u00020\u00170\u0016X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006."
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglVideoRenderView;",
        "Lcz/acrobits/softphone/chime/data/VideoStreamView$SurfaceTextureListener;",
        "contentHint",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;)V",
        "LOG",
        "Lcz/acrobits/ali/Log;",
        "getLOG",
        "()Lcz/acrobits/ali/Log;",
        "getContentHint",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;",
        "currentFrame",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
        "eglCoreFactory",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;",
        "isActive",
        "",
        "lock",
        "Ljava/util/concurrent/locks/ReentrantLock;",
        "videoRenderViews",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;",
        "addVideoSink",
        "",
        "sink",
        "displayCurrentFrame",
        "getVideoViews",
        "init",
        "initVideoSink",
        "onSurfaceTextureAvailable",
        "view",
        "Lcz/acrobits/softphone/chime/data/VideoStreamView;",
        "surface",
        "Landroid/graphics/SurfaceTexture;",
        "onSurfaceTextureDestroyed",
        "onSurfaceTextureLaidOut",
        "onVideoFrameReceived",
        "frame",
        "release",
        "releaseCurrentFrame",
        "releaseVideoSink",
        "releaseViews",
        "removeVideoSink",
        "retainCurrentFrame",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private final LOG:Lcz/acrobits/ali/Log;

.field private final contentHint:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

.field private volatile currentFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

.field private eglCoreFactory:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;

.field private isActive:Z

.field private volatile lock:Ljava/util/concurrent/locks/ReentrantLock;

.field private volatile videoRenderViews:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x1

    invoke-direct {p0, v0, v1, v0}, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;)V
    .locals 1

    const-string v0, "contentHint"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 18
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->contentHint:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    .line 21
    new-instance p1, Lcz/acrobits/ali/Log;

    const-class v0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;

    invoke-direct {p1, v0}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->LOG:Lcz/acrobits/ali/Log;

    .line 23
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast p1, Ljava/util/Set;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->videoRenderViews:Ljava/util/Set;

    .line 24
    new-instance p1, Ljava/util/concurrent/locks/ReentrantLock;

    invoke-direct {p1}, Ljava/util/concurrent/locks/ReentrantLock;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->lock:Ljava/util/concurrent/locks/ReentrantLock;

    return-void
.end method

.method public synthetic constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p2, p2, 0x1

    if-eqz p2, :cond_0

    .line 18
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;->None:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;)V

    return-void
.end method

.method private final displayCurrentFrame(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V
    .locals 2

    .line 189
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->lock:Ljava/util/concurrent/locks/ReentrantLock;

    check-cast v0, Ljava/util/concurrent/locks/Lock;

    invoke-interface {v0}, Ljava/util/concurrent/locks/Lock;->lock()V

    .line 190
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->videoRenderViews:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-nez v1, :cond_0

    .line 191
    invoke-interface {v0}, Ljava/util/concurrent/locks/Lock;->unlock()V

    return-void

    .line 195
    :cond_0
    :try_start_1
    instance-of v1, p1, Lcz/acrobits/softphone/chime/data/VideoStreamView;

    if-eqz v1, :cond_1

    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->currentFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    if-eqz v1, :cond_2

    check-cast p1, Lcz/acrobits/softphone/chime/data/VideoStreamView;

    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->showPlaceHolderFrame(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V

    :cond_1
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 189
    :cond_2
    invoke-interface {v0}, Ljava/util/concurrent/locks/Lock;->unlock()V

    return-void

    :catchall_0
    move-exception p1

    invoke-interface {v0}, Ljava/util/concurrent/locks/Lock;->unlock()V

    throw p1
.end method

.method private final initVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V
    .locals 2

    .line 127
    instance-of v0, p1, Lcz/acrobits/softphone/chime/data/VideoStreamView;

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->eglCoreFactory:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;

    if-eqz v0, :cond_2

    .line 128
    check-cast p1, Lcz/acrobits/softphone/chime/data/VideoStreamView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->isActive()Z

    move-result v1

    if-nez v1, :cond_2

    .line 129
    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->init(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V

    goto :goto_0

    .line 131
    :cond_0
    instance-of v0, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglVideoRenderView;

    if-eqz v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->eglCoreFactory:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;

    if-eqz v0, :cond_2

    .line 132
    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglVideoRenderView;

    invoke-interface {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglVideoRenderView;->init(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V

    goto :goto_0

    .line 134
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x0

    new-array v0, v0, [Ljava/lang/Object;

    const-string v1, "can\'t init video sink as it\'s wrong type"

    invoke-virtual {p1, v1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_2
    :goto_0
    return-void
.end method

.method private final releaseCurrentFrame()V
    .locals 2

    .line 175
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->lock:Ljava/util/concurrent/locks/ReentrantLock;

    check-cast v0, Ljava/util/concurrent/locks/Lock;

    invoke-interface {v0}, Ljava/util/concurrent/locks/Lock;->lock()V

    .line 176
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->currentFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    if-eqz v1, :cond_0

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->release()V

    :cond_0
    const/4 v1, 0x0

    .line 177
    iput-object v1, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->currentFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    .line 178
    sget-object v1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 175
    invoke-interface {v0}, Ljava/util/concurrent/locks/Lock;->unlock()V

    return-void

    :catchall_0
    move-exception v1

    invoke-interface {v0}, Ljava/util/concurrent/locks/Lock;->unlock()V

    throw v1
.end method

.method private final releaseVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V
    .locals 2

    .line 144
    instance-of v0, p1, Lcz/acrobits/softphone/chime/data/VideoStreamView;

    if-eqz v0, :cond_0

    .line 145
    check-cast p1, Lcz/acrobits/softphone/chime/data/VideoStreamView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->isActive()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 146
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->release()V

    goto :goto_0

    .line 148
    :cond_0
    instance-of v0, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglVideoRenderView;

    if-eqz v0, :cond_1

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglVideoRenderView;

    invoke-interface {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglVideoRenderView;->release()V

    goto :goto_0

    .line 149
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x0

    new-array v0, v0, [Ljava/lang/Object;

    const-string v1, "can\'t release video sink as it\'s wrong type"

    invoke-virtual {p1, v1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_2
    :goto_0
    return-void
.end method

.method private final retainCurrentFrame(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V
    .locals 0

    .line 162
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->releaseCurrentFrame()V

    .line 163
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->retain()V

    .line 164
    iput-object p1, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->currentFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    return-void
.end method


# virtual methods
.method public addVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V
    .locals 2

    const-string v0, "sink"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 84
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->lock:Ljava/util/concurrent/locks/ReentrantLock;

    check-cast v0, Ljava/util/concurrent/locks/Lock;

    invoke-interface {v0}, Ljava/util/concurrent/locks/Lock;->lock()V

    .line 85
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->videoRenderViews:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_0

    .line 87
    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->videoRenderViews:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 88
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->initVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V

    .line 89
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->displayCurrentFrame(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V

    .line 93
    instance-of v1, p1, Lcz/acrobits/softphone/chime/data/VideoStreamView;

    if-eqz v1, :cond_0

    check-cast p1, Lcz/acrobits/softphone/chime/data/VideoStreamView;

    move-object v1, p0

    check-cast v1, Lcz/acrobits/softphone/chime/data/VideoStreamView$SurfaceTextureListener;

    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->addOnSurfaceTextureListener(Lcz/acrobits/softphone/chime/data/VideoStreamView$SurfaceTextureListener;)Z

    .line 96
    :cond_0
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 84
    invoke-interface {v0}, Ljava/util/concurrent/locks/Lock;->unlock()V

    return-void

    :catchall_0
    move-exception p1

    invoke-interface {v0}, Ljava/util/concurrent/locks/Lock;->unlock()V

    throw p1
.end method

.method public getContentHint()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;
    .locals 1

    .line 18
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->contentHint:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    return-object v0
.end method

.method public final getLOG()Lcz/acrobits/ali/Log;
    .locals 1

    .line 21
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method public final getVideoViews()Ljava/util/Set;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;",
            ">;"
        }
    .end annotation

    .line 118
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->videoRenderViews:Ljava/util/Set;

    check-cast v0, Ljava/lang/Iterable;

    invoke-static {v0}, Lkotlin/collections/CollectionsKt;->toMutableSet(Ljava/lang/Iterable;)Ljava/util/Set;

    move-result-object v0

    return-object v0
.end method

.method public init(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V
    .locals 1

    const-string v0, "eglCoreFactory"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x1

    .line 38
    iput-boolean v0, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->isActive:Z

    .line 39
    iput-object p1, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->eglCoreFactory:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;

    .line 40
    iget-object p1, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->videoRenderViews:Ljava/util/Set;

    check-cast p1, Ljava/lang/Iterable;

    .line 220
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;

    .line 40
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->initVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public final isActive()Z
    .locals 1

    .line 31
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->isActive:Z

    return v0
.end method

.method public onSurfaceTextureAvailable(Lcz/acrobits/softphone/chime/data/VideoStreamView;Landroid/graphics/SurfaceTexture;)V
    .locals 1

    const-string v0, "view"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "surface"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 212
    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->displayCurrentFrame(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V

    return-void
.end method

.method public onSurfaceTextureDestroyed(Lcz/acrobits/softphone/chime/data/VideoStreamView;Landroid/graphics/SurfaceTexture;)V
    .locals 1

    const-string v0, "view"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p1, "surface"

    invoke-static {p2, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public onSurfaceTextureLaidOut(Lcz/acrobits/softphone/chime/data/VideoStreamView;Landroid/graphics/SurfaceTexture;)V
    .locals 0

    const-string p2, "view"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 205
    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->displayCurrentFrame(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V

    return-void
.end method

.method public onVideoFrameReceived(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V
    .locals 3

    const-string v0, "frame"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 65
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->lock:Ljava/util/concurrent/locks/ReentrantLock;

    invoke-virtual {v0}, Ljava/util/concurrent/locks/ReentrantLock;->isLocked()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 68
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->lock:Ljava/util/concurrent/locks/ReentrantLock;

    check-cast v0, Ljava/util/concurrent/locks/Lock;

    invoke-interface {v0}, Ljava/util/concurrent/locks/Lock;->lock()V

    .line 71
    :try_start_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->retainCurrentFrame(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V

    .line 72
    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->videoRenderViews:Ljava/util/Set;

    check-cast v1, Ljava/lang/Iterable;

    .line 224
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;

    .line 72
    invoke-interface {v2, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;->onVideoFrameReceived(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto :goto_0

    :catchall_0
    move-exception p1

    goto :goto_1

    .line 76
    :catch_0
    :cond_1
    :try_start_1
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 68
    invoke-interface {v0}, Ljava/util/concurrent/locks/Lock;->unlock()V

    return-void

    :goto_1
    invoke-interface {v0}, Ljava/util/concurrent/locks/Lock;->unlock()V

    throw p1
.end method

.method public release()V
    .locals 1

    const/4 v0, 0x0

    .line 47
    iput-boolean v0, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->isActive:Z

    .line 48
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->releaseCurrentFrame()V

    .line 49
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->releaseViews()V

    return-void
.end method

.method public final releaseViews()V
    .locals 2

    .line 56
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->videoRenderViews:Ljava/util/Set;

    check-cast v0, Ljava/lang/Iterable;

    .line 222
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;

    .line 56
    invoke-direct {p0, v1}, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->releaseVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V

    goto :goto_0

    .line 57
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->videoRenderViews:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->clear()V

    return-void
.end method

.method public removeVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V
    .locals 2

    const-string v0, "sink"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 104
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->lock:Ljava/util/concurrent/locks/ReentrantLock;

    check-cast v0, Ljava/util/concurrent/locks/Lock;

    invoke-interface {v0}, Ljava/util/concurrent/locks/Lock;->lock()V

    .line 105
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->videoRenderViews:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    .line 108
    instance-of v1, p1, Lcz/acrobits/softphone/chime/data/VideoStreamView;

    if-eqz v1, :cond_0

    check-cast p1, Lcz/acrobits/softphone/chime/data/VideoStreamView;

    move-object v1, p0

    check-cast v1, Lcz/acrobits/softphone/chime/data/VideoStreamView$SurfaceTextureListener;

    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->removeOnSurfaceTextureListener(Lcz/acrobits/softphone/chime/data/VideoStreamView$SurfaceTextureListener;)Z

    move-result p1

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    goto :goto_0

    :cond_0
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 104
    :goto_0
    invoke-interface {v0}, Ljava/util/concurrent/locks/Lock;->unlock()V

    return-void

    :catchall_0
    move-exception p1

    invoke-interface {v0}, Ljava/util/concurrent/locks/Lock;->unlock()V

    throw p1
.end method
