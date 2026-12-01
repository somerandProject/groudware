.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;
.super Ljava/lang/Object;
.source "DefaultGlVideoFrameDrawer.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlVideoFrameDrawer;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;,
        Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;,
        Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultGlVideoFrameDrawer.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultGlVideoFrameDrawer.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer\n*L\n1#1,525:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000N\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u0014\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0010\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u000c\n\u0002\u0010\u0015\n\u0002\u0008\u0007\u0018\u0000 +2\u00020\u0001:\u0003+,-B\u0005\u00a2\u0006\u0002\u0010\u0002J\"\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u00082\u0006\u0010\u0017\u001a\u00020\u00082\u0008\u0010\u000c\u001a\u0004\u0018\u00010\rH\u0002J:\u0010\u0018\u001a\u00020\u00152\u0006\u0010\u0019\u001a\u00020\u001a2\u0006\u0010\u001b\u001a\u00020\u00082\u0006\u0010\u001c\u001a\u00020\u00082\u0006\u0010\u001d\u001a\u00020\u00082\u0006\u0010\u001e\u001a\u00020\u00082\u0008\u0010\u001f\u001a\u0004\u0018\u00010\rH\u0016J:\u0010 \u001a\u00020\u00152\u0006\u0010!\u001a\u00020\u00082\u0008\u0010\"\u001a\u0004\u0018\u00010\n2\u0006\u0010\u001b\u001a\u00020\u00082\u0006\u0010\u001c\u001a\u00020\u00082\u0006\u0010\u001d\u001a\u00020\u00082\u0006\u0010\u001e\u001a\u00020\u0008H\u0002J:\u0010#\u001a\u00020\u00152\u0006\u0010$\u001a\u00020\u00082\u0008\u0010\"\u001a\u0004\u0018\u00010\n2\u0006\u0010\u001b\u001a\u00020\u00082\u0006\u0010\u001c\u001a\u00020\u00082\u0006\u0010\u001d\u001a\u00020\u00082\u0006\u0010\u001e\u001a\u00020\u0008H\u0002J<\u0010%\u001a\u00020\u00152\u0008\u0010&\u001a\u0004\u0018\u00010\'2\u0008\u0010\"\u001a\u0004\u0018\u00010\n2\u0006\u0010\u001b\u001a\u00020\u00082\u0006\u0010\u001c\u001a\u00020\u00082\u0006\u0010\u001d\u001a\u00020\u00082\u0006\u0010\u001e\u001a\u00020\u0008H\u0002J\u001a\u0010(\u001a\u00020\u00152\u0006\u0010)\u001a\u00020\u00042\u0008\u0010\"\u001a\u0004\u0018\u00010\nH\u0002J\u0008\u0010*\u001a\u00020\u0015H\u0016R\u0010\u0010\u0003\u001a\u0004\u0018\u00010\u0004X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0005\u001a\u0004\u0018\u00010\u0006X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u0008X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000c\u001a\u00020\rX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u0008X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u000f\u001a\u0004\u0018\u00010\u0010X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0008X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0008X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0008X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006."
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlVideoFrameDrawer;",
        "()V",
        "currentShaderType",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion$ShaderType;",
        "i420Uploader",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;",
        "program",
        "",
        "renderDestinationPoints",
        "",
        "renderHeight",
        "renderMatrix",
        "Landroid/graphics/Matrix;",
        "renderWidth",
        "rgbaUploader",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;",
        "textureCoordinateLocation",
        "textureMatrixLocation",
        "vertexPositionLocation",
        "calculateTransformedRenderSize",
        "",
        "frameWidth",
        "frameHeight",
        "drawFrame",
        "frame",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
        "viewportX",
        "viewportY",
        "viewportWidth",
        "viewportHeight",
        "additionalRenderMatrix",
        "drawTexture2d",
        "textureId",
        "texMatrix",
        "drawTextureOes",
        "oesTextureId",
        "drawYuv",
        "yuvTextures",
        "",
        "prepareShader",
        "shaderType",
        "release",
        "Companion",
        "I420BufferTextureUploader",
        "RGBABufferTextureUploader",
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
.field public static final Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion;

# The value of this static final field might be set in the static constructor
.field private static final FRAGMENT_SHADER_OES:Ljava/lang/String; = "\n        #extension GL_OES_EGL_image_external : require\n        precision mediump float;\n        varying vec2 vTextureCoordinate;\n        uniform samplerExternalOES sTexture;\n        void main() {\n            gl_FragColor = texture2D(sTexture, vTextureCoordinate);\n        }\n        "

# The value of this static final field might be set in the static constructor
.field private static final FRAGMENT_SHADER_RGB:Ljava/lang/String; = "\n        precision mediump float;\n        varying vec2 vTextureCoordinate;\n        uniform sampler2D sTexture;\n        void main() {\n            gl_FragColor = texture2D(sTexture, vTextureCoordinate);\n        }\n        "

# The value of this static final field might be set in the static constructor
.field private static final FRAGMENT_SHADER_YUV:Ljava/lang/String; = "\n        precision mediump float;\n        varying vec2 vTextureCoordinate;\n        uniform sampler2D sTextureY;\n        uniform sampler2D sTextureU;\n        uniform sampler2D sTextureV;\n        vec4 sample(vec2 p) {\n            float y = texture2D(sTextureY, p).r * 1.16438;\n            float u = texture2D(sTextureU, p).r;\n            float v = texture2D(sTextureV, p).r;\n            return vec4(y + 1.59603 * v - 0.874202,\n                        y - 0.391762 * u - 0.812968 * v + 0.531668,\n                        y + 2.01723 * u - 1.08563, 1);\n        }\n        void main() {\n            gl_FragColor = sample(vTextureCoordinate);\n        }\n        "

# The value of this static final field might be set in the static constructor
.field private static final INPUT_TEXTURE_COORDINATE_NAME:Ljava/lang/String; = "aTextureCoordinate"

# The value of this static final field might be set in the static constructor
.field private static final INPUT_TEXTURE_NAME:Ljava/lang/String; = "sTexture"

# The value of this static final field might be set in the static constructor
.field private static final INPUT_TEXTURE_U_NAME:Ljava/lang/String; = "sTextureU"

# The value of this static final field might be set in the static constructor
.field private static final INPUT_TEXTURE_V_NAME:Ljava/lang/String; = "sTextureV"

# The value of this static final field might be set in the static constructor
.field private static final INPUT_TEXTURE_Y_NAME:Ljava/lang/String; = "sTextureY"

# The value of this static final field might be set in the static constructor
.field private static final INPUT_VERTEX_COORDINATE_NAME:Ljava/lang/String; = "aPosition"

# The value of this static final field might be set in the static constructor
.field private static final TEXTURE_MATRIX_NAME:Ljava/lang/String; = "uTextureMatrix"

# The value of this static final field might be set in the static constructor
.field private static final VERTEX_SHADER:Ljava/lang/String; = "\n        varying vec2 vTextureCoordinate;\n        attribute vec4 aPosition;\n        attribute vec4 aTextureCoordinate;\n        uniform mat4 uTextureMatrix;\n        void main() {\n            gl_Position = aPosition;\n            vTextureCoordinate = (uTextureMatrix * aTextureCoordinate).xy;\n        }\n        "

.field private static final srcPoints:[F


# instance fields
.field private currentShaderType:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion$ShaderType;

.field private i420Uploader:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;

.field private program:I

.field private final renderDestinationPoints:[F

.field private renderHeight:I

.field private final renderMatrix:Landroid/graphics/Matrix;

.field private renderWidth:I

.field private rgbaUploader:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;

.field private textureCoordinateLocation:I

.field private textureMatrixLocation:I

.field private vertexPositionLocation:I


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion;

    const/4 v0, 0x6

    new-array v0, v0, [F

    .line 459
    fill-array-data v0, :array_0

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->srcPoints:[F

    const-string v0, "aPosition"

    .line 463
    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->INPUT_VERTEX_COORDINATE_NAME:Ljava/lang/String;

    const-string v0, "aTextureCoordinate"

    .line 464
    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->INPUT_TEXTURE_COORDINATE_NAME:Ljava/lang/String;

    const-string v0, "uTextureMatrix"

    .line 465
    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->TEXTURE_MATRIX_NAME:Ljava/lang/String;

    const-string v0, "\n        varying vec2 vTextureCoordinate;\n        attribute vec4 aPosition;\n        attribute vec4 aTextureCoordinate;\n        uniform mat4 uTextureMatrix;\n        void main() {\n            gl_Position = aPosition;\n            vTextureCoordinate = (uTextureMatrix * aTextureCoordinate).xy;\n        }\n        "

    .line 467
    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->VERTEX_SHADER:Ljava/lang/String;

    const-string v0, "sTexture"

    .line 478
    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->INPUT_TEXTURE_NAME:Ljava/lang/String;

    const-string v0, "\n        #extension GL_OES_EGL_image_external : require\n        precision mediump float;\n        varying vec2 vTextureCoordinate;\n        uniform samplerExternalOES sTexture;\n        void main() {\n            gl_FragColor = texture2D(sTexture, vTextureCoordinate);\n        }\n        "

    .line 480
    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->FRAGMENT_SHADER_OES:Ljava/lang/String;

    const-string v0, "\n        precision mediump float;\n        varying vec2 vTextureCoordinate;\n        uniform sampler2D sTexture;\n        void main() {\n            gl_FragColor = texture2D(sTexture, vTextureCoordinate);\n        }\n        "

    .line 491
    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->FRAGMENT_SHADER_RGB:Ljava/lang/String;

    const-string v0, "sTextureY"

    .line 500
    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->INPUT_TEXTURE_Y_NAME:Ljava/lang/String;

    const-string v0, "sTextureU"

    .line 501
    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->INPUT_TEXTURE_U_NAME:Ljava/lang/String;

    const-string v0, "sTextureV"

    .line 502
    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->INPUT_TEXTURE_V_NAME:Ljava/lang/String;

    const-string v0, "\n        precision mediump float;\n        varying vec2 vTextureCoordinate;\n        uniform sampler2D sTextureY;\n        uniform sampler2D sTextureU;\n        uniform sampler2D sTextureV;\n        vec4 sample(vec2 p) {\n            float y = texture2D(sTextureY, p).r * 1.16438;\n            float u = texture2D(sTextureU, p).r;\n            float v = texture2D(sTextureV, p).r;\n            return vec4(y + 1.59603 * v - 0.874202,\n                        y - 0.391762 * u - 0.812968 * v + 0.531668,\n                        y + 2.01723 * u - 1.08563, 1);\n        }\n        void main() {\n            gl_FragColor = sample(vTextureCoordinate);\n        }\n        "

    .line 505
    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->FRAGMENT_SHADER_YUV:Ljava/lang/String;

    return-void

    nop

    :array_0
    .array-data 4
        0x0
        0x0
        0x3f800000    # 1.0f
        0x0
        0x0
        0x3f800000    # 1.0f
    .end array-data
.end method

.method public constructor <init>()V
    .locals 1

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, -0x1

    .line 178
    iput v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->program:I

    .line 184
    new-instance v0, Landroid/graphics/Matrix;

    invoke-direct {v0}, Landroid/graphics/Matrix;-><init>()V

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->renderMatrix:Landroid/graphics/Matrix;

    const/4 v0, 0x6

    new-array v0, v0, [F

    .line 185
    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->renderDestinationPoints:[F

    .line 189
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;

    invoke-direct {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;-><init>()V

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->i420Uploader:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;

    .line 190
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;

    invoke-direct {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;-><init>()V

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->rgbaUploader:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;

    return-void
.end method

.method private final calculateTransformedRenderSize(IILandroid/graphics/Matrix;)V
    .locals 7

    if-nez p3, :cond_0

    .line 275
    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->renderWidth:I

    .line 276
    iput p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->renderHeight:I

    return-void

    .line 280
    :cond_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->renderDestinationPoints:[F

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->srcPoints:[F

    invoke-virtual {p3, v0, v1}, Landroid/graphics/Matrix;->mapPoints([F[F)V

    const/4 p3, 0x0

    move v0, p3

    :goto_0
    const/4 v1, 0x2

    const/4 v2, 0x1

    if-gt v0, v1, :cond_1

    .line 284
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->renderDestinationPoints:[F

    mul-int/lit8 v3, v0, 0x2

    add-int/lit8 v4, v3, 0x0

    aget v5, v1, v4

    int-to-float v6, p1

    mul-float/2addr v5, v6

    aput v5, v1, v4

    add-int/2addr v3, v2

    .line 285
    aget v2, v1, v3

    int-to-float v4, p2

    mul-float/2addr v2, v4

    aput v2, v1, v3

    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    .line 288
    :cond_1
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$calculateTransformedRenderSize$1;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$calculateTransformedRenderSize$1;

    .line 293
    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->renderDestinationPoints:[F

    aget v0, p2, p3

    .line 294
    aget v3, p2, v2

    .line 295
    aget v1, p2, v1

    const/4 v4, 0x3

    .line 296
    aget p2, p2, v4

    .line 292
    invoke-virtual {p1, v0, v3, v1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$calculateTransformedRenderSize$1;->invoke(FFFF)I

    move-result p2

    iput p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->renderWidth:I

    .line 299
    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->renderDestinationPoints:[F

    aget p3, p2, p3

    .line 300
    aget v0, p2, v2

    const/4 v1, 0x4

    .line 301
    aget v1, p2, v1

    const/4 v2, 0x5

    .line 302
    aget p2, p2, v2

    .line 298
    invoke-virtual {p1, p3, v0, v1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$calculateTransformedRenderSize$1;->invoke(FFFF)I

    move-result p1

    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->renderHeight:I

    return-void
.end method

.method private final drawTexture2d(I[FIIII)V
    .locals 1

    .line 337
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion$ShaderType;->TEXTURE_2D:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion$ShaderType;

    invoke-direct {p0, v0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->prepareShader(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion$ShaderType;[F)V

    const p2, 0x84c0

    .line 340
    invoke-static {p2}, Landroid/opengl/GLES20;->glActiveTexture(I)V

    const/16 p2, 0xde1

    .line 341
    invoke-static {p2, p1}, Landroid/opengl/GLES20;->glBindTexture(II)V

    .line 344
    invoke-static {p3, p4, p5, p6}, Landroid/opengl/GLES20;->glViewport(IIII)V

    const/4 p1, 0x5

    const/4 p3, 0x0

    const/4 p4, 0x4

    .line 345
    invoke-static {p1, p3, p4}, Landroid/opengl/GLES20;->glDrawArrays(III)V

    .line 346
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    const-string p4, "Failed to draw GL_TEXTURE_2D texture"

    invoke-virtual {p1, p4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->checkGlError(Ljava/lang/String;)V

    .line 349
    invoke-static {p2, p3}, Landroid/opengl/GLES20;->glBindTexture(II)V

    return-void
.end method

.method private final drawTextureOes(I[FIIII)V
    .locals 1

    .line 314
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion$ShaderType;->TEXTURE_OES:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion$ShaderType;

    invoke-direct {p0, v0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->prepareShader(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion$ShaderType;[F)V

    const p2, 0x84c0

    .line 317
    invoke-static {p2}, Landroid/opengl/GLES20;->glActiveTexture(I)V

    const p2, 0x8d65

    .line 318
    invoke-static {p2, p1}, Landroid/opengl/GLES20;->glBindTexture(II)V

    .line 321
    invoke-static {p3, p4, p5, p6}, Landroid/opengl/GLES20;->glViewport(IIII)V

    const/4 p1, 0x5

    const/4 p3, 0x0

    const/4 p4, 0x4

    .line 322
    invoke-static {p1, p3, p4}, Landroid/opengl/GLES20;->glDrawArrays(III)V

    .line 323
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    const-string p4, "Failed to draw GL_TEXTURE_EXTERNAL_OES texture"

    invoke-virtual {p1, p4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->checkGlError(Ljava/lang/String;)V

    .line 326
    invoke-static {p2, p3}, Landroid/opengl/GLES20;->glBindTexture(II)V

    return-void
.end method

.method private final drawYuv([I[FIIII)V
    .locals 4

    .line 360
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion$ShaderType;->YUV:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion$ShaderType;

    invoke-direct {p0, v0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->prepareShader(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion$ShaderType;[F)V

    const/4 p2, 0x0

    move v0, p2

    :goto_0
    const/16 v1, 0xde1

    const v2, 0x84c0

    const/4 v3, 0x2

    if-gt v0, v3, :cond_1

    add-int/2addr v2, v0

    .line 364
    invoke-static {v2}, Landroid/opengl/GLES20;->glActiveTexture(I)V

    if-nez p1, :cond_0

    .line 365
    invoke-static {}, Lkotlin/jvm/internal/Intrinsics;->throwNpe()V

    :cond_0
    aget v2, p1, v0

    invoke-static {v1, v2}, Landroid/opengl/GLES20;->glBindTexture(II)V

    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    .line 368
    :cond_1
    invoke-static {p3, p4, p5, p6}, Landroid/opengl/GLES20;->glViewport(IIII)V

    const/4 p1, 0x5

    const/4 p3, 0x4

    .line 369
    invoke-static {p1, p2, p3}, Landroid/opengl/GLES20;->glDrawArrays(III)V

    .line 370
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    const-string p3, "Failed to draw YUV textures"

    invoke-virtual {p1, p3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->checkGlError(Ljava/lang/String;)V

    move p1, p2

    :goto_1
    if-gt p1, v3, :cond_2

    add-int p3, p1, v2

    .line 374
    invoke-static {p3}, Landroid/opengl/GLES20;->glActiveTexture(I)V

    .line 375
    invoke-static {v1, p2}, Landroid/opengl/GLES20;->glBindTexture(II)V

    add-int/lit8 p1, p1, 0x1

    goto :goto_1

    :cond_2
    return-void
.end method

.method private final prepareShader(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion$ShaderType;[F)V
    .locals 9

    .line 380
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->currentShaderType:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion$ShaderType;

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-eq v0, p1, :cond_6

    .line 382
    new-instance v0, Lkotlin/jvm/internal/Ref$ObjectRef;

    invoke-direct {v0}, Lkotlin/jvm/internal/Ref$ObjectRef;-><init>()V

    .line 384
    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$WhenMappings;->$EnumSwitchMapping$1:[I

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion$ShaderType;->ordinal()I

    move-result v4

    aget v3, v3, v4

    const/4 v4, 0x2

    if-eq v3, v1, :cond_2

    if-eq v3, v4, :cond_1

    const/4 v5, 0x3

    if-ne v3, v5, :cond_0

    .line 387
    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->FRAGMENT_SHADER_YUV:Ljava/lang/String;

    goto :goto_0

    :cond_0
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1

    .line 386
    :cond_1
    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->FRAGMENT_SHADER_RGB:Ljava/lang/String;

    goto :goto_0

    .line 385
    :cond_2
    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->FRAGMENT_SHADER_OES:Ljava/lang/String;

    .line 387
    :goto_0
    iput-object v3, v0, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    .line 383
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->currentShaderType:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion$ShaderType;

    .line 390
    iget v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->program:I

    const/4 v5, -0x1

    if-eq v3, v5, :cond_3

    .line 391
    invoke-static {v3}, Landroid/opengl/GLES20;->glDeleteProgram(I)V

    .line 393
    :cond_3
    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    sget-object v6, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->VERTEX_SHADER:Ljava/lang/String;

    iget-object v0, v0, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    check-cast v0, Ljava/lang/String;

    invoke-virtual {v3, v6, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->createProgram(Ljava/lang/String;Ljava/lang/String;)I

    move-result v0

    iput v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->program:I

    .line 394
    invoke-static {v0}, Landroid/opengl/GLES20;->glUseProgram(I)V

    .line 395
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    const-string v3, "Failed to create program"

    invoke-virtual {v0, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->checkGlError(Ljava/lang/String;)V

    .line 398
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion$ShaderType;->YUV:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion$ShaderType;

    if-ne p1, v0, :cond_4

    .line 399
    iget p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->program:I

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->INPUT_TEXTURE_Y_NAME:Ljava/lang/String;

    invoke-static {p1, v0}, Landroid/opengl/GLES20;->glGetUniformLocation(ILjava/lang/String;)I

    move-result p1

    invoke-static {p1, v2}, Landroid/opengl/GLES20;->glUniform1i(II)V

    .line 400
    iget p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->program:I

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->INPUT_TEXTURE_U_NAME:Ljava/lang/String;

    invoke-static {p1, v0}, Landroid/opengl/GLES20;->glGetUniformLocation(ILjava/lang/String;)I

    move-result p1

    invoke-static {p1, v1}, Landroid/opengl/GLES20;->glUniform1i(II)V

    .line 401
    iget p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->program:I

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->INPUT_TEXTURE_V_NAME:Ljava/lang/String;

    invoke-static {p1, v0}, Landroid/opengl/GLES20;->glGetUniformLocation(ILjava/lang/String;)I

    move-result p1

    invoke-static {p1, v4}, Landroid/opengl/GLES20;->glUniform1i(II)V

    goto :goto_1

    .line 403
    :cond_4
    iget p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->program:I

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->INPUT_TEXTURE_NAME:Ljava/lang/String;

    invoke-static {p1, v0}, Landroid/opengl/GLES20;->glGetUniformLocation(ILjava/lang/String;)I

    move-result p1

    invoke-static {p1, v2}, Landroid/opengl/GLES20;->glUniform1i(II)V

    .line 405
    :goto_1
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    const-string v0, "Failed to setup program texture inputs"

    invoke-virtual {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->checkGlError(Ljava/lang/String;)V

    .line 408
    iget p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->program:I

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->TEXTURE_MATRIX_NAME:Ljava/lang/String;

    invoke-static {p1, v0}, Landroid/opengl/GLES20;->glGetUniformLocation(ILjava/lang/String;)I

    move-result p1

    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->textureMatrixLocation:I

    .line 410
    iget p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->program:I

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->INPUT_VERTEX_COORDINATE_NAME:Ljava/lang/String;

    invoke-static {p1, v0}, Landroid/opengl/GLES20;->glGetAttribLocation(ILjava/lang/String;)I

    move-result p1

    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->vertexPositionLocation:I

    .line 412
    iget p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->program:I

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->INPUT_TEXTURE_COORDINATE_NAME:Ljava/lang/String;

    invoke-static {p1, v0}, Landroid/opengl/GLES20;->glGetAttribLocation(ILjava/lang/String;)I

    move-result p1

    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->textureCoordinateLocation:I

    .line 413
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->textureMatrixLocation:I

    if-eq v0, v5, :cond_5

    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->vertexPositionLocation:I

    if-eq v0, v5, :cond_5

    if-eq p1, v5, :cond_5

    goto :goto_2

    .line 414
    :cond_5
    new-instance p1, Ljava/security/InvalidParameterException;

    const-string p2, "Failed to get shader locations"

    invoke-direct {p1, p2}, Ljava/security/InvalidParameterException;-><init>(Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Throwable;

    throw p1

    .line 417
    :cond_6
    :goto_2
    iget p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->program:I

    invoke-static {p1}, Landroid/opengl/GLES20;->glUseProgram(I)V

    .line 418
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    const-string v0, "Failed to use program"

    invoke-virtual {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->checkGlError(Ljava/lang/String;)V

    .line 421
    iget p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->vertexPositionLocation:I

    invoke-static {p1}, Landroid/opengl/GLES20;->glEnableVertexAttribArray(I)V

    .line 423
    iget v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->vertexPositionLocation:I

    const/4 v4, 0x2

    const/16 v5, 0x1406

    const/4 v6, 0x0

    const/4 v7, 0x0

    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->getFULL_RECTANGLE_VERTEX_COORDINATES()Ljava/nio/FloatBuffer;

    move-result-object p1

    move-object v8, p1

    check-cast v8, Ljava/nio/Buffer;

    .line 422
    invoke-static/range {v3 .. v8}, Landroid/opengl/GLES20;->glVertexAttribPointer(IIIZILjava/nio/Buffer;)V

    .line 427
    iget p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->textureCoordinateLocation:I

    invoke-static {p1}, Landroid/opengl/GLES20;->glEnableVertexAttribArray(I)V

    .line 429
    iget v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->textureCoordinateLocation:I

    .line 434
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->getFULL_RECTANGLE_TEXTURE_COORDINATES()Ljava/nio/FloatBuffer;

    move-result-object p1

    move-object v8, p1

    check-cast v8, Ljava/nio/Buffer;

    .line 428
    invoke-static/range {v3 .. v8}, Landroid/opengl/GLES20;->glVertexAttribPointer(IIIZILjava/nio/Buffer;)V

    .line 438
    iget p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->textureMatrixLocation:I

    invoke-static {p1, v1, v2, p2, v2}, Landroid/opengl/GLES20;->glUniformMatrix4fv(IIZ[FI)V

    .line 439
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    const-string p2, "Failed to upload shader inputs"

    invoke-virtual {p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->checkGlError(Ljava/lang/String;)V

    return-void
.end method


# virtual methods
.method public drawFrame(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;IIIILandroid/graphics/Matrix;)V
    .locals 8

    const-string v0, "frame"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 200
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getBuffer()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    move-result-object v0

    instance-of v0, v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;

    .line 203
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedWidth()I

    move-result v1

    .line 204
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedHeight()I

    move-result v2

    .line 205
    invoke-direct {p0, v1, v2, p6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->calculateTransformedRenderSize(IILandroid/graphics/Matrix;)V

    .line 206
    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->renderWidth:I

    if-lez v1, :cond_a

    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->renderHeight:I

    if-gtz v1, :cond_0

    goto/16 :goto_1

    .line 209
    :cond_0
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->renderMatrix:Landroid/graphics/Matrix;

    invoke-virtual {v1}, Landroid/graphics/Matrix;->reset()V

    .line 211
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->renderMatrix:Landroid/graphics/Matrix;

    const/high16 v2, 0x3f000000    # 0.5f

    invoke-virtual {v1, v2, v2}, Landroid/graphics/Matrix;->preTranslate(FF)Z

    .line 212
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getBuffer()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    move-result-object v1

    instance-of v1, v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameI420Buffer;

    if-eqz v1, :cond_1

    .line 213
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->renderMatrix:Landroid/graphics/Matrix;

    const/high16 v2, 0x3f800000    # 1.0f

    const/high16 v3, -0x40800000    # -1.0f

    invoke-virtual {v1, v2, v3}, Landroid/graphics/Matrix;->preScale(FF)Z

    .line 215
    :cond_1
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->renderMatrix:Landroid/graphics/Matrix;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotation()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    move-result-object v2

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->getDegrees()I

    move-result v2

    int-to-float v2, v2

    invoke-virtual {v1, v2}, Landroid/graphics/Matrix;->preRotate(F)Z

    .line 216
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->renderMatrix:Landroid/graphics/Matrix;

    const/high16 v2, -0x41000000    # -0.5f

    invoke-virtual {v1, v2, v2}, Landroid/graphics/Matrix;->preTranslate(FF)Z

    if-eqz p6, :cond_2

    .line 218
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->renderMatrix:Landroid/graphics/Matrix;

    invoke-virtual {v1, p6}, Landroid/graphics/Matrix;->preConcat(Landroid/graphics/Matrix;)Z

    :cond_2
    if-eqz v0, :cond_6

    .line 223
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getBuffer()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    move-result-object p1

    if-eqz p1, :cond_5

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;

    .line 224
    new-instance p6, Landroid/graphics/Matrix;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->getTransformMatrix()Landroid/graphics/Matrix;

    move-result-object v0

    invoke-direct {p6, v0}, Landroid/graphics/Matrix;-><init>(Landroid/graphics/Matrix;)V

    .line 225
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->renderMatrix:Landroid/graphics/Matrix;

    invoke-virtual {p6, v0}, Landroid/graphics/Matrix;->preConcat(Landroid/graphics/Matrix;)Z

    .line 226
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    invoke-virtual {v0, p6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->convertToGlTransformMatrix(Landroid/graphics/Matrix;)[F

    move-result-object v3

    .line 227
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->getType()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;

    move-result-object p6

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p6}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;->ordinal()I

    move-result p6

    aget p6, v0, p6

    const/4 v0, 0x1

    if-eq p6, v0, :cond_4

    const/4 v0, 0x2

    if-eq p6, v0, :cond_3

    goto/16 :goto_1

    .line 234
    :cond_3
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->getTextureId()I

    move-result v2

    move-object v1, p0

    move v4, p2

    move v5, p3

    move v6, p4

    move v7, p5

    .line 233
    invoke-direct/range {v1 .. v7}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->drawTexture2d(I[FIIII)V

    goto/16 :goto_1

    .line 229
    :cond_4
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->getTextureId()I

    move-result v2

    move-object v1, p0

    move v4, p2

    move v5, p3

    move v6, p4

    move v7, p5

    .line 228
    invoke-direct/range {v1 .. v7}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->drawTextureOes(I[FIIII)V

    goto/16 :goto_1

    .line 223
    :cond_5
    new-instance p1, Lkotlin/TypeCastException;

    const-string p2, "null cannot be cast to non-null type com.amazonaws.services.chime.sdk.meetings.audiovideo.video.buffer.VideoFrameTextureBuffer"

    invoke-direct {p1, p2}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 239
    :cond_6
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getBuffer()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    move-result-object p6

    instance-of p6, p6, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameI420Buffer;

    if-eqz p6, :cond_8

    .line 240
    iget-object p6, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->i420Uploader:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;

    if-nez p6, :cond_7

    .line 241
    new-instance p6, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;

    invoke-direct {p6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;-><init>()V

    iput-object p6, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->i420Uploader:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;

    .line 244
    :cond_7
    iget-object p6, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->i420Uploader:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;

    if-eqz p6, :cond_a

    .line 245
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getBuffer()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    move-result-object p1

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameI420Buffer;

    invoke-virtual {p6, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;->uploadFromBuffer(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameI420Buffer;)[I

    .line 247
    invoke-virtual {p6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;->getYuvTextures()[I

    move-result-object v1

    .line 248
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    iget-object p6, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->renderMatrix:Landroid/graphics/Matrix;

    invoke-virtual {p1, p6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->convertToGlTransformMatrix(Landroid/graphics/Matrix;)[F

    move-result-object v2

    move-object v0, p0

    move v3, p2

    move v4, p3

    move v5, p4

    move v6, p5

    .line 246
    invoke-direct/range {v0 .. v6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->drawYuv([I[FIIII)V

    goto :goto_1

    .line 252
    :cond_8
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getBuffer()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    move-result-object p6

    instance-of p6, p6, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;

    if-eqz p6, :cond_a

    .line 253
    iget-object p6, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->rgbaUploader:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;

    if-eqz p6, :cond_9

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getBuffer()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    move-result-object p1

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;

    invoke-virtual {p6, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;->uploadFromBuffer(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;)I

    move-result p1

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    goto :goto_0

    :cond_9
    const/4 p1, 0x0

    :goto_0
    if-eqz p1, :cond_a

    .line 256
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    .line 257
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    iget-object p6, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->renderMatrix:Landroid/graphics/Matrix;

    invoke-virtual {p1, p6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->convertToGlTransformMatrix(Landroid/graphics/Matrix;)[F

    move-result-object v2

    move-object v0, p0

    move v3, p2

    move v4, p3

    move v5, p4

    move v6, p5

    .line 255
    invoke-direct/range {v0 .. v6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->drawTexture2d(I[FIIII)V

    :cond_a
    :goto_1
    return-void
.end method

.method public release()V
    .locals 2

    .line 443
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->i420Uploader:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;->release()V

    :cond_0
    const/4 v0, 0x0

    .line 444
    move-object v1, v0

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->i420Uploader:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;

    .line 446
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->rgbaUploader:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;

    if-eqz v1, :cond_1

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;->release()V

    .line 447
    :cond_1
    move-object v1, v0

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->rgbaUploader:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;

    .line 449
    move-object v1, v0

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion$ShaderType;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->currentShaderType:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$Companion$ShaderType;

    .line 450
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->program:I

    const/4 v1, -0x1

    if-eq v0, v1, :cond_2

    const/4 v0, 0x0

    .line 451
    invoke-static {v0}, Landroid/opengl/GLES20;->glUseProgram(I)V

    .line 452
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->program:I

    invoke-static {v0}, Landroid/opengl/GLES20;->glDeleteProgram(I)V

    .line 453
    iput v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;->program:I

    :cond_2
    return-void
.end method
