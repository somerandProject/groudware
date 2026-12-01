.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;
.super Ljava/lang/Object;
.source "EglCore.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010\u0002\n\u0000\u0008f\u0018\u00002\u00020\u0001J\u0008\u0010\u0014\u001a\u00020\u0015H&R\u0012\u0010\u0002\u001a\u00020\u0003X\u00a6\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u0004\u0010\u0005R\u0012\u0010\u0006\u001a\u00020\u0007X\u00a6\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u0008\u0010\tR\u0012\u0010\n\u001a\u00020\u000bX\u00a6\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u000c\u0010\rR\u0018\u0010\u000e\u001a\u00020\u000fX\u00a6\u000e\u00a2\u0006\u000c\u001a\u0004\u0008\u0010\u0010\u0011\"\u0004\u0008\u0012\u0010\u0013\u00a8\u0006\u0016"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;",
        "",
        "eglConfig",
        "Landroid/opengl/EGLConfig;",
        "getEglConfig",
        "()Landroid/opengl/EGLConfig;",
        "eglContext",
        "Landroid/opengl/EGLContext;",
        "getEglContext",
        "()Landroid/opengl/EGLContext;",
        "eglDisplay",
        "Landroid/opengl/EGLDisplay;",
        "getEglDisplay",
        "()Landroid/opengl/EGLDisplay;",
        "eglSurface",
        "Landroid/opengl/EGLSurface;",
        "getEglSurface",
        "()Landroid/opengl/EGLSurface;",
        "setEglSurface",
        "(Landroid/opengl/EGLSurface;)V",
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


# virtual methods
.method public abstract getEglConfig()Landroid/opengl/EGLConfig;
.end method

.method public abstract getEglContext()Landroid/opengl/EGLContext;
.end method

.method public abstract getEglDisplay()Landroid/opengl/EGLDisplay;
.end method

.method public abstract getEglSurface()Landroid/opengl/EGLSurface;
.end method

.method public abstract release()V
.end method

.method public abstract setEglSurface(Landroid/opengl/EGLSurface;)V
.end method
