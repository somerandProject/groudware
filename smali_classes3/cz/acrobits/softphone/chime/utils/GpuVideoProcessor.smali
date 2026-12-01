.class public final Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;
.super Ljava/lang/Object;
.source "GpuVideoProcessor.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nGpuVideoProcessor.kt\nKotlin\n*S Kotlin\n*F\n+ 1 GpuVideoProcessor.kt\ncz/acrobits/softphone/chime/utils/GpuVideoProcessor\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,258:1\n1851#2,2:259\n*S KotlinDebug\n*F\n+ 1 GpuVideoProcessor.kt\ncz/acrobits/softphone/chime/utils/GpuVideoProcessor\n*L\n209#1:259,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000v\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010#\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\t\u0018\u00002\u00020\u00012\u00020\u0002B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u00a2\u0006\u0002\u0010\u0007J\u0010\u0010%\u001a\u00020&2\u0006\u0010\'\u001a\u00020\u0002H\u0016J\u0008\u0010(\u001a\u00020&H\u0002J\u0008\u0010)\u001a\u00020&H\u0002J\u0010\u0010*\u001a\u00020&2\u0006\u0010+\u001a\u00020\u0017H\u0016J\u0006\u0010,\u001a\u00020&J\u0010\u0010-\u001a\u00020&2\u0006\u0010\'\u001a\u00020\u0002H\u0016J\u0008\u0010.\u001a\u00020&H\u0002R\u000e\u0010\u0008\u001a\u00020\tX\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000c\u001a\u00020\rX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u000e\u001a\u00020\u000fX\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0010\u0010\u0011R\u000e\u0010\u0012\u001a\u00020\u0013X\u0082.\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0014\u001a\u0004\u0018\u00010\u0015X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0016\u001a\u0004\u0018\u00010\u0017X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0018\u001a\u00020\u0019X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001a\u001a\u00020\u001bX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001c\u001a\u00020\u001dX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u001e\u001a\u0008\u0012\u0004\u0012\u00020\u00020\u001fX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010 \u001a\u00020!X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\"\u001a\u00020\u001dX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010#\u001a\u00020$X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006/"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "eglCoreFactory",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V",
        "DUMMY_PBUFFER_OFFSET",
        "",
        "TAG",
        "",
        "bwDrawer",
        "Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;",
        "contentHint",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;",
        "getContentHint",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;",
        "eglCore",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;",
        "handler",
        "Landroid/os/Handler;",
        "pendingFrame",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
        "pendingFrameLock",
        "",
        "rectDrawer",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;",
        "released",
        "",
        "sinks",
        "",
        "textureFrameBuffer",
        "Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;",
        "textureInUse",
        "thread",
        "Landroid/os/HandlerThread;",
        "addVideoSink",
        "",
        "sink",
        "completeRelease",
        "frameReleased",
        "onVideoFrameReceived",
        "frame",
        "release",
        "removeVideoSink",
        "tryCapturingFrame",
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
.field private final DUMMY_PBUFFER_OFFSET:I

.field private final TAG:Ljava/lang/String;

.field private final bwDrawer:Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;

.field private final contentHint:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

.field private eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

.field private handler:Landroid/os/Handler;

.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

.field private pendingFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

.field private final pendingFrameLock:Ljava/lang/Object;

.field private final rectDrawer:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;

.field private released:Z

.field private final sinks:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;",
            ">;"
        }
    .end annotation
.end field

.field private textureFrameBuffer:Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;

.field private textureInUse:Z

.field private final thread:Landroid/os/HandlerThread;


# direct methods
.method public static synthetic $r8$lambda$EBSvOR6wymWelVHJOFR6oDxCjb4(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->tryCapturingFrame()V

    return-void
.end method

.method public static synthetic $r8$lambda$KCMlApaMxT_BrfLGbGks2fVzWaI(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->addVideoSink$lambda$2(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V

    return-void
.end method

.method public static synthetic $r8$lambda$TpQIK8D-g19YwheYeyDdnXlzKms(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->release$lambda$1(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;)V

    return-void
.end method

.method public static synthetic $r8$lambda$fAykIfhksooE1yLMmiExBxjX860(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->frameReleased$lambda$7(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;)V

    return-void
.end method

.method public static synthetic $r8$lambda$mb6zMGjo8KA8x_R_8P7cfVIo-Os(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->tryCapturingFrame$lambda$5(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;)V

    return-void
.end method

.method public static synthetic $r8$lambda$y6HE_eTmMtH9a4xnGFhfVlkBdMY(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->_init_$lambda$0(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V

    return-void
.end method

.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V
    .locals 2

    const-string v0, "logger"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "eglCoreFactory"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 30
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 34
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;->Motion:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->contentHint:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    .line 39
    new-instance p1, Ljava/lang/Object;

    invoke-direct {p1}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->pendingFrameLock:Ljava/lang/Object;

    .line 42
    new-instance p1, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;

    invoke-direct {p1}, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->bwDrawer:Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;

    .line 43
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;

    invoke-direct {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->rectDrawer:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;

    .line 50
    new-instance p1, Landroid/os/HandlerThread;

    const-string v0, "DemoGpuVideoProcessor"

    invoke-direct {p1, v0}, Landroid/os/HandlerThread;-><init>(Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->thread:Landroid/os/HandlerThread;

    .line 60
    new-instance v1, Ljava/util/LinkedHashSet;

    invoke-direct {v1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast v1, Ljava/util/Set;

    iput-object v1, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->sinks:Ljava/util/Set;

    .line 64
    iput-object v0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->TAG:Ljava/lang/String;

    .line 68
    invoke-virtual {p1}, Landroid/os/HandlerThread;->start()V

    .line 69
    new-instance v0, Landroid/os/Handler;

    invoke-virtual {p1}, Landroid/os/HandlerThread;->getLooper()Landroid/os/Looper;

    move-result-object p1

    invoke-direct {v0, p1}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->handler:Landroid/os/Handler;

    .line 71
    new-instance p1, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor$$ExternalSyntheticLambda5;

    invoke-direct {p1, p0, p2}, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V

    invoke-virtual {v0, p1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method private static final _init_$lambda$0(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V
    .locals 6

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "$eglCoreFactory"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 72
    invoke-interface {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;->createEglCore()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    const/4 v0, 0x5

    new-array v0, v0, [I

    .line 75
    fill-array-data v0, :array_0

    const/4 v1, 0x0

    const-string v2, "eglCore"

    if-nez p1, :cond_0

    .line 76
    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v1

    .line 77
    :cond_0
    iget-object v3, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-nez v3, :cond_1

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v3, v1

    :cond_1
    invoke-interface {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglDisplay()Landroid/opengl/EGLDisplay;

    move-result-object v3

    .line 78
    iget-object v4, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-nez v4, :cond_2

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v4, v1

    :cond_2
    invoke-interface {v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglConfig()Landroid/opengl/EGLConfig;

    move-result-object v4

    .line 80
    iget v5, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->DUMMY_PBUFFER_OFFSET:I

    .line 76
    invoke-static {v3, v4, v0, v5}, Landroid/opengl/EGL14;->eglCreatePbufferSurface(Landroid/opengl/EGLDisplay;Landroid/opengl/EGLConfig;[II)Landroid/opengl/EGLSurface;

    move-result-object v0

    const-string v3, "eglCreatePbufferSurface(\u2026FFER_OFFSET\n            )"

    invoke-static {v0, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-interface {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->setEglSurface(Landroid/opengl/EGLSurface;)V

    .line 83
    iget-object p1, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-nez p1, :cond_3

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v1

    :cond_3
    invoke-interface {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglDisplay()Landroid/opengl/EGLDisplay;

    move-result-object p1

    .line 84
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-nez v0, :cond_4

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_4
    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglSurface()Landroid/opengl/EGLSurface;

    move-result-object v0

    .line 85
    iget-object v3, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-nez v3, :cond_5

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v3, v1

    :cond_5
    invoke-interface {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglSurface()Landroid/opengl/EGLSurface;

    move-result-object v3

    .line 86
    iget-object v4, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-nez v4, :cond_6

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_6
    move-object v1, v4

    :goto_0
    invoke-interface {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglContext()Landroid/opengl/EGLContext;

    move-result-object v1

    .line 82
    invoke-static {p1, v0, v3, v1}, Landroid/opengl/EGL14;->eglMakeCurrent(Landroid/opengl/EGLDisplay;Landroid/opengl/EGLSurface;Landroid/opengl/EGLSurface;Landroid/opengl/EGLContext;)Z

    .line 88
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    const-string v0, "Failed to set dummy surface to initialize surface texture video source"

    invoke-virtual {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->checkGlError(Ljava/lang/String;)V

    .line 90
    new-instance p1, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;

    const/16 v0, 0x1908

    invoke-direct {p1, v0}, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;-><init>(I)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->textureFrameBuffer:Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;

    .line 92
    iget-object p1, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object p0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->TAG:Ljava/lang/String;

    const-string v0, "Created demo GPU video processor"

    invoke-interface {p1, p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    nop

    :array_0
    .array-data 4
        0x3057
        0x1
        0x3056
        0x1
        0x3038
    .end array-data
.end method

.method public static final synthetic access$getSinks$p(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;)Ljava/util/Set;
    .locals 0

    .line 30
    iget-object p0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->sinks:Ljava/util/Set;

    return-object p0
.end method

.method private static final addVideoSink$lambda$2(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "$sink"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 116
    iget-object p0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->sinks:Ljava/util/Set;

    invoke-interface {p0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method private final completeRelease()V
    .locals 3

    .line 238
    invoke-static {}, Landroid/os/Looper;->myLooper()Landroid/os/Looper;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->handler:Landroid/os/Handler;

    const/4 v2, 0x0

    if-eqz v1, :cond_0

    invoke-virtual {v1}, Landroid/os/Handler;->getLooper()Landroid/os/Looper;

    move-result-object v1

    goto :goto_0

    :cond_0
    move-object v1, v2

    :goto_0
    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_6

    .line 240
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->rectDrawer:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->release()V

    .line 241
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->bwDrawer:Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->release()V

    .line 242
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->textureFrameBuffer:Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;

    if-nez v0, :cond_1

    const-string v0, "textureFrameBuffer"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_1
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->release()V

    .line 243
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-nez v0, :cond_2

    const-string v0, "eglCore"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_2
    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->release()V

    .line 245
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->pendingFrameLock:Ljava/lang/Object;

    monitor-enter v0

    .line 247
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->pendingFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    if-eqz v1, :cond_4

    if-eqz v1, :cond_3

    .line 249
    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->release()V

    .line 250
    :cond_3
    iput-object v2, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->pendingFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    .line 253
    :cond_4
    iget-object v1, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->handler:Landroid/os/Handler;

    if-eqz v1, :cond_5

    invoke-virtual {v1}, Landroid/os/Handler;->getLooper()Landroid/os/Looper;

    move-result-object v1

    if-eqz v1, :cond_5

    invoke-virtual {v1}, Landroid/os/Looper;->quit()V

    .line 254
    :cond_5
    iput-object v2, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->handler:Landroid/os/Handler;

    .line 255
    sget-object v1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 245
    monitor-exit v0

    return-void

    :catchall_0
    move-exception v1

    monitor-exit v0

    throw v1

    :cond_6
    const-string v0, "Check failed."

    .line 238
    new-instance v1, Ljava/lang/IllegalStateException;

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {v1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v1
.end method

.method private final frameReleased()V
    .locals 2

    .line 220
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->handler:Landroid/os/Handler;

    if-eqz v0, :cond_0

    new-instance v1, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    :cond_0
    return-void
.end method

.method private static final frameReleased$lambda$7(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x0

    .line 221
    iput-boolean v0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->textureInUse:Z

    .line 222
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->released:Z

    if-eqz v0, :cond_0

    .line 224
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->completeRelease()V

    goto :goto_0

    .line 229
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->tryCapturingFrame()V

    :goto_0
    return-void
.end method

.method private static final release$lambda$1(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;)V
    .locals 3

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 101
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->TAG:Ljava/lang/String;

    const-string v2, "Releasing GPU video processor source"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    const/4 v0, 0x1

    .line 102
    iput-boolean v0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->released:Z

    .line 104
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->textureInUse:Z

    if-nez v0, :cond_0

    .line 106
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->completeRelease()V

    :cond_0
    return-void
.end method

.method private final tryCapturingFrame()V
    .locals 18

    move-object/from16 v1, p0

    .line 157
    invoke-static {}, Landroid/os/Looper;->myLooper()Landroid/os/Looper;

    move-result-object v0

    iget-object v2, v1, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->handler:Landroid/os/Handler;

    const/4 v3, 0x0

    if-eqz v2, :cond_0

    invoke-virtual {v2}, Landroid/os/Handler;->getLooper()Landroid/os/Looper;

    move-result-object v2

    goto :goto_0

    :cond_0
    move-object v2, v3

    :goto_0
    invoke-static {v0, v2}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_8

    .line 160
    iget-object v2, v1, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->pendingFrameLock:Ljava/lang/Object;

    monitor-enter v2

    .line 162
    :try_start_0
    iget-object v0, v1, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->pendingFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-nez v0, :cond_1

    .line 164
    monitor-exit v2

    return-void

    :cond_1
    :try_start_1
    const-string v4, "null cannot be cast to non-null type com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoFrame"

    .line 166
    invoke-static {v0, v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 167
    iput-object v3, v1, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->pendingFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    .line 168
    sget-object v4, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 160
    monitor-exit v2

    .line 171
    iget-boolean v2, v1, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->released:Z

    if-nez v2, :cond_7

    iget-boolean v2, v1, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->textureInUse:Z

    if-eqz v2, :cond_2

    goto/16 :goto_3

    :cond_2
    const/4 v2, 0x1

    .line 176
    iput-boolean v2, v1, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->textureInUse:Z

    .line 178
    iget-object v2, v1, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->textureFrameBuffer:Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;

    if-nez v2, :cond_3

    const-string v2, "textureFrameBuffer"

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v2, v3

    :cond_3
    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedWidth()I

    move-result v4

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedHeight()I

    move-result v5

    invoke-virtual {v2, v4, v5}, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->setSize(II)V

    .line 179
    iget-object v2, v1, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->textureFrameBuffer:Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;

    if-nez v2, :cond_4

    const-string v2, "textureFrameBuffer"

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v2, v3

    :cond_4
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->getFrameBufferId()I

    move-result v2

    const v11, 0x8d40

    invoke-static {v11, v2}, Landroid/opengl/GLES20;->glBindFramebuffer(II)V

    .line 182
    iget-object v4, v1, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->bwDrawer:Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;

    const/4 v6, 0x0

    const/4 v7, 0x0

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedWidth()I

    move-result v8

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedHeight()I

    move-result v9

    const/4 v10, 0x0

    move-object v5, v0

    invoke-virtual/range {v4 .. v10}, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->drawFrame(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;IIIILandroid/graphics/Matrix;)V

    .line 184
    iget-object v4, v1, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->rectDrawer:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;

    .line 188
    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedWidth()I

    move-result v2

    div-int/lit8 v8, v2, 0x2

    .line 189
    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedHeight()I

    move-result v2

    div-int/lit8 v9, v2, 0x2

    .line 184
    invoke-virtual/range {v4 .. v10}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->drawFrame(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;IIIILandroid/graphics/Matrix;)V

    .line 194
    invoke-static {}, Landroid/opengl/GLES20;->glFinish()V

    const/4 v2, 0x0

    .line 196
    invoke-static {v11, v2}, Landroid/opengl/GLES20;->glBindFramebuffer(II)V

    .line 199
    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;

    .line 200
    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedWidth()I

    move-result v5

    .line 201
    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedHeight()I

    move-result v6

    .line 202
    iget-object v4, v1, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->textureFrameBuffer:Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;

    if-nez v4, :cond_5

    const-string v4, "textureFrameBuffer"

    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_1

    :cond_5
    move-object v3, v4

    :goto_1
    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->getTextureId()I

    move-result v7

    const/4 v8, 0x0

    .line 204
    sget-object v9, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;->TEXTURE_2D:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;

    .line 198
    new-instance v10, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor$$ExternalSyntheticLambda3;

    invoke-direct {v10, v1}, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;)V

    move-object v4, v2

    .line 199
    invoke-direct/range {v4 .. v10}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;-><init>(IIILandroid/graphics/Matrix;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;Ljava/lang/Runnable;)V

    .line 207
    new-instance v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getTimestampNs()J

    move-result-wide v12

    move-object v14, v2

    check-cast v14, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    const/4 v15, 0x0

    const/16 v16, 0x4

    const/16 v17, 0x0

    move-object v11, v3

    invoke-direct/range {v11 .. v17}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;-><init>(JLcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 209
    iget-object v2, v1, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->sinks:Ljava/util/Set;

    check-cast v2, Ljava/lang/Iterable;

    .line 259
    invoke-interface {v2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :goto_2
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_6

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;

    .line 209
    invoke-interface {v4, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;->onVideoFrameReceived(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V

    goto :goto_2

    .line 210
    :cond_6
    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->release()V

    .line 211
    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->release()V

    return-void

    .line 173
    :cond_7
    :goto_3
    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->release()V

    return-void

    :catchall_0
    move-exception v0

    .line 160
    monitor-exit v2

    throw v0

    :cond_8
    const-string v0, "Check failed."

    .line 157
    new-instance v2, Ljava/lang/IllegalStateException;

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {v2, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v2
.end method

.method private static final tryCapturingFrame$lambda$5(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 205
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->frameReleased()V

    return-void
.end method


# virtual methods
.method public addVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V
    .locals 2

    const-string v0, "sink"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 115
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->handler:Landroid/os/Handler;

    if-eqz v0, :cond_0

    new-instance v1, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor$$ExternalSyntheticLambda4;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    :cond_0
    return-void
.end method

.method public getContentHint()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;
    .locals 1

    .line 34
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->contentHint:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    return-object v0
.end method

.method public onVideoFrameReceived(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V
    .locals 2

    const-string v0, "frame"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 135
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->pendingFrameLock:Ljava/lang/Object;

    monitor-enter v0

    .line 138
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->pendingFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    if-eqz v1, :cond_0

    if-eqz v1, :cond_0

    .line 141
    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->release()V

    .line 144
    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->handler:Landroid/os/Handler;

    if-eqz v1, :cond_2

    .line 146
    iput-object p1, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->pendingFrame:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    if-eqz p1, :cond_1

    .line 147
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->retain()V

    .line 148
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->handler:Landroid/os/Handler;

    if-eqz p1, :cond_2

    new-instance v1, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;)V

    invoke-virtual {p1, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    .line 150
    :cond_2
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 135
    monitor-exit v0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit v0

    throw p1
.end method

.method public final release()V
    .locals 2

    .line 100
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->handler:Landroid/os/Handler;

    if-eqz v0, :cond_0

    new-instance v1, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    :cond_0
    return-void
.end method

.method public removeVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V
    .locals 3

    const-string v0, "sink"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 124
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;->handler:Landroid/os/Handler;

    if-nez v0, :cond_0

    return-void

    :cond_0
    const/4 v1, 0x1

    const/4 v2, 0x0

    .line 125
    invoke-static {v0, v2, v1, v2}, Lkotlinx/coroutines/android/HandlerDispatcherKt;->from$default(Landroid/os/Handler;Ljava/lang/String;ILjava/lang/Object;)Lkotlinx/coroutines/android/HandlerDispatcher;

    move-result-object v0

    invoke-virtual {v0}, Lkotlinx/coroutines/android/HandlerDispatcher;->getImmediate()Lkotlinx/coroutines/android/HandlerDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    new-instance v1, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor$removeVideoSink$1;

    invoke-direct {v1, p0, p1, v2}, Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor$removeVideoSink$1;-><init>(Lcz/acrobits/softphone/chime/utils/GpuVideoProcessor;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;Lkotlin/coroutines/Continuation;)V

    check-cast v1, Lkotlin/jvm/functions/Function2;

    invoke-static {v0, v1}, Lkotlinx/coroutines/BuildersKt;->runBlocking(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;)Ljava/lang/Object;

    return-void
.end method
