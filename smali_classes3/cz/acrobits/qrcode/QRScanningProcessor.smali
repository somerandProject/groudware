.class public Lcz/acrobits/qrcode/QRScanningProcessor;
.super Ljava/lang/Object;
.source "QRScanningProcessor.java"

# interfaces
.implements Lcz/acrobits/camera/CameraXController$ImageAnalyzeCallback;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/qrcode/QRScanningProcessor$OnQrCodeResultListener;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mDetector:Lcom/google/mlkit/vision/barcode/BarcodeScanner;

.field private volatile mIsDetectionInProgress:Z

.field private mOnQrCodeResultListener:Lcz/acrobits/qrcode/QRScanningProcessor$OnQrCodeResultListener;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 31
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/qrcode/QRScanningProcessor;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/qrcode/QRScanningProcessor;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/qrcode/QRScanningProcessor$OnQrCodeResultListener;)V
    .locals 0
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalStateException;
        }
    .end annotation

    .line 40
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 41
    iput-object p1, p0, Lcz/acrobits/qrcode/QRScanningProcessor;->mOnQrCodeResultListener:Lcz/acrobits/qrcode/QRScanningProcessor$OnQrCodeResultListener;

    .line 42
    invoke-direct {p0}, Lcz/acrobits/qrcode/QRScanningProcessor;->initDetector()V

    return-void
.end method

.method private detectImage(Lcom/google/mlkit/vision/common/InputImage;)Lcom/google/android/gms/tasks/Task;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/google/mlkit/vision/common/InputImage;",
            ")",
            "Lcom/google/android/gms/tasks/Task<",
            "Ljava/util/List<",
            "Lcom/google/mlkit/vision/barcode/common/Barcode;",
            ">;>;"
        }
    .end annotation

    .line 107
    iget-object v0, p0, Lcz/acrobits/qrcode/QRScanningProcessor;->mDetector:Lcom/google/mlkit/vision/barcode/BarcodeScanner;

    invoke-interface {v0, p1}, Lcom/google/mlkit/vision/barcode/BarcodeScanner;->process(Lcom/google/mlkit/vision/common/InputImage;)Lcom/google/android/gms/tasks/Task;

    move-result-object p1

    new-instance v0, Lcz/acrobits/qrcode/QRScanningProcessor$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Lcz/acrobits/qrcode/QRScanningProcessor$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/qrcode/QRScanningProcessor;)V

    .line 109
    invoke-virtual {p1, v0}, Lcom/google/android/gms/tasks/Task;->addOnSuccessListener(Lcom/google/android/gms/tasks/OnSuccessListener;)Lcom/google/android/gms/tasks/Task;

    move-result-object p1

    new-instance v0, Lcz/acrobits/qrcode/QRScanningProcessor$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/qrcode/QRScanningProcessor$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/qrcode/QRScanningProcessor;)V

    .line 121
    invoke-virtual {p1, v0}, Lcom/google/android/gms/tasks/Task;->addOnFailureListener(Lcom/google/android/gms/tasks/OnFailureListener;)Lcom/google/android/gms/tasks/Task;

    move-result-object p1

    return-object p1
.end method

.method private initDetector()V
    .locals 3

    .line 49
    new-instance v0, Lcom/google/mlkit/vision/barcode/BarcodeScannerOptions$Builder;

    invoke-direct {v0}, Lcom/google/mlkit/vision/barcode/BarcodeScannerOptions$Builder;-><init>()V

    const/4 v1, 0x0

    new-array v1, v1, [I

    const/16 v2, 0x100

    .line 51
    invoke-virtual {v0, v2, v1}, Lcom/google/mlkit/vision/barcode/BarcodeScannerOptions$Builder;->setBarcodeFormats(I[I)Lcom/google/mlkit/vision/barcode/BarcodeScannerOptions$Builder;

    move-result-object v0

    .line 52
    invoke-virtual {v0}, Lcom/google/mlkit/vision/barcode/BarcodeScannerOptions$Builder;->build()Lcom/google/mlkit/vision/barcode/BarcodeScannerOptions;

    move-result-object v0

    .line 53
    invoke-static {v0}, Lcom/google/mlkit/vision/barcode/BarcodeScanning;->getClient(Lcom/google/mlkit/vision/barcode/BarcodeScannerOptions;)Lcom/google/mlkit/vision/barcode/BarcodeScanner;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/qrcode/QRScanningProcessor;->mDetector:Lcom/google/mlkit/vision/barcode/BarcodeScanner;

    return-void
.end method

.method static synthetic lambda$analyze$0(Landroidx/camera/core/ImageProxy;Lcom/google/android/gms/tasks/Task;)V
    .locals 0

    .line 83
    invoke-interface {p0}, Landroidx/camera/core/ImageProxy;->close()V

    return-void
.end method

.method private onQrDetection(Z)V
    .locals 2

    .line 156
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/qrcode/QRScanningProcessor$$ExternalSyntheticLambda4;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/qrcode/QRScanningProcessor$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/qrcode/QRScanningProcessor;Z)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method private onQrResult(Ljava/util/ArrayList;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/ArrayList<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    .line 133
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/qrcode/QRScanningProcessor$$ExternalSyntheticLambda3;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/qrcode/QRScanningProcessor$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/qrcode/QRScanningProcessor;Ljava/util/ArrayList;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method private rotationDegreesToFirebaseRotation(I)I
    .locals 1

    if-eqz p1, :cond_3

    const/4 v0, 0x1

    if-eq p1, v0, :cond_2

    const/4 v0, 0x2

    if-eq p1, v0, :cond_1

    const/4 v0, 0x3

    if-ne p1, v0, :cond_0

    const/16 p1, 0x10e

    return p1

    .line 174
    :cond_0
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "Not supported"

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    const/16 p1, 0xb4

    return p1

    :cond_2
    const/16 p1, 0x5a

    return p1

    :cond_3
    const/4 p1, 0x0

    return p1
.end method


# virtual methods
.method public declared-synchronized analyze(Landroidx/camera/core/ImageProxy;)V
    .locals 2

    monitor-enter p0

    .line 62
    :try_start_0
    iget-boolean v0, p0, Lcz/acrobits/qrcode/QRScanningProcessor;->mIsDetectionInProgress:Z

    invoke-direct {p0, v0}, Lcz/acrobits/qrcode/QRScanningProcessor;->onQrDetection(Z)V

    .line 64
    iget-boolean v0, p0, Lcz/acrobits/qrcode/QRScanningProcessor;->mIsDetectionInProgress:Z

    if-nez v0, :cond_1

    invoke-interface {p1}, Landroidx/camera/core/ImageProxy;->getImage()Landroid/media/Image;

    move-result-object v0

    if-eqz v0, :cond_1

    const/4 v0, 0x1

    .line 66
    iput-boolean v0, p0, Lcz/acrobits/qrcode/QRScanningProcessor;->mIsDetectionInProgress:Z
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 71
    :try_start_1
    invoke-interface {p1}, Landroidx/camera/core/ImageProxy;->getImage()Landroid/media/Image;

    move-result-object v0

    invoke-interface {p1}, Landroidx/camera/core/ImageProxy;->getImageInfo()Landroidx/camera/core/ImageInfo;

    move-result-object v1

    invoke-interface {v1}, Landroidx/camera/core/ImageInfo;->getRotationDegrees()I

    move-result v1

    invoke-static {v0, v1}, Lcom/google/mlkit/vision/common/InputImage;->fromMediaImage(Landroid/media/Image;I)Lcom/google/mlkit/vision/common/InputImage;

    move-result-object v0
    :try_end_1
    .catch Ljava/lang/IllegalStateException; {:try_start_1 .. :try_end_1} :catch_0
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 83
    :try_start_2
    invoke-direct {p0, v0}, Lcz/acrobits/qrcode/QRScanningProcessor;->detectImage(Lcom/google/mlkit/vision/common/InputImage;)Lcom/google/android/gms/tasks/Task;

    move-result-object v0

    new-instance v1, Lcz/acrobits/qrcode/QRScanningProcessor$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1}, Lcz/acrobits/qrcode/QRScanningProcessor$$ExternalSyntheticLambda0;-><init>(Landroidx/camera/core/ImageProxy;)V

    invoke-virtual {v0, v1}, Lcom/google/android/gms/tasks/Task;->addOnCompleteListener(Lcom/google/android/gms/tasks/OnCompleteListener;)Lcom/google/android/gms/tasks/Task;

    goto :goto_1

    :catch_0
    move-exception p1

    .line 75
    invoke-virtual {p1}, Ljava/lang/IllegalStateException;->getMessage()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    .line 77
    sget-object v0, Lcz/acrobits/qrcode/QRScanningProcessor;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {p1}, Ljava/lang/IllegalStateException;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    goto :goto_0

    .line 79
    :cond_0
    sget-object v0, Lcz/acrobits/qrcode/QRScanningProcessor;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {p1}, Ljava/lang/IllegalStateException;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    .line 80
    :goto_0
    monitor-exit p0

    return-void

    .line 86
    :cond_1
    :try_start_3
    invoke-interface {p1}, Landroidx/camera/core/ImageProxy;->close()V
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_0

    .line 87
    :goto_1
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public detectBarCodeFromBitmap(Landroid/graphics/Bitmap;)V
    .locals 1

    if-eqz p1, :cond_0

    .line 95
    invoke-static {}, Lcz/acrobits/app/Activity;->getLast()Lcz/acrobits/app/Activity;

    move-result-object v0

    .line 96
    invoke-virtual {v0}, Lcz/acrobits/app/Activity;->getWindowManager()Landroid/view/WindowManager;

    move-result-object v0

    invoke-interface {v0}, Landroid/view/WindowManager;->getDefaultDisplay()Landroid/view/Display;

    move-result-object v0

    invoke-virtual {v0}, Landroid/view/Display;->getRotation()I

    move-result v0

    invoke-direct {p0, v0}, Lcz/acrobits/qrcode/QRScanningProcessor;->rotationDegreesToFirebaseRotation(I)I

    move-result v0

    invoke-static {p1, v0}, Lcom/google/mlkit/vision/common/InputImage;->fromBitmap(Landroid/graphics/Bitmap;I)Lcom/google/mlkit/vision/common/InputImage;

    move-result-object p1

    .line 97
    invoke-direct {p0, p1}, Lcz/acrobits/qrcode/QRScanningProcessor;->detectImage(Lcom/google/mlkit/vision/common/InputImage;)Lcom/google/android/gms/tasks/Task;

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    .line 100
    invoke-direct {p0, p1}, Lcz/acrobits/qrcode/QRScanningProcessor;->onQrResult(Ljava/util/ArrayList;)V

    :goto_0
    return-void
.end method

.method public synthetic lambda$detectImage$1$cz-acrobits-qrcode-QRScanningProcessor(Ljava/util/List;)V
    .locals 3

    .line 111
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 112
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcom/google/mlkit/vision/barcode/common/Barcode;

    .line 113
    invoke-virtual {v2}, Lcom/google/mlkit/vision/barcode/common/Barcode;->getDisplayValue()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 115
    :cond_0
    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result p1

    if-nez p1, :cond_1

    .line 116
    invoke-direct {p0, v0}, Lcz/acrobits/qrcode/QRScanningProcessor;->onQrResult(Ljava/util/ArrayList;)V

    goto :goto_1

    :cond_1
    const/4 p1, 0x0

    .line 118
    iput-boolean p1, p0, Lcz/acrobits/qrcode/QRScanningProcessor;->mIsDetectionInProgress:Z

    :goto_1
    return-void
.end method

.method public synthetic lambda$detectImage$2$cz-acrobits-qrcode-QRScanningProcessor(Ljava/lang/Exception;)V
    .locals 1

    const/4 v0, 0x0

    .line 123
    invoke-direct {p0, v0}, Lcz/acrobits/qrcode/QRScanningProcessor;->onQrResult(Ljava/util/ArrayList;)V

    const/4 v0, 0x0

    .line 124
    iput-boolean v0, p0, Lcz/acrobits/qrcode/QRScanningProcessor;->mIsDetectionInProgress:Z

    .line 125
    sget-object v0, Lcz/acrobits/qrcode/QRScanningProcessor;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {p1}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-void
.end method

.method public synthetic lambda$onQrDetection$4$cz-acrobits-qrcode-QRScanningProcessor(Z)V
    .locals 1

    .line 158
    iget-object v0, p0, Lcz/acrobits/qrcode/QRScanningProcessor;->mOnQrCodeResultListener:Lcz/acrobits/qrcode/QRScanningProcessor$OnQrCodeResultListener;

    if-eqz v0, :cond_0

    .line 159
    invoke-interface {v0, p1}, Lcz/acrobits/qrcode/QRScanningProcessor$OnQrCodeResultListener;->onDetection(Z)V

    :cond_0
    return-void
.end method

.method public synthetic lambda$onQrResult$3$cz-acrobits-qrcode-QRScanningProcessor(Ljava/util/ArrayList;)V
    .locals 2

    .line 135
    iget-object v0, p0, Lcz/acrobits/qrcode/QRScanningProcessor;->mOnQrCodeResultListener:Lcz/acrobits/qrcode/QRScanningProcessor$OnQrCodeResultListener;

    if-eqz v0, :cond_1

    const/4 v0, 0x0

    if-eqz p1, :cond_0

    .line 137
    invoke-virtual {p1}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v1

    if-nez v1, :cond_0

    invoke-virtual {p1, v0}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/CharSequence;

    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_0

    const/4 v0, 0x1

    .line 139
    invoke-static {v0}, Lcz/acrobits/qrcode/QRCodeUtils;->playSound(Z)V

    .line 140
    iget-object v0, p0, Lcz/acrobits/qrcode/QRScanningProcessor;->mOnQrCodeResultListener:Lcz/acrobits/qrcode/QRScanningProcessor$OnQrCodeResultListener;

    invoke-interface {v0, p1}, Lcz/acrobits/qrcode/QRScanningProcessor$OnQrCodeResultListener;->onQrCodeSuccess(Ljava/util/ArrayList;)V

    goto :goto_0

    .line 144
    :cond_0
    sget v1, Lcz/acrobits/gui/R$string;->invalid_qr_code:I

    invoke-static {v1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    .line 145
    invoke-static {v0}, Lcz/acrobits/qrcode/QRCodeUtils;->playSound(Z)V

    .line 146
    iget-object v0, p0, Lcz/acrobits/qrcode/QRScanningProcessor;->mOnQrCodeResultListener:Lcz/acrobits/qrcode/QRScanningProcessor$OnQrCodeResultListener;

    invoke-interface {v0, p1}, Lcz/acrobits/qrcode/QRScanningProcessor$OnQrCodeResultListener;->onQrCodeFailure(Ljava/util/ArrayList;)V

    :cond_1
    :goto_0
    return-void
.end method
