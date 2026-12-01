.class public Lcz/acrobits/camera/CameraFragment;
.super Lcz/acrobits/app/Fragment;
.source "CameraFragment.java"

# interfaces
.implements Lcz/acrobits/camera/CameraXController$OnCameraResultCallback;
.implements Lcz/acrobits/util/systemUIcontroller/SystemUIControlFragment;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;
    }
.end annotation


# static fields
.field private static final ANIMATION_FLASH_FAST_MILLIS:J = 0x32L

.field private static final ANIMATION_FLASH_SLOW_MILLIS:J = 0x64L

.field public static final EXTRA_CAPTURE_IMAGE:Ljava/lang/String; = "_capture_image"

.field public static final EXTRA_CAPTURE_VIDEO:Ljava/lang/String; = "_capture_video"

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final SENSORS_FREQUENCY:I

.field private mCameraController:Lcz/acrobits/camera/CameraXController;

.field private mCameraStartAttempted:Z

.field private mCameraSwitchDrawables:Ljava/util/HashMap;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/HashMap<",
            "Ljava/lang/Integer;",
            "Landroid/graphics/drawable/Drawable;",
            ">;"
        }
    .end annotation
.end field

.field private mCaptureButton:Landroid/widget/ImageView;

.field private mCloseButton:Landroid/widget/ImageView;

.field private mDeviceOrientationCatcher:Lcz/acrobits/camera/DeviceOrientationCatcher;

.field private mFlashAvailable:Z

.field private mFlashModeButton:Landroid/widget/ImageSwitcher;

.field private mHintView:Landroid/widget/TextView;

.field private mNormalDrawable:Landroid/graphics/drawable/Drawable;

.field private mPressedDrawable:Landroid/graphics/drawable/Drawable;

.field private mPreviewView:Landroidx/camera/view/PreviewView;

.field private mRecordingContainer:Landroid/view/View;

.field private mRecordingTime:Landroid/widget/Chronometer;

.field private mSwitchFacingButton:Landroid/widget/ImageView;

.field private mVideoEnabledCurrent:Z


# direct methods
.method public static synthetic $r8$lambda$EHFSTEsvmh7vrTJUz1d0Wp9Ue9A(Lcz/acrobits/camera/CameraFragment;Landroid/view/View;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/camera/CameraFragment;->onFacingSwitchButtonClicked(Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$Lb7gqQzSF4X0s2QI7zEUs6KrpSA(Lcz/acrobits/camera/CameraFragment;I)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/camera/CameraFragment;->cameraFacingSet(I)V

    return-void
.end method

.method public static synthetic $r8$lambda$N8N7keHlMuUF5Pg10z0GWMJQNz0(Lcz/acrobits/camera/CameraFragment;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->attemptCameraStart()V

    return-void
.end method

.method public static synthetic $r8$lambda$PNq5odcNqUxOoHggOy64eclJnQE(Lcz/acrobits/camera/CameraFragment;)Landroid/widget/ImageView;
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->getFlashImageView()Landroid/widget/ImageView;

    move-result-object p0

    return-object p0
.end method

.method public static synthetic $r8$lambda$RuPL_zTLdPnK6C-WJZh5Gg0BAu0(Lcz/acrobits/camera/CameraFragment;Landroid/view/View;)Z
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/camera/CameraFragment;->onCaptureLongClick(Landroid/view/View;)Z

    move-result p0

    return p0
.end method

.method public static synthetic $r8$lambda$XItlVVLIqCkScFC21iC2FQN4Yj0(Lcz/acrobits/camera/CameraFragment;Landroid/view/View;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/camera/CameraFragment;->onFlashModeButtonClicked(Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$YGtH40tDWOGGWYqotLaWhMfxakU(Lcz/acrobits/camera/CameraFragment;Landroid/view/View;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/camera/CameraFragment;->onCaptureClick(Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$oCiUfu3_T09XMSfmCLEHps6cQ1Q(Lcz/acrobits/camera/CameraFragment;I)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/camera/CameraFragment;->flashModeChanged(I)V

    return-void
.end method

.method public static synthetic $r8$lambda$qVMbDnr2vZTngaQpWc_kqoXbQC8(Lcz/acrobits/camera/CameraFragment;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->restoreButtonState()V

    return-void
.end method

.method public static synthetic $r8$lambda$vj2rDfOrd9IY-K1B2zPK754MpnU(Lcz/acrobits/camera/CameraFragment;Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/camera/CameraFragment;->onCaptureButtonTouch(Landroid/view/View;Landroid/view/MotionEvent;)Z

    move-result p0

    return p0
.end method

.method static bridge synthetic -$$Nest$monCameraReady(Lcz/acrobits/camera/CameraFragment;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->onCameraReady()V

    return-void
.end method

.method static bridge synthetic -$$Nest$mshowCameraMissingAndFinish(Lcz/acrobits/camera/CameraFragment;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->showCameraMissingAndFinish()V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 59
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/camera/CameraFragment;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/camera/CameraFragment;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 54
    invoke-direct {p0}, Lcz/acrobits/app/Fragment;-><init>()V

    const/4 v0, 0x1

    .line 88
    iput-boolean v0, p0, Lcz/acrobits/camera/CameraFragment;->mFlashAvailable:Z

    const/4 v0, 0x3

    .line 98
    iput v0, p0, Lcz/acrobits/camera/CameraFragment;->SENSORS_FREQUENCY:I

    return-void
.end method

.method private animateView(Landroid/view/View;I)V
    .locals 1

    .line 736
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraFragment;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0, p2}, Landroid/view/animation/AnimationUtils;->loadAnimation(Landroid/content/Context;I)Landroid/view/animation/Animation;

    move-result-object p2

    .line 737
    invoke-virtual {p1}, Landroid/view/View;->bringToFront()V

    const/4 v0, 0x1

    .line 738
    invoke-virtual {p2, v0}, Landroid/view/animation/Animation;->setFillAfter(Z)V

    .line 739
    invoke-virtual {p1, p2}, Landroid/view/View;->startAnimation(Landroid/view/animation/Animation;)V

    return-void
.end method

.method private attemptCameraStart()V
    .locals 2

    .line 439
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraFragment;->isCameraStarted()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 442
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraFragment;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/Lifecycle;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object v0

    sget-object v1, Landroidx/lifecycle/Lifecycle$State;->RESUMED:Landroidx/lifecycle/Lifecycle$State;

    if-ne v0, v1, :cond_1

    .line 444
    new-instance v0, Lcz/acrobits/camera/CameraFragment$1;

    invoke-direct {v0, p0}, Lcz/acrobits/camera/CameraFragment$1;-><init>(Lcz/acrobits/camera/CameraFragment;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/camera/CameraFragment;->startCamera(Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;)V

    :cond_1
    return-void
.end method

.method private cameraFacingSet(I)V
    .locals 2

    .line 652
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mSwitchFacingButton:Landroid/widget/ImageView;

    iget-object v1, p0, Lcz/acrobits/camera/CameraFragment;->mCameraSwitchDrawables:Ljava/util/HashMap;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {v1, p1}, Ljava/util/HashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/graphics/drawable/Drawable;

    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 654
    iget-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    invoke-virtual {p1}, Lcz/acrobits/camera/CameraXController;->isFlashAvailable()Z

    move-result p1

    invoke-direct {p0, p1}, Lcz/acrobits/camera/CameraFragment;->setFlashAvailable(Z)V

    .line 655
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->updateVideoEnabledState()V

    return-void
.end method

.method private createOrientationCatcher()V
    .locals 3

    .line 428
    new-instance v0, Lcz/acrobits/camera/DeviceOrientationCatcher;

    invoke-virtual {p0}, Lcz/acrobits/camera/CameraFragment;->requireContext()Landroid/content/Context;

    move-result-object v1

    const/16 v2, 0xa

    invoke-direct {v0, v1, v2}, Lcz/acrobits/camera/DeviceOrientationCatcher;-><init>(Landroid/content/Context;I)V

    iput-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mDeviceOrientationCatcher:Lcz/acrobits/camera/DeviceOrientationCatcher;

    .line 430
    new-instance v1, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/camera/CameraFragment;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/camera/DeviceOrientationCatcher;->setChangedCallback(Lcz/acrobits/camera/DeviceOrientationCatcher$OnRotationChangedListener;)V

    .line 432
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mDeviceOrientationCatcher:Lcz/acrobits/camera/DeviceOrientationCatcher;

    const/4 v1, 0x3

    invoke-virtual {v0, v1}, Lcz/acrobits/camera/DeviceOrientationCatcher;->startCatching(I)V

    return-void
.end method

.method private endVideoCapture()V
    .locals 1

    .line 617
    iget-boolean v0, p0, Lcz/acrobits/camera/CameraFragment;->mVideoEnabledCurrent:Z

    if-nez v0, :cond_0

    return-void

    .line 621
    :cond_0
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mRecordingTime:Landroid/widget/Chronometer;

    invoke-virtual {v0}, Landroid/widget/Chronometer;->stop()V

    .line 622
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    invoke-virtual {v0}, Lcz/acrobits/camera/CameraXController;->endVideoCapture()V

    return-void
.end method

.method private flashModeChanged(I)V
    .locals 2

    if-eqz p1, :cond_2

    const/4 v0, 0x1

    if-eq p1, v0, :cond_1

    .line 677
    iget-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mFlashModeButton:Landroid/widget/ImageSwitcher;

    .line 678
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->getFragmentInterface()Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;->getFlashUiModeSetting()I

    move-result v0

    const/4 v1, 0x2

    if-ne v0, v1, :cond_0

    .line 679
    sget v0, Lcz/acrobits/gui/R$drawable;->ic_flash_torch:I

    goto :goto_0

    .line 680
    :cond_0
    sget v0, Lcz/acrobits/gui/R$drawable;->ic_flash_off:I

    .line 677
    :goto_0
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/ImageSwitcher;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    goto :goto_1

    .line 668
    :cond_1
    iget-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mFlashModeButton:Landroid/widget/ImageSwitcher;

    sget v0, Lcz/acrobits/gui/R$drawable;->ic_flash_on:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/ImageSwitcher;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    goto :goto_1

    .line 672
    :cond_2
    iget-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mFlashModeButton:Landroid/widget/ImageSwitcher;

    sget v0, Lcz/acrobits/gui/R$drawable;->ic_flash_auto:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/ImageSwitcher;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    :goto_1
    return-void
.end method

.method private getFlashImageView()Landroid/widget/ImageView;
    .locals 3

    .line 746
    new-instance v0, Landroid/widget/ImageView;

    invoke-virtual {p0}, Lcz/acrobits/camera/CameraFragment;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {v0, v1}, Landroid/widget/ImageView;-><init>(Landroid/content/Context;)V

    .line 747
    sget-object v1, Landroid/widget/ImageView$ScaleType;->FIT_CENTER:Landroid/widget/ImageView$ScaleType;

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setScaleType(Landroid/widget/ImageView$ScaleType;)V

    .line 748
    new-instance v1, Landroid/widget/FrameLayout$LayoutParams;

    const/4 v2, -0x1

    invoke-direct {v1, v2, v2}, Landroid/widget/FrameLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    return-object v0
.end method

.method private getFragmentInterface()Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;
    .locals 1

    .line 757
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraFragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    check-cast v0, Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;

    return-object v0
.end method

.method private hideButtons()V
    .locals 2

    .line 338
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCaptureButton:Landroid/widget/ImageView;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 339
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mFlashModeButton:Landroid/widget/ImageSwitcher;

    invoke-virtual {v0, v1}, Landroid/widget/ImageSwitcher;->setVisibility(I)V

    .line 340
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mSwitchFacingButton:Landroid/widget/ImageView;

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    return-void
.end method

.method private initButtons(Landroid/view/View;)V
    .locals 2

    .line 296
    sget v0, Lcz/acrobits/gui/R$id;->btn_capture:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ImageView;

    iput-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCaptureButton:Landroid/widget/ImageView;

    .line 297
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->isImageEnabledDefault()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 298
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCaptureButton:Landroid/widget/ImageView;

    new-instance v1, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda8;

    invoke-direct {v1, p0}, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda8;-><init>(Lcz/acrobits/camera/CameraFragment;)V

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 299
    :cond_0
    sget v0, Lcz/acrobits/gui/R$id;->btn_close:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ImageView;

    iput-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCloseButton:Landroid/widget/ImageView;

    .line 300
    new-instance v1, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/camera/CameraFragment;)V

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 301
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCaptureButton:Landroid/widget/ImageView;

    new-instance v1, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda10;

    invoke-direct {v1, p0}, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda10;-><init>(Lcz/acrobits/camera/CameraFragment;)V

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    .line 302
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->isVideoEnabledDefault()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 303
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCaptureButton:Landroid/widget/ImageView;

    new-instance v1, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda9;

    invoke-direct {v1, p0}, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda9;-><init>(Lcz/acrobits/camera/CameraFragment;)V

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    .line 306
    :cond_1
    invoke-direct {p0, p1}, Lcz/acrobits/camera/CameraFragment;->initFlashButton(Landroid/view/View;)V

    .line 309
    sget v0, Lcz/acrobits/gui/R$id;->camera_switch:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mSwitchFacingButton:Landroid/widget/ImageView;

    .line 310
    new-instance v0, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda6;

    invoke-direct {v0, p0}, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/camera/CameraFragment;)V

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method private initDrawables(Landroid/view/View;)V
    .locals 4

    .line 236
    sget p1, Lcz/acrobits/gui/R$drawable;->ic_cam_click:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-virtual {p1}, Landroid/graphics/drawable/Drawable;->mutate()Landroid/graphics/drawable/Drawable;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mNormalDrawable:Landroid/graphics/drawable/Drawable;

    .line 237
    sget p1, Lcz/acrobits/gui/R$drawable;->ic_cam_click:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-virtual {p1}, Landroid/graphics/drawable/Drawable;->mutate()Landroid/graphics/drawable/Drawable;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mPressedDrawable:Landroid/graphics/drawable/Drawable;

    .line 238
    sget v0, Lcz/acrobits/gui/R$color;->capture_pressed_color:I

    .line 239
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    invoke-static {p1, v0}, Landroidx/core/graphics/drawable/DrawableCompat;->setTint(Landroid/graphics/drawable/Drawable;I)V

    .line 241
    new-instance p1, Landroid/graphics/drawable/StateListDrawable;

    invoke-direct {p1}, Landroid/graphics/drawable/StateListDrawable;-><init>()V

    const/4 v0, 0x1

    new-array v1, v0, [I

    const v2, 0x10100a7

    const/4 v3, 0x0

    aput v2, v1, v3

    .line 242
    iget-object v2, p0, Lcz/acrobits/camera/CameraFragment;->mPressedDrawable:Landroid/graphics/drawable/Drawable;

    invoke-virtual {p1, v1, v2}, Landroid/graphics/drawable/StateListDrawable;->addState([ILandroid/graphics/drawable/Drawable;)V

    new-array v1, v3, [I

    .line 243
    iget-object v2, p0, Lcz/acrobits/camera/CameraFragment;->mNormalDrawable:Landroid/graphics/drawable/Drawable;

    invoke-virtual {p1, v1, v2}, Landroid/graphics/drawable/StateListDrawable;->addState([ILandroid/graphics/drawable/Drawable;)V

    .line 244
    iget-object v1, p0, Lcz/acrobits/camera/CameraFragment;->mCaptureButton:Landroid/widget/ImageView;

    invoke-virtual {v1, p1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 246
    iget-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mCaptureButton:Landroid/widget/ImageView;

    sget v1, Lcz/acrobits/gui/R$drawable;->ic_cam_click_bg:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v1

    invoke-virtual {p1, v1}, Landroid/widget/ImageView;->setBackground(Landroid/graphics/drawable/Drawable;)V

    .line 249
    new-instance p1, Ljava/util/HashMap;

    invoke-direct {p1}, Ljava/util/HashMap;-><init>()V

    iput-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mCameraSwitchDrawables:Ljava/util/HashMap;

    .line 250
    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$drawable;->ic_camera_front_48dp:I

    .line 251
    invoke-static {v2}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v2

    .line 250
    invoke-virtual {p1, v1, v2}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 252
    iget-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mCameraSwitchDrawables:Ljava/util/HashMap;

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$drawable;->ic_camera_rear_48dp:I

    .line 253
    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v1

    .line 252
    invoke-virtual {p1, v0, v1}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private initFlashButton(Landroid/view/View;)V
    .locals 3

    .line 317
    sget v0, Lcz/acrobits/gui/R$id;->btn_flash:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageSwitcher;

    iput-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mFlashModeButton:Landroid/widget/ImageSwitcher;

    .line 318
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->getFragmentInterface()Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;

    move-result-object p1

    invoke-interface {p1}, Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;->getFlashUiModeSetting()I

    move-result p1

    if-nez p1, :cond_0

    return-void

    .line 324
    :cond_0
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mFlashModeButton:Landroid/widget/ImageSwitcher;

    new-instance v1, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda7;

    invoke-direct {v1, p0}, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda7;-><init>(Lcz/acrobits/camera/CameraFragment;)V

    invoke-virtual {v0, v1}, Landroid/widget/ImageSwitcher;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 325
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mFlashModeButton:Landroid/widget/ImageSwitcher;

    new-instance v1, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda11;

    invoke-direct {v1, p0}, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda11;-><init>(Lcz/acrobits/camera/CameraFragment;)V

    invoke-virtual {v0, v1}, Landroid/widget/ImageSwitcher;->setFactory(Landroid/widget/ViewSwitcher$ViewFactory;)V

    .line 326
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mFlashModeButton:Landroid/widget/ImageSwitcher;

    invoke-virtual {p0}, Lcz/acrobits/camera/CameraFragment;->getContext()Landroid/content/Context;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$anim;->in:I

    invoke-static {v1, v2}, Landroid/view/animation/AnimationUtils;->loadAnimation(Landroid/content/Context;I)Landroid/view/animation/Animation;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/ImageSwitcher;->setInAnimation(Landroid/view/animation/Animation;)V

    .line 327
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mFlashModeButton:Landroid/widget/ImageSwitcher;

    invoke-virtual {p0}, Lcz/acrobits/camera/CameraFragment;->getContext()Landroid/content/Context;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$anim;->out:I

    invoke-static {v1, v2}, Landroid/view/animation/AnimationUtils;->loadAnimation(Landroid/content/Context;I)Landroid/view/animation/Animation;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/ImageSwitcher;->setOutAnimation(Landroid/view/animation/Animation;)V

    const/4 v0, 0x2

    if-ne p1, v0, :cond_1

    .line 330
    invoke-direct {p0, v0}, Lcz/acrobits/camera/CameraFragment;->flashModeChanged(I)V

    :cond_1
    return-void
.end method

.method private initRecordingVariables(Landroid/view/View;)V
    .locals 3

    .line 260
    sget v0, Lcz/acrobits/gui/R$id;->recording_container:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mRecordingContainer:Landroid/view/View;

    const/16 v1, 0x8

    .line 262
    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    .line 264
    sget v0, Lcz/acrobits/gui/R$id;->recording_icon:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ImageView;

    .line 265
    sget v1, Lcz/acrobits/gui/R$drawable;->ic_cam_click:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v1

    invoke-virtual {v1}, Landroid/graphics/drawable/Drawable;->mutate()Landroid/graphics/drawable/Drawable;

    move-result-object v1

    .line 266
    sget v2, Lcz/acrobits/gui/R$color;->capture_pressed_color:I

    .line 267
    invoke-static {v2}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v2

    invoke-static {v1, v2}, Landroidx/core/graphics/drawable/DrawableCompat;->setTint(Landroid/graphics/drawable/Drawable;I)V

    .line 268
    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 270
    sget v0, Lcz/acrobits/gui/R$id;->recording_time:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/Chronometer;

    iput-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mRecordingTime:Landroid/widget/Chronometer;

    return-void
.end method

.method private isImageEnabledDefault()Z
    .locals 2

    .line 286
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraFragment;->getArguments()Landroid/os/Bundle;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 287
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraFragment;->getArguments()Landroid/os/Bundle;

    move-result-object v0

    const-string v1, "_capture_image"

    invoke-virtual {v0, v1}, Landroid/os/Bundle;->getBoolean(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 288
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->getFragmentInterface()Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;->getCameraUseCase()I

    move-result v0

    const/4 v1, 0x2

    and-int/2addr v0, v1

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method private isVideoEnabledDefault()Z
    .locals 2

    .line 277
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraFragment;->getArguments()Landroid/os/Bundle;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 278
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraFragment;->getArguments()Landroid/os/Bundle;

    move-result-object v0

    const-string v1, "_capture_video"

    invoke-virtual {v0, v1}, Landroid/os/Bundle;->getBoolean(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 279
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->getFragmentInterface()Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;->getCameraUseCase()I

    move-result v0

    const/4 v1, 0x4

    and-int/2addr v0, v1

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method static synthetic lambda$onCaptureClick$3(Landroid/view/View;)V
    .locals 1

    const/4 v0, 0x0

    .line 555
    invoke-virtual {p0, v0}, Landroid/view/View;->setForeground(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method static synthetic lambda$onCaptureClick$4(Landroid/view/View;)V
    .locals 3

    .line 554
    new-instance v0, Landroid/graphics/drawable/ColorDrawable;

    const/4 v1, -0x1

    invoke-direct {v0, v1}, Landroid/graphics/drawable/ColorDrawable;-><init>(I)V

    invoke-virtual {p0, v0}, Landroid/view/View;->setForeground(Landroid/graphics/drawable/Drawable;)V

    .line 555
    new-instance v0, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda2;-><init>(Landroid/view/View;)V

    const-wide/16 v1, 0x32

    invoke-virtual {p0, v0, v1, v2}, Landroid/view/View;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method static synthetic lambda$onViewCreated$0(Landroid/view/View;Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;)V
    .locals 1

    .line 159
    sget v0, Lcz/acrobits/gui/R$id;->camera_ui_container:I

    invoke-virtual {p0, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p0

    iget p1, p1, Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;->insetBottom:I

    const/4 v0, 0x0

    invoke-virtual {p0, v0, v0, v0, p1}, Landroid/view/View;->setPadding(IIII)V

    return-void
.end method

.method private onCameraReady()V
    .locals 2

    .line 532
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    new-instance v1, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda13;

    invoke-direct {v1, p0}, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda13;-><init>(Lcz/acrobits/camera/CameraFragment;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/camera/CameraXController;->registerCameraFacingChangedCallback(Lcz/acrobits/camera/CameraXController$CameraFacingChangedCallback;)V

    .line 533
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    new-instance v1, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda14;

    invoke-direct {v1, p0}, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda14;-><init>(Lcz/acrobits/camera/CameraFragment;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/camera/CameraXController;->registerFlashModeChangedCallback(Lcz/acrobits/camera/CameraXController$FlashModeChangedCallback;)V

    .line 535
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->updateVideoEnabledState()V

    .line 537
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->createOrientationCatcher()V

    .line 540
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mPreviewView:Landroidx/camera/view/PreviewView;

    new-instance v1, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda5;

    invoke-direct {v1, p0}, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/camera/CameraFragment;)V

    invoke-virtual {v0, v1}, Landroidx/camera/view/PreviewView;->post(Ljava/lang/Runnable;)Z

    .line 541
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->getFragmentInterface()Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;->onCameraStarted()V

    return-void
.end method

.method private onCaptureButtonTouch(Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 2

    .line 572
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mDeviceOrientationCatcher:Lcz/acrobits/camera/DeviceOrientationCatcher;

    if-eqz v0, :cond_0

    const/4 v1, 0x0

    .line 573
    invoke-virtual {v0, v1}, Lcz/acrobits/camera/DeviceOrientationCatcher;->setChangedCallback(Lcz/acrobits/camera/DeviceOrientationCatcher$OnRotationChangedListener;)V

    .line 575
    :cond_0
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getAction()I

    move-result p2

    if-eqz p2, :cond_2

    const/4 v0, 0x1

    if-eq p2, v0, :cond_1

    goto :goto_0

    .line 584
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->endVideoCapture()V

    .line 585
    invoke-direct {p0, p1}, Lcz/acrobits/camera/CameraFragment;->switchToIdleUI(Landroid/view/View;)V

    .line 586
    iget-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    invoke-virtual {p1}, Lcz/acrobits/camera/CameraXController;->isJobInProgress()Z

    move-result p1

    if-eqz p1, :cond_3

    .line 587
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->hideButtons()V

    goto :goto_0

    .line 578
    :cond_2
    invoke-direct {p0, p1}, Lcz/acrobits/camera/CameraFragment;->switchToCapturingUI(Landroid/view/View;)V

    :cond_3
    :goto_0
    const/4 p1, 0x0

    return p1
.end method

.method private onCaptureClick(Landroid/view/View;)V
    .locals 3

    .line 548
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->hideButtons()V

    .line 549
    iget-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    invoke-virtual {p1}, Lcz/acrobits/camera/CameraXController;->captureImage()V

    .line 552
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraFragment;->requireView()Landroid/view/View;

    move-result-object p1

    .line 553
    new-instance v0, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda3;

    invoke-direct {v0, p1}, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda3;-><init>(Landroid/view/View;)V

    const-wide/16 v1, 0x64

    invoke-virtual {p1, v0, v1, v2}, Landroid/view/View;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method private onCaptureLongClick(Landroid/view/View;)Z
    .locals 0

    .line 563
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->startVideoCapture()V

    const/4 p1, 0x1

    return p1
.end method

.method private onFacingSwitchButtonClicked(Landroid/view/View;)V
    .locals 0

    .line 629
    iget-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    invoke-virtual {p1}, Lcz/acrobits/camera/CameraXController;->switchCameraFacing()V

    return-void
.end method

.method private onFlashModeButtonClicked(Landroid/view/View;)V
    .locals 1

    .line 636
    iget-boolean p1, p0, Lcz/acrobits/camera/CameraFragment;->mFlashAvailable:Z

    if-nez p1, :cond_0

    return-void

    .line 639
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->getFragmentInterface()Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;

    move-result-object p1

    invoke-interface {p1}, Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;->getFlashUiModeSetting()I

    move-result p1

    const/4 v0, 0x2

    if-ne p1, v0, :cond_1

    .line 640
    iget-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    invoke-virtual {p1}, Lcz/acrobits/camera/CameraXController;->toggleCameraTorch()V

    goto :goto_0

    .line 642
    :cond_1
    iget-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    invoke-virtual {p1}, Lcz/acrobits/camera/CameraXController;->cycleFlashMode()V

    :goto_0
    return-void
.end method

.method private restoreButtonState()V
    .locals 4

    .line 347
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->getFragmentInterface()Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;->shouldShowCapturingUi()Z

    move-result v0

    const/16 v1, 0x8

    const/4 v2, 0x0

    if-eqz v0, :cond_1

    .line 349
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCaptureButton:Landroid/widget/ImageView;

    invoke-virtual {v0, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 351
    invoke-static {v2}, Lcz/acrobits/camera/CameraXController;->isCameraAvailable(I)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    .line 352
    invoke-static {v0}, Lcz/acrobits/camera/CameraXController;->isCameraAvailable(I)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 354
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mSwitchFacingButton:Landroid/widget/ImageView;

    invoke-virtual {v0, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 355
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mSwitchFacingButton:Landroid/widget/ImageView;

    iget-object v1, p0, Lcz/acrobits/camera/CameraFragment;->mCameraSwitchDrawables:Ljava/util/HashMap;

    iget-object v3, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    .line 356
    invoke-virtual {v3}, Lcz/acrobits/camera/CameraXController;->getCameraFacing()I

    move-result v3

    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    invoke-virtual {v1, v3}, Ljava/util/HashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/graphics/drawable/Drawable;

    .line 355
    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    goto :goto_0

    .line 360
    :cond_0
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mSwitchFacingButton:Landroid/widget/ImageView;

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    goto :goto_0

    .line 365
    :cond_1
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCaptureButton:Landroid/widget/ImageView;

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 366
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mSwitchFacingButton:Landroid/widget/ImageView;

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 369
    :goto_0
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->getFragmentInterface()Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;->getFlashUiModeSetting()I

    move-result v0

    if-eqz v0, :cond_3

    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    invoke-virtual {v0}, Lcz/acrobits/camera/CameraXController;->isFlashAvailable()Z

    move-result v0

    if-nez v0, :cond_2

    goto :goto_1

    .line 373
    :cond_2
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mFlashModeButton:Landroid/widget/ImageSwitcher;

    invoke-virtual {v0, v2}, Landroid/widget/ImageSwitcher;->setVisibility(I)V

    .line 374
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    invoke-virtual {v0}, Lcz/acrobits/camera/CameraXController;->getFlashMode()I

    move-result v0

    invoke-direct {p0, v0}, Lcz/acrobits/camera/CameraFragment;->flashModeChanged(I)V

    goto :goto_2

    .line 370
    :cond_3
    :goto_1
    invoke-direct {p0, v2}, Lcz/acrobits/camera/CameraFragment;->setFlashAvailable(Z)V

    :goto_2
    return-void
.end method

.method private setFlashAvailable(Z)V
    .locals 1

    const/4 v0, 0x0

    if-nez p1, :cond_0

    .line 512
    iput-boolean v0, p0, Lcz/acrobits/camera/CameraFragment;->mFlashAvailable:Z

    .line 513
    iget-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mFlashModeButton:Landroid/widget/ImageSwitcher;

    const/16 v0, 0x8

    invoke-virtual {p1, v0}, Landroid/widget/ImageSwitcher;->setVisibility(I)V

    goto :goto_0

    :cond_0
    const/4 p1, 0x1

    .line 517
    iput-boolean p1, p0, Lcz/acrobits/camera/CameraFragment;->mFlashAvailable:Z

    .line 518
    iget-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mFlashModeButton:Landroid/widget/ImageSwitcher;

    invoke-virtual {p1, v0}, Landroid/widget/ImageSwitcher;->setVisibility(I)V

    :goto_0
    return-void
.end method

.method private showCameraMissingAndFinish()V
    .locals 1

    .line 228
    sget v0, Lcz/acrobits/gui/R$string;->login_scan_camera_missing:I

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    .line 229
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraFragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/fragment/app/FragmentActivity;->finish()V

    return-void
.end method

.method private startVideoCapture()V
    .locals 3

    .line 598
    iget-boolean v0, p0, Lcz/acrobits/camera/CameraFragment;->mVideoEnabledCurrent:Z

    if-nez v0, :cond_0

    return-void

    .line 602
    :cond_0
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    invoke-virtual {v0}, Lcz/acrobits/camera/CameraXController;->startVideoCapture()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 604
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mRecordingTime:Landroid/widget/Chronometer;

    invoke-static {}, Landroid/os/SystemClock;->elapsedRealtime()J

    move-result-wide v1

    invoke-virtual {v0, v1, v2}, Landroid/widget/Chronometer;->setBase(J)V

    .line 605
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mRecordingTime:Landroid/widget/Chronometer;

    invoke-virtual {v0}, Landroid/widget/Chronometer;->start()V

    goto :goto_0

    .line 608
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraFragment;->getContext()Landroid/content/Context;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->lbl_video_capture_failed:I

    const/4 v2, 0x0

    invoke-static {v0, v1, v2}, Landroid/widget/Toast;->makeText(Landroid/content/Context;II)Landroid/widget/Toast;

    move-result-object v0

    invoke-virtual {v0}, Landroid/widget/Toast;->show()V

    .line 610
    :goto_0
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->updateVideoCaptureUI()V

    return-void
.end method

.method private switchToCapturingUI(Landroid/view/View;)V
    .locals 1

    .line 725
    sget v0, Lcz/acrobits/gui/R$anim;->zoom_out:I

    invoke-direct {p0, p1, v0}, Lcz/acrobits/camera/CameraFragment;->animateView(Landroid/view/View;I)V

    .line 726
    iget-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mCaptureButton:Landroid/widget/ImageView;

    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mPressedDrawable:Landroid/graphics/drawable/Drawable;

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 727
    iget-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mFlashModeButton:Landroid/widget/ImageSwitcher;

    const/16 v0, 0x8

    invoke-virtual {p1, v0}, Landroid/widget/ImageSwitcher;->setVisibility(I)V

    .line 728
    iget-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mSwitchFacingButton:Landroid/widget/ImageView;

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setVisibility(I)V

    return-void
.end method

.method private switchToIdleUI(Landroid/view/View;)V
    .locals 1

    .line 716
    sget v0, Lcz/acrobits/gui/R$anim;->zoom_in:I

    invoke-direct {p0, p1, v0}, Lcz/acrobits/camera/CameraFragment;->animateView(Landroid/view/View;I)V

    .line 717
    iget-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mCaptureButton:Landroid/widget/ImageView;

    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mNormalDrawable:Landroid/graphics/drawable/Drawable;

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 718
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->restoreButtonState()V

    return-void
.end method

.method private updateVideoCaptureUI()V
    .locals 2

    .line 385
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->updateVideoEnabledState()V

    .line 387
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    invoke-virtual {v0}, Lcz/acrobits/camera/CameraXController;->isCapturingVideo()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 389
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mRecordingContainer:Landroid/view/View;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    goto :goto_0

    .line 393
    :cond_0
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mRecordingContainer:Landroid/view/View;

    const/4 v1, 0x4

    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    :goto_0
    return-void
.end method

.method private updateVideoEnabledState()V
    .locals 2

    .line 405
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->isVideoEnabledDefault()Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    invoke-virtual {v0}, Lcz/acrobits/camera/CameraXController;->hasVideoCaptureCapabilities()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    move v0, v1

    :goto_0
    iput-boolean v0, p0, Lcz/acrobits/camera/CameraFragment;->mVideoEnabledCurrent:Z

    if-eqz v0, :cond_2

    .line 409
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mHintView:Landroid/widget/TextView;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 410
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mHintView:Landroid/widget/TextView;

    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->isImageEnabledDefault()Z

    move-result v1

    if-eqz v1, :cond_1

    sget v1, Lcz/acrobits/gui/R$string;->lbl_hold_for_video:I

    goto :goto_1

    :cond_1
    sget v1, Lcz/acrobits/gui/R$string;->lbl_hold_to_capture_video:I

    :goto_1
    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(I)V

    .line 411
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCaptureButton:Landroid/widget/ImageView;

    new-instance v1, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda9;

    invoke-direct {v1, p0}, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda9;-><init>(Lcz/acrobits/camera/CameraFragment;)V

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    .line 412
    sget-object v0, Lcz/acrobits/camera/CameraFragment;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Video enabled"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    goto :goto_2

    .line 417
    :cond_2
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mHintView:Landroid/widget/TextView;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 418
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCaptureButton:Landroid/widget/ImageView;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    .line 419
    sget-object v0, Lcz/acrobits/camera/CameraFragment;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Video disabled"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    :goto_2
    return-void
.end method


# virtual methods
.method public clearOnImageAnalyzeCallback()V
    .locals 1

    .line 185
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    if-eqz v0, :cond_0

    .line 187
    invoke-virtual {v0}, Lcz/acrobits/camera/CameraXController;->clearOnImageAnalysisCallback()V

    .line 188
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    invoke-virtual {v0}, Lcz/acrobits/camera/CameraXController;->stopImageAnalysis()V

    :cond_0
    return-void
.end method

.method public synthetic getSystemUIController()Lcz/acrobits/util/systemUIcontroller/SystemUIController;
    .locals 1

    invoke-static {p0}, Lcz/acrobits/util/systemUIcontroller/SystemUIControlFragment$-CC;->$default$getSystemUIController(Lcz/acrobits/util/systemUIcontroller/SystemUIControlFragment;)Lcz/acrobits/util/systemUIcontroller/SystemUIController;

    move-result-object v0

    return-object v0
.end method

.method protected isCameraStarted()Z
    .locals 1

    .line 221
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    if-nez v0, :cond_1

    iget-boolean v0, p0, Lcz/acrobits/camera/CameraFragment;->mCameraStartAttempted:Z

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v0, 0x1

    :goto_1
    return v0
.end method

.method public synthetic lambda$createOrientationCatcher$2$cz-acrobits-camera-CameraFragment(I)V
    .locals 1

    .line 430
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    invoke-virtual {v0, p1}, Lcz/acrobits/camera/CameraXController;->setOrientation(I)V

    return-void
.end method

.method public synthetic lambda$initButtons$1$cz-acrobits-camera-CameraFragment(Landroid/view/View;)V
    .locals 0

    .line 300
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraFragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object p1

    invoke-virtual {p1}, Landroidx/fragment/app/FragmentActivity;->finish()V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 1

    .line 136
    sget p3, Lcz/acrobits/gui/R$layout;->fragment_camera:I

    const/4 v0, 0x0

    invoke-virtual {p1, p3, p2, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 138
    sget p2, Lcz/acrobits/gui/R$id;->camera_preview:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroidx/camera/view/PreviewView;

    iput-object p2, p0, Lcz/acrobits/camera/CameraFragment;->mPreviewView:Landroidx/camera/view/PreviewView;

    .line 139
    sget p2, Lcz/acrobits/gui/R$id;->hint:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    iput-object p2, p0, Lcz/acrobits/camera/CameraFragment;->mHintView:Landroid/widget/TextView;

    .line 141
    invoke-direct {p0, p1}, Lcz/acrobits/camera/CameraFragment;->initButtons(Landroid/view/View;)V

    .line 144
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->hideButtons()V

    .line 145
    invoke-direct {p0, p1}, Lcz/acrobits/camera/CameraFragment;->initDrawables(Landroid/view/View;)V

    .line 146
    invoke-direct {p0, p1}, Lcz/acrobits/camera/CameraFragment;->initRecordingVariables(Landroid/view/View;)V

    return-object p1
.end method

.method public onDestroyView()V
    .locals 1

    .line 494
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mDeviceOrientationCatcher:Lcz/acrobits/camera/DeviceOrientationCatcher;

    if-eqz v0, :cond_0

    .line 495
    invoke-virtual {v0}, Lcz/acrobits/camera/DeviceOrientationCatcher;->stopCatching()V

    .line 497
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraFragment;->isCameraStarted()Z

    move-result v0

    if-eqz v0, :cond_1

    const/4 v0, 0x0

    .line 499
    iput-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    const/4 v0, 0x0

    .line 500
    iput-boolean v0, p0, Lcz/acrobits/camera/CameraFragment;->mCameraStartAttempted:Z

    .line 503
    :cond_1
    invoke-super {p0}, Lcz/acrobits/app/Fragment;->onDestroyView()V

    return-void
.end method

.method public onError(Ljava/lang/String;)V
    .locals 3

    .line 700
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mRecordingTime:Landroid/widget/Chronometer;

    invoke-virtual {v0}, Landroid/widget/Chronometer;->stop()V

    .line 701
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->updateVideoCaptureUI()V

    .line 703
    sget-object v0, Lcz/acrobits/camera/CameraFragment;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Error saving capture result. Message: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 704
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraFragment;->getContext()Landroid/content/Context;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/R$string;->camerax_error_saving_capture:I

    invoke-virtual {p0, v0}, Lcz/acrobits/camera/CameraFragment;->getString(I)Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {p1, v0, v1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object p1

    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    .line 705
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->restoreButtonState()V

    return-void
.end method

.method public onFileSaved(Ljava/io/File;Lcz/acrobits/libsoftphone/internal/MediaType;)V
    .locals 1

    .line 691
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->updateVideoCaptureUI()V

    .line 692
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->getFragmentInterface()Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;

    move-result-object v0

    invoke-interface {v0, p1, p2}, Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;->onCameraResult(Ljava/io/File;Lcz/acrobits/libsoftphone/internal/MediaType;)V

    return-void
.end method

.method public onPause()V
    .locals 1

    .line 483
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mDeviceOrientationCatcher:Lcz/acrobits/camera/DeviceOrientationCatcher;

    if-eqz v0, :cond_0

    .line 484
    invoke-virtual {v0}, Lcz/acrobits/camera/DeviceOrientationCatcher;->stopCatching()V

    .line 486
    :cond_0
    invoke-super {p0}, Lcz/acrobits/app/Fragment;->onPause()V

    return-void
.end method

.method public onResume()V
    .locals 2

    .line 470
    invoke-super {p0}, Lcz/acrobits/app/Fragment;->onResume()V

    .line 472
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mDeviceOrientationCatcher:Lcz/acrobits/camera/DeviceOrientationCatcher;

    if-eqz v0, :cond_0

    const/4 v1, 0x3

    .line 473
    invoke-virtual {v0, v1}, Lcz/acrobits/camera/DeviceOrientationCatcher;->startCatching(I)V

    .line 474
    :cond_0
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda4;

    invoke-direct {v1, p0}, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/camera/CameraFragment;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V
    .locals 2

    .line 155
    invoke-super {p0, p1, p2}, Lcz/acrobits/app/Fragment;->onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V

    .line 157
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraFragment;->getSystemUIController()Lcz/acrobits/util/systemUIcontroller/SystemUIController;

    move-result-object p2

    invoke-virtual {p0}, Lcz/acrobits/camera/CameraFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object v0

    invoke-virtual {p2, v0}, Lcz/acrobits/util/systemUIcontroller/SystemUIController;->hideSystemBars(Landroidx/lifecycle/LifecycleOwner;)Landroidx/lifecycle/LiveData;

    move-result-object p2

    .line 158
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object v0

    new-instance v1, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda12;

    invoke-direct {v1, p1}, Lcz/acrobits/camera/CameraFragment$$ExternalSyntheticLambda12;-><init>(Landroid/view/View;)V

    .line 157
    invoke-virtual {p2, v0, v1}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 161
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->attemptCameraStart()V

    return-void
.end method

.method public setOnImageAnalyzeCallback(Lcz/acrobits/camera/CameraXController$ImageAnalyzeCallback;)V
    .locals 1

    .line 171
    iget-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    if-eqz v0, :cond_0

    .line 173
    invoke-virtual {v0, p1}, Lcz/acrobits/camera/CameraXController;->setImageAnalysisCallback(Lcz/acrobits/camera/CameraXController$ImageAnalyzeCallback;)V

    .line 174
    iget-object p1, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    invoke-virtual {p1}, Lcz/acrobits/camera/CameraXController;->startImageAnalysis()Z

    :cond_0
    return-void
.end method

.method protected startCamera(Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;)V
    .locals 7

    .line 200
    invoke-virtual {p0}, Lcz/acrobits/camera/CameraFragment;->isCameraStarted()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x1

    .line 203
    iput-boolean v0, p0, Lcz/acrobits/camera/CameraFragment;->mCameraStartAttempted:Z

    .line 205
    new-instance v0, Lcz/acrobits/camera/CameraXController;

    iget-object v4, p0, Lcz/acrobits/camera/CameraFragment;->mPreviewView:Landroidx/camera/view/PreviewView;

    .line 210
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->getFragmentInterface()Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;

    move-result-object v1

    invoke-interface {v1}, Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;->getCameraUseCase()I

    move-result v5

    .line 211
    invoke-direct {p0}, Lcz/acrobits/camera/CameraFragment;->getFragmentInterface()Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;

    move-result-object v1

    invoke-interface {v1}, Lcz/acrobits/camera/CameraFragment$CameraFragmentInterface;->getFlashUiModeSetting()I

    move-result v6

    move-object v1, v0

    move-object v2, p0

    move-object v3, p1

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/camera/CameraXController;-><init>(Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/camera/CameraXController$OnCameraStartedCallback;Landroidx/camera/view/PreviewView;II)V

    iput-object v0, p0, Lcz/acrobits/camera/CameraFragment;->mCameraController:Lcz/acrobits/camera/CameraXController;

    .line 214
    invoke-virtual {v0, p0}, Lcz/acrobits/camera/CameraXController;->registerOnResultSavedCallback(Lcz/acrobits/camera/CameraXController$OnCameraResultCallback;)V

    return-void
.end method
