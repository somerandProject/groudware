.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;
.super Ljava/lang/Object;
.source "DefaultEglRenderer.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/EglRenderer;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultEglRenderer.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultEglRenderer.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer\n*L\n1#1,233:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000^\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0007\n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0006\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\u0010\u0010!\u001a\u00020\"2\u0006\u0010#\u001a\u00020\u001dH\u0016J\u0010\u0010$\u001a\u00020\"2\u0006\u0010%\u001a\u00020&H\u0016J\u0010\u0010\'\u001a\u00020\"2\u0006\u0010(\u001a\u00020\u001bH\u0016J\u0008\u0010)\u001a\u00020\"H\u0016J\u0008\u0010*\u001a\u00020\"H\u0016J\u0008\u0010+\u001a\u00020\"H\u0002R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082D\u00a2\u0006\u0002\n\u0000R$\u0010\t\u001a\u00020\u00082\u0006\u0010\u0007\u001a\u00020\u0008@VX\u0096\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\n\u0010\u000b\"\u0004\u0008\u000c\u0010\rR\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0010\u001a\u0004\u0018\u00010\u0011X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0013X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u0014\u001a\u00020\u0015X\u0096\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0016\u0010\u0017\"\u0004\u0008\u0018\u0010\u0019R\u0010\u0010\u001a\u001a\u0004\u0018\u00010\u001bX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001c\u001a\u00020\u001dX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u001e\u001a\u0004\u0018\u00010\u001fX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0010\u0010 \u001a\u0004\u0018\u00010\u001dX\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006,"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/EglRenderer;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V",
        "TAG",
        "",
        "value",
        "",
        "aspectRatio",
        "getAspectRatio",
        "()F",
        "setAspectRatio",
        "(F)V",
        "drawMatrix",
        "Landroid/graphics/Matrix;",
        "eglCore",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;",
        "frameDrawer",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;",
        "mirror",
        "",
        "getMirror",
        "()Z",
        "setMirror",
        "(Z)V",
        "pendingFrame",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
        "pendingFrameLock",
        "",
        "renderHandler",
        "Landroid/os/Handler;",
        "surface",
        "createEglSurface",
        "",
        "inputSurface",
        "init",
        "eglCoreFactory",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;",
        "onVideoFrameReceived",
        "frame",
        "release",
        "releaseEglSurface",
        "renderPendingFrame",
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

.field private aspectRatio:F

.field private final drawMatrix:Landroid/graphics/Matrix;

.field private eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

.field private frameDrawer:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;

.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

.field private mirror:Z

.field private pendingFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

.field private final pendingFrameLock:Ljava/lang/Object;

.field private renderHandler:Landroid/os/Handler;

.field private surface:Ljava/lang/Object;


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V
    .locals 1

    const-string v0, "logger"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 37
    new-instance p1, Landroid/graphics/Matrix;

    invoke-direct {p1}, Landroid/graphics/Matrix;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->drawMatrix:Landroid/graphics/Matrix;

    .line 41
    new-instance p1, Ljava/lang/Object;

    invoke-direct {p1}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->pendingFrameLock:Ljava/lang/Object;

    .line 56
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;

    invoke-direct {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->frameDrawer:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;

    const-string p1, "DefaultEglRenderer"

    .line 58
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->TAG:Ljava/lang/String;

    return-void
.end method

.method public static final synthetic access$getEglCore$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;
    .locals 0

    .line 26
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    return-object p0
.end method

.method public static final synthetic access$getFrameDrawer$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;
    .locals 0

    .line 26
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->frameDrawer:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;

    return-object p0
.end method

.method public static final synthetic access$getLogger$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;
    .locals 0

    .line 26
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    return-object p0
.end method

.method public static final synthetic access$getPendingFrame$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;
    .locals 0

    .line 26
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->pendingFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    return-object p0
.end method

.method public static final synthetic access$getPendingFrameLock$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Ljava/lang/Object;
    .locals 0

    .line 26
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->pendingFrameLock:Ljava/lang/Object;

    return-object p0
.end method

.method public static final synthetic access$getSurface$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Ljava/lang/Object;
    .locals 0

    .line 26
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->surface:Ljava/lang/Object;

    return-object p0
.end method

.method public static final synthetic access$getTAG$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Ljava/lang/String;
    .locals 0

    .line 26
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->TAG:Ljava/lang/String;

    return-object p0
.end method

.method public static final synthetic access$renderPendingFrame(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)V
    .locals 0

    .line 26
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->renderPendingFrame()V

    return-void
.end method

.method public static final synthetic access$setEglCore$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;)V
    .locals 0

    .line 26
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    return-void
.end method

.method public static final synthetic access$setFrameDrawer$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;)V
    .locals 0

    .line 26
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->frameDrawer:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;

    return-void
.end method

.method public static final synthetic access$setPendingFrame$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V
    .locals 0

    .line 26
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->pendingFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    return-void
.end method

.method public static final synthetic access$setSurface$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;Ljava/lang/Object;)V
    .locals 0

    .line 26
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->surface:Ljava/lang/Object;

    return-void
.end method

.method private final renderPendingFrame()V
    .locals 15

    .line 168
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-nez v0, :cond_0

    .line 170
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->TAG:Ljava/lang/String;

    const-string v2, "Skipping frame render, no EGL core"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->warn(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    :cond_0
    const/4 v1, 0x0

    if-eqz v0, :cond_1

    .line 174
    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglSurface()Landroid/opengl/EGLSurface;

    move-result-object v0

    goto :goto_0

    :cond_1
    move-object v0, v1

    :goto_0
    sget-object v2, Landroid/opengl/EGL14;->EGL_NO_SURFACE:Landroid/opengl/EGLSurface;

    invoke-static {v0, v2}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 176
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->TAG:Ljava/lang/String;

    const-string v2, "Skipping frame render, no EGL surface"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->verbose(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    .line 181
    :cond_2
    new-instance v0, Lkotlin/jvm/internal/Ref$ObjectRef;

    invoke-direct {v0}, Lkotlin/jvm/internal/Ref$ObjectRef;-><init>()V

    .line 182
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->pendingFrameLock:Ljava/lang/Object;

    monitor-enter v2

    .line 183
    :try_start_0
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->pendingFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    if-nez v3, :cond_3

    .line 184
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->TAG:Ljava/lang/String;

    const-string v3, "Skipping frame render, no pending frame to render"

    invoke-interface {v0, v1, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->verbose(Ljava/lang/String;Ljava/lang/String;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_1

    .line 185
    monitor-exit v2

    return-void

    :cond_3
    if-eqz v3, :cond_d

    .line 187
    :try_start_1
    iput-object v3, v0, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    .line 188
    move-object v3, v1

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    iput-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->pendingFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    .line 189
    sget-object v3, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    .line 182
    monitor-exit v2

    .line 192
    iget-object v2, v0, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedWidth()I

    move-result v2

    int-to-float v2, v2

    iget-object v3, v0, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedHeight()I

    move-result v3

    int-to-float v3, v3

    div-float/2addr v2, v3

    .line 194
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->getAspectRatio()F

    move-result v3

    invoke-static {v3}, Ljava/lang/Float;->valueOf(F)Ljava/lang/Float;

    move-result-object v3

    monitor-enter v3

    .line 195
    :try_start_2
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->getAspectRatio()F

    move-result v4

    const/4 v5, 0x0

    cmpg-float v4, v4, v5

    if-eqz v4, :cond_4

    .line 196
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->getAspectRatio()F

    move-result v4

    goto :goto_1

    :cond_4
    move v4, v2

    .line 198
    :goto_1
    sget-object v5, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    .line 194
    monitor-exit v3

    cmpl-float v3, v2, v4

    const/high16 v5, 0x3f800000    # 1.0f

    if-lez v3, :cond_5

    div-float/2addr v4, v2

    move v2, v5

    goto :goto_2

    :cond_5
    div-float/2addr v2, v4

    move v4, v5

    .line 208
    :goto_2
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->drawMatrix:Landroid/graphics/Matrix;

    invoke-virtual {v3}, Landroid/graphics/Matrix;->reset()V

    .line 209
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->drawMatrix:Landroid/graphics/Matrix;

    const/high16 v6, 0x3f000000    # 0.5f

    invoke-virtual {v3, v6, v6}, Landroid/graphics/Matrix;->preTranslate(FF)Z

    .line 210
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->drawMatrix:Landroid/graphics/Matrix;

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->getMirror()Z

    move-result v6

    if-eqz v6, :cond_6

    const/high16 v6, -0x40800000    # -1.0f

    goto :goto_3

    :cond_6
    move v6, v5

    :goto_3
    invoke-virtual {v3, v6, v5}, Landroid/graphics/Matrix;->preScale(FF)Z

    .line 211
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->drawMatrix:Landroid/graphics/Matrix;

    invoke-virtual {v3, v4, v2}, Landroid/graphics/Matrix;->preScale(FF)Z

    .line 212
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->drawMatrix:Landroid/graphics/Matrix;

    const/high16 v3, -0x41000000    # -0.5f

    invoke-virtual {v2, v3, v3}, Landroid/graphics/Matrix;->preTranslate(FF)Z

    const/4 v2, 0x1

    new-array v3, v2, [I

    .line 217
    iget-object v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-eqz v4, :cond_7

    invoke-interface {v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglDisplay()Landroid/opengl/EGLDisplay;

    move-result-object v4

    goto :goto_4

    :cond_7
    move-object v4, v1

    :goto_4
    iget-object v5, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-eqz v5, :cond_8

    invoke-interface {v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglSurface()Landroid/opengl/EGLSurface;

    move-result-object v5

    goto :goto_5

    :cond_8
    move-object v5, v1

    :goto_5
    const/16 v6, 0x3057

    const/4 v7, 0x0

    .line 216
    invoke-static {v4, v5, v6, v3, v7}, Landroid/opengl/EGL14;->eglQuerySurface(Landroid/opengl/EGLDisplay;Landroid/opengl/EGLSurface;I[II)Z

    new-array v2, v2, [I

    .line 222
    iget-object v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-eqz v4, :cond_9

    invoke-interface {v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglDisplay()Landroid/opengl/EGLDisplay;

    move-result-object v4

    goto :goto_6

    :cond_9
    move-object v4, v1

    :goto_6
    iget-object v5, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-eqz v5, :cond_a

    invoke-interface {v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglSurface()Landroid/opengl/EGLSurface;

    move-result-object v5

    goto :goto_7

    :cond_a
    move-object v5, v1

    :goto_7
    const/16 v6, 0x3056

    .line 221
    invoke-static {v4, v5, v6, v2, v7}, Landroid/opengl/EGL14;->eglQuerySurface(Landroid/opengl/EGLDisplay;Landroid/opengl/EGLSurface;I[II)Z

    .line 227
    iget-object v8, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->frameDrawer:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;

    iget-object v4, v0, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    move-object v9, v4

    check-cast v9, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    const/4 v10, 0x0

    const/4 v11, 0x0

    aget v12, v3, v7

    aget v13, v2, v7

    iget-object v14, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->drawMatrix:Landroid/graphics/Matrix;

    invoke-virtual/range {v8 .. v14}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->drawFrame(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;IIIILandroid/graphics/Matrix;)V

    .line 228
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-eqz v2, :cond_b

    invoke-interface {v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglDisplay()Landroid/opengl/EGLDisplay;

    move-result-object v2

    goto :goto_8

    :cond_b
    move-object v2, v1

    :goto_8
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-eqz v3, :cond_c

    invoke-interface {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglSurface()Landroid/opengl/EGLSurface;

    move-result-object v1

    :cond_c
    invoke-static {v2, v1}, Landroid/opengl/EGL14;->eglSwapBuffers(Landroid/opengl/EGLDisplay;Landroid/opengl/EGLSurface;)Z

    .line 230
    iget-object v0, v0, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->release()V

    return-void

    :catchall_0
    move-exception v0

    .line 194
    monitor-exit v3

    throw v0

    .line 187
    :cond_d
    :try_start_3
    new-instance v0, Lkotlin/TypeCastException;

    const-string v1, "null cannot be cast to non-null type com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoFrame"

    invoke-direct {v0, v1}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw v0
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    :catchall_1
    move-exception v0

    .line 182
    monitor-exit v2

    throw v0
.end method


# virtual methods
.method public createEglSurface(Ljava/lang/Object;)V
    .locals 1

    const-string v0, "inputSurface"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 103
    instance-of v0, p1, Landroid/graphics/SurfaceTexture;

    if-nez v0, :cond_1

    instance-of v0, p1, Landroid/view/Surface;

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v0, 0x1

    :goto_1
    if-eqz v0, :cond_3

    .line 104
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->surface:Ljava/lang/Object;

    .line 105
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->renderHandler:Landroid/os/Handler;

    if-eqz p1, :cond_2

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$createEglSurface$2;

    invoke-direct {v0, p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$createEglSurface$2;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)V

    check-cast v0, Ljava/lang/Runnable;

    invoke-virtual {p1, v0}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    :cond_2
    return-void

    .line 103
    :cond_3
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "Surface must be SurfaceTexture or Surface"

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Throwable;

    throw p1
.end method

.method public getAspectRatio()F
    .locals 1

    .line 48
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->aspectRatio:F

    return v0
.end method

.method public getMirror()Z
    .locals 1

    .line 44
    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->mirror:Z

    return v0
.end method

.method public init(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V
    .locals 3

    const-string v0, "eglCoreFactory"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 61
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->TAG:Ljava/lang/String;

    const-string v2, "Initializing EGL renderer"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 62
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->renderHandler:Landroid/os/Handler;

    if-eqz v0, :cond_0

    .line 63
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->TAG:Ljava/lang/String;

    const-string v1, "Already initialized"

    invoke-interface {p1, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->warn(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    .line 66
    :cond_0
    new-instance v0, Landroid/os/HandlerThread;

    const-string v1, "EglRenderer"

    invoke-direct {v0, v1}, Landroid/os/HandlerThread;-><init>(Ljava/lang/String;)V

    .line 67
    invoke-virtual {v0}, Landroid/os/HandlerThread;->start()V

    .line 68
    new-instance v1, Landroid/os/Handler;

    invoke-virtual {v0}, Landroid/os/HandlerThread;->getLooper()Landroid/os/Looper;

    move-result-object v0

    invoke-direct {v1, v0}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    iput-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->renderHandler:Landroid/os/Handler;

    const/4 v0, 0x1

    const/4 v2, 0x0

    .line 71
    invoke-static {v1, v2, v0, v2}, Lkotlinx/coroutines/android/HandlerDispatcherKt;->from$default(Landroid/os/Handler;Ljava/lang/String;ILjava/lang/Object;)Lkotlinx/coroutines/android/HandlerDispatcher;

    move-result-object v0

    invoke-virtual {v0}, Lkotlinx/coroutines/android/HandlerDispatcher;->getImmediate()Lkotlinx/coroutines/android/HandlerDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$init$1;

    invoke-direct {v1, p0, p1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$init$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;Lkotlin/coroutines/Continuation;)V

    check-cast v1, Lkotlin/jvm/functions/Function2;

    invoke-static {v0, v1}, Lkotlinx/coroutines/BuildersKt;->runBlocking(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;)Ljava/lang/Object;

    return-void
.end method

.method public onVideoFrameReceived(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V
    .locals 3

    const-string v0, "frame"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 151
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->pendingFrameLock:Ljava/lang/Object;

    monitor-enter v0

    .line 153
    :try_start_0
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->pendingFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    if-eqz v1, :cond_0

    if-eqz v1, :cond_0

    .line 154
    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->release()V

    .line 157
    :cond_0
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->renderHandler:Landroid/os/Handler;

    if-eqz v1, :cond_2

    .line 158
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->pendingFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    if-eqz p1, :cond_1

    .line 159
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->retain()V

    .line 160
    :cond_1
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->renderHandler:Landroid/os/Handler;

    if-eqz p1, :cond_3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$onVideoFrameReceived$1$1;

    move-object v2, p0

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    invoke-direct {v1, p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$onVideoFrameReceived$1$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)V

    check-cast v1, Lkotlin/jvm/functions/Function0;

    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$sam$i$java_lang_Runnable$0;

    invoke-direct {v2, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$sam$i$java_lang_Runnable$0;-><init>(Lkotlin/jvm/functions/Function0;)V

    check-cast v2, Ljava/lang/Runnable;

    invoke-virtual {p1, v2}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    move-result p1

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    goto :goto_0

    .line 162
    :cond_2
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->TAG:Ljava/lang/String;

    const-string v2, "Skipping frame render request, no render handler thread"

    invoke-interface {p1, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->warn(Ljava/lang/String;Ljava/lang/String;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 151
    :cond_3
    :goto_0
    monitor-exit v0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit v0

    throw p1
.end method

.method public release()V
    .locals 4

    .line 81
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->TAG:Ljava/lang/String;

    const-string v2, "Releasing EGL renderer"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 82
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->renderHandler:Landroid/os/Handler;

    if-eqz v0, :cond_1

    const/4 v1, 0x1

    const/4 v2, 0x0

    .line 86
    invoke-static {v0, v2, v1, v2}, Lkotlinx/coroutines/android/HandlerDispatcherKt;->from$default(Landroid/os/Handler;Ljava/lang/String;ILjava/lang/Object;)Lkotlinx/coroutines/android/HandlerDispatcher;

    move-result-object v1

    invoke-virtual {v1}, Lkotlinx/coroutines/android/HandlerDispatcher;->getImmediate()Lkotlinx/coroutines/android/HandlerDispatcher;

    move-result-object v1

    check-cast v1, Lkotlin/coroutines/CoroutineContext;

    new-instance v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$release$1;

    invoke-direct {v3, p0, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$release$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;Lkotlin/coroutines/Continuation;)V

    check-cast v3, Lkotlin/jvm/functions/Function2;

    invoke-static {v1, v3}, Lkotlinx/coroutines/BuildersKt;->runBlocking(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;)Ljava/lang/Object;

    .line 91
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->pendingFrameLock:Ljava/lang/Object;

    monitor-enter v1

    .line 92
    :try_start_0
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->pendingFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    if-eqz v3, :cond_0

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->release()V

    .line 93
    :cond_0
    move-object v3, v2

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    iput-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->pendingFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    .line 97
    invoke-virtual {v0}, Landroid/os/Handler;->getLooper()Landroid/os/Looper;

    move-result-object v0

    invoke-virtual {v0}, Landroid/os/Looper;->quitSafely()V

    .line 98
    move-object v0, v2

    check-cast v0, Landroid/os/Handler;

    iput-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->renderHandler:Landroid/os/Handler;

    .line 99
    sget-object v0, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 91
    monitor-exit v1

    return-void

    :catchall_0
    move-exception v0

    monitor-exit v1

    throw v0

    .line 82
    :cond_1
    move-object v0, p0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    .line 83
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->TAG:Ljava/lang/String;

    const-string v2, "Already released"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->warn(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public releaseEglSurface()V
    .locals 3

    const/4 v0, 0x0

    .line 133
    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->surface:Ljava/lang/Object;

    .line 134
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->renderHandler:Landroid/os/Handler;

    if-eqz v1, :cond_0

    const/4 v2, 0x1

    .line 135
    invoke-static {v1, v0, v2, v0}, Lkotlinx/coroutines/android/HandlerDispatcherKt;->from$default(Landroid/os/Handler;Ljava/lang/String;ILjava/lang/Object;)Lkotlinx/coroutines/android/HandlerDispatcher;

    move-result-object v1

    invoke-virtual {v1}, Lkotlinx/coroutines/android/HandlerDispatcher;->getImmediate()Lkotlinx/coroutines/android/HandlerDispatcher;

    move-result-object v1

    check-cast v1, Lkotlin/coroutines/CoroutineContext;

    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$releaseEglSurface$1;

    invoke-direct {v2, p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$releaseEglSurface$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;Lkotlin/coroutines/Continuation;)V

    check-cast v2, Lkotlin/jvm/functions/Function2;

    invoke-static {v1, v2}, Lkotlinx/coroutines/BuildersKt;->runBlocking(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;)Ljava/lang/Object;

    :cond_0
    return-void
.end method

.method public setAspectRatio(F)V
    .locals 5

    .line 50
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->getAspectRatio()F

    move-result v0

    invoke-static {v0}, Ljava/lang/Float;->valueOf(F)Ljava/lang/Float;

    move-result-object v0

    monitor-enter v0

    .line 51
    :try_start_0
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->TAG:Ljava/lang/String;

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Setting aspect ratio from "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->aspectRatio:F

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(F)Ljava/lang/StringBuilder;

    const-string v4, " to "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, p1}, Ljava/lang/StringBuilder;->append(F)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-interface {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 52
    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->aspectRatio:F

    .line 53
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 50
    monitor-exit v0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit v0

    throw p1
.end method

.method public setMirror(Z)V
    .locals 0

    .line 44
    iput-boolean p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->mirror:Z

    return-void
.end method
