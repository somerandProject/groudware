.class public final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;
.super Ljava/lang/Object;
.source "DefaultEglCore.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u00006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u000b\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0010\u0002\n\u0000\u0018\u00002\u00020\u0001B\u001b\u0012\n\u0008\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006J\u0008\u0010\u001f\u001a\u00020\u0008H\u0002J\u0008\u0010 \u001a\u00020!H\u0016R\u001a\u0010\u0007\u001a\u00020\u0008X\u0096.\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\t\u0010\n\"\u0004\u0008\u000b\u0010\u000cR\"\u0010\r\u001a\n \u000e*\u0004\u0018\u00010\u00050\u0005X\u0096\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u000f\u0010\u0010\"\u0004\u0008\u0011\u0010\u0012R\"\u0010\u0013\u001a\n \u000e*\u0004\u0018\u00010\u00140\u0014X\u0096\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0015\u0010\u0016\"\u0004\u0008\u0017\u0010\u0018R\"\u0010\u0019\u001a\n \u000e*\u0004\u0018\u00010\u001a0\u001aX\u0096\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u001b\u0010\u001c\"\u0004\u0008\u001d\u0010\u001eR\u0010\u0010\u0002\u001a\u0004\u0018\u00010\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\""
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;",
        "releaseCallback",
        "Ljava/lang/Runnable;",
        "sharedContext",
        "Landroid/opengl/EGLContext;",
        "(Ljava/lang/Runnable;Landroid/opengl/EGLContext;)V",
        "eglConfig",
        "Landroid/opengl/EGLConfig;",
        "getEglConfig",
        "()Landroid/opengl/EGLConfig;",
        "setEglConfig",
        "(Landroid/opengl/EGLConfig;)V",
        "eglContext",
        "kotlin.jvm.PlatformType",
        "getEglContext",
        "()Landroid/opengl/EGLContext;",
        "setEglContext",
        "(Landroid/opengl/EGLContext;)V",
        "eglDisplay",
        "Landroid/opengl/EGLDisplay;",
        "getEglDisplay",
        "()Landroid/opengl/EGLDisplay;",
        "setEglDisplay",
        "(Landroid/opengl/EGLDisplay;)V",
        "eglSurface",
        "Landroid/opengl/EGLSurface;",
        "getEglSurface",
        "()Landroid/opengl/EGLSurface;",
        "setEglSurface",
        "(Landroid/opengl/EGLSurface;)V",
        "getConfig",
        "release",
        "",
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
.field public eglConfig:Landroid/opengl/EGLConfig;

.field private eglContext:Landroid/opengl/EGLContext;

.field private eglDisplay:Landroid/opengl/EGLDisplay;

.field private eglSurface:Landroid/opengl/EGLSurface;

.field private final releaseCallback:Ljava/lang/Runnable;


# direct methods
.method public constructor <init>()V
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x3

    invoke-direct {p0, v0, v0, v1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;-><init>(Ljava/lang/Runnable;Landroid/opengl/EGLContext;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Ljava/lang/Runnable;Landroid/opengl/EGLContext;)V
    .locals 4

    const-string v0, "sharedContext"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->releaseCallback:Ljava/lang/Runnable;

    .line 20
    sget-object p1, Landroid/opengl/EGL14;->EGL_NO_CONTEXT:Landroid/opengl/EGLContext;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->eglContext:Landroid/opengl/EGLContext;

    .line 21
    sget-object p1, Landroid/opengl/EGL14;->EGL_NO_SURFACE:Landroid/opengl/EGLSurface;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->eglSurface:Landroid/opengl/EGLSurface;

    .line 22
    sget-object p1, Landroid/opengl/EGL14;->EGL_NO_DISPLAY:Landroid/opengl/EGLDisplay;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->eglDisplay:Landroid/opengl/EGLDisplay;

    const/4 p1, 0x0

    .line 26
    invoke-static {p1}, Landroid/opengl/EGL14;->eglGetDisplay(I)Landroid/opengl/EGLDisplay;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->setEglDisplay(Landroid/opengl/EGLDisplay;)V

    .line 27
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->getEglDisplay()Landroid/opengl/EGLDisplay;

    move-result-object v0

    sget-object v1, Landroid/opengl/EGL14;->EGL_NO_DISPLAY:Landroid/opengl/EGLDisplay;

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    const/4 v0, 0x2

    new-array v0, v0, [I

    .line 31
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->getEglDisplay()Landroid/opengl/EGLDisplay;

    move-result-object v1

    const/4 v2, 0x1

    invoke-static {v1, v0, p1, v0, v2}, Landroid/opengl/EGL14;->eglInitialize(Landroid/opengl/EGLDisplay;[II[II)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 36
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->getConfig()Landroid/opengl/EGLConfig;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->setEglConfig(Landroid/opengl/EGLConfig;)V

    const/4 v0, 0x3

    new-array v0, v0, [I

    .line 39
    fill-array-data v0, :array_0

    .line 44
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->getEglDisplay()Landroid/opengl/EGLDisplay;

    move-result-object v1

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->getEglConfig()Landroid/opengl/EGLConfig;

    move-result-object v3

    .line 43
    invoke-static {v1, v3, p2, v0, p1}, Landroid/opengl/EGL14;->eglCreateContext(Landroid/opengl/EGLDisplay;Landroid/opengl/EGLConfig;Landroid/opengl/EGLContext;[II)Landroid/opengl/EGLContext;

    move-result-object p2

    invoke-virtual {p0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->setEglContext(Landroid/opengl/EGLContext;)V

    new-array p2, v2, [I

    .line 51
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->getEglDisplay()Landroid/opengl/EGLDisplay;

    move-result-object v0

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->getEglContext()Landroid/opengl/EGLContext;

    move-result-object v1

    const/16 v2, 0x3098

    .line 50
    invoke-static {v0, v1, v2, p2, p1}, Landroid/opengl/EGL14;->eglQueryContext(Landroid/opengl/EGLDisplay;Landroid/opengl/EGLContext;I[II)Z

    move-result p1

    if-eqz p1, :cond_0

    return-void

    .line 55
    :cond_0
    new-instance p1, Ljava/lang/RuntimeException;

    const-string p2, "Failed to query context"

    invoke-direct {p1, p2}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Throwable;

    throw p1

    :cond_1
    const/4 p1, 0x0

    .line 32
    move-object p2, p1

    check-cast p2, Landroid/opengl/EGLDisplay;

    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->setEglDisplay(Landroid/opengl/EGLDisplay;)V

    .line 33
    new-instance p1, Ljava/lang/RuntimeException;

    const-string p2, "Unable to initialize EGL14"

    invoke-direct {p1, p2}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Throwable;

    throw p1

    .line 28
    :cond_2
    new-instance p1, Ljava/lang/RuntimeException;

    const-string p2, "Unable to get EGL14 display"

    invoke-direct {p1, p2}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Throwable;

    throw p1

    :array_0
    .array-data 4
        0x3098
        0x2
        0x3038
    .end array-data
.end method

.method public synthetic constructor <init>(Ljava/lang/Runnable;Landroid/opengl/EGLContext;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p4, p3, 0x1

    if-eqz p4, :cond_0

    const/4 p1, 0x0

    .line 17
    move-object p4, p1

    check-cast p4, Ljava/lang/Runnable;

    :cond_0
    and-int/lit8 p3, p3, 0x2

    if-eqz p3, :cond_1

    .line 18
    sget-object p2, Landroid/opengl/EGL14;->EGL_NO_CONTEXT:Landroid/opengl/EGLContext;

    const-string p3, "EGL14.EGL_NO_CONTEXT"

    invoke-static {p2, p3}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    :cond_1
    invoke-direct {p0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;-><init>(Ljava/lang/Runnable;Landroid/opengl/EGLContext;)V

    return-void
.end method

.method private final getConfig()Landroid/opengl/EGLConfig;
    .locals 10

    const/16 v0, 0xf

    new-array v2, v0, [I

    .line 83
    fill-array-data v2, :array_0

    const/4 v0, 0x1

    new-array v9, v0, [Landroid/opengl/EGLConfig;

    new-array v7, v0, [I

    .line 97
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->getEglDisplay()Landroid/opengl/EGLDisplay;

    move-result-object v1

    const/4 v3, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x1

    const/4 v8, 0x0

    move-object v4, v9

    .line 96
    invoke-static/range {v1 .. v8}, Landroid/opengl/EGL14;->eglChooseConfig(Landroid/opengl/EGLDisplay;[II[Landroid/opengl/EGLConfig;II[II)Z

    move-result v0

    if-eqz v0, :cond_1

    const/4 v0, 0x0

    .line 103
    aget-object v0, v9, v0

    if-eqz v0, :cond_0

    return-object v0

    :cond_0
    new-instance v0, Ljava/lang/RuntimeException;

    const-string v1, "Config was null"

    invoke-direct {v0, v1}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Throwable;

    throw v0

    .line 101
    :cond_1
    new-instance v0, Ljava/lang/RuntimeException;

    const-string v1, "Failed to choose config"

    invoke-direct {v0, v1}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Throwable;

    throw v0

    nop

    :array_0
    .array-data 4
        0x3024
        0x8
        0x3023
        0x8
        0x3022
        0x8
        0x3021
        0x8
        0x3040
        0x4
        0x3033
        0x1
        0x3038
        0x0
        0x3038
    .end array-data
.end method


# virtual methods
.method public getEglConfig()Landroid/opengl/EGLConfig;
    .locals 2

    .line 23
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->eglConfig:Landroid/opengl/EGLConfig;

    if-nez v0, :cond_0

    const-string v1, "eglConfig"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    :cond_0
    return-object v0
.end method

.method public getEglContext()Landroid/opengl/EGLContext;
    .locals 1

    .line 20
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->eglContext:Landroid/opengl/EGLContext;

    return-object v0
.end method

.method public getEglDisplay()Landroid/opengl/EGLDisplay;
    .locals 1

    .line 22
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->eglDisplay:Landroid/opengl/EGLDisplay;

    return-object v0
.end method

.method public getEglSurface()Landroid/opengl/EGLSurface;
    .locals 1

    .line 21
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->eglSurface:Landroid/opengl/EGLSurface;

    return-object v0
.end method

.method public release()V
    .locals 4

    .line 60
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->getEglSurface()Landroid/opengl/EGLSurface;

    move-result-object v0

    sget-object v1, Landroid/opengl/EGL14;->EGL_NO_SURFACE:Landroid/opengl/EGLSurface;

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    if-eqz v0, :cond_0

    .line 61
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->getEglDisplay()Landroid/opengl/EGLDisplay;

    move-result-object v0

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->getEglSurface()Landroid/opengl/EGLSurface;

    move-result-object v1

    invoke-static {v0, v1}, Landroid/opengl/EGL14;->eglDestroySurface(Landroid/opengl/EGLDisplay;Landroid/opengl/EGLSurface;)Z

    .line 62
    sget-object v0, Landroid/opengl/EGL14;->EGL_NO_SURFACE:Landroid/opengl/EGLSurface;

    invoke-virtual {p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->setEglSurface(Landroid/opengl/EGLSurface;)V

    .line 65
    :cond_0
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->getEglDisplay()Landroid/opengl/EGLDisplay;

    move-result-object v0

    sget-object v1, Landroid/opengl/EGL14;->EGL_NO_DISPLAY:Landroid/opengl/EGLDisplay;

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    if-eqz v0, :cond_1

    .line 69
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->getEglDisplay()Landroid/opengl/EGLDisplay;

    move-result-object v0

    sget-object v1, Landroid/opengl/EGL14;->EGL_NO_SURFACE:Landroid/opengl/EGLSurface;

    sget-object v2, Landroid/opengl/EGL14;->EGL_NO_SURFACE:Landroid/opengl/EGLSurface;

    .line 70
    sget-object v3, Landroid/opengl/EGL14;->EGL_NO_CONTEXT:Landroid/opengl/EGLContext;

    .line 68
    invoke-static {v0, v1, v2, v3}, Landroid/opengl/EGL14;->eglMakeCurrent(Landroid/opengl/EGLDisplay;Landroid/opengl/EGLSurface;Landroid/opengl/EGLSurface;Landroid/opengl/EGLContext;)Z

    .line 72
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->getEglDisplay()Landroid/opengl/EGLDisplay;

    move-result-object v0

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->getEglContext()Landroid/opengl/EGLContext;

    move-result-object v1

    invoke-static {v0, v1}, Landroid/opengl/EGL14;->eglDestroyContext(Landroid/opengl/EGLDisplay;Landroid/opengl/EGLContext;)Z

    .line 73
    invoke-static {}, Landroid/opengl/EGL14;->eglReleaseThread()Z

    .line 74
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->getEglDisplay()Landroid/opengl/EGLDisplay;

    move-result-object v0

    invoke-static {v0}, Landroid/opengl/EGL14;->eglTerminate(Landroid/opengl/EGLDisplay;)Z

    .line 76
    :cond_1
    sget-object v0, Landroid/opengl/EGL14;->EGL_NO_DISPLAY:Landroid/opengl/EGLDisplay;

    invoke-virtual {p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->setEglDisplay(Landroid/opengl/EGLDisplay;)V

    .line 77
    sget-object v0, Landroid/opengl/EGL14;->EGL_NO_CONTEXT:Landroid/opengl/EGLContext;

    invoke-virtual {p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->setEglContext(Landroid/opengl/EGLContext;)V

    .line 79
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->releaseCallback:Ljava/lang/Runnable;

    if-eqz v0, :cond_2

    invoke-interface {v0}, Ljava/lang/Runnable;->run()V

    :cond_2
    return-void
.end method

.method public setEglConfig(Landroid/opengl/EGLConfig;)V
    .locals 1

    const-string v0, "<set-?>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 23
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->eglConfig:Landroid/opengl/EGLConfig;

    return-void
.end method

.method public setEglContext(Landroid/opengl/EGLContext;)V
    .locals 0

    .line 20
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->eglContext:Landroid/opengl/EGLContext;

    return-void
.end method

.method public setEglDisplay(Landroid/opengl/EGLDisplay;)V
    .locals 0

    .line 22
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->eglDisplay:Landroid/opengl/EGLDisplay;

    return-void
.end method

.method public setEglSurface(Landroid/opengl/EGLSurface;)V
    .locals 0

    .line 21
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCore;->eglSurface:Landroid/opengl/EGLSurface;

    return-void
.end method
