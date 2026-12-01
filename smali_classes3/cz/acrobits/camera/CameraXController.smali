.class public Lcz/acrobits/camera/CameraXController;
.super Ljava/lang/Object;
.source "CameraXController.java"

# interfaces
.implements Landroidx/lifecycle/LifecycleEventObserver;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;,
        Lcz/acrobits/camera/CameraXController$ImageAnalyzeCallback;,
        Lcz/acrobits/camera/CameraXController$OnCameraResultCallback;,
        Lcz/acrobits/camera/CameraXController$CameraFacingChangedCallback;,
        Lcz/acrobits/camera/CameraXController$FlashModeChangedCallback;,
        Lcz/acrobits/camera/CameraXController$FlashUiMode;,
        Lcz/acrobits/camera/CameraXController$UseCase;
    }
.end annotation


# static fields
.field public static final FLASH_UI_NONE:I = 0x0

.field public static final FLASH_UI_REGULAR:I = 0x1

.field public static final FLASH_UI_TORCH:I = 0x2

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final MINIMAL_VIDEO_LENGTH:I = 0x3e8

.field public static final USE_CASE_IMAGE_ANALYSIS:I = 0x8

.field public static final USE_CASE_IMAGE_CAPTURE:I = 0x2

.field public static final USE_CASE_NONE:I = 0x0

.field public static final USE_CASE_PREVIEW:I = 0x1

.field public static final USE_CASE_VIDEO_CAPTURE:I = 0x4


# instance fields
.field private mCameraControl:Landroidx/camera/core/CameraControl;

.field private mCameraFacingChangedCallbacks:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/camera/CameraXController$CameraFacingChangedCallback;",
            ">;"
        }
    .end annotation
.end field

.field private mCameraProvider:Landroidx/camera/lifecycle/ProcessCameraProvider;

.field public mCameraProviderFuture:Lcom/google/common/util/concurrent/ListenableFuture;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcom/google/common/util/concurrent/ListenableFuture<",
            "Landroidx/camera/lifecycle/ProcessCameraProvider;",
            ">;"
        }
    .end annotation
.end field

.field private mCameraSelector:Landroidx/camera/core/CameraSelector;

.field private mCurrentAnalyzer:I

.field private mFlashMode:I

.field private mFlashModeChangedCallbacks:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/camera/CameraXController$FlashModeChangedCallback;",
            ">;"
        }
    .end annotation
.end field

.field private mFlashUIMode:I

.field private mImageAnalysisExecutor:Ljava/util/concurrent/ExecutorService;

.field private mImageAnalysisUseCase:Landroidx/camera/core/ImageAnalysis;

.field private mImageUseCase:Landroidx/camera/core/ImageCapture;

.field private mLensFacing:I

.field private mLifecycleOwner:Landroidx/lifecycle/LifecycleOwner;

.field private mOnCameraResultCallbacks:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/camera/CameraXController$OnCameraResultCallback;",
            ">;"
        }
    .end annotation
.end field

.field private volatile mOnImageAnalysisCallback:Lcz/acrobits/camera/CameraXController$ImageAnalyzeCallback;

.field private mOrientation:I

.field private mPreviewSize:Landroid/util/Size;

.field private mPreviewUseCase:Landroidx/camera/core/Preview;

.field private mPreviewView:Landroidx/camera/view/PreviewView;

.field private mScreenAspectRatio:Landroid/util/Rational;

.field private final mUseCase:I

.field private mVideoRecordingStart:J

.field private mVideoUseCase:Landroidx/camera/core/VideoCapture;


# direct methods
.method static bridge synthetic -$$Nest$fgetmImageUseCase(Lcz/acrobits/camera/CameraXController;)Landroidx/camera/core/ImageCapture;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/camera/CameraXController;->mImageUseCase:Landroidx/camera/core/ImageCapture;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmVideoUseCase(Lcz/acrobits/camera/CameraXController;)Landroidx/camera/core/VideoCapture;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/camera/CameraXController;->mVideoUseCase:Landroidx/camera/core/VideoCapture;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fputmCurrentAnalyzer(Lcz/acrobits/camera/CameraXController;I)V
    .locals 0

    iput p1, p0, Lcz/acrobits/camera/CameraXController;->mCurrentAnalyzer:I

    return-void
.end method

.method static bridge synthetic -$$Nest$minvokeOnCaptureError(Lcz/acrobits/camera/CameraXController;Ljava/lang/String;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/camera/CameraXController;->invokeOnCaptureError(Ljava/lang/String;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$minvokeOnCaptureSuccess(Lcz/acrobits/camera/CameraXController;Ljava/io/File;Lcz/acrobits/libsoftphone/internal/MediaType;)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/camera/CameraXController;->invokeOnCaptureSuccess(Ljava/io/File;Lcz/acrobits/libsoftphone/internal/MediaType;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$munbindUseCase(Lcz/acrobits/camera/CameraXController;Landroidx/camera/core/UseCase;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/camera/CameraXController;->unbindUseCase(Landroidx/camera/core/UseCase;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 96
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/camera/CameraXController;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/camera/CameraXController;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;II)V
    .locals 6

    const/4 v3, 0x0

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    move v4, p3

    move v5, p4

    .line 173
    invoke-direct/range {v0 .. v5}, Lcz/acrobits/camera/CameraXController;-><init>(Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;Landroidx/camera/view/PreviewView;II)V

    return-void
.end method

.method public constructor <init>(Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;Landroidx/camera/view/PreviewView;II)V
    .locals 2

    .line 190
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 101
    iput v0, p0, Lcz/acrobits/camera/CameraXController;->mCurrentAnalyzer:I

    .line 109
    iput v0, p0, Lcz/acrobits/camera/CameraXController;->mOrientation:I

    const/4 v1, 0x2

    .line 112
    iput v1, p0, Lcz/acrobits/camera/CameraXController;->mFlashMode:I

    const/4 v1, 0x1

    .line 134
    iput v1, p0, Lcz/acrobits/camera/CameraXController;->mLensFacing:I

    .line 191
    iput-object p1, p0, Lcz/acrobits/camera/CameraXController;->mLifecycleOwner:Landroidx/lifecycle/LifecycleOwner;

    .line 192
    iput-object p3, p0, Lcz/acrobits/camera/CameraXController;->mPreviewView:Landroidx/camera/view/PreviewView;

    .line 193
    iput p4, p0, Lcz/acrobits/camera/CameraXController;->mUseCase:I

    .line 194
    new-instance p3, Ljava/util/ArrayList;

    invoke-direct {p3}, Ljava/util/ArrayList;-><init>()V

    iput-object p3, p0, Lcz/acrobits/camera/CameraXController;->mOnCameraResultCallbacks:Ljava/util/ArrayList;

    .line 195
    new-instance p3, Ljava/util/ArrayList;

    invoke-direct {p3}, Ljava/util/ArrayList;-><init>()V

    iput-object p3, p0, Lcz/acrobits/camera/CameraXController;->mCameraFacingChangedCallbacks:Ljava/util/ArrayList;

    .line 196
    new-instance p3, Ljava/util/ArrayList;

    invoke-direct {p3}, Ljava/util/ArrayList;-><init>()V

    iput-object p3, p0, Lcz/acrobits/camera/CameraXController;->mFlashModeChangedCallbacks:Ljava/util/ArrayList;

    .line 200
    instance-of p3, p1, Landroidx/fragment/app/Fragment;

    if-eqz p3, :cond_0

    .line 202
    check-cast p1, Landroidx/fragment/app/Fragment;

    invoke-virtual {p1}, Landroidx/fragment/app/Fragment;->getContext()Landroid/content/Context;

    move-result-object p3

    .line 203
    invoke-virtual {p1}, Landroidx/fragment/app/Fragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object p1

    invoke-interface {p1}, Landroidx/lifecycle/LifecycleOwner;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object p1

    invoke-virtual {p1, p0}, Landroidx/lifecycle/Lifecycle;->addObserver(Landroidx/lifecycle/LifecycleObserver;)V

    goto :goto_0

    .line 205
    :cond_0
    instance-of p3, p1, Landroid/app/Activity;

    if-eqz p3, :cond_2

    .line 207
    move-object p3, p1

    check-cast p3, Landroid/app/Activity;

    invoke-virtual {p3}, Landroid/app/Activity;->getBaseContext()Landroid/content/Context;

    move-result-object p3

    .line 208
    invoke-interface {p1}, Landroidx/lifecycle/LifecycleOwner;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object p1

    invoke-virtual {p1, p0}, Landroidx/lifecycle/Lifecycle;->addObserver(Landroidx/lifecycle/LifecycleObserver;)V

    .line 219
    :goto_0
    :try_start_0
    invoke-static {p3}, Landroidx/camera/lifecycle/ProcessCameraProvider;->getInstance(Landroid/content/Context;)Lcom/google/common/util/concurrent/ListenableFuture;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/camera/CameraXController;->mCameraProviderFuture:Lcom/google/common/util/concurrent/ListenableFuture;

    .line 221
    invoke-static {v1}, Lcz/acrobits/camera/CameraXController;->isCameraAvailable(I)Z

    move-result p1

    if-nez p1, :cond_1

    .line 222
    invoke-static {v0}, Lcz/acrobits/camera/CameraXController;->isCameraAvailable(I)Z

    move-result p1

    if-nez p1, :cond_1

    .line 224
    invoke-interface {p2}, Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;->onCameraFailure()V
    :try_end_0
    .catch Ljava/lang/IllegalStateException; {:try_start_0 .. :try_end_0} :catch_0

    return-void

    .line 235
    :cond_1
    iget-object p1, p0, Lcz/acrobits/camera/CameraXController;->mCameraProviderFuture:Lcom/google/common/util/concurrent/ListenableFuture;

    new-instance p4, Lcz/acrobits/camera/CameraXController$$ExternalSyntheticLambda2;

    invoke-direct {p4, p0, p5, p2}, Lcz/acrobits/camera/CameraXController$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/camera/CameraXController;ILcz/acrobits/camera/CameraXController$OnCameraStartedCallback;)V

    .line 268
    invoke-static {p3}, Landroidx/core/content/ContextCompat;->getMainExecutor(Landroid/content/Context;)Ljava/util/concurrent/Executor;

    move-result-object p2

    .line 235
    invoke-interface {p1, p4, p2}, Lcom/google/common/util/concurrent/ListenableFuture;->addListener(Ljava/lang/Runnable;Ljava/util/concurrent/Executor;)V

    return-void

    :catch_0
    move-exception p1

    .line 230
    sget-object p3, Lcz/acrobits/camera/CameraXController;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {p1}, Ljava/lang/IllegalStateException;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p3, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 231
    invoke-interface {p2}, Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;->onCameraFailure()V

    return-void

    .line 212
    :cond_2
    invoke-interface {p2}, Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;->onCameraFailure()V

    .line 213
    sget-object p1, Lcz/acrobits/camera/CameraXController;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "Wrong type of lifecycleOwner."

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    return-void
.end method

.method private bindUseCase(Landroidx/camera/core/UseCase;)Z
    .locals 6

    const/4 v0, 0x0

    .line 497
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/camera/CameraXController;->mCameraProvider:Landroidx/camera/lifecycle/ProcessCameraProvider;

    iget-object v2, p0, Lcz/acrobits/camera/CameraXController;->mLifecycleOwner:Landroidx/lifecycle/LifecycleOwner;

    iget-object v3, p0, Lcz/acrobits/camera/CameraXController;->mCameraSelector:Landroidx/camera/core/CameraSelector;

    const/4 v4, 0x1

    new-array v5, v4, [Landroidx/camera/core/UseCase;

    aput-object p1, v5, v0

    invoke-virtual {v1, v2, v3, v5}, Landroidx/camera/lifecycle/ProcessCameraProvider;->bindToLifecycle(Landroidx/lifecycle/LifecycleOwner;Landroidx/camera/core/CameraSelector;[Landroidx/camera/core/UseCase;)Landroidx/camera/core/Camera;
    :try_end_0
    .catch Ljava/lang/IllegalArgumentException; {:try_start_0 .. :try_end_0} :catch_0

    return v4

    :catch_0
    move-exception p1

    .line 502
    sget-object v1, Lcz/acrobits/camera/CameraXController;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Exception was thrown when binding camera usecase: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/IllegalArgumentException;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Lcz/acrobits/ali/Log;->bug(Ljava/lang/Object;)V

    return v0
.end method

.method static getTempOutputFile(Lcz/acrobits/libsoftphone/internal/MediaType;)Ljava/io/File;
    .locals 2

    .line 350
    sget-object v0, Lcz/acrobits/libsoftphone/internal/MediaType;->UNKNOWN:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne p0, v0, :cond_0

    .line 351
    sget-object v0, Lcz/acrobits/camera/CameraXController;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "None type passed to getTempOutputFile"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->bug(Ljava/lang/Object;)V

    .line 353
    :cond_0
    invoke-static {}, Lj$/time/Instant;->now()Lj$/time/Instant;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/camera/CameraFileNameFormatter;->getCapturedImageName(Lj$/time/temporal/TemporalAccessor;)Ljava/lang/String;

    move-result-object v0

    .line 354
    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne p0, v1, :cond_1

    const-string p0, ".jpg"

    goto :goto_0

    :cond_1
    const-string p0, ".mp4"

    .line 358
    :goto_0
    :try_start_0
    invoke-static {v0, p0}, Ljava/io/File;->createTempFile(Ljava/lang/String;Ljava/lang/String;)Ljava/io/File;

    move-result-object p0
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p0

    :catch_0
    move-exception p0

    .line 362
    sget-object v0, Lcz/acrobits/camera/CameraXController;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {p0}, Ljava/io/IOException;->getMessage()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {v0, p0}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    const/4 p0, 0x0

    return-object p0
.end method

.method private initCameraUseCases()V
    .locals 6

    .line 442
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraXController;->destroyCameraController()V

    .line 444
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 445
    new-instance v1, Landroidx/camera/core/CameraSelector$Builder;

    invoke-direct {v1}, Landroidx/camera/core/CameraSelector$Builder;-><init>()V

    iget v2, p0, Lcz/acrobits/camera/CameraXController;->mLensFacing:I

    .line 446
    invoke-virtual {v1, v2}, Landroidx/camera/core/CameraSelector$Builder;->requireLensFacing(I)Landroidx/camera/core/CameraSelector$Builder;

    move-result-object v1

    .line 447
    invoke-virtual {v1}, Landroidx/camera/core/CameraSelector$Builder;->build()Landroidx/camera/core/CameraSelector;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/camera/CameraXController;->mCameraSelector:Landroidx/camera/core/CameraSelector;

    const/4 v1, 0x1

    .line 450
    invoke-virtual {p0, v1}, Lcz/acrobits/camera/CameraXController;->isUseCaseRequested(I)Z

    move-result v2

    if-eqz v2, :cond_0

    iget-object v2, p0, Lcz/acrobits/camera/CameraXController;->mPreviewView:Landroidx/camera/view/PreviewView;

    if-eqz v2, :cond_0

    .line 451
    iget-object v2, p0, Lcz/acrobits/camera/CameraXController;->mPreviewSize:Landroid/util/Size;

    invoke-direct {p0, v2}, Lcz/acrobits/camera/CameraXController;->setupPreviewUseCase(Landroid/util/Size;)Landroidx/camera/core/Preview;

    move-result-object v2

    iput-object v2, p0, Lcz/acrobits/camera/CameraXController;->mPreviewUseCase:Landroidx/camera/core/Preview;

    invoke-interface {v0, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_0
    const/16 v2, 0x8

    .line 453
    invoke-virtual {p0, v2}, Lcz/acrobits/camera/CameraXController;->isUseCaseRequested(I)Z

    move-result v2

    if-eqz v2, :cond_1

    .line 455
    invoke-direct {p0}, Lcz/acrobits/camera/CameraXController;->setupImageAnalysisUseCase()Landroidx/camera/core/ImageAnalysis;

    move-result-object v2

    iput-object v2, p0, Lcz/acrobits/camera/CameraXController;->mImageAnalysisUseCase:Landroidx/camera/core/ImageAnalysis;

    .line 457
    iget-object v2, p0, Lcz/acrobits/camera/CameraXController;->mOnImageAnalysisCallback:Lcz/acrobits/camera/CameraXController$ImageAnalyzeCallback;

    if-eqz v2, :cond_1

    .line 458
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraXController;->startImageAnalysis()Z

    :cond_1
    const/4 v2, 0x2

    .line 461
    invoke-virtual {p0, v2}, Lcz/acrobits/camera/CameraXController;->isUseCaseRequested(I)Z

    move-result v2

    if-eqz v2, :cond_2

    .line 462
    invoke-direct {p0}, Lcz/acrobits/camera/CameraXController;->setupImageUseCase()Landroidx/camera/core/ImageCapture;

    move-result-object v2

    iput-object v2, p0, Lcz/acrobits/camera/CameraXController;->mImageUseCase:Landroidx/camera/core/ImageCapture;

    :cond_2
    const/4 v2, 0x4

    .line 464
    invoke-virtual {p0, v2}, Lcz/acrobits/camera/CameraXController;->isUseCaseRequested(I)Z

    move-result v2

    if-eqz v2, :cond_4

    .line 466
    invoke-direct {p0}, Lcz/acrobits/camera/CameraXController;->setupVideoUseCase()Landroidx/camera/core/VideoCapture;

    move-result-object v2

    iput-object v2, p0, Lcz/acrobits/camera/CameraXController;->mVideoUseCase:Landroidx/camera/core/VideoCapture;

    .line 467
    invoke-direct {p0, v2}, Lcz/acrobits/camera/CameraXController;->bindUseCase(Landroidx/camera/core/UseCase;)Z

    move-result v2

    if-nez v2, :cond_3

    .line 469
    sget-object v2, Lcz/acrobits/camera/CameraXController;->LOG:Lcz/acrobits/ali/Log;

    const-string v3, "Controller does not have video capture capabilities"

    invoke-virtual {v2, v3}, Lcz/acrobits/ali/Log;->bug(Ljava/lang/Object;)V

    const/4 v2, 0x0

    .line 470
    iput-object v2, p0, Lcz/acrobits/camera/CameraXController;->mVideoUseCase:Landroidx/camera/core/VideoCapture;

    goto :goto_0

    .line 473
    :cond_3
    iget-object v2, p0, Lcz/acrobits/camera/CameraXController;->mVideoUseCase:Landroidx/camera/core/VideoCapture;

    invoke-direct {p0, v2}, Lcz/acrobits/camera/CameraXController;->unbindUseCase(Landroidx/camera/core/UseCase;)V

    .line 477
    :cond_4
    :goto_0
    iget-object v2, p0, Lcz/acrobits/camera/CameraXController;->mCameraProvider:Landroidx/camera/lifecycle/ProcessCameraProvider;

    iget-object v3, p0, Lcz/acrobits/camera/CameraXController;->mLifecycleOwner:Landroidx/lifecycle/LifecycleOwner;

    iget-object v4, p0, Lcz/acrobits/camera/CameraXController;->mCameraSelector:Landroidx/camera/core/CameraSelector;

    const/4 v5, 0x0

    new-array v5, v5, [Landroidx/camera/core/UseCase;

    .line 481
    invoke-interface {v0, v5}, Ljava/util/List;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Landroidx/camera/core/UseCase;

    .line 478
    invoke-virtual {v2, v3, v4, v0}, Landroidx/camera/lifecycle/ProcessCameraProvider;->bindToLifecycle(Landroidx/lifecycle/LifecycleOwner;Landroidx/camera/core/CameraSelector;[Landroidx/camera/core/UseCase;)Landroidx/camera/core/Camera;

    move-result-object v0

    .line 484
    invoke-interface {v0}, Landroidx/camera/core/Camera;->getCameraControl()Landroidx/camera/core/CameraControl;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/camera/CameraXController;->mCameraControl:Landroidx/camera/core/CameraControl;

    .line 487
    invoke-virtual {p0, v1}, Lcz/acrobits/camera/CameraXController;->isUseCaseRequested(I)Z

    move-result v0

    if-eqz v0, :cond_5

    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mPreviewView:Landroidx/camera/view/PreviewView;

    if-eqz v0, :cond_5

    .line 488
    iget-object v1, p0, Lcz/acrobits/camera/CameraXController;->mPreviewUseCase:Landroidx/camera/core/Preview;

    invoke-virtual {v0}, Landroidx/camera/view/PreviewView;->getSurfaceProvider()Landroidx/camera/core/Preview$SurfaceProvider;

    move-result-object v0

    invoke-virtual {v1, v0}, Landroidx/camera/core/Preview;->setSurfaceProvider(Landroidx/camera/core/Preview$SurfaceProvider;)V

    :cond_5
    return-void
.end method

.method private invokeCameraFacingChanged()V
    .locals 3

    .line 1015
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mCameraFacingChangedCallbacks:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/camera/CameraXController$CameraFacingChangedCallback;

    .line 1016
    iget v2, p0, Lcz/acrobits/camera/CameraXController;->mLensFacing:I

    invoke-interface {v1, v2}, Lcz/acrobits/camera/CameraXController$CameraFacingChangedCallback;->cameraFacingSet(I)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private invokeFlashModeChanged()V
    .locals 3

    .line 1026
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mFlashModeChangedCallbacks:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/camera/CameraXController$FlashModeChangedCallback;

    .line 1027
    iget v2, p0, Lcz/acrobits/camera/CameraXController;->mFlashMode:I

    invoke-interface {v1, v2}, Lcz/acrobits/camera/CameraXController$FlashModeChangedCallback;->flashModeChanged(I)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private invokeOnCaptureError(Ljava/lang/String;)V
    .locals 2

    .line 1004
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mOnCameraResultCallbacks:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/camera/CameraXController$OnCameraResultCallback;

    .line 1005
    invoke-interface {v1, p1}, Lcz/acrobits/camera/CameraXController$OnCameraResultCallback;->onError(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private invokeOnCaptureSuccess(Ljava/io/File;Lcz/acrobits/libsoftphone/internal/MediaType;)V
    .locals 2

    .line 993
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mOnCameraResultCallbacks:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/camera/CameraXController$OnCameraResultCallback;

    .line 994
    invoke-interface {v1, p1, p2}, Lcz/acrobits/camera/CameraXController$OnCameraResultCallback;->onFileSaved(Ljava/io/File;Lcz/acrobits/libsoftphone/internal/MediaType;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public static isCameraAvailable(I)Z
    .locals 1

    .line 307
    new-instance v0, Landroidx/camera/core/CameraSelector$Builder;

    invoke-direct {v0}, Landroidx/camera/core/CameraSelector$Builder;-><init>()V

    .line 308
    invoke-virtual {v0, p0}, Landroidx/camera/core/CameraSelector$Builder;->requireLensFacing(I)Landroidx/camera/core/CameraSelector$Builder;

    move-result-object p0

    .line 309
    invoke-virtual {p0}, Landroidx/camera/core/CameraSelector$Builder;->build()Landroidx/camera/core/CameraSelector;

    move-result-object p0

    .line 314
    :try_start_0
    invoke-static {p0}, Landroidx/camera/core/CameraX;->getCameraWithCameraSelector(Landroidx/camera/core/CameraSelector;)Landroidx/camera/core/impl/CameraInternal;

    move-result-object p0
    :try_end_0
    .catch Ljava/lang/IllegalArgumentException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception p0

    .line 318
    sget-object v0, Lcz/acrobits/camera/CameraXController;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {p0}, Ljava/lang/IllegalArgumentException;->getMessage()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {v0, p0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    const/4 p0, 0x0

    :goto_0
    const/4 v0, 0x0

    if-nez p0, :cond_0

    return v0

    .line 323
    :cond_0
    invoke-interface {p0}, Landroidx/camera/core/impl/CameraInternal;->getCameraInfoInternal()Landroidx/camera/core/impl/CameraInfoInternal;

    move-result-object p0

    if-nez p0, :cond_1

    return v0

    .line 327
    :cond_1
    invoke-interface {p0}, Landroidx/camera/core/impl/CameraInfoInternal;->getCameraId()Ljava/lang/String;

    move-result-object p0

    if-eqz p0, :cond_2

    const/4 v0, 0x1

    :cond_2
    return v0
.end method

.method private setupImageAnalysisUseCase()Landroidx/camera/core/ImageAnalysis;
    .locals 5

    .line 417
    new-instance v0, Landroidx/camera/core/ImageAnalysis$Builder;

    invoke-direct {v0}, Landroidx/camera/core/ImageAnalysis$Builder;-><init>()V

    const/4 v1, 0x0

    .line 418
    invoke-virtual {v0, v1}, Landroidx/camera/core/ImageAnalysis$Builder;->setBackpressureStrategy(I)Landroidx/camera/core/ImageAnalysis$Builder;

    .line 419
    iget-object v1, p0, Lcz/acrobits/camera/CameraXController;->mPreviewSize:Landroid/util/Size;

    new-instance v2, Landroid/util/Size;

    const/16 v3, 0x280

    const/16 v4, 0x1e0

    invoke-direct {v2, v3, v4}, Landroid/util/Size;-><init>(II)V

    invoke-virtual {v1, v2}, Landroid/util/Size;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_0

    .line 420
    iget-object v1, p0, Lcz/acrobits/camera/CameraXController;->mPreviewSize:Landroid/util/Size;

    invoke-virtual {v0, v1}, Landroidx/camera/core/ImageAnalysis$Builder;->setTargetResolution(Landroid/util/Size;)Landroidx/camera/core/ImageAnalysis$Builder;

    .line 422
    :cond_0
    invoke-virtual {v0}, Landroidx/camera/core/ImageAnalysis$Builder;->build()Landroidx/camera/core/ImageAnalysis;

    move-result-object v0

    .line 423
    invoke-static {}, Ljava/util/concurrent/Executors;->newSingleThreadExecutor()Ljava/util/concurrent/ExecutorService;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/camera/CameraXController;->mImageAnalysisExecutor:Ljava/util/concurrent/ExecutorService;

    .line 424
    new-instance v2, Lcz/acrobits/camera/CameraXController$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/camera/CameraXController$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/camera/CameraXController;)V

    invoke-virtual {v0, v1, v2}, Landroidx/camera/core/ImageAnalysis;->setAnalyzer(Ljava/util/concurrent/Executor;Landroidx/camera/core/ImageAnalysis$Analyzer;)V

    return-object v0
.end method

.method private setupImageUseCase()Landroidx/camera/core/ImageCapture;
    .locals 4

    .line 386
    new-instance v0, Landroidx/camera/core/ImageCapture$Builder;

    invoke-direct {v0}, Landroidx/camera/core/ImageCapture$Builder;-><init>()V

    const-string v1, "ImageCapture"

    .line 387
    invoke-virtual {v0, v1}, Landroidx/camera/core/ImageCapture$Builder;->setTargetName(Ljava/lang/String;)Landroidx/camera/core/ImageCapture$Builder;

    move-result-object v0

    const/4 v1, 0x1

    .line 388
    invoke-virtual {v0, v1}, Landroidx/camera/core/ImageCapture$Builder;->setCaptureMode(I)Landroidx/camera/core/ImageCapture$Builder;

    move-result-object v0

    iget v2, p0, Lcz/acrobits/camera/CameraXController;->mFlashMode:I

    .line 389
    invoke-virtual {v0, v2}, Landroidx/camera/core/ImageCapture$Builder;->setFlashMode(I)Landroidx/camera/core/ImageCapture$Builder;

    move-result-object v0

    iget v2, p0, Lcz/acrobits/camera/CameraXController;->mOrientation:I

    .line 390
    invoke-virtual {v0, v2}, Landroidx/camera/core/ImageCapture$Builder;->setTargetRotation(I)Landroidx/camera/core/ImageCapture$Builder;

    move-result-object v0

    .line 391
    invoke-virtual {v0}, Landroidx/camera/core/ImageCapture$Builder;->build()Landroidx/camera/core/ImageCapture;

    move-result-object v0

    .line 396
    iget v2, p0, Lcz/acrobits/camera/CameraXController;->mOrientation:I

    if-eq v2, v1, :cond_1

    const/4 v1, 0x3

    if-ne v2, v1, :cond_0

    goto :goto_0

    .line 398
    :cond_0
    iget-object v1, p0, Lcz/acrobits/camera/CameraXController;->mScreenAspectRatio:Landroid/util/Rational;

    goto :goto_1

    .line 397
    :cond_1
    :goto_0
    new-instance v1, Landroid/util/Rational;

    iget-object v2, p0, Lcz/acrobits/camera/CameraXController;->mScreenAspectRatio:Landroid/util/Rational;

    invoke-virtual {v2}, Landroid/util/Rational;->getDenominator()I

    move-result v2

    iget-object v3, p0, Lcz/acrobits/camera/CameraXController;->mScreenAspectRatio:Landroid/util/Rational;

    invoke-virtual {v3}, Landroid/util/Rational;->getNumerator()I

    move-result v3

    invoke-direct {v1, v2, v3}, Landroid/util/Rational;-><init>(II)V

    .line 395
    :goto_1
    invoke-virtual {v0, v1}, Landroidx/camera/core/ImageCapture;->setCropAspectRatio(Landroid/util/Rational;)V

    return-object v0
.end method

.method private setupPreviewUseCase(Landroid/util/Size;)Landroidx/camera/core/Preview;
    .locals 2

    .line 374
    new-instance v0, Landroidx/camera/core/Preview$Builder;

    invoke-direct {v0}, Landroidx/camera/core/Preview$Builder;-><init>()V

    const-string v1, "Preview"

    .line 375
    invoke-virtual {v0, v1}, Landroidx/camera/core/Preview$Builder;->setTargetName(Ljava/lang/String;)Landroidx/camera/core/Preview$Builder;

    move-result-object v0

    .line 376
    invoke-virtual {v0, p1}, Landroidx/camera/core/Preview$Builder;->setTargetResolution(Landroid/util/Size;)Landroidx/camera/core/Preview$Builder;

    move-result-object p1

    iget v0, p0, Lcz/acrobits/camera/CameraXController;->mOrientation:I

    .line 377
    invoke-virtual {p1, v0}, Landroidx/camera/core/Preview$Builder;->setTargetRotation(I)Landroidx/camera/core/Preview$Builder;

    move-result-object p1

    .line 378
    invoke-virtual {p1}, Landroidx/camera/core/Preview$Builder;->build()Landroidx/camera/core/Preview;

    move-result-object p1

    return-object p1
.end method

.method private setupVideoUseCase()Landroidx/camera/core/VideoCapture;
    .locals 2

    .line 408
    new-instance v0, Landroidx/camera/core/VideoCapture$Builder;

    invoke-direct {v0}, Landroidx/camera/core/VideoCapture$Builder;-><init>()V

    iget v1, p0, Lcz/acrobits/camera/CameraXController;->mOrientation:I

    .line 409
    invoke-virtual {v0, v1}, Landroidx/camera/core/VideoCapture$Builder;->setTargetRotation(I)Landroidx/camera/core/VideoCapture$Builder;

    move-result-object v0

    .line 410
    invoke-virtual {v0}, Landroidx/camera/core/VideoCapture$Builder;->build()Landroidx/camera/core/VideoCapture;

    move-result-object v0

    return-object v0
.end method

.method private unbindUseCase(Landroidx/camera/core/UseCase;)V
    .locals 3

    .line 511
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mCameraProvider:Landroidx/camera/lifecycle/ProcessCameraProvider;

    const/4 v1, 0x1

    new-array v1, v1, [Landroidx/camera/core/UseCase;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    invoke-virtual {v0, v1}, Landroidx/camera/lifecycle/ProcessCameraProvider;->unbind([Landroidx/camera/core/UseCase;)V

    return-void
.end method


# virtual methods
.method captureImage()V
    .locals 5

    const/4 v0, 0x2

    .line 525
    invoke-virtual {p0, v0}, Lcz/acrobits/camera/CameraXController;->isUseCaseRequested(I)Z

    move-result v1

    if-eqz v1, :cond_7

    iget-object v1, p0, Lcz/acrobits/camera/CameraXController;->mImageUseCase:Landroidx/camera/core/ImageCapture;

    if-nez v1, :cond_0

    goto :goto_1

    .line 531
    :cond_0
    iget v1, p0, Lcz/acrobits/camera/CameraXController;->mCurrentAnalyzer:I

    if-eqz v1, :cond_1

    return-void

    .line 535
    :cond_1
    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-static {v1}, Lcz/acrobits/camera/CameraXController;->getTempOutputFile(Lcz/acrobits/libsoftphone/internal/MediaType;)Ljava/io/File;

    move-result-object v1

    if-nez v1, :cond_2

    .line 538
    sget-object v0, Lcz/acrobits/camera/CameraXController;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Image capture temporary file was null!"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    return-void

    .line 542
    :cond_2
    iget-object v2, p0, Lcz/acrobits/camera/CameraXController;->mCameraProvider:Landroidx/camera/lifecycle/ProcessCameraProvider;

    iget-object v3, p0, Lcz/acrobits/camera/CameraXController;->mImageUseCase:Landroidx/camera/core/ImageCapture;

    invoke-virtual {v2, v3}, Landroidx/camera/lifecycle/ProcessCameraProvider;->isBound(Landroidx/camera/core/UseCase;)Z

    move-result v2

    if-nez v2, :cond_3

    .line 544
    iget-object v2, p0, Lcz/acrobits/camera/CameraXController;->mImageUseCase:Landroidx/camera/core/ImageCapture;

    invoke-direct {p0, v2}, Lcz/acrobits/camera/CameraXController;->bindUseCase(Landroidx/camera/core/UseCase;)Z

    move-result v2

    if-nez v2, :cond_3

    return-void

    .line 548
    :cond_3
    iput v0, p0, Lcz/acrobits/camera/CameraXController;->mCurrentAnalyzer:I

    .line 551
    new-instance v2, Landroidx/camera/core/ImageCapture$Metadata;

    invoke-direct {v2}, Landroidx/camera/core/ImageCapture$Metadata;-><init>()V

    .line 554
    iget v3, p0, Lcz/acrobits/camera/CameraXController;->mOrientation:I

    if-eqz v3, :cond_4

    if-ne v3, v0, :cond_6

    .line 555
    :cond_4
    iget v0, p0, Lcz/acrobits/camera/CameraXController;->mLensFacing:I

    if-nez v0, :cond_5

    const/4 v0, 0x1

    goto :goto_0

    :cond_5
    const/4 v0, 0x0

    :goto_0
    invoke-virtual {v2, v0}, Landroidx/camera/core/ImageCapture$Metadata;->setReversedHorizontal(Z)V

    .line 563
    :cond_6
    new-instance v0, Landroidx/camera/core/ImageCapture$OutputFileOptions$Builder;

    invoke-direct {v0, v1}, Landroidx/camera/core/ImageCapture$OutputFileOptions$Builder;-><init>(Ljava/io/File;)V

    .line 564
    invoke-virtual {v0, v2}, Landroidx/camera/core/ImageCapture$OutputFileOptions$Builder;->setMetadata(Landroidx/camera/core/ImageCapture$Metadata;)Landroidx/camera/core/ImageCapture$OutputFileOptions$Builder;

    move-result-object v0

    .line 565
    invoke-virtual {v0}, Landroidx/camera/core/ImageCapture$OutputFileOptions$Builder;->build()Landroidx/camera/core/ImageCapture$OutputFileOptions;

    move-result-object v0

    .line 566
    iget-object v2, p0, Lcz/acrobits/camera/CameraXController;->mImageUseCase:Landroidx/camera/core/ImageCapture;

    invoke-static {}, Landroidx/camera/core/impl/utils/executor/CameraXExecutors;->mainThreadExecutor()Ljava/util/concurrent/ScheduledExecutorService;

    move-result-object v3

    new-instance v4, Lcz/acrobits/camera/CameraXController$1;

    invoke-direct {v4, p0, v1}, Lcz/acrobits/camera/CameraXController$1;-><init>(Lcz/acrobits/camera/CameraXController;Ljava/io/File;)V

    invoke-virtual {v2, v0, v3, v4}, Landroidx/camera/core/ImageCapture;->takePicture(Landroidx/camera/core/ImageCapture$OutputFileOptions;Ljava/util/concurrent/Executor;Landroidx/camera/core/ImageCapture$OnImageSavedCallback;)V

    return-void

    .line 527
    :cond_7
    :goto_1
    sget-object v0, Lcz/acrobits/camera/CameraXController;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Cannot capture image if image capture is not enabled!"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-void
.end method

.method public clearOnImageAnalysisCallback()V
    .locals 1

    const/4 v0, 0x0

    .line 949
    iput-object v0, p0, Lcz/acrobits/camera/CameraXController;->mOnImageAnalysisCallback:Lcz/acrobits/camera/CameraXController$ImageAnalyzeCallback;

    return-void
.end method

.method public cycleFlashMode()V
    .locals 3

    .line 884
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mImageUseCase:Landroidx/camera/core/ImageCapture;

    invoke-virtual {v0}, Landroidx/camera/core/ImageCapture;->getFlashMode()I

    move-result v0

    const/4 v1, 0x1

    if-eqz v0, :cond_2

    const/4 v2, 0x2

    if-eq v0, v1, :cond_1

    if-eq v0, v2, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    .line 890
    invoke-virtual {p0, v0}, Lcz/acrobits/camera/CameraXController;->setFlashMode(I)V

    goto :goto_0

    .line 887
    :cond_1
    invoke-virtual {p0, v2}, Lcz/acrobits/camera/CameraXController;->setFlashMode(I)V

    goto :goto_0

    .line 893
    :cond_2
    invoke-virtual {p0, v1}, Lcz/acrobits/camera/CameraXController;->setFlashMode(I)V

    :goto_0
    return-void
.end method

.method public destroyCameraController()V
    .locals 2

    .line 769
    iget v0, p0, Lcz/acrobits/camera/CameraXController;->mCurrentAnalyzer:I

    const/16 v1, 0x8

    if-ne v0, v1, :cond_0

    .line 770
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraXController;->stopImageAnalysis()V

    .line 772
    :cond_0
    iget v0, p0, Lcz/acrobits/camera/CameraXController;->mCurrentAnalyzer:I

    if-eqz v0, :cond_1

    .line 773
    sget-object v0, Lcz/acrobits/camera/CameraXController;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Trying to destroy camera while it is occupied!"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    .line 776
    :cond_1
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mCameraProvider:Landroidx/camera/lifecycle/ProcessCameraProvider;

    if-eqz v0, :cond_2

    .line 777
    invoke-virtual {v0}, Landroidx/camera/lifecycle/ProcessCameraProvider;->unbindAll()V

    .line 779
    :cond_2
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mImageAnalysisExecutor:Ljava/util/concurrent/ExecutorService;

    if-eqz v0, :cond_3

    .line 780
    invoke-interface {v0}, Ljava/util/concurrent/ExecutorService;->shutdown()V

    :cond_3
    return-void
.end method

.method endVideoCapture()V
    .locals 6

    .line 684
    iget v0, p0, Lcz/acrobits/camera/CameraXController;->mCurrentAnalyzer:I

    const/4 v1, 0x4

    if-ne v0, v1, :cond_2

    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mVideoUseCase:Landroidx/camera/core/VideoCapture;

    if-nez v0, :cond_0

    goto :goto_0

    .line 688
    :cond_0
    invoke-static {}, Landroid/os/SystemClock;->elapsedRealtime()J

    move-result-wide v0

    iget-wide v2, p0, Lcz/acrobits/camera/CameraXController;->mVideoRecordingStart:J

    sub-long/2addr v0, v2

    const-wide/16 v2, 0x3e8

    cmp-long v4, v0, v2

    if-gez v4, :cond_1

    .line 691
    sget-object v4, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v5, Lcz/acrobits/camera/CameraXController$$ExternalSyntheticLambda1;

    invoke-direct {v5, p0}, Lcz/acrobits/camera/CameraXController$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/camera/CameraXController;)V

    sub-long/2addr v2, v0

    invoke-virtual {v4, v5, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    goto :goto_0

    .line 695
    :cond_1
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mVideoUseCase:Landroidx/camera/core/VideoCapture;

    invoke-virtual {v0}, Landroidx/camera/core/VideoCapture;->stopRecording()V

    :cond_2
    :goto_0
    return-void
.end method

.method public getCameraFacing()I
    .locals 1

    .line 863
    iget v0, p0, Lcz/acrobits/camera/CameraXController;->mLensFacing:I

    return v0
.end method

.method public getFlashMode()I
    .locals 1

    .line 837
    iget v0, p0, Lcz/acrobits/camera/CameraXController;->mFlashMode:I

    return v0
.end method

.method public getTorchState()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation

    .line 336
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mCameraSelector:Landroidx/camera/core/CameraSelector;

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return-object v0

    .line 339
    :cond_0
    invoke-static {v0}, Landroidx/camera/core/CameraX;->getCameraWithCameraSelector(Landroidx/camera/core/CameraSelector;)Landroidx/camera/core/impl/CameraInternal;

    move-result-object v0

    invoke-interface {v0}, Landroidx/camera/core/impl/CameraInternal;->getCameraInfoInternal()Landroidx/camera/core/impl/CameraInfoInternal;

    move-result-object v0

    .line 340
    invoke-interface {v0}, Landroidx/camera/core/impl/CameraInfoInternal;->getTorchState()Landroidx/lifecycle/LiveData;

    move-result-object v0

    return-object v0
.end method

.method public hasVideoCaptureCapabilities()Z
    .locals 1

    .line 874
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mVideoUseCase:Landroidx/camera/core/VideoCapture;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isCapturingVideo()Z
    .locals 2

    .line 844
    iget v0, p0, Lcz/acrobits/camera/CameraXController;->mCurrentAnalyzer:I

    const/4 v1, 0x4

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isFlashAvailable()Z
    .locals 1

    .line 296
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mCameraSelector:Landroidx/camera/core/CameraSelector;

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return v0

    .line 299
    :cond_0
    invoke-static {v0}, Landroidx/camera/core/CameraX;->getCameraWithCameraSelector(Landroidx/camera/core/CameraSelector;)Landroidx/camera/core/impl/CameraInternal;

    move-result-object v0

    invoke-interface {v0}, Landroidx/camera/core/impl/CameraInternal;->getCameraInfo()Landroidx/camera/core/CameraInfo;

    move-result-object v0

    invoke-interface {v0}, Landroidx/camera/core/CameraInfo;->hasFlashUnit()Z

    move-result v0

    return v0
.end method

.method public isJobInProgress()Z
    .locals 1

    .line 855
    iget v0, p0, Lcz/acrobits/camera/CameraXController;->mCurrentAnalyzer:I

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method isUseCaseRequested(I)Z
    .locals 1

    .line 917
    iget v0, p0, Lcz/acrobits/camera/CameraXController;->mUseCase:I

    and-int/2addr v0, p1

    if-ne v0, p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public synthetic lambda$endVideoCapture$2$cz-acrobits-camera-CameraXController()V
    .locals 1

    .line 691
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mVideoUseCase:Landroidx/camera/core/VideoCapture;

    invoke-virtual {v0}, Landroidx/camera/core/VideoCapture;->stopRecording()V

    return-void
.end method

.method public synthetic lambda$new$0$cz-acrobits-camera-CameraXController(ILcz/acrobits/camera/CameraXController$OnCameraStartedCallback;)V
    .locals 3

    .line 239
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mCameraProviderFuture:Lcom/google/common/util/concurrent/ListenableFuture;

    invoke-interface {v0}, Lcom/google/common/util/concurrent/ListenableFuture;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroidx/camera/lifecycle/ProcessCameraProvider;

    iput-object v0, p0, Lcz/acrobits/camera/CameraXController;->mCameraProvider:Landroidx/camera/lifecycle/ProcessCameraProvider;

    .line 243
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/ali/AndroidMetrics;->getMetricsWidthPixels()I

    move-result v0

    .line 244
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/ali/AndroidMetrics;->getMetricsHeightPixels()I

    move-result v1

    .line 245
    new-instance v2, Landroid/util/Size;

    invoke-direct {v2, v0, v1}, Landroid/util/Size;-><init>(II)V

    iput-object v2, p0, Lcz/acrobits/camera/CameraXController;->mPreviewSize:Landroid/util/Size;

    .line 246
    new-instance v2, Landroid/util/Rational;

    invoke-direct {v2, v0, v1}, Landroid/util/Rational;-><init>(II)V

    iput-object v2, p0, Lcz/acrobits/camera/CameraXController;->mScreenAspectRatio:Landroid/util/Rational;

    .line 247
    iput p1, p0, Lcz/acrobits/camera/CameraXController;->mFlashUIMode:I

    const/4 p1, 0x1

    .line 249
    invoke-static {p1}, Lcz/acrobits/camera/CameraXController;->isCameraAvailable(I)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 250
    iput p1, p0, Lcz/acrobits/camera/CameraXController;->mLensFacing:I

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    .line 251
    invoke-static {p1}, Lcz/acrobits/camera/CameraXController;->isCameraAvailable(I)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 252
    iput p1, p0, Lcz/acrobits/camera/CameraXController;->mLensFacing:I

    .line 260
    :goto_0
    invoke-direct {p0}, Lcz/acrobits/camera/CameraXController;->initCameraUseCases()V

    .line 261
    invoke-interface {p2}, Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;->onCameraStarted()V

    goto :goto_2

    .line 255
    :cond_1
    sget-object p1, Lcz/acrobits/camera/CameraXController;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "There is no possible camera facing to choose from! Cannot initialize camera."

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    .line 256
    invoke-interface {p2}, Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;->onCameraFailure()V
    :try_end_0
    .catch Ljava/util/concurrent/ExecutionException; {:try_start_0 .. :try_end_0} :catch_1
    .catch Ljava/lang/InterruptedException; {:try_start_0 .. :try_end_0} :catch_0

    return-void

    :catch_0
    move-exception p1

    goto :goto_1

    :catch_1
    move-exception p1

    .line 265
    :goto_1
    invoke-interface {p2}, Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;->onCameraFailure()V

    .line 266
    sget-object p2, Lcz/acrobits/camera/CameraXController;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {p1}, Ljava/lang/Exception;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p2, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :goto_2
    return-void
.end method

.method public synthetic lambda$setupImageAnalysisUseCase$1$cz-acrobits-camera-CameraXController(Landroidx/camera/core/ImageProxy;)V
    .locals 1

    .line 426
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mOnImageAnalysisCallback:Lcz/acrobits/camera/CameraXController$ImageAnalyzeCallback;

    if-eqz v0, :cond_0

    .line 427
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mOnImageAnalysisCallback:Lcz/acrobits/camera/CameraXController$ImageAnalyzeCallback;

    invoke-interface {v0, p1}, Lcz/acrobits/camera/CameraXController$ImageAnalyzeCallback;->analyze(Landroidx/camera/core/ImageProxy;)V

    :cond_0
    return-void
.end method

.method public onStateChanged(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Lifecycle$Event;)V
    .locals 0

    .line 284
    sget-object p1, Landroidx/lifecycle/Lifecycle$Event;->ON_DESTROY:Landroidx/lifecycle/Lifecycle$Event;

    if-ne p2, p1, :cond_0

    .line 285
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraXController;->destroyCameraController()V

    :cond_0
    return-void
.end method

.method public registerCameraFacingChangedCallback(Lcz/acrobits/camera/CameraXController$CameraFacingChangedCallback;)V
    .locals 1

    .line 928
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mCameraFacingChangedCallbacks:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public registerFlashModeChangedCallback(Lcz/acrobits/camera/CameraXController$FlashModeChangedCallback;)V
    .locals 1

    .line 972
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mFlashModeChangedCallbacks:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public registerOnResultSavedCallback(Lcz/acrobits/camera/CameraXController$OnCameraResultCallback;)V
    .locals 1

    .line 956
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mOnCameraResultCallbacks:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public setFlashMode(I)V
    .locals 1

    .line 819
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraXController;->isFlashAvailable()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 822
    :cond_0
    iget v0, p0, Lcz/acrobits/camera/CameraXController;->mFlashMode:I

    if-ne p1, v0, :cond_1

    return-void

    .line 825
    :cond_1
    iput p1, p0, Lcz/acrobits/camera/CameraXController;->mFlashMode:I

    .line 826
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mImageUseCase:Landroidx/camera/core/ImageCapture;

    invoke-virtual {v0, p1}, Landroidx/camera/core/ImageCapture;->setFlashMode(I)V

    .line 829
    invoke-direct {p0}, Lcz/acrobits/camera/CameraXController;->invokeFlashModeChanged()V

    return-void
.end method

.method public setImageAnalysisCallback(Lcz/acrobits/camera/CameraXController$ImageAnalyzeCallback;)V
    .locals 0

    .line 942
    iput-object p1, p0, Lcz/acrobits/camera/CameraXController;->mOnImageAnalysisCallback:Lcz/acrobits/camera/CameraXController$ImageAnalyzeCallback;

    return-void
.end method

.method public setOrientation(I)V
    .locals 6

    .line 743
    iget v0, p0, Lcz/acrobits/camera/CameraXController;->mOrientation:I

    if-ne p1, v0, :cond_0

    return-void

    .line 746
    :cond_0
    sget-object v0, Lcz/acrobits/camera/CameraXController;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Device orientation changed to: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 747
    iput p1, p0, Lcz/acrobits/camera/CameraXController;->mOrientation:I

    const/4 p1, 0x2

    .line 749
    invoke-virtual {p0, p1}, Lcz/acrobits/camera/CameraXController;->isUseCaseRequested(I)Z

    move-result p1

    const/4 v0, 0x0

    const/4 v1, 0x1

    if-eqz p1, :cond_1

    iget-object p1, p0, Lcz/acrobits/camera/CameraXController;->mImageUseCase:Landroidx/camera/core/ImageCapture;

    if-eqz p1, :cond_1

    .line 752
    iget-object v2, p0, Lcz/acrobits/camera/CameraXController;->mCameraProvider:Landroidx/camera/lifecycle/ProcessCameraProvider;

    new-array v3, v1, [Landroidx/camera/core/UseCase;

    aput-object p1, v3, v0

    invoke-virtual {v2, v3}, Landroidx/camera/lifecycle/ProcessCameraProvider;->unbind([Landroidx/camera/core/UseCase;)V

    .line 753
    invoke-direct {p0}, Lcz/acrobits/camera/CameraXController;->setupImageUseCase()Landroidx/camera/core/ImageCapture;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/camera/CameraXController;->mImageUseCase:Landroidx/camera/core/ImageCapture;

    .line 754
    iget-object v2, p0, Lcz/acrobits/camera/CameraXController;->mCameraProvider:Landroidx/camera/lifecycle/ProcessCameraProvider;

    iget-object v3, p0, Lcz/acrobits/camera/CameraXController;->mLifecycleOwner:Landroidx/lifecycle/LifecycleOwner;

    iget-object v4, p0, Lcz/acrobits/camera/CameraXController;->mCameraSelector:Landroidx/camera/core/CameraSelector;

    new-array v5, v1, [Landroidx/camera/core/UseCase;

    aput-object p1, v5, v0

    invoke-virtual {v2, v3, v4, v5}, Landroidx/camera/lifecycle/ProcessCameraProvider;->bindToLifecycle(Landroidx/lifecycle/LifecycleOwner;Landroidx/camera/core/CameraSelector;[Landroidx/camera/core/UseCase;)Landroidx/camera/core/Camera;

    :cond_1
    const/4 p1, 0x4

    .line 756
    invoke-virtual {p0, p1}, Lcz/acrobits/camera/CameraXController;->isUseCaseRequested(I)Z

    move-result p1

    if-eqz p1, :cond_2

    iget-object p1, p0, Lcz/acrobits/camera/CameraXController;->mVideoUseCase:Landroidx/camera/core/VideoCapture;

    if-eqz p1, :cond_2

    .line 759
    iget-object v2, p0, Lcz/acrobits/camera/CameraXController;->mCameraProvider:Landroidx/camera/lifecycle/ProcessCameraProvider;

    new-array v3, v1, [Landroidx/camera/core/UseCase;

    aput-object p1, v3, v0

    invoke-virtual {v2, v3}, Landroidx/camera/lifecycle/ProcessCameraProvider;->unbind([Landroidx/camera/core/UseCase;)V

    .line 760
    invoke-direct {p0}, Lcz/acrobits/camera/CameraXController;->setupVideoUseCase()Landroidx/camera/core/VideoCapture;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/camera/CameraXController;->mVideoUseCase:Landroidx/camera/core/VideoCapture;

    .line 761
    iget-object v2, p0, Lcz/acrobits/camera/CameraXController;->mCameraProvider:Landroidx/camera/lifecycle/ProcessCameraProvider;

    iget-object v3, p0, Lcz/acrobits/camera/CameraXController;->mLifecycleOwner:Landroidx/lifecycle/LifecycleOwner;

    iget-object v4, p0, Lcz/acrobits/camera/CameraXController;->mCameraSelector:Landroidx/camera/core/CameraSelector;

    new-array v1, v1, [Landroidx/camera/core/UseCase;

    aput-object p1, v1, v0

    invoke-virtual {v2, v3, v4, v1}, Landroidx/camera/lifecycle/ProcessCameraProvider;->bindToLifecycle(Landroidx/lifecycle/LifecycleOwner;Landroidx/camera/core/CameraSelector;[Landroidx/camera/core/UseCase;)Landroidx/camera/core/Camera;

    :cond_2
    return-void
.end method

.method public setPreviewSize(Landroid/util/Size;)V
    .locals 0

    .line 275
    iput-object p1, p0, Lcz/acrobits/camera/CameraXController;->mPreviewSize:Landroid/util/Size;

    .line 276
    invoke-direct {p0}, Lcz/acrobits/camera/CameraXController;->initCameraUseCases()V

    return-void
.end method

.method public startImageAnalysis()Z
    .locals 4

    const/16 v0, 0x8

    .line 703
    invoke-virtual {p0, v0}, Lcz/acrobits/camera/CameraXController;->isUseCaseRequested(I)Z

    move-result v1

    const/4 v2, 0x0

    if-nez v1, :cond_0

    .line 705
    sget-object v0, Lcz/acrobits/camera/CameraXController;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Can\'t start frames analysis due to is not enabled!"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return v2

    .line 709
    :cond_0
    iget v1, p0, Lcz/acrobits/camera/CameraXController;->mCurrentAnalyzer:I

    if-eqz v1, :cond_1

    return v2

    .line 713
    :cond_1
    iget-object v1, p0, Lcz/acrobits/camera/CameraXController;->mCameraProvider:Landroidx/camera/lifecycle/ProcessCameraProvider;

    iget-object v3, p0, Lcz/acrobits/camera/CameraXController;->mImageAnalysisUseCase:Landroidx/camera/core/ImageAnalysis;

    invoke-virtual {v1, v3}, Landroidx/camera/lifecycle/ProcessCameraProvider;->isBound(Landroidx/camera/core/UseCase;)Z

    move-result v1

    if-nez v1, :cond_2

    .line 715
    iget-object v1, p0, Lcz/acrobits/camera/CameraXController;->mImageAnalysisUseCase:Landroidx/camera/core/ImageAnalysis;

    invoke-direct {p0, v1}, Lcz/acrobits/camera/CameraXController;->bindUseCase(Landroidx/camera/core/UseCase;)Z

    move-result v1

    if-nez v1, :cond_2

    return v2

    .line 719
    :cond_2
    iput v0, p0, Lcz/acrobits/camera/CameraXController;->mCurrentAnalyzer:I

    const/4 v0, 0x1

    return v0
.end method

.method startVideoCapture()Z
    .locals 5

    const/4 v0, 0x4

    .line 607
    invoke-virtual {p0, v0}, Lcz/acrobits/camera/CameraXController;->isUseCaseRequested(I)Z

    move-result v1

    const/4 v2, 0x0

    if-nez v1, :cond_0

    .line 609
    sget-object v0, Lcz/acrobits/camera/CameraXController;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Cannot capture video if video capture is not enabled!"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return v2

    .line 613
    :cond_0
    iget v1, p0, Lcz/acrobits/camera/CameraXController;->mCurrentAnalyzer:I

    if-eqz v1, :cond_1

    return v2

    .line 617
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraXController;->hasVideoCaptureCapabilities()Z

    move-result v1

    if-nez v1, :cond_2

    .line 619
    sget-object v0, Lcz/acrobits/camera/CameraXController;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Trying to start video capture, but controller does not have video capture capabilities."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return v2

    .line 623
    :cond_2
    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-static {v1}, Lcz/acrobits/camera/CameraXController;->getTempOutputFile(Lcz/acrobits/libsoftphone/internal/MediaType;)Ljava/io/File;

    move-result-object v1

    if-nez v1, :cond_3

    .line 626
    sget-object v0, Lcz/acrobits/camera/CameraXController;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Video capture temp file was null!"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/Object;)V

    return v2

    .line 630
    :cond_3
    iget-object v3, p0, Lcz/acrobits/camera/CameraXController;->mCameraProvider:Landroidx/camera/lifecycle/ProcessCameraProvider;

    iget-object v4, p0, Lcz/acrobits/camera/CameraXController;->mVideoUseCase:Landroidx/camera/core/VideoCapture;

    invoke-virtual {v3, v4}, Landroidx/camera/lifecycle/ProcessCameraProvider;->isBound(Landroidx/camera/core/UseCase;)Z

    move-result v3

    if-nez v3, :cond_4

    .line 632
    iget-object v3, p0, Lcz/acrobits/camera/CameraXController;->mVideoUseCase:Landroidx/camera/core/VideoCapture;

    invoke-direct {p0, v3}, Lcz/acrobits/camera/CameraXController;->bindUseCase(Landroidx/camera/core/UseCase;)Z

    move-result v3

    if-nez v3, :cond_4

    return v2

    .line 636
    :cond_4
    iput v0, p0, Lcz/acrobits/camera/CameraXController;->mCurrentAnalyzer:I

    .line 639
    new-instance v0, Landroidx/camera/core/VideoCapture$Metadata;

    invoke-direct {v0}, Landroidx/camera/core/VideoCapture$Metadata;-><init>()V

    .line 640
    new-instance v2, Landroidx/camera/core/VideoCapture$OutputFileOptions$Builder;

    invoke-direct {v2, v1}, Landroidx/camera/core/VideoCapture$OutputFileOptions$Builder;-><init>(Ljava/io/File;)V

    .line 641
    invoke-virtual {v2, v0}, Landroidx/camera/core/VideoCapture$OutputFileOptions$Builder;->setMetadata(Landroidx/camera/core/VideoCapture$Metadata;)Landroidx/camera/core/VideoCapture$OutputFileOptions$Builder;

    move-result-object v0

    .line 642
    invoke-virtual {v0}, Landroidx/camera/core/VideoCapture$OutputFileOptions$Builder;->build()Landroidx/camera/core/VideoCapture$OutputFileOptions;

    move-result-object v0

    .line 644
    iget-object v2, p0, Lcz/acrobits/camera/CameraXController;->mVideoUseCase:Landroidx/camera/core/VideoCapture;

    .line 646
    invoke-static {}, Landroidx/camera/core/impl/utils/executor/CameraXExecutors;->mainThreadExecutor()Ljava/util/concurrent/ScheduledExecutorService;

    move-result-object v3

    new-instance v4, Lcz/acrobits/camera/CameraXController$2;

    invoke-direct {v4, p0, v1}, Lcz/acrobits/camera/CameraXController$2;-><init>(Lcz/acrobits/camera/CameraXController;Ljava/io/File;)V

    .line 644
    invoke-virtual {v2, v0, v3, v4}, Landroidx/camera/core/VideoCapture;->startRecording(Landroidx/camera/core/VideoCapture$OutputFileOptions;Ljava/util/concurrent/Executor;Landroidx/camera/core/VideoCapture$OnVideoSavedCallback;)V

    .line 671
    invoke-static {}, Landroid/os/SystemClock;->elapsedRealtime()J

    move-result-wide v0

    iput-wide v0, p0, Lcz/acrobits/camera/CameraXController;->mVideoRecordingStart:J

    const/4 v0, 0x1

    return v0
.end method

.method public stopImageAnalysis()V
    .locals 2

    .line 728
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mImageAnalysisUseCase:Landroidx/camera/core/ImageAnalysis;

    invoke-direct {p0, v0}, Lcz/acrobits/camera/CameraXController;->unbindUseCase(Landroidx/camera/core/UseCase;)V

    .line 730
    iget v0, p0, Lcz/acrobits/camera/CameraXController;->mCurrentAnalyzer:I

    const/16 v1, 0x8

    if-ne v0, v1, :cond_0

    const/4 v0, 0x0

    .line 731
    iput v0, p0, Lcz/acrobits/camera/CameraXController;->mCurrentAnalyzer:I

    :cond_0
    return-void
.end method

.method public switchCameraFacing()V
    .locals 2

    .line 790
    iget v0, p0, Lcz/acrobits/camera/CameraXController;->mCurrentAnalyzer:I

    if-eqz v0, :cond_0

    .line 792
    sget-object v0, Lcz/acrobits/camera/CameraXController;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Trying to switch camera facing while it is occupied!"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-void

    .line 797
    :cond_0
    iget v0, p0, Lcz/acrobits/camera/CameraXController;->mLensFacing:I

    if-nez v0, :cond_1

    const/4 v0, 0x1

    goto :goto_0

    :cond_1
    const/4 v0, 0x0

    .line 801
    :goto_0
    invoke-static {v0}, Lcz/acrobits/camera/CameraXController;->isCameraAvailable(I)Z

    move-result v1

    if-nez v1, :cond_2

    return-void

    .line 805
    :cond_2
    iput v0, p0, Lcz/acrobits/camera/CameraXController;->mLensFacing:I

    .line 806
    invoke-direct {p0}, Lcz/acrobits/camera/CameraXController;->initCameraUseCases()V

    .line 809
    invoke-direct {p0}, Lcz/acrobits/camera/CameraXController;->invokeCameraFacingChanged()V

    return-void
.end method

.method public toggleCameraTorch()V
    .locals 2

    .line 906
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraXController;->getTorchState()Landroidx/lifecycle/LiveData;

    move-result-object v0

    .line 907
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraXController;->isFlashAvailable()Z

    move-result v1

    if-eqz v1, :cond_2

    iget-object v1, p0, Lcz/acrobits/camera/CameraXController;->mCameraControl:Landroidx/camera/core/CameraControl;

    if-eqz v1, :cond_2

    if-nez v0, :cond_0

    goto :goto_1

    .line 910
    :cond_0
    invoke-virtual {v0}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    if-nez v0, :cond_1

    const/4 v0, 0x1

    goto :goto_0

    :cond_1
    const/4 v0, 0x0

    :goto_0
    invoke-interface {v1, v0}, Landroidx/camera/core/CameraControl;->enableTorch(Z)Lcom/google/common/util/concurrent/ListenableFuture;

    :cond_2
    :goto_1
    return-void
.end method

.method public unregisterCameraFacingChangedCallback(Lcz/acrobits/camera/CameraXController$CameraFacingChangedCallback;)V
    .locals 1

    .line 935
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mCameraFacingChangedCallbacks:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public unregisterFlashModeChangedCallback(Lcz/acrobits/camera/CameraXController$FlashModeChangedCallback;)V
    .locals 1

    .line 979
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mFlashModeChangedCallbacks:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public unregisterOnResultSavedCallback(Lcz/acrobits/camera/CameraXController$OnCameraResultCallback;)V
    .locals 1

    .line 963
    iget-object v0, p0, Lcz/acrobits/camera/CameraXController;->mOnCameraResultCallbacks:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->remove(Ljava/lang/Object;)Z

    return-void
.end method
