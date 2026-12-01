.class public final Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;
.super Ljava/lang/Object;
.source "BlackAndWhiteGlVideoFrameDrawer.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlVideoFrameDrawer;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nBlackAndWhiteGlVideoFrameDrawer.kt\nKotlin\n*S Kotlin\n*F\n+ 1 BlackAndWhiteGlVideoFrameDrawer.kt\ncz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,225:1\n1#2:226\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u0014\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\n\u0018\u0000 \u001d2\u00020\u0001:\u0001\u001dB\u0005\u00a2\u0006\u0002\u0010\u0002J\"\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u00042\u0006\u0010\u0011\u001a\u00020\u00042\u0008\u0010\u0008\u001a\u0004\u0018\u00010\tH\u0002J:\u0010\u0012\u001a\u00020\u000f2\u0006\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00042\u0006\u0010\u0016\u001a\u00020\u00042\u0006\u0010\u0017\u001a\u00020\u00042\u0006\u0010\u0018\u001a\u00020\u00042\u0008\u0010\u0019\u001a\u0004\u0018\u00010\tH\u0016J\u0010\u0010\u001a\u001a\u00020\u000f2\u0006\u0010\u001b\u001a\u00020\u0006H\u0002J\u0008\u0010\u001c\u001a\u00020\u000fH\u0016R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u0004X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u0004X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000c\u001a\u00020\u0004X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u0004X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u001e"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlVideoFrameDrawer;",
        "()V",
        "program",
        "",
        "renderDestinationPoints",
        "",
        "renderHeight",
        "renderMatrix",
        "Landroid/graphics/Matrix;",
        "renderWidth",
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
        "prepareShader",
        "texMatrix",
        "release",
        "Companion",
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


# static fields
.field public static final Companion:Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer$Companion;

.field private static final FRAGMENT_SHADER_OES:Ljava/lang/String; = "\n        #extension GL_OES_EGL_image_external : require\n        precision mediump float;\n        varying vec2 vTextureCoordinate;\n        uniform samplerExternalOES sTexture;\n        void main() {\n            vec4 Color = texture2D(sTexture, vTextureCoordinate);\n            gl_FragColor = vec4(vec3(Color.r + Color.g + Color.b) / 3.0, Color.a);\n        }\n        "

.field private static final INPUT_TEXTURE_COORDINATE_NAME:Ljava/lang/String; = "aTextureCoordinate"

.field private static final INPUT_TEXTURE_NAME:Ljava/lang/String; = "sTexture"

.field private static final INPUT_VERTEX_COORDINATE_NAME:Ljava/lang/String; = "aPosition"

.field private static final TEXTURE_MATRIX_NAME:Ljava/lang/String; = "uTextureMatrix"

.field private static final VERTEX_SHADER:Ljava/lang/String; = "\n        varying vec2 vTextureCoordinate;\n        attribute vec4 aPosition;\n        attribute vec4 aTextureCoordinate;\n        uniform mat4 uTextureMatrix;\n        void main() {\n            gl_Position = aPosition;\n            vTextureCoordinate = (uTextureMatrix * aTextureCoordinate).xy;\n        }\n        "

.field private static final srcPoints:[F


# instance fields
.field private program:I

.field private final renderDestinationPoints:[F

.field private renderHeight:I

.field private final renderMatrix:Landroid/graphics/Matrix;

.field private renderWidth:I

.field private textureCoordinateLocation:I

.field private textureMatrixLocation:I

.field private vertexPositionLocation:I


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->Companion:Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer$Companion;

    const/4 v0, 0x6

    new-array v0, v0, [F

    .line 194
    fill-array-data v0, :array_0

    sput-object v0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->srcPoints:[F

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

    .line 19
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, -0x1

    .line 22
    iput v0, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->program:I

    .line 28
    new-instance v0, Landroid/graphics/Matrix;

    invoke-direct {v0}, Landroid/graphics/Matrix;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->renderMatrix:Landroid/graphics/Matrix;

    const/4 v0, 0x6

    new-array v0, v0, [F

    .line 29
    iput-object v0, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->renderDestinationPoints:[F

    return-void
.end method

.method private final calculateTransformedRenderSize(IILandroid/graphics/Matrix;)V
    .locals 7

    if-nez p3, :cond_0

    .line 97
    iput p1, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->renderWidth:I

    .line 98
    iput p2, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->renderHeight:I

    return-void

    .line 102
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->renderDestinationPoints:[F

    sget-object v1, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->srcPoints:[F

    invoke-virtual {p3, v0, v1}, Landroid/graphics/Matrix;->mapPoints([F[F)V

    const/4 p3, 0x0

    move v0, p3

    :goto_0
    const/4 v1, 0x3

    const/4 v2, 0x1

    if-ge v0, v1, :cond_1

    .line 107
    iget-object v1, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->renderDestinationPoints:[F

    mul-int/lit8 v3, v0, 0x2

    add-int/lit8 v4, v3, 0x0

    aget v5, v1, v4

    int-to-float v6, p1

    mul-float/2addr v5, v6

    aput v5, v1, v4

    add-int/2addr v3, v2

    .line 108
    aget v2, v1, v3

    int-to-float v4, p2

    mul-float/2addr v2, v4

    aput v2, v1, v3

    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    .line 117
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->renderDestinationPoints:[F

    aget p2, p1, p3

    .line 118
    aget v0, p1, v2

    const/4 v3, 0x2

    .line 119
    aget v3, p1, v3

    .line 120
    aget p1, p1, v1

    .line 116
    invoke-static {p2, v0, v3, p1}, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->calculateTransformedRenderSize$distance(FFFF)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->renderWidth:I

    .line 123
    iget-object p1, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->renderDestinationPoints:[F

    aget p2, p1, p3

    .line 124
    aget p3, p1, v2

    const/4 v0, 0x4

    .line 125
    aget v0, p1, v0

    const/4 v1, 0x5

    .line 126
    aget p1, p1, v1

    .line 122
    invoke-static {p2, p3, v0, p1}, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->calculateTransformedRenderSize$distance(FFFF)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->renderHeight:I

    return-void
.end method

.method private static final calculateTransformedRenderSize$distance(FFFF)I
    .locals 4

    float-to-double v0, p2

    float-to-double v2, p0

    sub-double/2addr v0, v2

    float-to-double p2, p3

    float-to-double p0, p1

    sub-double/2addr p2, p0

    .line 113
    invoke-static {v0, v1, p2, p3}, Ljava/lang/Math;->hypot(DD)D

    move-result-wide p0

    invoke-static {p0, p1}, Lkotlin/math/MathKt;->roundToInt(D)I

    move-result p0

    return p0
.end method

.method private final prepareShader([F)V
    .locals 8

    .line 134
    iget v0, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->program:I

    const/4 v1, 0x0

    const/4 v2, -0x1

    if-ne v0, v2, :cond_1

    .line 137
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    const-string v3, "\n        varying vec2 vTextureCoordinate;\n        attribute vec4 aPosition;\n        attribute vec4 aTextureCoordinate;\n        uniform mat4 uTextureMatrix;\n        void main() {\n            gl_Position = aPosition;\n            vTextureCoordinate = (uTextureMatrix * aTextureCoordinate).xy;\n        }\n        "

    const-string v4, "\n        #extension GL_OES_EGL_image_external : require\n        precision mediump float;\n        varying vec2 vTextureCoordinate;\n        uniform samplerExternalOES sTexture;\n        void main() {\n            vec4 Color = texture2D(sTexture, vTextureCoordinate);\n            gl_FragColor = vec4(vec3(Color.r + Color.g + Color.b) / 3.0, Color.a);\n        }\n        "

    invoke-virtual {v0, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->createProgram(Ljava/lang/String;Ljava/lang/String;)I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->program:I

    .line 138
    invoke-static {v0}, Landroid/opengl/GLES20;->glUseProgram(I)V

    .line 139
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    const-string v3, "Failed to create program"

    invoke-virtual {v0, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->checkGlError(Ljava/lang/String;)V

    .line 141
    iget v0, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->program:I

    const-string v3, "sTexture"

    invoke-static {v0, v3}, Landroid/opengl/GLES20;->glGetUniformLocation(ILjava/lang/String;)I

    move-result v0

    invoke-static {v0, v1}, Landroid/opengl/GLES20;->glUniform1i(II)V

    .line 142
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    const-string v3, "Failed to setup program texture inputs"

    invoke-virtual {v0, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->checkGlError(Ljava/lang/String;)V

    .line 145
    iget v0, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->program:I

    const-string v3, "uTextureMatrix"

    invoke-static {v0, v3}, Landroid/opengl/GLES20;->glGetUniformLocation(ILjava/lang/String;)I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->textureMatrixLocation:I

    .line 147
    iget v0, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->program:I

    const-string v3, "aPosition"

    invoke-static {v0, v3}, Landroid/opengl/GLES20;->glGetAttribLocation(ILjava/lang/String;)I

    move-result v0

    .line 146
    iput v0, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->vertexPositionLocation:I

    .line 149
    iget v0, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->program:I

    const-string v3, "aTextureCoordinate"

    invoke-static {v0, v3}, Landroid/opengl/GLES20;->glGetAttribLocation(ILjava/lang/String;)I

    move-result v0

    .line 148
    iput v0, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->textureCoordinateLocation:I

    .line 150
    iget v3, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->textureMatrixLocation:I

    if-eq v3, v2, :cond_0

    .line 151
    iget v3, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->vertexPositionLocation:I

    if-eq v3, v2, :cond_0

    if-eq v0, v2, :cond_0

    goto :goto_0

    .line 154
    :cond_0
    new-instance p1, Ljava/security/InvalidParameterException;

    const-string v0, "Failed to get shader locations"

    invoke-direct {p1, v0}, Ljava/security/InvalidParameterException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 157
    :cond_1
    :goto_0
    iget v0, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->program:I

    invoke-static {v0}, Landroid/opengl/GLES20;->glUseProgram(I)V

    .line 158
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    const-string v2, "Failed to use program"

    invoke-virtual {v0, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->checkGlError(Ljava/lang/String;)V

    .line 161
    iget v0, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->vertexPositionLocation:I

    invoke-static {v0}, Landroid/opengl/GLES20;->glEnableVertexAttribArray(I)V

    .line 163
    iget v2, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->vertexPositionLocation:I

    const/4 v3, 0x2

    const/16 v4, 0x1406

    const/4 v5, 0x0

    const/4 v6, 0x0

    .line 164
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->getFULL_RECTANGLE_VERTEX_COORDINATES()Ljava/nio/FloatBuffer;

    move-result-object v0

    move-object v7, v0

    check-cast v7, Ljava/nio/Buffer;

    .line 162
    invoke-static/range {v2 .. v7}, Landroid/opengl/GLES20;->glVertexAttribPointer(IIIZILjava/nio/Buffer;)V

    .line 168
    iget v0, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->textureCoordinateLocation:I

    invoke-static {v0}, Landroid/opengl/GLES20;->glEnableVertexAttribArray(I)V

    .line 170
    iget v2, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->textureCoordinateLocation:I

    .line 171
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->getFULL_RECTANGLE_TEXTURE_COORDINATES()Ljava/nio/FloatBuffer;

    move-result-object v0

    move-object v7, v0

    check-cast v7, Ljava/nio/Buffer;

    .line 169
    invoke-static/range {v2 .. v7}, Landroid/opengl/GLES20;->glVertexAttribPointer(IIIZILjava/nio/Buffer;)V

    .line 175
    iget v0, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->textureMatrixLocation:I

    const/4 v2, 0x1

    invoke-static {v0, v2, v1, p1, v1}, Landroid/opengl/GLES20;->glUniformMatrix4fv(IIZ[FI)V

    .line 176
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    const-string v0, "Failed to upload shader inputs"

    invoke-virtual {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->checkGlError(Ljava/lang/String;)V

    return-void
.end method


# virtual methods
.method public drawFrame(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;IIIILandroid/graphics/Matrix;)V
    .locals 3

    const-string v0, "frame"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 44
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getBuffer()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    move-result-object v0

    instance-of v0, v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;

    if-eqz v0, :cond_4

    .line 47
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getBuffer()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameBuffer;

    move-result-object v0

    const-string v1, "null cannot be cast to non-null type com.amazonaws.services.chime.sdk.meetings.audiovideo.video.buffer.VideoFrameTextureBuffer"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;

    .line 48
    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->getType()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;

    move-result-object v1

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;->TEXTURE_OES:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer$Type;

    if-ne v1, v2, :cond_3

    .line 52
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedWidth()I

    move-result v1

    .line 53
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotatedHeight()I

    move-result v2

    .line 54
    invoke-direct {p0, v1, v2, p6}, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->calculateTransformedRenderSize(IILandroid/graphics/Matrix;)V

    .line 55
    iget v1, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->renderWidth:I

    if-lez v1, :cond_2

    iget v1, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->renderHeight:I

    if-gtz v1, :cond_0

    goto :goto_0

    .line 59
    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->renderMatrix:Landroid/graphics/Matrix;

    invoke-virtual {v1}, Landroid/graphics/Matrix;->reset()V

    .line 61
    iget-object v1, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->renderMatrix:Landroid/graphics/Matrix;

    const/high16 v2, 0x3f000000    # 0.5f

    invoke-virtual {v1, v2, v2}, Landroid/graphics/Matrix;->preTranslate(FF)Z

    .line 62
    iget-object v1, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->renderMatrix:Landroid/graphics/Matrix;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;->getRotation()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    move-result-object p1

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->getDegrees()I

    move-result p1

    int-to-float p1, p1

    invoke-virtual {v1, p1}, Landroid/graphics/Matrix;->preRotate(F)Z

    .line 64
    iget-object p1, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->renderMatrix:Landroid/graphics/Matrix;

    const/high16 v1, -0x41000000    # -0.5f

    invoke-virtual {p1, v1, v1}, Landroid/graphics/Matrix;->preTranslate(FF)Z

    if-eqz p6, :cond_1

    .line 66
    iget-object p1, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->renderMatrix:Landroid/graphics/Matrix;

    invoke-virtual {p1, p6}, Landroid/graphics/Matrix;->preConcat(Landroid/graphics/Matrix;)Z

    .line 69
    :cond_1
    new-instance p1, Landroid/graphics/Matrix;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->getTransformMatrix()Landroid/graphics/Matrix;

    move-result-object p6

    invoke-direct {p1, p6}, Landroid/graphics/Matrix;-><init>(Landroid/graphics/Matrix;)V

    .line 70
    iget-object p6, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->renderMatrix:Landroid/graphics/Matrix;

    invoke-virtual {p1, p6}, Landroid/graphics/Matrix;->preConcat(Landroid/graphics/Matrix;)Z

    .line 71
    sget-object p6, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    invoke-virtual {p6, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->convertToGlTransformMatrix(Landroid/graphics/Matrix;)[F

    move-result-object p1

    .line 73
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->prepareShader([F)V

    const p1, 0x84c0

    .line 76
    invoke-static {p1}, Landroid/opengl/GLES20;->glActiveTexture(I)V

    .line 77
    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameTextureBuffer;->getTextureId()I

    move-result p1

    const p6, 0x8d65

    invoke-static {p6, p1}, Landroid/opengl/GLES20;->glBindTexture(II)V

    .line 80
    invoke-static {p2, p3, p4, p5}, Landroid/opengl/GLES20;->glViewport(IIII)V

    const/4 p1, 0x5

    const/4 p2, 0x4

    const/4 p3, 0x0

    .line 81
    invoke-static {p1, p3, p2}, Landroid/opengl/GLES20;->glDrawArrays(III)V

    .line 82
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    const-string p2, "Failed to draw OES texture"

    invoke-virtual {p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->checkGlError(Ljava/lang/String;)V

    .line 85
    invoke-static {p6, p3}, Landroid/opengl/GLES20;->glBindTexture(II)V

    :cond_2
    :goto_0
    return-void

    .line 49
    :cond_3
    new-instance p1, Ljava/security/InvalidParameterException;

    const-string p2, "Only OES texture frames are expected (Texture type did not fit)"

    invoke-direct {p1, p2}, Ljava/security/InvalidParameterException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 46
    :cond_4
    new-instance p1, Ljava/security/InvalidParameterException;

    const-string p2, "Only OES texture frames are expected (Cast failed)"

    invoke-direct {p1, p2}, Ljava/security/InvalidParameterException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method public release()V
    .locals 2

    .line 183
    iget v0, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->program:I

    const/4 v1, -0x1

    if-eq v0, v1, :cond_0

    const/4 v0, 0x0

    .line 185
    invoke-static {v0}, Landroid/opengl/GLES20;->glUseProgram(I)V

    .line 186
    iget v0, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->program:I

    invoke-static {v0}, Landroid/opengl/GLES20;->glDeleteProgram(I)V

    .line 187
    iput v1, p0, Lcz/acrobits/softphone/chime/utils/BlackAndWhiteGlVideoFrameDrawer;->program:I

    :cond_0
    return-void
.end method
