.class public Lcz/acrobits/qrcode/QRBitmapExtractor;
.super Ljava/lang/Object;
.source "QRBitmapExtractor.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mContext:Landroid/content/Context;

.field private mQRUri:Landroid/net/Uri;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 25
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/qrcode/QRBitmapExtractor;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/qrcode/QRBitmapExtractor;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/net/Uri;)V
    .locals 0

    .line 33
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 34
    iput-object p1, p0, Lcz/acrobits/qrcode/QRBitmapExtractor;->mContext:Landroid/content/Context;

    .line 35
    iput-object p2, p0, Lcz/acrobits/qrcode/QRBitmapExtractor;->mQRUri:Landroid/net/Uri;

    return-void
.end method

.method private getBitmapFromImage()Landroid/graphics/Bitmap;
    .locals 2

    .line 76
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/qrcode/QRBitmapExtractor;->mContext:Landroid/content/Context;

    invoke-virtual {v0}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/qrcode/QRBitmapExtractor;->mQRUri:Landroid/net/Uri;

    invoke-virtual {v0, v1}, Landroid/content/ContentResolver;->openInputStream(Landroid/net/Uri;)Ljava/io/InputStream;

    move-result-object v0
    :try_end_0
    .catch Ljava/io/FileNotFoundException; {:try_start_0 .. :try_end_0} :catch_1
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    .line 78
    :try_start_1
    invoke-static {v0}, Landroid/graphics/BitmapFactory;->decodeStream(Ljava/io/InputStream;)Landroid/graphics/Bitmap;

    move-result-object v1
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    if-eqz v0, :cond_0

    .line 79
    :try_start_2
    invoke-virtual {v0}, Ljava/io/InputStream;->close()V
    :try_end_2
    .catch Ljava/io/FileNotFoundException; {:try_start_2 .. :try_end_2} :catch_1
    .catch Ljava/io/IOException; {:try_start_2 .. :try_end_2} :catch_0

    :cond_0
    return-object v1

    :catchall_0
    move-exception v1

    if-eqz v0, :cond_1

    .line 76
    :try_start_3
    invoke-virtual {v0}, Ljava/io/InputStream;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    goto :goto_0

    :catchall_1
    move-exception v0

    :try_start_4
    invoke-virtual {v1, v0}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_1
    :goto_0
    throw v1
    :try_end_4
    .catch Ljava/io/FileNotFoundException; {:try_start_4 .. :try_end_4} :catch_1
    .catch Ljava/io/IOException; {:try_start_4 .. :try_end_4} :catch_0

    .line 86
    :catch_0
    sget-object v0, Lcz/acrobits/qrcode/QRBitmapExtractor;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Wrong QR. Unable to extract values"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    goto :goto_1

    .line 82
    :catch_1
    sget-object v0, Lcz/acrobits/qrcode/QRBitmapExtractor;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Selected QR code file does not exists"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :goto_1
    const/4 v0, 0x0

    return-object v0
.end method

.method private getBitmapFromPdf(Ljava/lang/String;)Landroid/graphics/Bitmap;
    .locals 7

    .line 42
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    .line 44
    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->createCacheFile(Ljava/lang/String;)Ljava/io/File;

    move-result-object p1

    .line 45
    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object v1

    const/4 v2, 0x0

    if-eqz v1, :cond_3

    .line 46
    iget-object v3, p0, Lcz/acrobits/qrcode/QRBitmapExtractor;->mQRUri:Landroid/net/Uri;

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getOutputStream(Landroid/net/Uri;)Ljava/io/FileOutputStream;

    move-result-object v1

    invoke-interface {v0, v3, v1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->save(Landroid/net/Uri;Ljava/io/FileOutputStream;)Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_3

    .line 52
    :cond_0
    :try_start_0
    new-instance v0, Landroid/graphics/pdf/PdfRenderer;

    const/high16 v1, 0x10000000

    invoke-static {p1, v1}, Landroid/os/ParcelFileDescriptor;->open(Ljava/io/File;I)Landroid/os/ParcelFileDescriptor;

    move-result-object v1

    invoke-direct {v0, v1}, Landroid/graphics/pdf/PdfRenderer;-><init>(Landroid/os/ParcelFileDescriptor;)V

    .line 53
    invoke-virtual {v0}, Landroid/graphics/pdf/PdfRenderer;->getPageCount()I

    move-result v1

    if-ltz v1, :cond_2

    const/4 v3, 0x1

    if-le v1, v3, :cond_1

    goto :goto_0

    :cond_1
    const/4 v1, 0x0

    .line 56
    invoke-virtual {v0, v1}, Landroid/graphics/pdf/PdfRenderer;->openPage(I)Landroid/graphics/pdf/PdfRenderer$Page;

    move-result-object v1

    .line 57
    invoke-virtual {v1}, Landroid/graphics/pdf/PdfRenderer$Page;->getWidth()I

    move-result v4

    invoke-virtual {v1}, Landroid/graphics/pdf/PdfRenderer$Page;->getHeight()I

    move-result v5

    sget-object v6, Landroid/graphics/Bitmap$Config;->ARGB_8888:Landroid/graphics/Bitmap$Config;

    invoke-static {v4, v5, v6}, Landroid/graphics/Bitmap;->createBitmap(IILandroid/graphics/Bitmap$Config;)Landroid/graphics/Bitmap;

    move-result-object v4
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_1

    .line 58
    :try_start_1
    invoke-virtual {v1, v4, v2, v2, v3}, Landroid/graphics/pdf/PdfRenderer$Page;->render(Landroid/graphics/Bitmap;Landroid/graphics/Rect;Landroid/graphics/Matrix;I)V

    .line 59
    invoke-virtual {v1}, Landroid/graphics/pdf/PdfRenderer$Page;->close()V

    .line 60
    invoke-virtual {v0}, Landroid/graphics/pdf/PdfRenderer;->close()V
    :try_end_1
    .catch Ljava/io/IOException; {:try_start_1 .. :try_end_1} :catch_0

    goto :goto_2

    :catch_0
    move-exception v0

    move-object v2, v4

    goto :goto_1

    :cond_2
    :goto_0
    return-object v2

    :catch_1
    move-exception v0

    .line 64
    :goto_1
    sget-object v1, Lcz/acrobits/qrcode/QRBitmapExtractor;->LOG:Lcz/acrobits/ali/Log;

    const-string v3, "Wrong QR. Unable to render pdf"

    invoke-virtual {v1, v3}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 65
    invoke-virtual {v0}, Ljava/io/IOException;->printStackTrace()V

    move-object v4, v2

    .line 68
    :goto_2
    invoke-virtual {p1}, Ljava/io/File;->deleteOnExit()V

    return-object v4

    :cond_3
    :goto_3
    return-object v2
.end method


# virtual methods
.method public getQRBitmap()Landroid/graphics/Bitmap;
    .locals 2

    .line 96
    iget-object v0, p0, Lcz/acrobits/qrcode/QRBitmapExtractor;->mContext:Landroid/content/Context;

    iget-object v1, p0, Lcz/acrobits/qrcode/QRBitmapExtractor;->mQRUri:Landroid/net/Uri;

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getFileNameFromUri(Landroid/content/Context;Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v0

    const-string v1, ".pdf"

    .line 97
    invoke-virtual {v0, v1}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 98
    invoke-direct {p0, v0}, Lcz/acrobits/qrcode/QRBitmapExtractor;->getBitmapFromPdf(Ljava/lang/String;)Landroid/graphics/Bitmap;

    move-result-object v0

    goto :goto_0

    .line 99
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/qrcode/QRBitmapExtractor;->getBitmapFromImage()Landroid/graphics/Bitmap;

    move-result-object v0

    :goto_0
    return-object v0
.end method
