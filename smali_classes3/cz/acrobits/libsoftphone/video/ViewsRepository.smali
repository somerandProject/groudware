.class public Lcz/acrobits/libsoftphone/video/ViewsRepository;
.super Ljava/lang/Object;
.source "ViewsRepository.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final handler:Landroid/os/Handler;

.field private volatile mContext:Lorg/webrtc/EglBase$Context;

.field private final mPendingViews:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lorg/webrtc/SurfaceViewRenderer;",
            ">;"
        }
    .end annotation
.end field

.field private final mViews:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lorg/webrtc/SurfaceViewRenderer;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 22
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/video/MediaCodecEncoder;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 32
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 24
    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mContext:Lorg/webrtc/EglBase$Context;

    .line 25
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    invoke-static {v0}, Ljava/util/Collections;->synchronizedList(Ljava/util/List;)Ljava/util/List;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mViews:Ljava/util/List;

    .line 26
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    invoke-static {v0}, Ljava/util/Collections;->synchronizedList(Ljava/util/List;)Ljava/util/List;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mPendingViews:Ljava/util/List;

    .line 27
    new-instance v0, Landroid/os/Handler;

    invoke-direct {v0}, Landroid/os/Handler;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->handler:Landroid/os/Handler;

    return-void
.end method

.method private addPendingViews()V
    .locals 3

    .line 56
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mPendingViews:Ljava/util/List;

    monitor-enter v0

    .line 58
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mPendingViews:Ljava/util/List;

    invoke-interface {v1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lorg/webrtc/SurfaceViewRenderer;

    .line 59
    invoke-direct {p0, v2}, Lcz/acrobits/libsoftphone/video/ViewsRepository;->addViewToRepository(Lorg/webrtc/SurfaceViewRenderer;)V

    goto :goto_0

    .line 60
    :cond_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mPendingViews:Ljava/util/List;

    invoke-interface {v1}, Ljava/util/List;->clear()V

    .line 61
    monitor-exit v0

    return-void

    :catchall_0
    move-exception v1

    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw v1
.end method

.method private addViewToRepository(Lorg/webrtc/SurfaceViewRenderer;)V
    .locals 2

    .line 69
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mViews:Ljava/util/List;

    monitor-enter v0

    .line 71
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mViews:Ljava/util/List;

    invoke-interface {v1, p1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_0

    .line 73
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mViews:Ljava/util/List;

    invoke-interface {v1, p1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 74
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mContext:Lorg/webrtc/EglBase$Context;

    invoke-direct {p0, p1, v1}, Lcz/acrobits/libsoftphone/video/ViewsRepository;->initRenderer(Lorg/webrtc/SurfaceViewRenderer;Lorg/webrtc/EglBase$Context;)V

    .line 76
    :cond_0
    monitor-exit v0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw p1
.end method

.method private hasInitialized()Z
    .locals 1

    .line 48
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mContext:Lorg/webrtc/EglBase$Context;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method private initRenderer(Lorg/webrtc/SurfaceViewRenderer;Lorg/webrtc/EglBase$Context;)V
    .locals 2

    .line 188
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/video/ViewsRepository$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1, p2}, Lcz/acrobits/libsoftphone/video/ViewsRepository$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/video/ViewsRepository;Lorg/webrtc/SurfaceViewRenderer;Lorg/webrtc/EglBase$Context;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method static synthetic lambda$release$0(Ljava/util/List;)V
    .locals 4

    .line 163
    sget-object v0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    invoke-interface {p0}, Ljava/util/List;->size()I

    move-result v2

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    const/4 v3, 0x0

    aput-object v2, v1, v3

    const-string v2, "Releasing %d renderers"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 164
    invoke-interface {p0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lorg/webrtc/SurfaceViewRenderer;

    .line 166
    invoke-virtual {v0}, Lorg/webrtc/SurfaceViewRenderer;->release()V

    goto :goto_0

    :cond_0
    return-void
.end method


# virtual methods
.method public addView(Lorg/webrtc/SurfaceViewRenderer;)V
    .locals 2

    .line 84
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/video/ViewsRepository;->hasInitialized()Z

    move-result v0

    if-nez v0, :cond_1

    .line 86
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mPendingViews:Ljava/util/List;

    monitor-enter v0

    .line 88
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mPendingViews:Ljava/util/List;

    invoke-interface {v1, p1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_0

    .line 89
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mPendingViews:Ljava/util/List;

    invoke-interface {v1, p1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 90
    :cond_0
    monitor-exit v0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw p1

    .line 94
    :cond_1
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/video/ViewsRepository;->addViewToRepository(Lorg/webrtc/SurfaceViewRenderer;)V

    return-void
.end method

.method public clearImage()V
    .locals 3

    .line 137
    sget-object v0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Clear image"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 138
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mViews:Ljava/util/List;

    monitor-enter v0

    .line 140
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mViews:Ljava/util/List;

    invoke-interface {v1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lorg/webrtc/SurfaceViewRenderer;

    .line 142
    invoke-virtual {v2}, Lorg/webrtc/SurfaceViewRenderer;->clearImage()V

    goto :goto_0

    .line 144
    :cond_0
    monitor-exit v0

    return-void

    :catchall_0
    move-exception v1

    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw v1
.end method

.method public declared-synchronized initialize(Lorg/webrtc/EglBase$Context;)V
    .locals 0

    monitor-enter p0

    .line 39
    :try_start_0
    iput-object p1, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mContext:Lorg/webrtc/EglBase$Context;

    .line 40
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/video/ViewsRepository;->addPendingViews()V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 41
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public synthetic lambda$initRenderer$1$cz-acrobits-libsoftphone-video-ViewsRepository(Lorg/webrtc/SurfaceViewRenderer;Lorg/webrtc/EglBase$Context;)V
    .locals 2

    .line 190
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mViews:Ljava/util/List;

    monitor-enter v0

    .line 192
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mViews:Ljava/util/List;

    invoke-interface {v1, p1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 193
    invoke-virtual {p1, p2}, Lorg/webrtc/SurfaceViewRenderer;->initialize(Lorg/webrtc/EglBase$Context;)V

    .line 194
    :cond_0
    monitor-exit v0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw p1
.end method

.method public onFrame(Lorg/webrtc/VideoFrame;)V
    .locals 3

    .line 123
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mViews:Ljava/util/List;

    monitor-enter v0

    .line 125
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mViews:Ljava/util/List;

    invoke-interface {v1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lorg/webrtc/SurfaceViewRenderer;

    .line 127
    invoke-virtual {v2, p1}, Lorg/webrtc/SurfaceViewRenderer;->onFrame(Lorg/webrtc/VideoFrame;)V

    goto :goto_0

    .line 129
    :cond_0
    monitor-exit v0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw p1
.end method

.method public release()V
    .locals 3

    .line 152
    sget-object v0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Releasing viewsRepository"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 154
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mViews:Ljava/util/List;

    monitor-enter v0

    .line 156
    :try_start_0
    new-instance v1, Ljava/util/ArrayList;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mViews:Ljava/util/List;

    invoke-direct {v1, v2}, Ljava/util/ArrayList;-><init>(Ljava/util/Collection;)V

    .line 157
    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mViews:Ljava/util/List;

    invoke-interface {v2}, Ljava/util/List;->clear()V

    .line 158
    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 159
    invoke-interface {v1}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_0

    .line 161
    new-instance v0, Ljava/lang/Thread;

    new-instance v2, Lcz/acrobits/libsoftphone/video/ViewsRepository$$ExternalSyntheticLambda1;

    invoke-direct {v2, v1}, Lcz/acrobits/libsoftphone/video/ViewsRepository$$ExternalSyntheticLambda1;-><init>(Ljava/util/List;)V

    invoke-direct {v0, v2}, Ljava/lang/Thread;-><init>(Ljava/lang/Runnable;)V

    .line 168
    invoke-virtual {v0}, Ljava/lang/Thread;->start()V

    :cond_0
    return-void

    :catchall_0
    move-exception v1

    .line 158
    :try_start_1
    monitor-exit v0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw v1
.end method

.method public removeView(Lorg/webrtc/SurfaceViewRenderer;)V
    .locals 2

    .line 102
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/video/ViewsRepository;->hasInitialized()Z

    move-result v0

    if-nez v0, :cond_0

    .line 104
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mPendingViews:Ljava/util/List;

    monitor-enter v0

    .line 106
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mPendingViews:Ljava/util/List;

    invoke-interface {v1, p1}, Ljava/util/List;->remove(Ljava/lang/Object;)Z

    .line 107
    monitor-exit v0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw p1

    .line 111
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mViews:Ljava/util/List;

    monitor-enter v0

    .line 113
    :try_start_1
    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mViews:Ljava/util/List;

    invoke-interface {v1, p1}, Ljava/util/List;->remove(Ljava/lang/Object;)Z

    .line 114
    invoke-virtual {p1}, Lorg/webrtc/SurfaceViewRenderer;->release()V

    .line 115
    monitor-exit v0

    return-void

    :catchall_1
    move-exception p1

    monitor-exit v0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    throw p1
.end method

.method public setMirroring(Z)V
    .locals 2

    .line 177
    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository;->mViews:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lorg/webrtc/SurfaceViewRenderer;

    .line 179
    invoke-virtual {v1, p1}, Lorg/webrtc/SurfaceViewRenderer;->setMirror(Z)V

    goto :goto_0

    :cond_0
    return-void
.end method
