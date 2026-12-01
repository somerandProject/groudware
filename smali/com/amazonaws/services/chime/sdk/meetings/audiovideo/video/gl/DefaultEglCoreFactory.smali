.class public final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;
.super Ljava/lang/Object;
.source "DefaultEglCoreFactory.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultEglCoreFactory.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultEglCoreFactory.kt\ncom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory\n*L\n1#1,51:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0002\u0018\u00002\u00020\u0001B\u000f\u0012\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\u0008\u0010\u000b\u001a\u00020\u0008H\u0016J\u0008\u0010\u000c\u001a\u00020\rH\u0002J\u0008\u0010\u000e\u001a\u00020\rH\u0002R\u0010\u0010\u0005\u001a\u0004\u0018\u00010\u0006X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0007\u001a\u0004\u0018\u00010\u0008X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u000f"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;",
        "sharedContext",
        "Landroid/opengl/EGLContext;",
        "(Landroid/opengl/EGLContext;)V",
        "refCountDelegate",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;",
        "rootEglCore",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;",
        "rootEglCoreLock",
        "",
        "createEglCore",
        "onEglCoreReleased",
        "",
        "release",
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
.field private refCountDelegate:Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;

.field private rootEglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

.field private rootEglCoreLock:Ljava/lang/Object;

.field private sharedContext:Landroid/opengl/EGLContext;


# direct methods
.method public constructor <init>()V
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x1

    invoke-direct {p0, v0, v1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;-><init>(Landroid/opengl/EGLContext;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Landroid/opengl/EGLContext;)V
    .locals 1

    const-string v0, "sharedContext"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;->sharedContext:Landroid/opengl/EGLContext;

    .line 18
    new-instance p1, Ljava/lang/Object;

    invoke-direct {p1}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;->rootEglCoreLock:Ljava/lang/Object;

    return-void
.end method

.method public synthetic constructor <init>(Landroid/opengl/EGLContext;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p2, p2, 0x1

    if-eqz p2, :cond_0

    .line 16
    sget-object p1, Landroid/opengl/EGL14;->EGL_NO_CONTEXT:Landroid/opengl/EGLContext;

    const-string p2, "EGL14.EGL_NO_CONTEXT"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    :cond_0
    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;-><init>(Landroid/opengl/EGLContext;)V

    return-void
.end method

.method public static final synthetic access$onEglCoreReleased(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;)V
    .locals 0

    .line 16
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;->onEglCoreReleased()V

    return-void
.end method

.method public static final synthetic access$release(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;)V
    .locals 0

    .line 16
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;->release()V

    return-void
.end method

.method private final onEglCoreReleased()V
    .locals 1

    .line 37
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;->refCountDelegate:Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;->release()V

    :cond_0
    return-void
.end method

.method private final release()V
    .locals 4

    .line 41
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;->rootEglCoreLock:Ljava/lang/Object;

    monitor-enter v0

    .line 42
    :try_start_0
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;->rootEglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-eqz v1, :cond_1

    if-eqz v1, :cond_0

    .line 43
    invoke-interface {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->release()V

    :cond_0
    const/4 v1, 0x0

    .line 44
    move-object v2, v1

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    iput-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;->rootEglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    .line 45
    sget-object v2, Landroid/opengl/EGL14;->EGL_NO_CONTEXT:Landroid/opengl/EGLContext;

    const-string v3, "EGL14.EGL_NO_CONTEXT"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;->sharedContext:Landroid/opengl/EGLContext;

    .line 46
    move-object v2, v1

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;

    iput-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;->refCountDelegate:Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;

    .line 48
    :cond_1
    sget-object v1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 41
    monitor-exit v0

    return-void

    :catchall_0
    move-exception v1

    monitor-exit v0

    throw v1
.end method


# virtual methods
.method public createEglCore()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;
    .locals 4

    .line 23
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;->rootEglCoreLock:Ljava/lang/Object;

    monitor-enter v0

    .line 24
    :try_start_0
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;->rootEglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-nez v1, :cond_0

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;->sharedContext:Landroid/opengl/EGLContext;

    sget-object v2, Landroid/opengl/EGL14;->EGL_NO_CONTEXT:Landroid/opengl/EGLContext;

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 25
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;

    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory$createEglCore$$inlined$synchronized$lambda$1;

    invoke-direct {v2, p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory$createEglCore$$inlined$synchronized$lambda$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;)V

    check-cast v2, Ljava/lang/Runnable;

    invoke-direct {v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;-><init>(Ljava/lang/Runnable;)V

    iput-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;->refCountDelegate:Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;

    .line 26
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;

    const/4 v2, 0x3

    const/4 v3, 0x0

    invoke-direct {v1, v3, v3, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;-><init>(Ljava/lang/Runnable;Landroid/opengl/EGLContext;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 27
    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->getEglContext()Landroid/opengl/EGLContext;

    move-result-object v2

    const-string v3, "it.eglContext"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;->sharedContext:Landroid/opengl/EGLContext;

    .line 26
    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    iput-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;->rootEglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    goto :goto_0

    .line 30
    :cond_0
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;->refCountDelegate:Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;

    if-eqz v1, :cond_1

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/RefCountDelegate;->retain()V

    .line 32
    :cond_1
    :goto_0
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;

    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory$createEglCore$$inlined$synchronized$lambda$2;

    invoke-direct {v2, p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory$createEglCore$$inlined$synchronized$lambda$2;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;)V

    check-cast v2, Ljava/lang/Runnable;

    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;->sharedContext:Landroid/opengl/EGLContext;

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;-><init>(Ljava/lang/Runnable;Landroid/opengl/EGLContext;)V

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit v0

    return-object v1

    :catchall_0
    move-exception v1

    .line 23
    monitor-exit v0

    throw v1
.end method
