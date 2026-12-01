.class public final Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;
.super Ljava/lang/Object;
.source "CpuVideoProcessor.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nCpuVideoProcessor.kt\nKotlin\n*S Kotlin\n*F\n+ 1 CpuVideoProcessor.kt\ncz/acrobits/softphone/chime/utils/CpuVideoProcessor\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,191:1\n1851#2,2:192\n*S KotlinDebug\n*F\n+ 1 CpuVideoProcessor.kt\ncz/acrobits/softphone/chime/utils/CpuVideoProcessor\n*L\n142#1:192,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000l\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010#\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0018\u00002\u00020\u00012\u00020\u0002B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u00a2\u0006\u0002\u0010\u0007J\u0010\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u0002H\u0016J\u0010\u0010\u001f\u001a\u00020\u001d2\u0006\u0010 \u001a\u00020!H\u0002J\u0010\u0010\"\u001a\u00020\u001d2\u0006\u0010#\u001a\u00020$H\u0016J\u0006\u0010%\u001a\u00020\u001dJ\u0010\u0010&\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u0002H\u0016R\u000e\u0010\u0008\u001a\u00020\tX\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082D\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u000c\u001a\u00020\rX\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000e\u0010\u000fR\u000e\u0010\u0010\u001a\u00020\u0011X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0013X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\u0015X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0016\u001a\u0008\u0012\u0004\u0012\u00020\u00020\u0017X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0018\u001a\u00020\u0019X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001a\u001a\u00020\u001bX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\'"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;",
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
        "contentHint",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;",
        "getContentHint",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;",
        "eglCore",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;",
        "handler",
        "Landroid/os/Handler;",
        "rectDrawer",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;",
        "sinks",
        "",
        "textureFrameBuffer",
        "Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;",
        "thread",
        "Landroid/os/HandlerThread;",
        "addVideoSink",
        "",
        "sink",
        "convertToBlackAndWhite",
        "rgbaBuffer",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;",
        "onVideoFrameReceived",
        "frame",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
        "release",
        "removeVideoSink",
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

.field private final contentHint:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

.field private eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

.field private final handler:Landroid/os/Handler;

.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

.field private final rectDrawer:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;

.field private final sinks:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;",
            ">;"
        }
    .end annotation
.end field

.field private final textureFrameBuffer:Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;

.field private final thread:Landroid/os/HandlerThread;


# direct methods
.method public static synthetic $r8$lambda$8Vm4ZfJyfNoDdhrz95yrl0S-b-U(Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->_init_$lambda$0(Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V

    return-void
.end method

.method public static synthetic $r8$lambda$QiDDvBbXzRS5oqN7TN9xZoUIr7A(Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->release$lambda$4(Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;)V

    return-void
.end method

.method public static synthetic $r8$lambda$aupR6YBZISB63jp5TkubL3LdaVY(Ljava/nio/ByteBuffer;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->onVideoFrameReceived$lambda$3$lambda$1(Ljava/nio/ByteBuffer;)V

    return-void
.end method

.method public static synthetic $r8$lambda$hl6rrNADOB_FrQLexAzKzSLI-zE(Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->onVideoFrameReceived$lambda$3(Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V

    return-void
.end method

.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V
    .locals 2

    const-string v0, "logger"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "eglCoreFactory"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 24
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 30
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;

    invoke-direct {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->rectDrawer:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;

    .line 32
    new-instance p1, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;

    const/16 v0, 0x1908

    invoke-direct {p1, v0}, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;-><init>(I)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->textureFrameBuffer:Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;

    .line 34
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;->Motion:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->contentHint:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    .line 38
    new-instance p1, Landroid/os/HandlerThread;

    const-string v0, "DemoCpuVideoProcessor"

    invoke-direct {p1, v0}, Landroid/os/HandlerThread;-><init>(Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->thread:Landroid/os/HandlerThread;

    .line 42
    new-instance v1, Ljava/util/LinkedHashSet;

    invoke-direct {v1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast v1, Ljava/util/Set;

    iput-object v1, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->sinks:Ljava/util/Set;

    .line 46
    iput-object v0, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->TAG:Ljava/lang/String;

    .line 50
    invoke-virtual {p1}, Landroid/os/HandlerThread;->start()V

    .line 51
    new-instance v0, Landroid/os/Handler;

    invoke-virtual {p1}, Landroid/os/HandlerThread;->getLooper()Landroid/os/Looper;

    move-result-object p1

    invoke-direct {v0, p1}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->handler:Landroid/os/Handler;

    .line 53
    new-instance p1, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor$$ExternalSyntheticLambda2;

    invoke-direct {p1, p0, p2}, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V

    invoke-virtual {v0, p1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method private static final _init_$lambda$0(Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V
    .locals 6

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "$eglCoreFactory"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 54
    invoke-interface {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;->createEglCore()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    const/4 v0, 0x5

    new-array v0, v0, [I

    .line 57
    fill-array-data v0, :array_0

    const/4 v1, 0x0

    const-string v2, "eglCore"

    if-nez p1, :cond_0

    .line 58
    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v1

    .line 59
    :cond_0
    iget-object v3, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-nez v3, :cond_1

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v3, v1

    :cond_1
    invoke-interface {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglDisplay()Landroid/opengl/EGLDisplay;

    move-result-object v3

    .line 60
    iget-object v4, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-nez v4, :cond_2

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v4, v1

    :cond_2
    invoke-interface {v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglConfig()Landroid/opengl/EGLConfig;

    move-result-object v4

    .line 62
    iget v5, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->DUMMY_PBUFFER_OFFSET:I

    .line 58
    invoke-static {v3, v4, v0, v5}, Landroid/opengl/EGL14;->eglCreatePbufferSurface(Landroid/opengl/EGLDisplay;Landroid/opengl/EGLConfig;[II)Landroid/opengl/EGLSurface;

    move-result-object v0

    const-string v3, "eglCreatePbufferSurface(\u2026FFER_OFFSET\n            )"

    invoke-static {v0, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-interface {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->setEglSurface(Landroid/opengl/EGLSurface;)V

    .line 65
    iget-object p1, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-nez p1, :cond_3

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v1

    :cond_3
    invoke-interface {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglDisplay()Landroid/opengl/EGLDisplay;

    move-result-object p1

    .line 66
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-nez v0, :cond_4

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_4
    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglSurface()Landroid/opengl/EGLSurface;

    move-result-object v0

    .line 67
    iget-object v3, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-nez v3, :cond_5

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v3, v1

    :cond_5
    invoke-interface {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglSurface()Landroid/opengl/EGLSurface;

    move-result-object v3

    .line 68
    iget-object v4, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-nez v4, :cond_6

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_6
    move-object v1, v4

    :goto_0
    invoke-interface {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->getEglContext()Landroid/opengl/EGLContext;

    move-result-object v1

    .line 64
    invoke-static {p1, v0, v3, v1}, Landroid/opengl/EGL14;->eglMakeCurrent(Landroid/opengl/EGLDisplay;Landroid/opengl/EGLSurface;Landroid/opengl/EGLSurface;Landroid/opengl/EGLContext;)Z

    .line 70
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    const-string v0, "Failed to set dummy surface to initialize surface texture video source"

    invoke-virtual {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->checkGlError(Ljava/lang/String;)V

    .line 72
    iget-object p1, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object p0, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->TAG:Ljava/lang/String;

    const-string v0, "Created demo CPU video processor"

    invoke-interface {p1, p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    :array_0
    .array-data 4
        0x3057
        0x1
        0x3056
        0x1
        0x3038
    .end array-data
.end method

.method private final convertToBlackAndWhite(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;)V
    .locals 12

    .line 170
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->getWidth()I

    move-result v0

    const/4 v1, 0x0

    move v2, v1

    :goto_0
    if-ge v2, v0, :cond_1

    .line 172
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->getHeight()I

    move-result v3

    move v4, v1

    :goto_1
    if-ge v4, v3, :cond_0

    .line 174
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->getStride()I

    move-result v5

    mul-int/2addr v5, v4

    mul-int/lit8 v6, v2, 0x4

    add-int/2addr v5, v6

    add-int/lit8 v6, v5, 0x1

    add-int/lit8 v7, v5, 0x2

    .line 178
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->getData()Ljava/nio/ByteBuffer;

    move-result-object v8

    invoke-virtual {v8, v5}, Ljava/nio/ByteBuffer;->get(I)B

    move-result v8

    invoke-static {v8}, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->convertToBlackAndWhite$toPositiveInt(B)I

    move-result v8

    .line 179
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->getData()Ljava/nio/ByteBuffer;

    move-result-object v9

    invoke-virtual {v9, v6}, Ljava/nio/ByteBuffer;->get(I)B

    move-result v9

    invoke-static {v9}, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->convertToBlackAndWhite$toPositiveInt(B)I

    move-result v9

    .line 180
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->getData()Ljava/nio/ByteBuffer;

    move-result-object v10

    invoke-virtual {v10, v7}, Ljava/nio/ByteBuffer;->get(I)B

    move-result v10

    invoke-static {v10}, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->convertToBlackAndWhite$toPositiveInt(B)I

    move-result v10

    add-int/2addr v8, v9

    add-int/2addr v8, v10

    int-to-double v8, v8

    const-wide/high16 v10, 0x4008000000000000L    # 3.0

    div-double/2addr v8, v10

    double-to-int v8, v8

    int-to-byte v8, v8

    .line 184
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->getData()Ljava/nio/ByteBuffer;

    move-result-object v9

    invoke-virtual {v9, v5, v8}, Ljava/nio/ByteBuffer;->put(IB)Ljava/nio/ByteBuffer;

    .line 185
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->getData()Ljava/nio/ByteBuffer;

    move-result-object v5

    invoke-virtual {v5, v6, v8}, Ljava/nio/ByteBuffer;->put(IB)Ljava/nio/ByteBuffer;

    .line 186
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->getData()Ljava/nio/ByteBuffer;

    move-result-object v5

    invoke-virtual {v5, v7, v8}, Ljava/nio/ByteBuffer;->put(IB)Ljava/nio/ByteBuffer;

    add-int/lit8 v4, v4, 0x1

    goto :goto_1

    :cond_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_1
    return-void
.end method

.method private static final convertToBlackAndWhite$toPositiveInt(B)I
    .locals 0

    and-int/lit16 p0, p0, 0xff

    return p0
.end method

.method private static final onVideoFrameReceived$lambda$3(Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V
    .locals 14

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "$frame"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 97
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->textureFrameBuffer:Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedWidth()I

    move-result v1

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedHeight()I

    move-result v2

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->setSize(II)V

    .line 98
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->textureFrameBuffer:Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->getFrameBufferId()I

    move-result v0

    const v1, 0x8d40

    invoke-static {v1, v0}, Landroid/opengl/GLES20;->glBindFramebuffer(II)V

    .line 100
    new-instance v8, Landroid/graphics/Matrix;

    invoke-direct {v8}, Landroid/graphics/Matrix;-><init>()V

    const/high16 v0, 0x3f000000    # 0.5f

    .line 102
    invoke-virtual {v8, v0, v0}, Landroid/graphics/Matrix;->preTranslate(FF)Z

    const/high16 v0, 0x3f800000    # 1.0f

    const/high16 v1, -0x40800000    # -1.0f

    .line 104
    invoke-virtual {v8, v0, v1}, Landroid/graphics/Matrix;->preScale(FF)Z

    const/high16 v0, -0x41000000    # -0.5f

    .line 106
    invoke-virtual {v8, v0, v0}, Landroid/graphics/Matrix;->preTranslate(FF)Z

    .line 108
    iget-object v2, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->rectDrawer:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;

    .line 112
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedWidth()I

    move-result v6

    .line 113
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedHeight()I

    move-result v7

    const/4 v4, 0x0

    const/4 v5, 0x0

    move-object v3, p1

    .line 108
    invoke-virtual/range {v2 .. v8}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->drawFrame(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;IIIILandroid/graphics/Matrix;)V

    .line 118
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getWidth()I

    move-result v0

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getHeight()I

    move-result v1

    mul-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x4

    invoke-static {v0}, Lcom/xodee/client/video/JniUtil;->nativeAllocateByteBuffer(I)Ljava/nio/ByteBuffer;

    move-result-object v4

    .line 122
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedWidth()I

    move-result v7

    .line 123
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedHeight()I

    move-result v8

    .line 126
    move-object v11, v4

    check-cast v11, Ljava/nio/Buffer;

    const/4 v6, 0x0

    const/16 v9, 0x1908

    const/16 v10, 0x1401

    .line 119
    invoke-static/range {v5 .. v11}, Landroid/opengl/GLES20;->glReadPixels(IIIIIILjava/nio/Buffer;)V

    .line 128
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    const-string v1, "glReadPixels"

    invoke-virtual {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->checkGlError(Ljava/lang/String;)V

    .line 131
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;

    .line 132
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedWidth()I

    move-result v2

    .line 133
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedHeight()I

    move-result v3

    const-string v1, "rgbaData"

    .line 134
    invoke-static {v4, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedWidth()I

    move-result v1

    mul-int/lit8 v5, v1, 0x4

    .line 130
    new-instance v6, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor$$ExternalSyntheticLambda3;

    invoke-direct {v6, v4}, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor$$ExternalSyntheticLambda3;-><init>(Ljava/nio/ByteBuffer;)V

    move-object v1, v0

    .line 131
    invoke-direct/range {v1 .. v6}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;-><init>(IILjava/nio/ByteBuffer;ILjava/lang/Runnable;)V

    .line 137
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->convertToBlackAndWhite(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;)V

    .line 139
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getTimestampNs()J

    move-result-wide v8

    move-object v10, v0

    check-cast v10, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    const/4 v11, 0x0

    const/4 v12, 0x4

    const/4 v13, 0x0

    move-object v7, v1

    invoke-direct/range {v7 .. v13}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;-><init>(JLcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 140
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->release()V

    .line 142
    iget-object p0, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->sinks:Ljava/util/Set;

    check-cast p0, Ljava/lang/Iterable;

    .line 192
    invoke-interface {p0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;

    .line 142
    invoke-interface {p1, v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;->onVideoFrameReceived(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V

    goto :goto_0

    .line 143
    :cond_0
    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->release()V

    return-void
.end method

.method private static final onVideoFrameReceived$lambda$3$lambda$1(Ljava/nio/ByteBuffer;)V
    .locals 0

    .line 135
    invoke-static {p0}, Lcom/xodee/client/video/JniUtil;->nativeFreeByteBuffer(Ljava/nio/ByteBuffer;)V

    return-void
.end method

.method private static final release$lambda$4(Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;)V
    .locals 3

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 152
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->TAG:Ljava/lang/String;

    const-string v2, "Releasing CPU video processor source"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 154
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->rectDrawer:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->release()V

    .line 155
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->textureFrameBuffer:Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->release()V

    .line 156
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->eglCore:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;

    if-nez v0, :cond_0

    const-string v0, "eglCore"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;->release()V

    .line 158
    iget-object p0, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->handler:Landroid/os/Handler;

    invoke-virtual {p0}, Landroid/os/Handler;->getLooper()Landroid/os/Looper;

    move-result-object p0

    invoke-virtual {p0}, Landroid/os/Looper;->quit()V

    return-void
.end method


# virtual methods
.method public addVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V
    .locals 1

    const-string v0, "sink"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 80
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->sinks:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public getContentHint()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;
    .locals 1

    .line 34
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->contentHint:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    return-object v0
.end method

.method public onVideoFrameReceived(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V
    .locals 2

    const-string v0, "frame"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 94
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->retain()V

    .line 95
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public final release()V
    .locals 2

    .line 151
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public removeVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V
    .locals 1

    const-string v0, "sink"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 87
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/CpuVideoProcessor;->sinks:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method
