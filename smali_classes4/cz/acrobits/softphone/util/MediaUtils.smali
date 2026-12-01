.class public Lcz/acrobits/softphone/util/MediaUtils;
.super Ljava/lang/Object;
.source "MediaUtils.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;
    }
.end annotation


# static fields
.field public static final DIVIDER:D = 1024.0

.field public static final IMAGE_EXTENSION:Ljava/lang/String; = ".jpg"

.field public static final LOCAL_PREVIEW_DIM:I

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final MIME_TYPE_APPLICATION_OGG:Ljava/lang/String; = "application/ogg"

.field public static final MIME_TYPE_AUDIO_OGG:Ljava/lang/String; = "audio/ogg"

.field public static final NETWORK_PREVIEW_DIM:I = 0x5

.field public static final SCALED_IMAGE_DIM:I

.field public static final TEMP_PATH:Ljava/lang/String;

.field public static final THUMBNAIL_DIM:I

.field public static final VIDEO_EXTENSION:Ljava/lang/String; = ".mp4"


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 55
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/util/MediaUtils;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/util/MediaUtils;->LOG:Lcz/acrobits/ali/Log;

    const/high16 v0, 0x43a00000    # 320.0f

    .line 57
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    sput v0, Lcz/acrobits/softphone/util/MediaUtils;->SCALED_IMAGE_DIM:I

    const/high16 v0, 0x42a00000    # 80.0f

    .line 58
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    sput v0, Lcz/acrobits/softphone/util/MediaUtils;->LOCAL_PREVIEW_DIM:I

    const/high16 v0, 0x42600000    # 56.0f

    .line 60
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    sput v0, Lcz/acrobits/softphone/util/MediaUtils;->THUMBNAIL_DIM:I

    .line 69
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Context;->getExternalCacheDir()Ljava/io/File;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v1, "/temp/"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/util/MediaUtils;->TEMP_PATH:Ljava/lang/String;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 52
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static calculateScaleFactor(Landroid/graphics/BitmapFactory$Options;Landroid/net/Uri;I)V
    .locals 2

    if-nez p1, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x1

    .line 351
    iput-boolean v0, p0, Landroid/graphics/BitmapFactory$Options;->inJustDecodeBounds:Z

    .line 353
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v1

    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getInputStream(Landroid/net/Uri;)Ljava/io/InputStream;

    move-result-object p1

    if-nez p1, :cond_1

    return-void

    :cond_1
    const/4 v1, 0x0

    .line 357
    invoke-static {p1, v1, p0}, Landroid/graphics/BitmapFactory;->decodeStream(Ljava/io/InputStream;Landroid/graphics/Rect;Landroid/graphics/BitmapFactory$Options;)Landroid/graphics/Bitmap;

    .line 358
    :try_start_0
    invoke-virtual {p1}, Ljava/io/InputStream;->close()V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    .line 360
    :catch_0
    iget p1, p0, Landroid/graphics/BitmapFactory$Options;->outWidth:I

    div-int/2addr p1, p2

    iget v1, p0, Landroid/graphics/BitmapFactory$Options;->outHeight:I

    div-int/2addr v1, p2

    invoke-static {p1, v1}, Ljava/lang/Math;->min(II)I

    move-result p1

    const/4 p2, 0x0

    .line 362
    iput-boolean p2, p0, Landroid/graphics/BitmapFactory$Options;->inJustDecodeBounds:Z

    .line 363
    iput p1, p0, Landroid/graphics/BitmapFactory$Options;->inSampleSize:I

    .line 364
    iput-boolean v0, p0, Landroid/graphics/BitmapFactory$Options;->inPurgeable:Z

    return-void
.end method

.method public static deleteFilesAtPath(Ljava/io/File;)V
    .locals 3

    .line 470
    invoke-virtual {p0}, Ljava/io/File;->exists()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 471
    invoke-virtual {p0}, Ljava/io/File;->listFiles()[Ljava/io/File;

    move-result-object p0

    array-length v0, p0

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_0

    aget-object v2, p0, v1

    .line 472
    invoke-virtual {v2}, Ljava/io/File;->delete()Z

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_0
    return-void
.end method

.method public static deleteTempFiles()V
    .locals 2

    .line 463
    new-instance v0, Ljava/io/File;

    sget-object v1, Lcz/acrobits/softphone/util/MediaUtils;->TEMP_PATH:Ljava/lang/String;

    invoke-direct {v0, v1}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    invoke-static {v0}, Lcz/acrobits/softphone/util/MediaUtils;->deleteFilesAtPath(Ljava/io/File;)V

    return-void
.end method

.method public static downloadMediaFile(Ljava/io/File;)V
    .locals 2

    const-string v0, "android.permission.WRITE_EXTERNAL_STORAGE"

    .line 435
    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings(Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/util/MediaUtils$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/util/MediaUtils$$ExternalSyntheticLambda0;-><init>(Ljava/io/File;)V

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    return-void
.end method

.method public static generateFileName(Landroid/net/Uri;Lcz/acrobits/libsoftphone/internal/MediaType;)Ljava/lang/String;
    .locals 0

    .line 375
    invoke-static {p0}, Lcz/acrobits/softphone/util/MediaUtils;->getFileExtension(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object p0

    invoke-static {p1, p0}, Lcz/acrobits/softphone/util/MediaUtils;->generateFileName(Lcz/acrobits/libsoftphone/internal/MediaType;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static generateFileName(Lcz/acrobits/libsoftphone/internal/MediaType;)Ljava/lang/String;
    .locals 1

    const-string v0, ""

    .line 421
    invoke-static {p0, v0}, Lcz/acrobits/softphone/util/MediaUtils;->generateFileName(Lcz/acrobits/libsoftphone/internal/MediaType;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static generateFileName(Lcz/acrobits/libsoftphone/internal/MediaType;Ljava/lang/String;)Ljava/lang/String;
    .locals 7

    .line 386
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_0

    const-string v0, "."

    invoke-virtual {p1, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v1

    if-nez v1, :cond_0

    .line 387
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    .line 389
    :cond_0
    invoke-static {}, Lj$/time/Instant;->now()Lj$/time/Instant;

    move-result-object v0

    .line 390
    sget-object v1, Lcz/acrobits/softphone/util/MediaUtils$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result p0

    aget p0, v1, p0

    const/4 v1, 0x1

    if-eq p0, v1, :cond_4

    const/4 v1, 0x2

    if-eq p0, v1, :cond_2

    .line 399
    new-instance p0, Ljava/lang/StringBuilder;

    invoke-direct {p0}, Ljava/lang/StringBuilder;-><init>()V

    .line 400
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v1

    const-string v2, " "

    invoke-virtual {v1, v2}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v1

    .line 402
    array-length v2, v1

    const/4 v3, 0x0

    move v4, v3

    :goto_0
    if-ge v4, v2, :cond_1

    aget-object v5, v1, v4

    .line 403
    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->getDefaultFormatLocale()Ljava/util/Locale;

    move-result-object v6

    invoke-virtual {v5, v6}, Ljava/lang/String;->toUpperCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v5, v3}, Ljava/lang/String;->charAt(I)C

    move-result v5

    invoke-virtual {p0, v5}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    add-int/lit8 v4, v4, 0x1

    goto :goto_0

    :cond_1
    const-string v1, "_"

    .line 406
    invoke-virtual {p0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 407
    invoke-static {v0}, Lcz/acrobits/camera/CameraFileNameFormatter;->formatTemporal(Lj$/time/temporal/TemporalAccessor;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 408
    invoke-virtual {p0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 409
    invoke-virtual {p0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 396
    :cond_2
    new-instance p0, Ljava/lang/StringBuilder;

    invoke-direct {p0}, Ljava/lang/StringBuilder;-><init>()V

    invoke-static {v0}, Lcz/acrobits/camera/CameraFileNameFormatter;->getCapturedVideoName(Lj$/time/temporal/TemporalAccessor;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_3

    const-string p1, ".mp4"

    :cond_3
    invoke-virtual {p0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 393
    :cond_4
    new-instance p0, Ljava/lang/StringBuilder;

    invoke-direct {p0}, Ljava/lang/StringBuilder;-><init>()V

    invoke-static {v0}, Lcz/acrobits/camera/CameraFileNameFormatter;->getCapturedImageName(Lj$/time/temporal/TemporalAccessor;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_5

    const-string p1, ".jpg"

    :cond_5
    invoke-virtual {p0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static generateRandomFileName(Ljava/lang/String;)Ljava/lang/String;
    .locals 3

    .line 428
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    invoke-static {}, Ljava/util/UUID;->randomUUID()Ljava/util/UUID;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v1, "."

    invoke-virtual {p0, v1}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v2

    if-eqz v2, :cond_0

    goto :goto_0

    :cond_0
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    :goto_0
    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static getAttachmentPlaceholder(Lcz/acrobits/libsoftphone/event/EventAttachment;Lcz/acrobits/imageloader/transform/Transform;I)Landroid/graphics/drawable/Drawable;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/event/EventAttachment;",
            "Lcz/acrobits/imageloader/transform/Transform<",
            "Landroid/graphics/Bitmap;",
            ">;I)",
            "Landroid/graphics/drawable/Drawable;"
        }
    .end annotation

    .line 235
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->isContentValid()Z

    move-result v0

    if-nez v0, :cond_0

    .line 237
    invoke-static {}, Lcz/acrobits/softphone/util/MediaUtils;->getMissingContentPlaceHolder()Landroid/graphics/drawable/Drawable;

    move-result-object p0

    goto :goto_2

    .line 239
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->isImage()Z

    move-result v0

    if-nez v0, :cond_4

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->isVideo()Z

    move-result v0

    if-eqz v0, :cond_1

    goto :goto_1

    .line 243
    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object v1

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object v0

    if-eqz v0, :cond_3

    .line 246
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContentType()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/softphone/util/MediaUtils;->isSupportedAudioFile(Ljava/lang/String;)Z

    move-result p0

    if-eqz p0, :cond_2

    sget p0, Lcz/acrobits/gui/softphone/R$dimen;->audio_btn_top_margin:I

    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p0

    goto :goto_0

    :cond_2
    const/4 p0, 0x0

    .line 247
    :goto_0
    new-instance v1, Landroid/graphics/Paint;

    invoke-direct {v1}, Landroid/graphics/Paint;-><init>()V

    new-instance v2, Landroid/graphics/Rect;

    invoke-direct {v2}, Landroid/graphics/Rect;-><init>()V

    invoke-static {v0, v1, v2, p2, p0}, Lcz/acrobits/softphone/util/MediaUtils;->getDocumentPlaceholder(Landroid/net/Uri;Landroid/graphics/Paint;Landroid/graphics/Rect;II)Landroid/graphics/drawable/BitmapDrawable;

    move-result-object p0

    goto :goto_2

    :cond_3
    const/4 p0, 0x0

    goto :goto_2

    .line 240
    :cond_4
    :goto_1
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->isImage()Z

    move-result p0

    invoke-static {p0}, Lcz/acrobits/softphone/util/MediaUtils;->getMediaPlaceHolder(Z)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    :goto_2
    if-eqz p1, :cond_5

    if-eqz p0, :cond_5

    .line 252
    invoke-static {p0, p1}, Lcz/acrobits/imageloader/ImageUtil;->applyTransform(Landroid/graphics/drawable/Drawable;Lcz/acrobits/imageloader/transform/Transform;)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    :cond_5
    return-object p0
.end method

.method public static getBitmap(Landroid/net/Uri;)Landroid/graphics/Bitmap;
    .locals 2

    .line 339
    new-instance v0, Landroid/graphics/BitmapFactory$Options;

    invoke-direct {v0}, Landroid/graphics/BitmapFactory$Options;-><init>()V

    .line 340
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result v1

    invoke-static {p0, v0, v1}, Lcz/acrobits/softphone/util/MediaUtils;->getPreviewBitmap(Landroid/net/Uri;Landroid/graphics/BitmapFactory$Options;I)Landroid/graphics/Bitmap;

    move-result-object p0

    return-object p0
.end method

.method public static getDocumentPlaceholder(Landroid/net/Uri;Landroid/graphics/Paint;Landroid/graphics/Rect;I)Landroid/graphics/drawable/BitmapDrawable;
    .locals 1

    const/4 v0, 0x0

    .line 192
    invoke-static {p0, p1, p2, p3, v0}, Lcz/acrobits/softphone/util/MediaUtils;->getDocumentPlaceholder(Landroid/net/Uri;Landroid/graphics/Paint;Landroid/graphics/Rect;II)Landroid/graphics/drawable/BitmapDrawable;

    move-result-object p0

    return-object p0
.end method

.method public static getDocumentPlaceholder(Landroid/net/Uri;Landroid/graphics/Paint;Landroid/graphics/Rect;II)Landroid/graphics/drawable/BitmapDrawable;
    .locals 5

    .line 200
    invoke-static {p3}, Lcz/acrobits/softphone/util/MediaUtils;->getOptions(I)Landroid/graphics/BitmapFactory$Options;

    move-result-object v0

    .line 201
    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->attachment_file:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v1

    .line 202
    sget v2, Lcz/acrobits/gui/softphone/R$color;->insert_file_color:I

    invoke-static {v2}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v2

    invoke-static {v1, v2}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    .line 203
    iget v2, v0, Landroid/graphics/BitmapFactory$Options;->outWidth:I

    iget v3, v0, Landroid/graphics/BitmapFactory$Options;->outHeight:I

    invoke-static {v1, v2, v3}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawableToBitmap(Landroid/graphics/drawable/Drawable;II)Landroid/graphics/Bitmap;

    move-result-object v1

    .line 205
    sget-object v2, Landroid/graphics/Paint$Style;->FILL:Landroid/graphics/Paint$Style;

    invoke-virtual {p1, v2}, Landroid/graphics/Paint;->setStyle(Landroid/graphics/Paint$Style;)V

    const/4 v2, -0x1

    .line 206
    invoke-virtual {p1, v2}, Landroid/graphics/Paint;->setColor(I)V

    .line 208
    sget v2, Lcz/acrobits/gui/softphone/R$dimen;->ext_size:I

    invoke-static {v2}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v2

    mul-int/2addr v2, p3

    .line 209
    invoke-static {p0}, Lcz/acrobits/softphone/util/MediaUtils;->getFileExtension(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object p0

    const-string p3, "."

    .line 210
    invoke-virtual {p0, p3}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v3

    if-eqz v3, :cond_0

    const-string v3, ""

    invoke-virtual {p0, p3, v3}, Ljava/lang/String;->replace(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Ljava/lang/String;

    move-result-object p0

    :cond_0
    invoke-static {p0}, Lcz/acrobits/softphone/util/Utils;->toUpperCase(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    .line 211
    iget p3, v0, Landroid/graphics/BitmapFactory$Options;->outWidth:I

    invoke-static {p1, p0, p3, v2}, Lcz/acrobits/softphone/util/MediaUtils;->getTextSize(Landroid/graphics/Paint;Ljava/lang/String;II)I

    move-result p3

    int-to-float p3, p3

    invoke-virtual {p1, p3}, Landroid/graphics/Paint;->setTextSize(F)V

    const/4 p3, 0x0

    .line 212
    invoke-virtual {p0}, Ljava/lang/String;->length()I

    move-result v0

    invoke-virtual {p1, p0, p3, v0, p2}, Landroid/graphics/Paint;->getTextBounds(Ljava/lang/String;IILandroid/graphics/Rect;)V

    .line 213
    new-instance p3, Landroid/graphics/Canvas;

    invoke-direct {p3, v1}, Landroid/graphics/Canvas;-><init>(Landroid/graphics/Bitmap;)V

    .line 214
    invoke-virtual {v1}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v0

    invoke-virtual {p2}, Landroid/graphics/Rect;->width()I

    move-result p2

    sub-int/2addr v0, p2

    int-to-float p2, v0

    const/high16 v0, 0x40000000    # 2.0f

    div-float/2addr p2, v0

    int-to-float v3, p4

    .line 215
    invoke-virtual {v1}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v4

    add-int/2addr v4, v2

    int-to-float v2, v4

    div-float/2addr v2, v0

    add-float/2addr v3, v2

    .line 214
    invoke-virtual {p3, p0, p2, v3, p1}, Landroid/graphics/Canvas;->drawText(Ljava/lang/String;FFLandroid/graphics/Paint;)V

    if-lez p4, :cond_1

    .line 219
    new-instance p0, Landroid/graphics/Paint;

    const/4 p1, 0x2

    invoke-direct {p0, p1}, Landroid/graphics/Paint;-><init>(I)V

    .line 220
    sget p1, Lcz/acrobits/gui/softphone/R$drawable;->ic_play_circle_fill_48px:I

    .line 221
    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    .line 220
    invoke-static {p1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawableToBitmap(Landroid/graphics/drawable/Drawable;)Landroid/graphics/Bitmap;

    move-result-object p1

    .line 222
    invoke-virtual {v1}, Landroid/graphics/Bitmap;->getWidth()I

    move-result p2

    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getWidth()I

    move-result p4

    sub-int/2addr p2, p4

    int-to-float p2, p2

    div-float/2addr p2, v0

    .line 223
    invoke-virtual {v1}, Landroid/graphics/Bitmap;->getHeight()I

    move-result p4

    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v2

    sub-int/2addr p4, v2

    int-to-float p4, p4

    div-float/2addr p4, v0

    .line 222
    invoke-virtual {p3, p1, p2, p4, p0}, Landroid/graphics/Canvas;->drawBitmap(Landroid/graphics/Bitmap;FFLandroid/graphics/Paint;)V

    .line 226
    :cond_1
    new-instance p0, Landroid/graphics/drawable/BitmapDrawable;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object p1

    invoke-virtual {p1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    invoke-direct {p0, p1, v1}, Landroid/graphics/drawable/BitmapDrawable;-><init>(Landroid/content/res/Resources;Landroid/graphics/Bitmap;)V

    return-object p0
.end method

.method public static getFileExtension(Landroid/net/Uri;)Ljava/lang/String;
    .locals 0

    .line 96
    invoke-static {p0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getFileExtension(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static getFileExtension(Ljava/lang/String;)Ljava/lang/String;
    .locals 0

    .line 89
    invoke-static {p0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getFileExtension(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static getMediaPlaceHolder(Z)Landroid/graphics/drawable/Drawable;
    .locals 3

    if-eqz p0, :cond_0

    .line 262
    sget p0, Lcz/acrobits/gui/softphone/R$drawable;->attachment_camera:I

    goto :goto_0

    .line 263
    :cond_0
    sget p0, Lcz/acrobits/gui/softphone/R$drawable;->ic_videocam_24dp:I

    .line 261
    :goto_0
    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    const v0, -0x333334

    .line 264
    invoke-static {p0, v0}, Landroidx/core/graphics/drawable/DrawableCompat;->setTint(Landroid/graphics/drawable/Drawable;I)V

    .line 265
    invoke-static {p0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawableToBitmap(Landroid/graphics/drawable/Drawable;)Landroid/graphics/Bitmap;

    move-result-object p0

    .line 266
    new-instance v0, Landroid/graphics/drawable/BitmapDrawable;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/softphone/message/AttachmentConstant;->THUMB_SIZE:I

    .line 267
    invoke-static {p0, v2}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getDefaultPreview(Landroid/graphics/Bitmap;I)Landroid/graphics/Bitmap;

    move-result-object p0

    invoke-direct {v0, v1, p0}, Landroid/graphics/drawable/BitmapDrawable;-><init>(Landroid/content/res/Resources;Landroid/graphics/Bitmap;)V

    return-object v0
.end method

.method public static getMimeType(Landroid/net/Uri;)Ljava/lang/String;
    .locals 0

    .line 82
    invoke-static {p0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getMimeType(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static getMimeType(Ljava/io/File;)Ljava/lang/String;
    .locals 0

    .line 75
    invoke-virtual {p0}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getMimeType(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static getMissingContentPlaceHolder()Landroid/graphics/drawable/Drawable;
    .locals 4

    .line 274
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_image_not_supported:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    const v1, -0x333334

    .line 275
    invoke-static {v0, v1}, Landroidx/core/graphics/drawable/DrawableCompat;->setTint(Landroid/graphics/drawable/Drawable;I)V

    .line 276
    invoke-static {v0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawableToBitmap(Landroid/graphics/drawable/Drawable;)Landroid/graphics/Bitmap;

    move-result-object v0

    .line 277
    new-instance v1, Landroid/graphics/drawable/BitmapDrawable;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v2

    invoke-virtual {v2}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/softphone/message/AttachmentConstant;->THUMB_SIZE:I

    .line 278
    invoke-static {v0, v3}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getDefaultPreview(Landroid/graphics/Bitmap;I)Landroid/graphics/Bitmap;

    move-result-object v0

    invoke-direct {v1, v2, v0}, Landroid/graphics/drawable/BitmapDrawable;-><init>(Landroid/content/res/Resources;Landroid/graphics/Bitmap;)V

    return-object v1
.end method

.method public static getOptions(I)Landroid/graphics/BitmapFactory$Options;
    .locals 1

    .line 180
    sget v0, Lcz/acrobits/gui/softphone/R$dimen;->attachment_thumb_size:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v0

    mul-int/2addr v0, p0

    .line 181
    new-instance p0, Landroid/graphics/BitmapFactory$Options;

    invoke-direct {p0}, Landroid/graphics/BitmapFactory$Options;-><init>()V

    .line 182
    iput v0, p0, Landroid/graphics/BitmapFactory$Options;->outWidth:I

    .line 183
    iput v0, p0, Landroid/graphics/BitmapFactory$Options;->outHeight:I

    return-object p0
.end method

.method public static getPreviewBitmap(Landroid/net/Uri;Landroid/graphics/BitmapFactory$Options;I)Landroid/graphics/Bitmap;
    .locals 3

    .line 165
    invoke-static {p1, p0, p2}, Lcz/acrobits/softphone/util/MediaUtils;->calculateScaleFactor(Landroid/graphics/BitmapFactory$Options;Landroid/net/Uri;I)V

    .line 166
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    invoke-interface {v0, p0}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getInputStream(Landroid/net/Uri;)Ljava/io/InputStream;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {v0, v1, p1}, Landroid/graphics/BitmapFactory;->decodeStream(Ljava/io/InputStream;Landroid/graphics/Rect;Landroid/graphics/BitmapFactory$Options;)Landroid/graphics/Bitmap;

    move-result-object p1

    if-nez p1, :cond_0

    return-object v1

    .line 169
    :cond_0
    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v0

    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v1

    if-ge v0, v1, :cond_1

    move v0, p2

    goto :goto_0

    :cond_1
    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v0

    mul-int/2addr v0, p2

    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v1

    div-int/2addr v0, v1

    .line 170
    :goto_0
    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v1

    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v2

    if-le v1, v2, :cond_2

    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v1

    mul-int/2addr v1, p2

    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getWidth()I

    move-result p2

    div-int p2, v1, p2

    :cond_2
    const/4 v1, 0x1

    .line 172
    invoke-static {p1, v0, p2, v1}, Landroid/graphics/Bitmap;->createScaledBitmap(Landroid/graphics/Bitmap;IIZ)Landroid/graphics/Bitmap;

    move-result-object p1

    .line 173
    invoke-static {p0, p1}, Lcz/acrobits/softphone/util/MediaUtils;->getRotatedBitmap(Landroid/net/Uri;Landroid/graphics/Bitmap;)Landroid/graphics/Bitmap;

    move-result-object p0

    return-object p0
.end method

.method public static getRotatedBitmap(Landroid/net/Uri;Landroid/graphics/Bitmap;)Landroid/graphics/Bitmap;
    .locals 2

    .line 324
    :try_start_0
    new-instance v0, Landroidx/exifinterface/media/ExifInterface;

    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v1

    invoke-interface {v1, p0}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getInputStream(Landroid/net/Uri;)Ljava/io/InputStream;

    move-result-object p0

    invoke-direct {v0, p0}, Landroidx/exifinterface/media/ExifInterface;-><init>(Ljava/io/InputStream;)V

    const-string p0, "Orientation"

    const/4 v1, 0x0

    .line 325
    invoke-virtual {v0, p0, v1}, Landroidx/exifinterface/media/ExifInterface;->getAttributeInt(Ljava/lang/String;I)I

    move-result p0

    invoke-static {p1, p0}, Lcz/acrobits/softphone/util/MediaUtils;->rotateBitmap(Landroid/graphics/Bitmap;I)Landroid/graphics/Bitmap;

    move-result-object p0
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p0

    :catch_0
    move-exception p0

    .line 330
    invoke-virtual {p0}, Ljava/io/IOException;->printStackTrace()V

    return-object p1
.end method

.method public static getShareMediaIntent(Ljava/io/File;)Landroid/content/Intent;
    .locals 5

    .line 296
    new-instance v0, Landroid/content/Intent;

    const-string v1, "android.intent.action.SEND"

    invoke-direct {v0, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    .line 297
    invoke-static {p0}, Lcz/acrobits/softphone/util/MediaUtils;->getMimeType(Ljava/io/File;)Ljava/lang/String;

    move-result-object v1

    .line 298
    invoke-virtual {v0, v1}, Landroid/content/Intent;->setType(Ljava/lang/String;)Landroid/content/Intent;

    .line 299
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v1

    invoke-interface {v1, p0}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p0

    const-string v1, "android.intent.extra.STREAM"

    .line 300
    invoke-virtual {v0, v1, p0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Landroid/os/Parcelable;)Landroid/content/Intent;

    const/4 v1, 0x1

    .line 301
    invoke-virtual {v0, v1}, Landroid/content/Intent;->setFlags(I)Landroid/content/Intent;

    .line 303
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v2

    .line 304
    invoke-virtual {v2}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v3

    const/high16 v4, 0x10000

    .line 305
    invoke-virtual {v3, v0, v4}, Landroid/content/pm/PackageManager;->queryIntentActivities(Landroid/content/Intent;I)Ljava/util/List;

    move-result-object v3

    .line 304
    invoke-interface {v3}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v3

    :goto_0
    invoke-interface {v3}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_0

    invoke-interface {v3}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Landroid/content/pm/ResolveInfo;

    .line 307
    iget-object v4, v4, Landroid/content/pm/ResolveInfo;->activityInfo:Landroid/content/pm/ActivityInfo;

    iget-object v4, v4, Landroid/content/pm/ActivityInfo;->packageName:Ljava/lang/String;

    .line 308
    invoke-virtual {v2, v4, p0, v1}, Landroid/content/Context;->grantUriPermission(Ljava/lang/String;Landroid/net/Uri;I)V

    goto :goto_0

    .line 311
    :cond_0
    new-instance p0, Landroid/content/Intent;

    const-string v1, "android.intent.action.CHOOSER"

    invoke-direct {p0, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    const-string v1, "android.intent.extra.INTENT"

    .line 312
    invoke-virtual {p0, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Landroid/os/Parcelable;)Landroid/content/Intent;

    .line 313
    sget v0, Lcz/acrobits/gui/softphone/R$string;->share_with:I

    invoke-virtual {v2, v0}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object v0

    const-string v1, "android.intent.extra.TITLE"

    invoke-virtual {p0, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    return-object p0
.end method

.method public static getSizeInMb(J)D
    .locals 2

    long-to-double p0, p0

    const-wide/high16 v0, 0x4090000000000000L    # 1024.0

    div-double/2addr p0, v0

    div-double/2addr p0, v0

    return-wide p0
.end method

.method public static getTextSize(Landroid/graphics/Paint;Ljava/lang/String;II)I
    .locals 3

    .line 285
    new-instance v0, Landroid/graphics/Rect;

    invoke-direct {v0}, Landroid/graphics/Rect;-><init>()V

    int-to-float v1, p3

    .line 286
    invoke-virtual {p0, v1}, Landroid/graphics/Paint;->setTextSize(F)V

    .line 287
    invoke-virtual {p1}, Ljava/lang/String;->length()I

    move-result v1

    const/4 v2, 0x0

    invoke-virtual {p0, p1, v2, v1, v0}, Landroid/graphics/Paint;->getTextBounds(Ljava/lang/String;IILandroid/graphics/Rect;)V

    int-to-double p0, p2

    const-wide/high16 v1, 0x3fe4000000000000L    # 0.625

    mul-double/2addr p0, v1

    .line 289
    invoke-virtual {v0}, Landroid/graphics/Rect;->width()I

    move-result p2

    int-to-double v1, p2

    cmpl-double p2, v1, p0

    if-lez p2, :cond_0

    int-to-double p2, p3

    mul-double/2addr p2, p0

    invoke-virtual {v0}, Landroid/graphics/Rect;->width()I

    move-result p0

    int-to-double p0, p0

    div-double/2addr p2, p0

    double-to-int p3, p2

    :cond_0
    return p3
.end method

.method public static isDownloaded(Lcz/acrobits/libsoftphone/event/EventAttachment;)Z
    .locals 1

    .line 479
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getStatus()I

    move-result p0

    const/4 v0, 0x4

    if-ne p0, v0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method public static isSupportedAudioFile(Ljava/lang/String;)Z
    .locals 3

    const-string v0, "application/ogg"

    .line 486
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    return v1

    .line 488
    :cond_0
    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    const/4 v2, 0x0

    if-nez v0, :cond_3

    const-string v0, "audio/"

    .line 490
    invoke-virtual {p0, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_3

    const-string v0, "wav"

    .line 492
    invoke-virtual {p0, v0}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "caf"

    .line 493
    invoke-virtual {p0, v0}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "opus"

    .line 494
    invoke-virtual {p0, v0}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "ogg"

    .line 495
    invoke-virtual {p0, v0}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_2

    const-string v0, "mp3"

    .line 496
    invoke-virtual {p0, v0}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result p0

    if-eqz p0, :cond_1

    goto :goto_0

    :cond_1
    move v1, v2

    :cond_2
    :goto_0
    return v1

    :cond_3
    return v2
.end method

.method static synthetic lambda$downloadMediaFile$0(Ljava/io/File;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 3

    .line 437
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result p1

    if-nez p1, :cond_0

    return-void

    .line 440
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object p1

    invoke-interface {p1, p0}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p0

    if-nez p0, :cond_1

    return-void

    .line 444
    :cond_1
    invoke-static {p0}, Lcz/acrobits/softphone/util/MediaUtils;->getMimeType(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/MediaType;->fromMimeType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object p1

    .line 445
    invoke-static {p0, p1}, Lcz/acrobits/softphone/util/MediaUtils;->generateFileName(Landroid/net/Uri;Lcz/acrobits/libsoftphone/internal/MediaType;)Ljava/lang/String;

    move-result-object p1

    .line 446
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    const/4 v1, 0x4

    const/4 v2, 0x0

    invoke-interface {v0, p0, p1, v1, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->save(Landroid/net/Uri;Ljava/lang/String;II)Landroid/net/Uri;

    move-result-object p0

    if-eqz p0, :cond_2

    .line 448
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/softphone/R$string;->file_downloaded_successfully:I

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    aput-object p1, v1, v2

    invoke-virtual {p0, v0, v1}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    :cond_2
    return-void
.end method

.method public static rotate(Landroid/graphics/Bitmap;ILcz/acrobits/softphone/util/MediaUtils$FlipDirection;)Landroid/graphics/Bitmap;
    .locals 7

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 140
    :cond_0
    new-instance v5, Landroid/graphics/Matrix;

    invoke-direct {v5}, Landroid/graphics/Matrix;-><init>()V

    int-to-float p1, p1

    .line 141
    invoke-virtual {v5, p1}, Landroid/graphics/Matrix;->postRotate(F)Z

    .line 142
    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getWidth()I

    move-result p1

    int-to-float p1, p1

    const/high16 v0, 0x40000000    # 2.0f

    div-float/2addr p1, v0

    .line 143
    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v1

    int-to-float v1, v1

    div-float/2addr v1, v0

    .line 145
    sget-object v0, Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;->VERTICAL:Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

    const/high16 v2, 0x3f800000    # 1.0f

    const/high16 v3, -0x40800000    # -1.0f

    if-ne p2, v0, :cond_1

    .line 146
    invoke-virtual {v5, v3, v2, p1, v1}, Landroid/graphics/Matrix;->postScale(FFFF)Z

    goto :goto_0

    .line 147
    :cond_1
    sget-object v0, Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;->HORIZONTAL:Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

    if-ne p2, v0, :cond_2

    .line 148
    invoke-virtual {v5, v2, v3, p1, v1}, Landroid/graphics/Matrix;->postScale(FFFF)Z

    :cond_2
    :goto_0
    const/4 v1, 0x0

    const/4 v2, 0x0

    .line 150
    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v3

    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v4

    const/4 v6, 0x1

    move-object v0, p0

    invoke-static/range {v0 .. v6}, Landroid/graphics/Bitmap;->createBitmap(Landroid/graphics/Bitmap;IIIILandroid/graphics/Matrix;Z)Landroid/graphics/Bitmap;

    move-result-object p0

    return-object p0
.end method

.method public static rotateBitmap(Landroid/graphics/Bitmap;I)Landroid/graphics/Bitmap;
    .locals 2

    .line 104
    sget-object v0, Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;->NONE:Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

    const/4 v1, 0x3

    if-eq p1, v1, :cond_4

    const/4 v1, 0x5

    if-eq p1, v1, :cond_2

    const/4 v1, 0x6

    if-eq p1, v1, :cond_1

    const/4 v1, 0x7

    if-eq p1, v1, :cond_0

    const/16 v1, 0x8

    if-eq p1, v1, :cond_3

    return-object p0

    .line 109
    :cond_0
    sget-object v0, Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;->HORIZONTAL:Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

    :cond_1
    const/16 p1, 0x5a

    goto :goto_0

    .line 120
    :cond_2
    sget-object v0, Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;->HORIZONTAL:Lcz/acrobits/softphone/util/MediaUtils$FlipDirection;

    :cond_3
    const/16 p1, 0x10e

    goto :goto_0

    :cond_4
    const/16 p1, 0xb4

    .line 130
    :goto_0
    invoke-static {p0, p1, v0}, Lcz/acrobits/softphone/util/MediaUtils;->rotate(Landroid/graphics/Bitmap;ILcz/acrobits/softphone/util/MediaUtils$FlipDirection;)Landroid/graphics/Bitmap;

    move-result-object p0

    return-object p0
.end method
