.class public Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;
.super Landroid/view/SurfaceView;
.source "SurfaceRenderView.kt"

# interfaces
.implements Landroid/view/SurfaceHolder$Callback;
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglVideoRenderView;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nSurfaceRenderView.kt\nKotlin\n*S Kotlin\n*F\n+ 1 SurfaceRenderView.kt\ncom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView\n*L\n1#1,196:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000v\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0002\u0008\u0008\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0002\u0008\u0008\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u000b\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0007\u0008\u0016\u0018\u00002\u00020\u00012\u00020\u00022\u00020\u0003B%\u0008\u0007\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\n\u0008\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u0012\u0008\u0008\u0002\u0010\u0008\u001a\u00020\t\u00a2\u0006\u0002\u0010\nJ\u0010\u00101\u001a\u0002022\u0006\u00103\u001a\u000204H\u0016J0\u00105\u001a\u0002022\u0006\u00106\u001a\u00020\u00102\u0006\u00107\u001a\u00020\t2\u0006\u00108\u001a\u00020\t2\u0006\u00109\u001a\u00020\t2\u0006\u0010:\u001a\u00020\tH\u0014J\u0018\u0010;\u001a\u0002022\u0006\u0010<\u001a\u00020\t2\u0006\u0010=\u001a\u00020\tH\u0014J\u0010\u0010>\u001a\u0002022\u0006\u0010?\u001a\u00020@H\u0016J\u0008\u0010A\u001a\u000202H\u0016J(\u0010B\u001a\u0002022\u0006\u0010C\u001a\u00020D2\u0006\u0010E\u001a\u00020\t2\u0006\u0010F\u001a\u00020\t2\u0006\u0010G\u001a\u00020\tH\u0016J\u0010\u0010H\u001a\u0002022\u0006\u0010C\u001a\u00020DH\u0016J\u0010\u0010I\u001a\u0002022\u0006\u0010C\u001a\u00020DH\u0016J\u0008\u0010J\u001a\u000202H\u0002R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u000e\u00a2\u0006\u0002\n\u0000R$\u0010\u0011\u001a\u00020\u00102\u0006\u0010\u000f\u001a\u00020\u0010@FX\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0012\u0010\u0013\"\u0004\u0008\u0014\u0010\u0015R\u001a\u0010\u0016\u001a\u00020\u0017X\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0018\u0010\u0019\"\u0004\u0008\u001a\u0010\u001bR$\u0010\u001c\u001a\u00020\u00102\u0006\u0010\u000f\u001a\u00020\u0010@FX\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u001d\u0010\u0013\"\u0004\u0008\u001e\u0010\u0015R\u001b\u0010\u001f\u001a\u00020 8BX\u0082\u0084\u0002\u00a2\u0006\u000c\n\u0004\u0008#\u0010$\u001a\u0004\u0008!\u0010\"R\u000e\u0010%\u001a\u00020\tX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010&\u001a\u00020\tX\u0082\u000e\u00a2\u0006\u0002\n\u0000R$\u0010(\u001a\u00020\'2\u0006\u0010\u000f\u001a\u00020\'@FX\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008)\u0010*\"\u0004\u0008+\u0010,R\u000e\u0010-\u001a\u00020\tX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010.\u001a\u00020\tX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010/\u001a\u000200X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006K"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;",
        "Landroid/view/SurfaceView;",
        "Landroid/view/SurfaceHolder$Callback;",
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
        "value",
        "",
        "hardwareScaling",
        "getHardwareScaling",
        "()Z",
        "setHardwareScaling",
        "(Z)V",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "getLogger",
        "()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "setLogger",
        "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V",
        "mirror",
        "getMirror",
        "setMirror",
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
        "surfaceHeight",
        "surfaceWidth",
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
        "onVideoFrameReceived",
        "frame",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
        "release",
        "surfaceChanged",
        "holder",
        "Landroid/view/SurfaceHolder;",
        "format",
        "width",
        "height",
        "surfaceCreated",
        "surfaceDestroyed",
        "updateSurfaceSize",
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

.field private hardwareScaling:Z

.field private logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

.field private mirror:Z

.field private final renderer$delegate:Lkotlin/Lazy;

.field private rotatedFrameHeight:I

.field private rotatedFrameWidth:I

.field private scalingType:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

.field private surfaceHeight:I

.field private surfaceWidth:I

.field private final videoLayoutMeasure:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;


# direct methods
.method static constructor <clinit>()V
    .locals 5

    const/4 v0, 0x1

    new-array v0, v0, [Lkotlin/reflect/KProperty;

    new-instance v1, Lkotlin/jvm/internal/PropertyReference1Impl;

    const-class v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;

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

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->$$delegatedProperties:[Lkotlin/reflect/KProperty;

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

    invoke-direct/range {v0 .. v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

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

    invoke-direct/range {v0 .. v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 37
    invoke-direct {p0, p1, p2, p3}, Landroid/view/SurfaceView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 42
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->Rotation0:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->frameRotation:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    .line 49
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;

    invoke-direct {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->videoLayoutMeasure:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;

    .line 53
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView$renderer$2;

    invoke-direct {p1, p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView$renderer$2;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;)V

    check-cast p1, Lkotlin/jvm/functions/Function0;

    invoke-static {p1}, Lkotlin/LazyKt;->lazy(Lkotlin/jvm/functions/Function0;)Lkotlin/Lazy;

    move-result-object p1

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->renderer$delegate:Lkotlin/Lazy;

    .line 70
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;->AspectFill:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->scalingType:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    .line 90
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;

    const/4 p2, 0x0

    const/4 p3, 0x1

    invoke-direct {p1, p2, p3, p2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    const-string p1, "SurfaceRenderView"

    .line 92
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->TAG:Ljava/lang/String;

    .line 95
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->getHolder()Landroid/view/SurfaceHolder;

    move-result-object p1

    if-eqz p1, :cond_0

    move-object p2, p0

    check-cast p2, Landroid/view/SurfaceHolder$Callback;

    invoke-interface {p1, p2}, Landroid/view/SurfaceHolder;->addCallback(Landroid/view/SurfaceHolder$Callback;)V

    :cond_0
    return-void
.end method

.method public synthetic constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;IILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p5, p4, 0x2

    if-eqz p5, :cond_0

    const/4 p2, 0x0

    .line 35
    move-object p5, p2

    check-cast p5, Landroid/util/AttributeSet;

    :cond_0
    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_1

    const/4 p3, 0x0

    .line 36
    :cond_1
    invoke-direct {p0, p1, p2, p3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method

.method public static final synthetic access$updateSurfaceSize(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;)V
    .locals 0

    .line 33
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->updateSurfaceSize()V

    return-void
.end method

.method private final getRenderer()Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;
    .locals 3

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->renderer$delegate:Lkotlin/Lazy;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->$$delegatedProperties:[Lkotlin/reflect/KProperty;

    const/4 v2, 0x0

    aget-object v1, v1, v2

    invoke-interface {v0}, Lkotlin/Lazy;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    return-object v0
.end method

.method private final updateSurfaceSize()V
    .locals 7

    .line 165
    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->hardwareScaling:Z

    if-eqz v0, :cond_2

    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->rotatedFrameWidth:I

    if-eqz v0, :cond_2

    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->rotatedFrameHeight:I

    if-eqz v0, :cond_2

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->getWidth()I

    move-result v0

    if-eqz v0, :cond_2

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->getHeight()I

    move-result v0

    if-eqz v0, :cond_2

    .line 166
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->getWidth()I

    move-result v0

    int-to-float v0, v0

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->getHeight()I

    move-result v1

    int-to-float v1, v1

    div-float/2addr v0, v1

    .line 168
    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->rotatedFrameWidth:I

    int-to-float v2, v1

    iget v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->rotatedFrameHeight:I

    int-to-float v4, v3

    div-float/2addr v2, v4

    cmpl-float v2, v2, v0

    if-lez v2, :cond_0

    int-to-float v1, v3

    mul-float/2addr v1, v0

    float-to-int v1, v1

    goto :goto_0

    :cond_0
    int-to-float v2, v1

    div-float/2addr v2, v0

    float-to-int v3, v2

    .line 179
    :goto_0
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->getWidth()I

    move-result v0

    invoke-static {v0, v1}, Ljava/lang/Math;->min(II)I

    move-result v0

    .line 180
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->getHeight()I

    move-result v1

    invoke-static {v1, v3}, Ljava/lang/Math;->min(II)I

    move-result v1

    .line 182
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->TAG:Ljava/lang/String;

    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "Updating surface size frame size: "

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v5, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->rotatedFrameWidth:I

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const/16 v5, 0x78

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    iget v6, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->rotatedFrameHeight:I

    invoke-virtual {v4, v6}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v6, ", "

    invoke-virtual {v4, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v6, "requested surface size: "

    invoke-virtual {v4, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 183
    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v6, ", old surface size: "

    invoke-virtual {v4, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v6, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->surfaceWidth:I

    invoke-virtual {v4, v6}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    iget v5, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->surfaceHeight:I

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v4

    .line 182
    invoke-interface {v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 184
    iget v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->surfaceWidth:I

    if-ne v0, v2, :cond_1

    iget v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->surfaceHeight:I

    if-eq v1, v2, :cond_3

    .line 185
    :cond_1
    iput v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->surfaceWidth:I

    .line 186
    iput v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->surfaceHeight:I

    .line 187
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->getHolder()Landroid/view/SurfaceHolder;

    move-result-object v2

    invoke-interface {v2, v0, v1}, Landroid/view/SurfaceHolder;->setFixedSize(II)V

    goto :goto_1

    :cond_2
    const/4 v0, 0x0

    .line 190
    iput v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->surfaceHeight:I

    .line 191
    iput v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->surfaceWidth:I

    .line 192
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->getHolder()Landroid/view/SurfaceHolder;

    move-result-object v0

    if-eqz v0, :cond_3

    invoke-interface {v0}, Landroid/view/SurfaceHolder;->setSizeFromLayout()V

    :cond_3
    :goto_1
    return-void
.end method


# virtual methods
.method public _$_clearFindViewByIdCache()V
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->_$_findViewCache:Ljava/util/HashMap;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Ljava/util/HashMap;->clear()V

    :cond_0
    return-void
.end method

.method public _$_findCachedViewById(I)Landroid/view/View;
    .locals 2

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->_$_findViewCache:Ljava/util/HashMap;

    if-nez v0, :cond_0

    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->_$_findViewCache:Ljava/util/HashMap;

    :cond_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->_$_findViewCache:Ljava/util/HashMap;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/util/HashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/view/View;

    if-nez v0, :cond_1

    invoke-virtual {p0, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->_$_findViewCache:Ljava/util/HashMap;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {v1, p1, v0}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    :cond_1
    return-object v0
.end method

.method public final getHardwareScaling()Z
    .locals 1

    .line 83
    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->hardwareScaling:Z

    return v0
.end method

.method public final getLogger()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;
    .locals 1

    .line 90
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    return-object v0
.end method

.method public final getMirror()Z
    .locals 1

    .line 60
    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->mirror:Z

    return v0
.end method

.method public final getScalingType()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;
    .locals 1

    .line 70
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->scalingType:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    return-object v0
.end method

.method public init(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V
    .locals 3

    const-string v0, "eglCoreFactory"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x0

    .line 99
    iput v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->rotatedFrameWidth:I

    .line 100
    iput v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->rotatedFrameHeight:I

    .line 102
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->TAG:Ljava/lang/String;

    const-string v2, "Initializing render view"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 103
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->getRenderer()Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->init(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V

    return-void
.end method

.method protected onLayout(ZIIII)V
    .locals 0

    .line 140
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->getRenderer()Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    move-result-object p1

    sub-int/2addr p4, p2

    int-to-float p2, p4

    sub-int/2addr p5, p3

    int-to-float p3, p5

    div-float/2addr p2, p3

    invoke-virtual {p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->setAspectRatio(F)V

    .line 141
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->updateSurfaceSize()V

    return-void
.end method

.method protected onMeasure(II)V
    .locals 3

    .line 128
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->videoLayoutMeasure:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;

    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->rotatedFrameWidth:I

    iget v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->rotatedFrameHeight:I

    invoke-virtual {v0, p1, p2, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;->measure(IIII)Landroid/graphics/Point;

    move-result-object p1

    .line 129
    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->TAG:Ljava/lang/String;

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

    .line 130
    iget p2, p1, Landroid/graphics/Point;->x:I

    iget p1, p1, Landroid/graphics/Point;->y:I

    invoke-virtual {p0, p2, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->setMeasuredDimension(II)V

    return-void
.end method

.method public onVideoFrameReceived(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V
    .locals 7

    const-string v0, "frame"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 148
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->rotatedFrameWidth:I

    .line 146
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedWidth()I

    move-result v1

    if-ne v0, v1, :cond_0

    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->rotatedFrameHeight:I

    .line 147
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedHeight()I

    move-result v1

    if-ne v0, v1, :cond_0

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->frameRotation:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotation()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    move-result-object v1

    if-eq v0, v1, :cond_1

    .line 150
    :cond_0
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedWidth()I

    move-result v0

    iput v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->rotatedFrameWidth:I

    .line 151
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedHeight()I

    move-result v0

    iput v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->rotatedFrameHeight:I

    .line 152
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotation()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    move-result-object v0

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->frameRotation:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    .line 154
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Video frame rotated size changed to "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->rotatedFrameWidth:I

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const/16 v3, 0x78

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    iget v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->rotatedFrameHeight:I

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v3, " with rotation "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->frameRotation:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 156
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getMain()Lkotlinx/coroutines/MainCoroutineDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    invoke-static {v0}, Lkotlinx/coroutines/CoroutineScopeKt;->CoroutineScope(Lkotlin/coroutines/CoroutineContext;)Lkotlinx/coroutines/CoroutineScope;

    move-result-object v1

    const/4 v2, 0x0

    const/4 v3, 0x0

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView$onVideoFrameReceived$1;

    const/4 v4, 0x0

    invoke-direct {v0, p0, v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView$onVideoFrameReceived$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    .line 161
    :cond_1
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->getRenderer()Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->onVideoFrameReceived(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V

    return-void
.end method

.method public release()V
    .locals 3

    .line 107
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->TAG:Ljava/lang/String;

    const-string v2, "Releasing render view"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 108
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->getRenderer()Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    move-result-object v0

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->release()V

    return-void
.end method

.method public final setHardwareScaling(Z)V
    .locals 4

    .line 85
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Setting hardware scaling from "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-boolean v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->hardwareScaling:Z

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v3, " to "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->debug(Ljava/lang/String;Ljava/lang/String;)V

    .line 86
    iput-boolean p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->hardwareScaling:Z

    return-void
.end method

.method public final setLogger(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V
    .locals 1

    const-string v0, "<set-?>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 90
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    return-void
.end method

.method public final setMirror(Z)V
    .locals 4

    .line 62
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Setting mirror from "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-boolean v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->mirror:Z

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v3, " to "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->debug(Ljava/lang/String;Ljava/lang/String;)V

    .line 63
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->getRenderer()Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->setMirror(Z)V

    .line 64
    iput-boolean p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->mirror:Z

    return-void
.end method

.method public final setScalingType(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;)V
    .locals 4

    const-string v0, "value"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 72
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->TAG:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Setting scaling type from "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->scalingType:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v3, " to "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->debug(Ljava/lang/String;Ljava/lang/String;)V

    .line 73
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->videoLayoutMeasure:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;

    invoke-virtual {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/VideoLayoutMeasure;->setScalingType(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;)V

    .line 74
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->scalingType:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    return-void
.end method

.method public surfaceChanged(Landroid/view/SurfaceHolder;III)V
    .locals 0

    const-string p2, "holder"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public surfaceCreated(Landroid/view/SurfaceHolder;)V
    .locals 3

    const-string v0, "holder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 119
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->updateSurfaceSize()V

    .line 122
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->TAG:Ljava/lang/String;

    const-string v2, "Surface created, creating EGL surface with resource"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 123
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->getRenderer()Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    move-result-object v0

    invoke-interface {p1}, Landroid/view/SurfaceHolder;->getSurface()Landroid/view/Surface;

    move-result-object p1

    const-string v1, "holder.surface"

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->createEglSurface(Ljava/lang/Object;)V

    return-void
.end method

.method public surfaceDestroyed(Landroid/view/SurfaceHolder;)V
    .locals 2

    const-string v0, "holder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 114
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->TAG:Ljava/lang/String;

    const-string v1, "Surface destroyed, releasing EGL surface"

    invoke-interface {p1, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 115
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/SurfaceRenderView;->getRenderer()Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    move-result-object p1

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;->releaseEglSurface()V

    return-void
.end method
