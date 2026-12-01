.class public Lcz/acrobits/qrcode/QRCodeActivity;
.super Lcz/acrobits/app/Activity;
.source "QRCodeActivity.java"

# interfaces
.implements Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;
.implements Lcz/acrobits/util/systemUIcontroller/SystemUIControlDelegate;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/qrcode/QRCodeActivity$Contract;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mBackButton:Landroid/widget/ImageView;

.field private mCameraFragment:Lcz/acrobits/camera/CameraFragment;

.field private mDocumentPicker:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "[",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private mFadeAnimation:Landroidx/transition/Fade;

.field private mGalleryButton:Landroid/widget/ImageView;

.field private mIsAnimationRunning:Z

.field private mIsInGallery:Z

.field private mLastLoadedQrString:Ljava/lang/String;

.field private mQRScanningProcessor:Lcz/acrobits/qrcode/QRScanningProcessor;

.field private mRootLayout:Landroid/widget/FrameLayout;

.field private mScanIndicator:Landroid/view/ViewGroup;

.field private mSystemUIController:Lcz/acrobits/util/systemUIcontroller/SystemUIController;

.field private mTimeOfLastReportedCode:J


# direct methods
.method public static synthetic $r8$lambda$xxpQdUKnxSokUQx1FVr0YcYRa2g(Lcz/acrobits/qrcode/QRCodeActivity;Landroid/net/Uri;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/qrcode/QRCodeActivity;->onDocumentSelected(Landroid/net/Uri;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$fgetmIsAnimationRunning(Lcz/acrobits/qrcode/QRCodeActivity;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mIsAnimationRunning:Z

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmLastLoadedQrString(Lcz/acrobits/qrcode/QRCodeActivity;)Ljava/lang/String;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mLastLoadedQrString:Ljava/lang/String;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmTimeOfLastReportedCode(Lcz/acrobits/qrcode/QRCodeActivity;)J
    .locals 2

    iget-wide v0, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mTimeOfLastReportedCode:J

    return-wide v0
.end method

.method static bridge synthetic -$$Nest$fputmIsAnimationRunning(Lcz/acrobits/qrcode/QRCodeActivity;Z)V
    .locals 0

    iput-boolean p1, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mIsAnimationRunning:Z

    return-void
.end method

.method static bridge synthetic -$$Nest$fputmLastLoadedQrString(Lcz/acrobits/qrcode/QRCodeActivity;Ljava/lang/String;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mLastLoadedQrString:Ljava/lang/String;

    return-void
.end method

.method static bridge synthetic -$$Nest$fputmTimeOfLastReportedCode(Lcz/acrobits/qrcode/QRCodeActivity;J)V
    .locals 0

    iput-wide p1, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mTimeOfLastReportedCode:J

    return-void
.end method

.method static bridge synthetic -$$Nest$mgetQrString(Lcz/acrobits/qrcode/QRCodeActivity;Ljava/util/List;)Ljava/lang/String;
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/qrcode/QRCodeActivity;->getQrString(Ljava/util/List;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method static bridge synthetic -$$Nest$mshowScanIndicator(Lcz/acrobits/qrcode/QRCodeActivity;Z)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/qrcode/QRCodeActivity;->showScanIndicator(Z)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 65
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/qrcode/QRCodeActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/qrcode/QRCodeActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 2

    .line 36
    invoke-direct {p0}, Lcz/acrobits/app/Activity;-><init>()V

    const/4 v0, 0x0

    .line 67
    iput-object v0, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mLastLoadedQrString:Ljava/lang/String;

    const-wide/16 v0, 0x0

    .line 68
    iput-wide v0, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mTimeOfLastReportedCode:J

    return-void
.end method

.method private getQrString(Ljava/util/List;)Ljava/lang/String;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;)",
            "Ljava/lang/String;"
        }
    .end annotation

    .line 243
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 244
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    .line 245
    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-nez v2, :cond_0

    .line 246
    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    goto :goto_0

    .line 248
    :cond_1
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method private onDocumentSelected(Landroid/net/Uri;)V
    .locals 1

    const/4 v0, 0x0

    .line 316
    iput-boolean v0, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mIsInGallery:Z

    if-eqz p1, :cond_0

    .line 319
    new-instance v0, Lcz/acrobits/qrcode/QRBitmapExtractor;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/qrcode/QRBitmapExtractor;-><init>(Landroid/content/Context;Landroid/net/Uri;)V

    invoke-virtual {v0}, Lcz/acrobits/qrcode/QRBitmapExtractor;->getQRBitmap()Landroid/graphics/Bitmap;

    move-result-object p1

    .line 320
    iget-object v0, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mQRScanningProcessor:Lcz/acrobits/qrcode/QRScanningProcessor;

    invoke-virtual {v0, p1}, Lcz/acrobits/qrcode/QRScanningProcessor;->detectBarCodeFromBitmap(Landroid/graphics/Bitmap;)V

    :cond_0
    return-void
.end method

.method private showScanIndicator(Z)V
    .locals 2

    .line 225
    iget-object v0, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mRootLayout:Landroid/widget/FrameLayout;

    iget-object v1, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mFadeAnimation:Landroidx/transition/Fade;

    invoke-static {v0, v1}, Landroidx/transition/TransitionManager;->beginDelayedTransition(Landroid/view/ViewGroup;Landroidx/transition/Transition;)V

    .line 226
    iget-object v0, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mScanIndicator:Landroid/view/ViewGroup;

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/4 p1, 0x4

    :goto_0
    invoke-virtual {v0, p1}, Landroid/view/ViewGroup;->setVisibility(I)V

    return-void
.end method


# virtual methods
.method public finisActivity(Ljava/util/ArrayList;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/ArrayList<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    .line 255
    new-instance v0, Landroid/content/Intent;

    invoke-direct {v0}, Landroid/content/Intent;-><init>()V

    const-string v1, "qrcode"

    .line 256
    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/io/Serializable;)Landroid/content/Intent;

    const/4 p1, -0x1

    .line 257
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/qrcode/QRCodeActivity;->setResult(ILandroid/content/Intent;)V

    .line 258
    invoke-virtual {p0}, Lcz/acrobits/qrcode/QRCodeActivity;->finish()V

    return-void
.end method

.method public getCameraUseCase()I
    .locals 1

    const/16 v0, 0x9

    return v0
.end method

.method public getFlashUiModeSetting()I
    .locals 1

    const/4 v0, 0x2

    return v0
.end method

.method public getSystemUIController()Lcz/acrobits/util/systemUIcontroller/SystemUIController;
    .locals 1

    .line 290
    iget-object v0, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mSystemUIController:Lcz/acrobits/util/systemUIcontroller/SystemUIController;

    return-object v0
.end method

.method public synthetic lambda$onGalleryButtonClicked$0$cz-acrobits-qrcode-QRCodeActivity(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 2

    const/4 p1, 0x1

    .line 307
    iput-boolean p1, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mIsInGallery:Z

    .line 308
    iget-object p1, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mDocumentPicker:Landroidx/activity/result/ActivityResultLauncher;

    const-string v0, "image/*"

    const-string v1, "application/pdf"

    filled-new-array {v0, v1}, [Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    return-void
.end method

.method public synthetic onCameraResult(Ljava/io/File;Lcz/acrobits/libsoftphone/internal/MediaType;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface$-CC;->$default$onCameraResult(Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;Ljava/io/File;Lcz/acrobits/libsoftphone/internal/MediaType;)V

    return-void
.end method

.method public onCameraStarted()V
    .locals 2

    .line 298
    iget-object v0, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mCameraFragment:Lcz/acrobits/camera/CameraFragment;

    iget-object v1, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mQRScanningProcessor:Lcz/acrobits/qrcode/QRScanningProcessor;

    invoke-virtual {v0, v1}, Lcz/acrobits/camera/CameraFragment;->setOnImageAnalyzeCallback(Lcz/acrobits/camera/CameraXController$ImageAnalyzeCallback;)V

    return-void
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 3

    .line 87
    invoke-virtual {p0}, Lcz/acrobits/qrcode/QRCodeActivity;->getMetaData()Landroid/os/Bundle;

    move-result-object v0

    const-string v1, "cz.acrobits.app.start"

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/os/Bundle;->putBoolean(Ljava/lang/String;Z)V

    .line 89
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 90
    sget p1, Lcz/acrobits/gui/R$layout;->qrscanner:I

    invoke-virtual {p0, p1}, Lcz/acrobits/qrcode/QRCodeActivity;->setContentView(I)V

    .line 91
    invoke-virtual {p0}, Lcz/acrobits/qrcode/QRCodeActivity;->setUpAnimation()V

    .line 93
    sget p1, Lcz/acrobits/gui/R$id;->qr_scanner_root:I

    invoke-virtual {p0, p1}, Lcz/acrobits/qrcode/QRCodeActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/FrameLayout;

    iput-object p1, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mRootLayout:Landroid/widget/FrameLayout;

    .line 94
    sget p1, Lcz/acrobits/gui/R$id;->qr_scanner_indicator:I

    invoke-virtual {p0, p1}, Lcz/acrobits/qrcode/QRCodeActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/view/ViewGroup;

    iput-object p1, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mScanIndicator:Landroid/view/ViewGroup;

    .line 95
    sget p1, Lcz/acrobits/gui/R$id;->btn_gallery:I

    invoke-virtual {p0, p1}, Lcz/acrobits/qrcode/QRCodeActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mGalleryButton:Landroid/widget/ImageView;

    .line 96
    new-instance v0, Lcz/acrobits/qrcode/QRCodeActivity$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/qrcode/QRCodeActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/qrcode/QRCodeActivity;)V

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 98
    new-instance p1, Lcz/acrobits/camera/CameraFragment;

    invoke-direct {p1}, Lcz/acrobits/camera/CameraFragment;-><init>()V

    iput-object p1, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mCameraFragment:Lcz/acrobits/camera/CameraFragment;

    .line 99
    new-instance p1, Lcz/acrobits/qrcode/QRScanningProcessor;

    new-instance v0, Lcz/acrobits/qrcode/QRCodeActivity$1;

    invoke-direct {v0, p0}, Lcz/acrobits/qrcode/QRCodeActivity$1;-><init>(Lcz/acrobits/qrcode/QRCodeActivity;)V

    invoke-direct {p1, v0}, Lcz/acrobits/qrcode/QRScanningProcessor;-><init>(Lcz/acrobits/qrcode/QRScanningProcessor$OnQrCodeResultListener;)V

    iput-object p1, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mQRScanningProcessor:Lcz/acrobits/qrcode/QRScanningProcessor;

    .line 135
    new-instance p1, Lcz/acrobits/qrcode/QRCodeActivity$2;

    invoke-direct {p1, p0}, Lcz/acrobits/qrcode/QRCodeActivity$2;-><init>(Lcz/acrobits/qrcode/QRCodeActivity;)V

    iput-object p1, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mSystemUIController:Lcz/acrobits/util/systemUIcontroller/SystemUIController;

    .line 165
    sget p1, Lcz/acrobits/gui/R$id;->qrcode_preview_container:I

    invoke-virtual {p0, p1}, Lcz/acrobits/qrcode/QRCodeActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/FrameLayout;

    .line 166
    invoke-virtual {p0}, Lcz/acrobits/qrcode/QRCodeActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/fragment/app/FragmentManager;->beginTransaction()Landroidx/fragment/app/FragmentTransaction;

    move-result-object v0

    .line 167
    invoke-virtual {p1}, Landroid/widget/FrameLayout;->getId()I

    move-result p1

    iget-object v1, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mCameraFragment:Lcz/acrobits/camera/CameraFragment;

    invoke-virtual {v0, p1, v1}, Landroidx/fragment/app/FragmentTransaction;->replace(ILandroidx/fragment/app/Fragment;)Landroidx/fragment/app/FragmentTransaction;

    move-result-object p1

    .line 168
    invoke-virtual {p1}, Landroidx/fragment/app/FragmentTransaction;->commit()I

    .line 170
    new-instance p1, Landroidx/activity/result/contract/ActivityResultContracts$OpenDocument;

    invoke-direct {p1}, Landroidx/activity/result/contract/ActivityResultContracts$OpenDocument;-><init>()V

    new-instance v0, Lcz/acrobits/qrcode/QRCodeActivity$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/qrcode/QRCodeActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/qrcode/QRCodeActivity;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/qrcode/QRCodeActivity;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mDocumentPicker:Landroidx/activity/result/ActivityResultLauncher;

    return-void
.end method

.method public onGalleryButtonClicked(Landroid/view/View;)V
    .locals 1

    const-string p1, "android.permission.READ_EXTERNAL_STORAGE"

    .line 305
    invoke-static {p1}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings(Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object p1

    new-instance v0, Lcz/acrobits/qrcode/QRCodeActivity$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Lcz/acrobits/qrcode/QRCodeActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/qrcode/QRCodeActivity;)V

    invoke-interface {p1, v0}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    return-void
.end method

.method public onStop()V
    .locals 1

    .line 234
    invoke-super {p0}, Lcz/acrobits/app/Activity;->onStop()V

    .line 235
    iget-boolean v0, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mIsInGallery:Z

    if-nez v0, :cond_0

    .line 236
    invoke-virtual {p0}, Lcz/acrobits/qrcode/QRCodeActivity;->finish()V

    :cond_0
    return-void
.end method

.method public setUpAnimation()V
    .locals 3

    .line 179
    new-instance v0, Landroidx/transition/Fade;

    invoke-direct {v0}, Landroidx/transition/Fade;-><init>()V

    iput-object v0, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mFadeAnimation:Landroidx/transition/Fade;

    const-wide/16 v1, 0x12c

    .line 180
    invoke-virtual {v0, v1, v2}, Landroidx/transition/Fade;->setDuration(J)Landroidx/transition/Transition;

    .line 181
    iget-object v0, p0, Lcz/acrobits/qrcode/QRCodeActivity;->mFadeAnimation:Landroidx/transition/Fade;

    new-instance v1, Lcz/acrobits/qrcode/QRCodeActivity$3;

    invoke-direct {v1, p0}, Lcz/acrobits/qrcode/QRCodeActivity$3;-><init>(Lcz/acrobits/qrcode/QRCodeActivity;)V

    invoke-virtual {v0, v1}, Landroidx/transition/Fade;->addListener(Landroidx/transition/Transition$TransitionListener;)Landroidx/transition/Transition;

    return-void
.end method

.method public shouldShowCapturingUi()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method
