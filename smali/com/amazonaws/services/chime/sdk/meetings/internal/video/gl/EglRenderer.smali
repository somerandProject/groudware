.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/EglRenderer;
.super Ljava/lang/Object;
.source "EglRenderer.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0007\n\u0002\u0008\u0005\n\u0002\u0010\u000b\n\u0002\u0008\u0005\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0008f\u0018\u00002\u00020\u0001J\u0010\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u0011H&J\u0010\u0010\u0012\u001a\u00020\u000f2\u0006\u0010\u0013\u001a\u00020\u0014H&J\u0008\u0010\u0015\u001a\u00020\u000fH&J\u0008\u0010\u0016\u001a\u00020\u000fH&R\u0018\u0010\u0002\u001a\u00020\u0003X\u00a6\u000e\u00a2\u0006\u000c\u001a\u0004\u0008\u0004\u0010\u0005\"\u0004\u0008\u0006\u0010\u0007R\u0018\u0010\u0008\u001a\u00020\tX\u00a6\u000e\u00a2\u0006\u000c\u001a\u0004\u0008\n\u0010\u000b\"\u0004\u0008\u000c\u0010\r\u00a8\u0006\u0017"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/EglRenderer;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;",
        "aspectRatio",
        "",
        "getAspectRatio",
        "()F",
        "setAspectRatio",
        "(F)V",
        "mirror",
        "",
        "getMirror",
        "()Z",
        "setMirror",
        "(Z)V",
        "createEglSurface",
        "",
        "inputSurface",
        "",
        "init",
        "eglCoreFactory",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;",
        "release",
        "releaseEglSurface",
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
.method public abstract createEglSurface(Ljava/lang/Object;)V
.end method

.method public abstract getAspectRatio()F
.end method

.method public abstract getMirror()Z
.end method

.method public abstract init(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V
.end method

.method public abstract release()V
.end method

.method public abstract releaseEglSurface()V
.end method

.method public abstract setAspectRatio(F)V
.end method

.method public abstract setMirror(Z)V
.end method
