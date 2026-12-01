.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;
.super Ljava/lang/Object;
.source "GlUtil.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u00004\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0014\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\r\u0008\u00c6\u0002\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u000e\u0010\u000b\u001a\u00020\u000c2\u0006\u0010\r\u001a\u00020\u000eJ\u000e\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012J\u000e\u0010\u0013\u001a\u00020\u00122\u0006\u0010\u0014\u001a\u00020\u0010J\u0010\u0010\u0015\u001a\u00020\u00042\u0006\u0010\u0016\u001a\u00020\u0010H\u0002J\u0016\u0010\u0017\u001a\u00020\n2\u0006\u0010\u0018\u001a\u00020\u000e2\u0006\u0010\u0019\u001a\u00020\u000eJ\u000e\u0010\u001a\u001a\u00020\n2\u0006\u0010\u001b\u001a\u00020\nJ\u0018\u0010\u001c\u001a\u00020\n2\u0006\u0010\u001d\u001a\u00020\n2\u0006\u0010\u001e\u001a\u00020\u000eH\u0002R\u0011\u0010\u0003\u001a\u00020\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006R\u0011\u0010\u0007\u001a\u00020\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0008\u0010\u0006R\u000e\u0010\t\u001a\u00020\nX\u0082T\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u001f"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;",
        "",
        "()V",
        "FULL_RECTANGLE_TEXTURE_COORDINATES",
        "Ljava/nio/FloatBuffer;",
        "getFULL_RECTANGLE_TEXTURE_COORDINATES",
        "()Ljava/nio/FloatBuffer;",
        "FULL_RECTANGLE_VERTEX_COORDINATES",
        "getFULL_RECTANGLE_VERTEX_COORDINATES",
        "SIZEOF_FLOAT",
        "",
        "checkGlError",
        "",
        "op",
        "",
        "convertToGlTransformMatrix",
        "",
        "matrix",
        "Landroid/graphics/Matrix;",
        "convertToMatrix",
        "transformMatrix",
        "createFloatBuffer",
        "coords",
        "createProgram",
        "vertexSource",
        "fragmentSource",
        "generateTexture",
        "target",
        "loadShader",
        "shaderType",
        "source",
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
.field private static final FULL_RECTANGLE_TEXTURE_COORDINATES:Ljava/nio/FloatBuffer;

.field private static final FULL_RECTANGLE_VERTEX_COORDINATES:Ljava/nio/FloatBuffer;

.field public static final INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

.field private static final SIZEOF_FLOAT:I = 0x4


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 18
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    invoke-direct {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;-><init>()V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    const/16 v1, 0x8

    new-array v2, v1, [F

    .line 25
    fill-array-data v2, :array_0

    .line 24
    invoke-direct {v0, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->createFloatBuffer([F)Ljava/nio/FloatBuffer;

    move-result-object v2

    sput-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->FULL_RECTANGLE_VERTEX_COORDINATES:Ljava/nio/FloatBuffer;

    new-array v1, v1, [F

    .line 39
    fill-array-data v1, :array_1

    .line 38
    invoke-direct {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->createFloatBuffer([F)Ljava/nio/FloatBuffer;

    move-result-object v0

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->FULL_RECTANGLE_TEXTURE_COORDINATES:Ljava/nio/FloatBuffer;

    return-void

    :array_0
    .array-data 4
        -0x40800000    # -1.0f
        -0x40800000    # -1.0f
        0x3f800000    # 1.0f
        -0x40800000    # -1.0f
        -0x40800000    # -1.0f
        0x3f800000    # 1.0f
        0x3f800000    # 1.0f
        0x3f800000    # 1.0f
    .end array-data

    :array_1
    .array-data 4
        0x0
        0x0
        0x3f800000    # 1.0f
        0x0
        0x0
        0x3f800000    # 1.0f
        0x3f800000    # 1.0f
        0x3f800000    # 1.0f
    .end array-data
.end method

.method private constructor <init>()V
    .locals 0

    .line 18
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private final createFloatBuffer([F)Ljava/nio/FloatBuffer;
    .locals 2

    .line 160
    array-length v0, p1

    mul-int/lit8 v0, v0, 0x4

    invoke-static {v0}, Ljava/nio/ByteBuffer;->allocateDirect(I)Ljava/nio/ByteBuffer;

    move-result-object v0

    .line 161
    invoke-static {}, Ljava/nio/ByteOrder;->nativeOrder()Ljava/nio/ByteOrder;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/nio/ByteBuffer;->order(Ljava/nio/ByteOrder;)Ljava/nio/ByteBuffer;

    .line 162
    invoke-virtual {v0}, Ljava/nio/ByteBuffer;->asFloatBuffer()Ljava/nio/FloatBuffer;

    move-result-object v0

    .line 163
    invoke-virtual {v0, p1}, Ljava/nio/FloatBuffer;->put([F)Ljava/nio/FloatBuffer;

    const/4 p1, 0x0

    .line 164
    invoke-virtual {v0, p1}, Ljava/nio/FloatBuffer;->position(I)Ljava/nio/Buffer;

    const-string p1, "floatBuffer"

    .line 165
    invoke-static {v0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    return-object v0
.end method

.method private final loadShader(ILjava/lang/String;)I
    .locals 3

    .line 144
    invoke-static {p1}, Landroid/opengl/GLES20;->glCreateShader(I)I

    move-result v0

    .line 145
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Failed to create shader with type "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->checkGlError(Ljava/lang/String;)V

    .line 146
    invoke-static {v0, p2}, Landroid/opengl/GLES20;->glShaderSource(ILjava/lang/String;)V

    .line 147
    invoke-static {v0}, Landroid/opengl/GLES20;->glCompileShader(I)V

    const/4 p1, 0x1

    new-array p1, p1, [I

    const p2, 0x8b81

    const/4 v1, 0x0

    .line 149
    invoke-static {v0, p2, p1, v1}, Landroid/opengl/GLES20;->glGetShaderiv(II[II)V

    .line 150
    aget p1, p1, v1

    if-eqz p1, :cond_0

    return v0

    .line 151
    :cond_0
    invoke-static {v0}, Landroid/opengl/GLES20;->glGetShaderInfoLog(I)Ljava/lang/String;

    move-result-object p1

    .line 152
    invoke-static {v0}, Landroid/opengl/GLES20;->glDeleteProgram(I)V

    .line 153
    new-instance p2, Ljava/security/InvalidParameterException;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Could not link program; info log: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p2, p1}, Ljava/security/InvalidParameterException;-><init>(Ljava/lang/String;)V

    check-cast p2, Ljava/lang/Throwable;

    throw p2
.end method


# virtual methods
.method public final checkGlError(Ljava/lang/String;)V
    .locals 3

    const-string v0, "op"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 55
    invoke-static {}, Landroid/opengl/GLES20;->glGetError()I

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 57
    :cond_0
    new-instance v1, Ljava/lang/RuntimeException;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, ": OpenGLES error "

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {v1, p1}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    check-cast v1, Ljava/lang/Throwable;

    throw v1
.end method

.method public final convertToGlTransformMatrix(Landroid/graphics/Matrix;)[F
    .locals 8

    const-string v0, "matrix"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const/16 v0, 0x9

    new-array v1, v0, [F

    .line 88
    invoke-virtual {p1, v1}, Landroid/graphics/Matrix;->getValues([F)V

    const/16 p1, 0x10

    new-array p1, p1, [F

    const/4 v2, 0x0

    .line 90
    aget v3, v1, v2

    aput v3, p1, v2

    const/4 v2, 0x3

    aget v3, v1, v2

    const/4 v4, 0x1

    aput v3, p1, v4

    const/4 v3, 0x2

    const/4 v5, 0x0

    aput v5, p1, v3

    const/4 v6, 0x6

    aget v7, v1, v6

    aput v7, p1, v2

    .line 91
    aget v2, v1, v4

    const/4 v4, 0x4

    aput v2, p1, v4

    aget v2, v1, v4

    const/4 v4, 0x5

    aput v2, p1, v4

    aput v5, p1, v6

    const/4 v2, 0x7

    aget v6, v1, v2

    aput v6, p1, v2

    const/16 v2, 0x8

    aput v5, p1, v2

    aput v5, p1, v0

    const/16 v0, 0xa

    const/high16 v6, 0x3f800000    # 1.0f

    aput v6, p1, v0

    const/16 v0, 0xb

    aput v5, p1, v0

    .line 93
    aget v0, v1, v3

    const/16 v3, 0xc

    aput v0, p1, v3

    aget v0, v1, v4

    const/16 v3, 0xd

    aput v0, p1, v3

    const/16 v0, 0xe

    aput v5, p1, v0

    aget v0, v1, v2

    const/16 v1, 0xf

    aput v0, p1, v1

    return-object p1
.end method

.method public final convertToMatrix([F)Landroid/graphics/Matrix;
    .locals 5

    const-string v0, "transformMatrix"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const/16 v0, 0x9

    new-array v0, v0, [F

    const/4 v1, 0x0

    .line 106
    aget v2, p1, v1

    aput v2, v0, v1

    const/4 v1, 0x4

    aget v2, p1, v1

    const/4 v3, 0x1

    aput v2, v0, v3

    const/16 v2, 0xc

    aget v2, p1, v2

    const/4 v4, 0x2

    aput v2, v0, v4

    .line 107
    aget v2, p1, v3

    const/4 v3, 0x3

    aput v2, v0, v3

    const/4 v2, 0x5

    aget v4, p1, v2

    aput v4, v0, v1

    const/16 v1, 0xd

    aget v1, p1, v1

    aput v1, v0, v2

    .line 108
    aget v1, p1, v3

    const/4 v2, 0x6

    aput v1, v0, v2

    const/4 v1, 0x7

    aget v2, p1, v1

    aput v2, v0, v1

    const/16 v1, 0xf

    aget p1, p1, v1

    const/16 v1, 0x8

    aput p1, v0, v1

    .line 110
    new-instance p1, Landroid/graphics/Matrix;

    invoke-direct {p1}, Landroid/graphics/Matrix;-><init>()V

    .line 111
    invoke-virtual {p1, v0}, Landroid/graphics/Matrix;->setValues([F)V

    return-object p1
.end method

.method public final createProgram(Ljava/lang/String;Ljava/lang/String;)I
    .locals 3

    const-string v0, "vertexSource"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "fragmentSource"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const v0, 0x8b31

    .line 123
    invoke-direct {p0, v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->loadShader(ILjava/lang/String;)I

    move-result p1

    const v0, 0x8b30

    .line 124
    invoke-direct {p0, v0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->loadShader(ILjava/lang/String;)I

    move-result p2

    .line 126
    invoke-static {}, Landroid/opengl/GLES20;->glCreateProgram()I

    move-result v0

    const-string v1, "Failed to create program"

    .line 127
    invoke-virtual {p0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->checkGlError(Ljava/lang/String;)V

    .line 128
    invoke-static {v0, p1}, Landroid/opengl/GLES20;->glAttachShader(II)V

    const-string p1, "Failed to attach vertex shader"

    .line 129
    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->checkGlError(Ljava/lang/String;)V

    .line 130
    invoke-static {v0, p2}, Landroid/opengl/GLES20;->glAttachShader(II)V

    const-string p1, "Failed to attach pixel shader"

    .line 131
    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->checkGlError(Ljava/lang/String;)V

    .line 132
    invoke-static {v0}, Landroid/opengl/GLES20;->glLinkProgram(I)V

    const/4 p1, 0x1

    new-array p2, p1, [I

    const v1, 0x8b82

    const/4 v2, 0x0

    .line 134
    invoke-static {v0, v1, p2, v2}, Landroid/opengl/GLES20;->glGetProgramiv(II[II)V

    .line 135
    aget p2, p2, v2

    if-ne p2, p1, :cond_0

    return v0

    .line 136
    :cond_0
    invoke-static {v0}, Landroid/opengl/GLES20;->glGetProgramInfoLog(I)Ljava/lang/String;

    move-result-object p1

    .line 137
    invoke-static {v0}, Landroid/opengl/GLES20;->glDeleteProgram(I)V

    .line 138
    new-instance p2, Ljava/security/InvalidParameterException;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Could not link program; info log: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p2, p1}, Ljava/security/InvalidParameterException;-><init>(Ljava/lang/String;)V

    check-cast p2, Ljava/lang/Throwable;

    throw p2
.end method

.method public final generateTexture(I)I
    .locals 3

    const/4 v0, 0x1

    new-array v1, v0, [I

    const/4 v2, 0x0

    .line 68
    invoke-static {v0, v1, v2}, Landroid/opengl/GLES20;->glGenTextures(I[II)V

    .line 69
    aget v0, v1, v2

    .line 70
    invoke-static {p1, v0}, Landroid/opengl/GLES20;->glBindTexture(II)V

    const/16 v1, 0x2601

    int-to-float v1, v1

    const/16 v2, 0x2801

    .line 71
    invoke-static {p1, v2, v1}, Landroid/opengl/GLES20;->glTexParameterf(IIF)V

    const/16 v2, 0x2800

    .line 72
    invoke-static {p1, v2, v1}, Landroid/opengl/GLES20;->glTexParameterf(IIF)V

    const v1, 0x812f

    int-to-float v1, v1

    const/16 v2, 0x2802

    .line 73
    invoke-static {p1, v2, v1}, Landroid/opengl/GLES20;->glTexParameterf(IIF)V

    const/16 v2, 0x2803

    .line 74
    invoke-static {p1, v2, v1}, Landroid/opengl/GLES20;->glTexParameterf(IIF)V

    const-string p1, "Failed to generate texture"

    .line 75
    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->checkGlError(Ljava/lang/String;)V

    return v0
.end method

.method public final getFULL_RECTANGLE_TEXTURE_COORDINATES()Ljava/nio/FloatBuffer;
    .locals 1

    .line 37
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->FULL_RECTANGLE_TEXTURE_COORDINATES:Ljava/nio/FloatBuffer;

    return-object v0
.end method

.method public final getFULL_RECTANGLE_VERTEX_COORDINATES()Ljava/nio/FloatBuffer;
    .locals 1

    .line 23
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->FULL_RECTANGLE_VERTEX_COORDINATES:Ljava/nio/FloatBuffer;

    return-object v0
.end method
