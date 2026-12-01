.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;
.super Ljava/lang/Object;
.source "VideoSourceAdapter.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;
.implements Lcom/xodee/client/video/VideoSource;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameTextureBufferAdapter;,
        Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameRGBABufferAdapter;,
        Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameI420BufferAdapter;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nVideoSourceAdapter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 VideoSourceAdapter.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,112:1\n1591#2,2:113\n*E\n*S KotlinDebug\n*F\n+ 1 VideoSourceAdapter.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter\n*L\n109#1,2:113\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0005\u0018\u00002\u00020\u00012\u00020\u0002:\u0003\u0017\u0018\u0019B\u0005\u00a2\u0006\u0002\u0010\u0003J\u0010\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u0006H\u0016J\u0008\u0010\u0011\u001a\u00020\u0012H\u0016J\u0010\u0010\u0013\u001a\u00020\u000f2\u0006\u0010\u0014\u001a\u00020\u0015H\u0016J\u0010\u0010\u0016\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u0006H\u0016R\u0014\u0010\u0004\u001a\u0008\u0012\u0004\u0012\u00020\u00060\u0005X\u0082\u000e\u00a2\u0006\u0002\n\u0000R(\u0010\t\u001a\u0004\u0018\u00010\u00082\u0008\u0010\u0007\u001a\u0004\u0018\u00010\u0008@FX\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\n\u0010\u000b\"\u0004\u0008\u000c\u0010\r\u00a8\u0006\u001a"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;",
        "Lcom/xodee/client/video/VideoSource;",
        "()V",
        "sinks",
        "",
        "Lcom/xodee/client/video/VideoSink;",
        "value",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;",
        "source",
        "getSource",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;",
        "setSource",
        "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;)V",
        "addSink",
        "",
        "sink",
        "getContentHint",
        "Lcom/xodee/client/video/ContentHint;",
        "onVideoFrameReceived",
        "frame",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
        "removeSink",
        "VideoFrameI420BufferAdapter",
        "VideoFrameRGBABufferAdapter",
        "VideoFrameTextureBufferAdapter",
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
.field private sinks:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/xodee/client/video/VideoSink;",
            ">;"
        }
    .end annotation
.end field

.field private source:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 23
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 78
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ConcurrentSet;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ConcurrentSet$Companion;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ConcurrentSet$Companion;->createConcurrentSet()Ljava/util/Set;

    move-result-object v0

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;->sinks:Ljava/util/Set;

    return-void
.end method


# virtual methods
.method public addSink(Lcom/xodee/client/video/VideoSink;)V
    .locals 1

    const-string v0, "sink"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 81
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;->sinks:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public getContentHint()Lcom/xodee/client/video/ContentHint;
    .locals 2

    .line 89
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;->source:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;

    if-eqz v0, :cond_0

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;->getContentHint()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    move-result-object v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    if-nez v0, :cond_1

    goto :goto_1

    :cond_1
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;->ordinal()I

    move-result v0

    aget v0, v1, v0

    const/4 v1, 0x1

    if-eq v0, v1, :cond_5

    const/4 v1, 0x2

    if-eq v0, v1, :cond_4

    const/4 v1, 0x3

    if-eq v0, v1, :cond_3

    const/4 v1, 0x4

    if-eq v0, v1, :cond_2

    .line 94
    :goto_1
    sget-object v0, Lcom/xodee/client/video/ContentHint;->NONE:Lcom/xodee/client/video/ContentHint;

    goto :goto_2

    .line 93
    :cond_2
    sget-object v0, Lcom/xodee/client/video/ContentHint;->TEXT:Lcom/xodee/client/video/ContentHint;

    goto :goto_2

    .line 92
    :cond_3
    sget-object v0, Lcom/xodee/client/video/ContentHint;->DETAIL:Lcom/xodee/client/video/ContentHint;

    goto :goto_2

    .line 91
    :cond_4
    sget-object v0, Lcom/xodee/client/video/ContentHint;->MOTION:Lcom/xodee/client/video/ContentHint;

    goto :goto_2

    .line 90
    :cond_5
    sget-object v0, Lcom/xodee/client/video/ContentHint;->NONE:Lcom/xodee/client/video/ContentHint;

    :goto_2
    return-object v0
.end method

.method public final getSource()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;
    .locals 1

    .line 69
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;->source:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;

    return-object v0
.end method

.method public onVideoFrameReceived(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V
    .locals 8

    const-string v0, "frame"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 99
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getBuffer()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    move-result-object v0

    .line 100
    instance-of v1, v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;

    if-eqz v1, :cond_0

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameTextureBufferAdapter;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getBuffer()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    move-result-object v1

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;

    invoke-direct {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameTextureBufferAdapter;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;)V

    check-cast v0, Lcom/xodee/client/video/VideoFrameBuffer;

    :goto_0
    move-object v7, v0

    goto :goto_1

    .line 101
    :cond_0
    instance-of v1, v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameI420Buffer;

    if-eqz v1, :cond_1

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameI420BufferAdapter;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getBuffer()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    move-result-object v1

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameI420Buffer;

    invoke-direct {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameI420BufferAdapter;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameI420Buffer;)V

    check-cast v0, Lcom/xodee/client/video/VideoFrameBuffer;

    goto :goto_0

    .line 102
    :cond_1
    instance-of v0, v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;

    if-eqz v0, :cond_3

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameRGBABufferAdapter;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getBuffer()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    move-result-object v1

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;

    invoke-direct {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$VideoFrameRGBABufferAdapter;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;)V

    check-cast v0, Lcom/xodee/client/video/VideoFrameBuffer;

    goto :goto_0

    .line 106
    :goto_1
    new-instance v0, Lcom/xodee/client/video/VideoFrame;

    .line 107
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getWidth()I

    move-result v2

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getHeight()I

    move-result v3

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getTimestampNs()J

    move-result-wide v4

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotation()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    move-result-object p1

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->getDegrees()I

    move-result v6

    move-object v1, v0

    .line 106
    invoke-direct/range {v1 .. v7}, Lcom/xodee/client/video/VideoFrame;-><init>(IIJILcom/xodee/client/video/VideoFrameBuffer;)V

    .line 109
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;->sinks:Ljava/util/Set;

    check-cast p1, Ljava/lang/Iterable;

    .line 113
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_2
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcom/xodee/client/video/VideoSink;

    .line 109
    invoke-interface {v1, v0}, Lcom/xodee/client/video/VideoSink;->onFrameCaptured(Lcom/xodee/client/video/VideoFrame;)V

    goto :goto_2

    :cond_2
    return-void

    .line 103
    :cond_3
    new-instance p1, Ljava/security/InvalidParameterException;

    const-string v0, "Media SDK only supports texture, I420, and RGBA video frame buffers"

    invoke-direct {p1, v0}, Ljava/security/InvalidParameterException;-><init>(Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Throwable;

    throw p1
.end method

.method public removeSink(Lcom/xodee/client/video/VideoSink;)V
    .locals 1

    const-string v0, "sink"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 85
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;->sinks:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public final setSource(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;)V
    .locals 2

    .line 71
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;->source:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;

    if-eqz v0, :cond_0

    move-object v1, p0

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;

    invoke-interface {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;->removeVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V

    .line 72
    :cond_0
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter;->source:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;

    if-eqz p1, :cond_1

    .line 73
    move-object v0, p0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;

    invoke-interface {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;->addVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V

    :cond_1
    return-void
.end method
