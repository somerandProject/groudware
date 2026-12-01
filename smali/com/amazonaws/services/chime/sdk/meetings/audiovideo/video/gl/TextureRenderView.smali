.class public Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;
.super Landroid/view/TextureView;
.source "TextureRenderView.kt"

# interfaces
.implements Landroid/view/TextureView$SurfaceTextureListener;
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglVideoRenderView;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nTextureRenderView.kt\nKotlin\n*S Kotlin\n*F\n+ 1 TextureRenderView.kt\ncom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView\n*L\n1#1,151:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000v\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010\u000b\n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u000b\n\u0002\u0018\u0002\n\u0002\u0008\u0007\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008\u0016\u0018\u00002\u00020\u00012\u00020\u00022\u00020\u0003B%\u0008\u0007\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\n\u0008\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u0012\u0008\u0008\u0002\u0010\u0008\u001a\u00020\t\u00a2\u0006\u0002\u0010\nJ\u0010\u0010,\u001a\u00020-2\u0006\u0010.\u001a\u00020/H\u0016J0\u00100\u001a\u00020-2\u0006\u00101\u001a\u00020\u00162\u0006\u00102\u001a\u00020\t2\u0006\u00103\u001a\u00020\t2\u0006\u00104\u001a\u00020\t2\u0006\u00105\u001a\u00020\tH\u0014J\u0018\u00106\u001a\u00020-2\u0006\u00107\u001a\u00020\t2\u0006\u00108\u001a\u00020\tH\u0014J \u00109\u001a\u00020-2\u0006\u0010:\u001a\u00020;2\u0006\u0010<\u001a\u00020\t2\u0006\u0010=\u001a\u00020\tH\u0016J\u0010\u0010>\u001a\u00020\u00162\u0006\u0010:\u001a\u00020;H\u0016J \u0010?\u001a\u00020-2\u0006\u0010:\u001a\u00020;2\u0006\u0010<\u001a\u00020\t2\u0006\u0010=\u001a\u00020\tH\u0016J\u0010\u0010@\u001a\u00020-2\u0006\u0010:\u001a\u00020;H\u0016J\u0010\u0010A\u001a\u00020-2\u0006\u0010B\u001a\u00020CH\u0016J\u0008\u0010D\u001a\u00020-H\u0016R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u000f\u001a\u00020\u0010X\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0011\u0010\u0012\"\u0004\u0008\u0013\u0010\u0014R$\u0010\u0017\u001a\u00020\u00162\u0006\u0010\u0015\u001a\u00020\u0016@FX\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0018\u0010\u0019\"\u0004\u0008\u001a\u0010\u001bR\u001b\u0010\u001c\u001a\u00020\u001d8BX\u0082\u0084\u0002\u00a2\u0006\u000c\n\u0004\u0008 \u0010!\u001a\u0004\u0008\u001e\u0010\u001fR\u000e\u0010\"\u001a\u00020\tX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010#\u001a\u00020\tX\u0082\u000e\u00a2\u0006\u0002\n\u0000R$\u0010%\u001a\u00020$2\u0006\u0010\u0015\u001a\u00020$@FX\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008&\u0010\'\"\u0004\u0008(\u0010)R\u000e\u0010*\u001a\u00020+X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006E"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;",
        "Landroid/view/TextureView;",
        "Landroid/view/TextureView$SurfaceTextureListener;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglVideoRenderView;",
        "context",
        "Landroid/content/Context;",
        "attrs",
        "Landroid/util/AttributeSet;",
        "defStyle",
        "",
        "(Landroid/content/Context;Landroid/util/AttributeSet;I)V",
        "TAG",
        "",
        "frameRotation",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "getLogger",
        "()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "setLogger",
        "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V",
        "value",
        "",
        "mirror",
        "getMirror",
        "()Z",
        "setMirror",
        "(Z)V",
        "renderer",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;",
        "getRenderer",
        "()Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;",
        "renderer$delegate",
        "Lkotlin/Lazy;",
        "rotatedFrameHeight",
        "rotatedFrameWidth",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;",
        "scalingType",
        "getScalingType",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;",
        "setScalingType",
        "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;)V",
        "videoLayoutMeasure",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;",
        "init",
        "",
        "eglCoreFactory",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;",
        "onLayout",
        "changed",
        "left",
        "top",
        "right",
        "bottom",
        "onMeasure",
        "widthSpec",
        "heightSpec",
        "onSurfaceTextureAvailable",
        "surface",
        "Landroid/graphics/SurfaceTexture;",
        "width",
        "height",
        "onSurfaceTextureDestroyed",
        "onSurfaceTextureSizeChanged",
        "onSurfaceTextureUpdated",
        "onVideoFrameReceived",
        "frame",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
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


# static fields
.field static final synthetic $$delegatedProperties:[Lkotlin/reflect/KProperty;


# instance fields
.field private final TAG:Ljava/lang/String;

.field private _$_findViewCache:Ljava/util/HashMap;

.field private frameRotation:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

.field private logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

.field private mirror:Z

.field private final renderer$delegate:Lkotlin/Lazy;

.field private rotatedFrameHeight:I

.field private rotatedFrameWidth:I

.field private scalingType:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

.field private final videoLayoutMeasure:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;


# direct methods
.method static constructor <clinit>()V
    .locals 5

    const/4 v0, 0x1

    new-array v0, v0, [Lkotlin/reflect/KProperty;

    new-instance v1, Lkotlin/jvm/internal/PropertyReference1Impl;

    const-class v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;

    invoke-static {v2}, Lkotlin/jvm/internal/Reflection;->getOrCreateKotlinClass(Ljava/lang/Class;)Lkotlin/reflect/KClass;

    move-result-object v2

    const-string v3, "renderer"

    const-string v4, "getRenderer()Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;"

    invoke-direct {v1, v2, v3, v4}, Lkotlin/jvm/internal/PropertyReference1Impl;-><init>(Lkotlin/reflect/KDeclarationContainer;Ljava/lang/String;Ljava/lang/String;)V

    invoke-static {v1}, Lkotlin/jvm/internal/Reflection;->property1(Lkotlin/jvm/internal/PropertyReference1;)Lkotlin/reflect/KProperty1;

    move-result-object v1

    check-cast v1, Lkotlin/reflect/KProperty;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->$$delegatedProperties:[Lkotlin/reflect/KProperty;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 6

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x6

    const/4 v5, 0x0

    move-object v0, p0

    move-object v1, p1

    invoke-direct/range {v0 .. v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 6

    const/4 v3, 0x0

    const/4 v4, 0x4

    const/4 v5, 0x0

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    invoke-direct/range {v0 .. v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 35
    invoke-direct {p0, p1, p2, p3}, Landroid/view/TextureView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 40
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->Rotation0:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->frameRotation:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    .line 44
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;

    invoke-direct {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->videoLayoutMeasure:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;

    .line 46
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView$renderer$2;

    invoke-direct {p1, p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView$renderer$2;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;)V

    check-cast p1, Lkotlin/jvm/functions/Function0;

    invoke-static {p1}, Lkotlin/LazyKt;->lazy(Lkotlin/jvm/functions/Function0;)Lkotlin/Lazy;

    move-result-object p1

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->renderer$delegate:Lkotlin/Lazy;

    .line 52
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;

    const/4 p2, 0x0

    const/4 p3, 0x1

    invoke-direct {p1, p2, p3, p2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    const-string p1, "TextureRenderView"

    .line 54
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->TAG:Ljava/lang/String;

    .line 69
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;->AspectFill:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->scalingType:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    .line 77
    move-object p1, p0

    check-cast p1, Landroid/view/TextureView$SurfaceTextureListener;

    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->setSurfaceTextureListener(Landroid/view/TextureView$SurfaceTextureListener;)V

    return-void
.end method

.method public synthetic constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;IILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p5, p4, 0x2

    if-eqz p5, :cond_0

    const/4 p2, 0x0

    .line 33
    move-object p5, p2

    check-cast p5, Landroid/util/AttributeSet;

    :cond_0
    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_1

    const/4 p3, 0x0

    .line 34
    :cond_1
    invoke-direct {p0, p1, p2, p3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method

.method private final getRenderer()Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;
    .locals 3

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->renderer$delegate:Lkotlin/Lazy;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->$$delegatedProperties:[Lkotlin/reflect/KProperty;

    const/4 v2, 0x0

    aget-object v1, v1, v2

    invoke-interface {v0}, Lkotlin/Lazy;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    return-object v0
.end method


# virtual methods
.method public _$_clearFindViewByIdCache()V
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->_$_findViewCache:Ljava/util/HashMap;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Ljava/util/HashMap;->clear()V

    :cond_0
    return-void
.end method

.method public _$_findCachedViewById(I)Landroid/view/View;
    .locals 2

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->_$_findViewCache:Ljava/util/HashMap;

    if-nez v0, :cond_0

    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->_$_findViewCache:Ljava/util/HashMap;

    :cond_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->_$_findViewCache:Ljava/util/HashMap;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/util/HashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/view/View;

    if-nez v0, :cond_1

    invoke-virtual {p0, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->_$_findViewCache:Ljava/util/HashMap;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {v1, p1, v0}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    :cond_1
    return-object v0
.end method

.method public final getLogger()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;
    .locals 1

    .line 52
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    return-object v0
.end method

.method public final getMirror()Z
    .locals 1

    .line 59
    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->mirror:Z

    return v0
.end method

.method public final getScalingType()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;
    .locals 1

    .line 69
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->scalingType:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    return-object v0
.end method

.method public init(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V
    .locals 3

    const-string v0, "eglCoreFactory"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x0

    .line 81
    iput v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->rotatedFrameWidth:I

    .line 82
    iput v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->rotatedFrameHeight:I

    .line 84
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->TAG:Ljava/lang/String;

    const-string v2, "Initializing render view"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 85
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->getRenderer()Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->init(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V

    return-void
.end method

.method protected onLayout(ZIIII)V
    .locals 0

    .line 107
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->getRenderer()Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    move-result-object p1

    sub-int/2addr p4, p2

    int-to-float p2, p4

    sub-int/2addr p5, p3

    int-to-float p3, p5

    div-float/2addr p2, p3

    invoke-virtual {p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->setAspectRatio(F)V

    return-void
.end method

.method protected onMeasure(II)V
    .locals 3

    .line 95
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->videoLayoutMeasure:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;

    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->rotatedFrameWidth:I

    iget v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->rotatedFrameHeight:I

    invoke-virtual {v0, p1, p2, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;->measure(IIII)Landroid/graphics/Point;

    move-result-object p1

    .line 96
    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->TAG:Ljava/lang/String;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Setting measured dimensions "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v2, p1, Landroid/graphics/Point;->x:I

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const/16 v2, 0x78

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    iget v2, p1, Landroid/graphics/Point;->y:I

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-interface {p2, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->debug(Ljava/lang/String;Ljava/lang/String;)V

    .line 97
    iget p2, p1, Landroid/graphics/Point;->x:I

    iget p1, p1, Landroid/graphics/Point;->y:I

    invoke-virtual {p0, p2, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->setMeasuredDimension(II)V

    return-void
.end method

.method public onSurfaceTextureAvailable(Landroid/graphics/SurfaceTexture;II)V
    .locals 1

    const-string p2, "surface"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 146
    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->TAG:Ljava/lang/String;

    const-string v0, "Surface created, creating EGL surface with resource"

    invoke-interface {p2, p3, v0}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 147
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->getRenderer()Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    move-result-object p2

    invoke-virtual {p2, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->createEglSurface(Ljava/lang/Object;)V

    return-void
.end method

.method public onSurfaceTextureDestroyed(Landroid/graphics/SurfaceTexture;)Z
    .locals 2

    const-string v0, "surface"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 138
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->TAG:Ljava/lang/String;

    const-string v1, "Surface destroyed, releasing EGL surface"

    invoke-interface {p1, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 139
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->getRenderer()Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    move-result-object p1

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->releaseEglSurface()V

    const/4 p1, 0x1

    return p1
.end method

.method public onSurfaceTextureSizeChanged(Landroid/graphics/SurfaceTexture;II)V
    .locals 0

    const-string p2, "surface"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public onSurfaceTextureUpdated(Landroid/graphics/SurfaceTexture;)V
    .locals 1

    const-string v0, "surface"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public onVideoFrameReceived(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V
    .locals 7

    const-string v0, "frame"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 114
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->rotatedFrameWidth:I

    .line 112
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedWidth()I

    move-result v1

    if-ne v0, v1, :cond_0

    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->rotatedFrameHeight:I

    .line 113
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedHeight()I

    move-result v1

    if-ne v0, v1, :cond_0

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->frameRotation:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotation()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    move-result-object v1

    if-eq v0, v1, :cond_1

    .line 116
    :cond_0
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedWidth()I

    move-result v0

    iput v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->rotatedFrameWidth:I

    .line 117
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedHeight()I

    move-result v0

    iput v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->rotatedFrameHeight:I

    .line 118
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotation()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    move-result-object v0

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->frameRotation:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    .line 119
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Video frame rotated size changed to "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->rotatedFrameWidth:I

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const/16 v3, 0x78

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    iget v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->rotatedFrameHeight:I

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 121
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getMain()Lkotlinx/coroutines/MainCoroutineDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    invoke-static {v0}, Lkotlinx/coroutines/CoroutineScopeKt;->CoroutineScope(Lkotlin/coroutines/CoroutineContext;)Lkotlinx/coroutines/CoroutineScope;

    move-result-object v1

    const/4 v2, 0x0

    const/4 v3, 0x0

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView$onVideoFrameReceived$1;

    const/4 v4, 0x0

    invoke-direct {v0, p0, v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView$onVideoFrameReceived$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    .line 126
    :cond_1
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->getRenderer()Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->onVideoFrameReceived(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V

    return-void
.end method

.method public release()V
    .locals 3

    .line 89
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->TAG:Ljava/lang/String;

    const-string v2, "Releasing render view"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 90
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->getRenderer()Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    move-result-object v0

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->release()V

    return-void
.end method

.method public final setLogger(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V
    .locals 1

    const-string v0, "<set-?>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 52
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    return-void
.end method

.method public final setMirror(Z)V
    .locals 4

    .line 61
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Setting mirror from "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-boolean v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->mirror:Z

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v3, " to "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->debug(Ljava/lang/String;Ljava/lang/String;)V

    .line 62
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->getRenderer()Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->setMirror(Z)V

    .line 63
    iput-boolean p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->mirror:Z

    return-void
.end method

.method public final setScalingType(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;)V
    .locals 4

    const-string v0, "value"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 71
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Setting scaling type from "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->scalingType:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v3, " to "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->debug(Ljava/lang/String;Ljava/lang/String;)V

    .line 72
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->videoLayoutMeasure:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;

    invoke-virtual {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;->setScalingType(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;)V

    .line 73
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->scalingType:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    return-void
.end method
