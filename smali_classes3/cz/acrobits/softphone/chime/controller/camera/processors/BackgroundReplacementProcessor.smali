.class public final Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundReplacementProcessor;
.super Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;
.source "BackgroundReplacementProcessor.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0010\u0007\n\u0000\u0018\u00002\u00020\u0001B\u0005\u00a2\u0006\u0002\u0010\u0002J\u0018\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u00062\u0006\u0010\u0008\u001a\u00020\tH\u0002J\u0008\u0010\n\u001a\u00020\u000bH\u0014J\u0008\u0010\u000c\u001a\u00020\u0006H\u0002J\u0018\u0010\r\u001a\u00020\u00062\u0006\u0010\u000e\u001a\u00020\u00062\u0006\u0010\u000f\u001a\u00020\u0010H\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0011"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundReplacementProcessor;",
        "Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;",
        "()V",
        "LOG",
        "Lcz/acrobits/ali/Log;",
        "applyRotation",
        "Landroid/graphics/Bitmap;",
        "bitmap",
        "rotation",
        "",
        "createApplier",
        "Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;",
        "loadBackgroundImage",
        "rotateBitmap",
        "source",
        "angle",
        "",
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
.field private final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method public constructor <init>()V
    .locals 2

    .line 23
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/camera/processors/RenderScriptSegmenterProcessor;-><init>()V

    .line 26
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundReplacementProcessor;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundReplacementProcessor;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method private final applyRotation(Landroid/graphics/Bitmap;I)Landroid/graphics/Bitmap;
    .locals 1

    if-eqz p2, :cond_2

    const/16 v0, 0x5a

    if-eq p2, v0, :cond_1

    const/16 v0, 0x10e

    if-eq p2, v0, :cond_0

    goto :goto_0

    :cond_0
    const/high16 p2, 0x42b40000    # 90.0f

    .line 55
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundReplacementProcessor;->rotateBitmap(Landroid/graphics/Bitmap;F)Landroid/graphics/Bitmap;

    move-result-object p1

    goto :goto_0

    :cond_1
    const/high16 p2, -0x3d4c0000    # -90.0f

    .line 53
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundReplacementProcessor;->rotateBitmap(Landroid/graphics/Bitmap;F)Landroid/graphics/Bitmap;

    move-result-object p1

    goto :goto_0

    :cond_2
    const/high16 p2, 0x43340000    # 180.0f

    .line 52
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundReplacementProcessor;->rotateBitmap(Landroid/graphics/Bitmap;F)Landroid/graphics/Bitmap;

    move-result-object p1

    :goto_0
    return-object p1
.end method

.method private final loadBackgroundImage()Landroid/graphics/Bitmap;
    .locals 3

    .line 35
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/res/Resources;->getAssets()Landroid/content/res/AssetManager;

    move-result-object v0

    const-string v1, "getResources().assets"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    :try_start_0
    const-string v1, "segmentation_bg.png"

    .line 38
    invoke-virtual {v0, v1}, Landroid/content/res/AssetManager;->open(Ljava/lang/String;)Ljava/io/InputStream;

    move-result-object v0
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception v0

    .line 40
    invoke-virtual {v0}, Ljava/io/IOException;->printStackTrace()V

    const/4 v0, 0x0

    .line 44
    :goto_0
    invoke-static {v0}, Landroid/graphics/BitmapFactory;->decodeStream(Ljava/io/InputStream;)Landroid/graphics/Bitmap;

    move-result-object v0

    const-string v1, "decodeStream(istr)"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundReplacementProcessor;->getRotation()I

    move-result v1

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundReplacementProcessor;->applyRotation(Landroid/graphics/Bitmap;I)Landroid/graphics/Bitmap;

    move-result-object v0

    .line 45
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundReplacementProcessor;->getFrameSize()Landroid/util/Size;

    move-result-object v1

    invoke-virtual {v1}, Landroid/util/Size;->getWidth()I

    move-result v1

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundReplacementProcessor;->getFrameSize()Landroid/util/Size;

    move-result-object v2

    invoke-virtual {v2}, Landroid/util/Size;->getHeight()I

    move-result v2

    .line 43
    invoke-static {v0, v1, v2}, Landroid/media/ThumbnailUtils;->extractThumbnail(Landroid/graphics/Bitmap;II)Landroid/graphics/Bitmap;

    move-result-object v0

    const-string v1, "extractThumbnail(\n      \u2026.width, frameSize.height)"

    .line 44
    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object v0
.end method

.method private final rotateBitmap(Landroid/graphics/Bitmap;F)Landroid/graphics/Bitmap;
    .locals 7

    .line 62
    new-instance v5, Landroid/graphics/Matrix;

    invoke-direct {v5}, Landroid/graphics/Matrix;-><init>()V

    .line 63
    invoke-virtual {v5, p2}, Landroid/graphics/Matrix;->postRotate(F)Z

    .line 64
    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v3

    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v4

    const/4 v1, 0x0

    const/4 v2, 0x0

    const/4 v6, 0x1

    move-object v0, p1

    invoke-static/range {v0 .. v6}, Landroid/graphics/Bitmap;->createBitmap(Landroid/graphics/Bitmap;IIIILandroid/graphics/Matrix;Z)Landroid/graphics/Bitmap;

    move-result-object p1

    const-string p2, "createBitmap(source, 0, \u2026rce.height, matrix, true)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p1
.end method


# virtual methods
.method protected createApplier()Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;
    .locals 9

    .line 30
    new-instance v8, Lcz/acrobits/softphone/chime/controller/camera/appliers/BackgroundImageMaskApplier;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    const-string v0, "getContext()"

    invoke-static {v1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundReplacementProcessor;->getFrameSize()Landroid/util/Size;

    move-result-object v2

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/camera/processors/BackgroundReplacementProcessor;->loadBackgroundImage()Landroid/graphics/Bitmap;

    move-result-object v3

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/16 v6, 0x18

    const/4 v7, 0x0

    move-object v0, v8

    invoke-direct/range {v0 .. v7}, Lcz/acrobits/softphone/chime/controller/camera/appliers/BackgroundImageMaskApplier;-><init>(Landroid/content/Context;Landroid/util/Size;Landroid/graphics/Bitmap;FFILkotlin/jvm/internal/DefaultConstructorMarker;)V

    check-cast v8, Lcz/acrobits/softphone/chime/controller/camera/appliers/RenderScriptMaskApplier;

    return-object v8
.end method
