.class final Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$createEglSurface$2;
.super Ljava/lang/Object;
.source "DefaultEglRenderer.kt"

# interfaces
.implements Ljava/lang/Runnable;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->createEglSurface(Ljava/lang/Object;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultEglRenderer.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultEglRenderer.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$createEglSurface$2\n*L\n1#1,233:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u0008\n\u0000\n\u0002\u0010\u0002\n\u0000\u0010\u0000\u001a\u00020\u0001H\n\u00a2\u0006\u0002\u0008\u0002"
    }
    d2 = {
        "<anonymous>",
        "",
        "run"
    }
    k = 0x3
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;


# direct methods
.method constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)V
    .locals 0

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$createEglSurface$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 8

    .line 106
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$createEglSurface$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    invoke-static {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->access$getLogger$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    move-result-object v0

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$createEglSurface$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    invoke-static {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->access$getTAG$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Ljava/lang/String;

    move-result-object v1

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Request on handler thread to create EGL surface from input surface "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$createEglSurface$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    invoke-static {v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->access$getSurface$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Ljava/lang/Object;

    move-result-object v3

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 107
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$createEglSurface$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    invoke-static {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->access$getEglCore$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    move-result-object v0

    const/4 v1, 0x0

    if-eqz v0, :cond_8

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$createEglSurface$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    invoke-static {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->access$getEglCore$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglSurface()Landroid/opengl/EGLSurface;

    move-result-object v0

    goto :goto_0

    :cond_0
    move-object v0, v1

    :goto_0
    sget-object v2, Landroid/opengl/EGL14;->EGL_NO_SURFACE:Landroid/opengl/EGLSurface;

    invoke-static {v0, v2}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_8

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$createEglSurface$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    invoke-static {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->access$getSurface$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Ljava/lang/Object;

    move-result-object v0

    if-eqz v0, :cond_8

    const/4 v0, 0x1

    new-array v2, v0, [I

    const/16 v3, 0x3038

    const/4 v4, 0x0

    aput v3, v2, v4

    .line 109
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$createEglSurface$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    invoke-static {v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->access$getEglCore$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    move-result-object v3

    if-eqz v3, :cond_3

    .line 110
    iget-object v5, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$createEglSurface$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    invoke-static {v5}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->access$getEglCore$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    move-result-object v5

    if-eqz v5, :cond_1

    invoke-interface {v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglDisplay()Landroid/opengl/EGLDisplay;

    move-result-object v5

    goto :goto_1

    :cond_1
    move-object v5, v1

    :goto_1
    iget-object v6, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$createEglSurface$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    invoke-static {v6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->access$getEglCore$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    move-result-object v6

    if-eqz v6, :cond_2

    invoke-interface {v6}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglConfig()Landroid/opengl/EGLConfig;

    move-result-object v6

    goto :goto_2

    :cond_2
    move-object v6, v1

    :goto_2
    iget-object v7, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$createEglSurface$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    invoke-static {v7}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->access$getSurface$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Ljava/lang/Object;

    move-result-object v7

    .line 109
    invoke-static {v5, v6, v7, v2, v4}, Landroid/opengl/EGL14;->eglCreateWindowSurface(Landroid/opengl/EGLDisplay;Landroid/opengl/EGLConfig;Ljava/lang/Object;[II)Landroid/opengl/EGLSurface;

    move-result-object v2

    const-string v4, "EGL14.eglCreateWindowSur\u2026tess, 0\n                )"

    invoke-static {v2, v4}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-interface {v3, v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->setEglSurface(Landroid/opengl/EGLSurface;)V

    .line 114
    :cond_3
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$createEglSurface$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    invoke-static {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->access$getEglCore$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    move-result-object v2

    if-eqz v2, :cond_4

    invoke-interface {v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglDisplay()Landroid/opengl/EGLDisplay;

    move-result-object v2

    goto :goto_3

    :cond_4
    move-object v2, v1

    .line 115
    :goto_3
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$createEglSurface$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    invoke-static {v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->access$getEglCore$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    move-result-object v3

    if-eqz v3, :cond_5

    invoke-interface {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglSurface()Landroid/opengl/EGLSurface;

    move-result-object v3

    goto :goto_4

    :cond_5
    move-object v3, v1

    .line 116
    :goto_4
    iget-object v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$createEglSurface$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    invoke-static {v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->access$getEglCore$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    move-result-object v4

    if-eqz v4, :cond_6

    invoke-interface {v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglSurface()Landroid/opengl/EGLSurface;

    move-result-object v4

    goto :goto_5

    :cond_6
    move-object v4, v1

    .line 117
    :goto_5
    iget-object v5, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$createEglSurface$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    invoke-static {v5}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->access$getEglCore$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    move-result-object v5

    if-eqz v5, :cond_7

    invoke-interface {v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglContext()Landroid/opengl/EGLContext;

    move-result-object v5

    goto :goto_6

    :cond_7
    move-object v5, v1

    .line 113
    :goto_6
    invoke-static {v2, v3, v4, v5}, Landroid/opengl/EGL14;->eglMakeCurrent(Landroid/opengl/EGLDisplay;Landroid/opengl/EGLSurface;Landroid/opengl/EGLSurface;Landroid/opengl/EGLContext;)Z

    const/16 v2, 0xcf5

    .line 121
    invoke-static {v2, v0}, Landroid/opengl/GLES20;->glPixelStorei(II)V

    .line 125
    :cond_8
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$createEglSurface$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    invoke-static {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->access$getPendingFrameLock$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Ljava/lang/Object;

    move-result-object v0

    monitor-enter v0

    .line 126
    :try_start_0
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$createEglSurface$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    invoke-static {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->access$getPendingFrame$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    move-result-object v2

    if-eqz v2, :cond_9

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->release()V

    .line 127
    :cond_9
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer$createEglSurface$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    move-object v3, v1

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    invoke-static {v2, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->access$setPendingFrame$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V

    .line 128
    sget-object v1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 125
    monitor-exit v0

    return-void

    :catchall_0
    move-exception v1

    monitor-exit v0

    throw v1
.end method
