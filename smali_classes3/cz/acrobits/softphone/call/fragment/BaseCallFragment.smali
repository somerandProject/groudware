.class public abstract Lcz/acrobits/softphone/call/fragment/BaseCallFragment;
.super Lcz/acrobits/app/Fragment;
.source "BaseCallFragment.java"

# interfaces
.implements Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx$Listener;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnMediaStatusChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnNewCall;
.implements Lcz/acrobits/softphone/call/GuiCallHandler$Listener;
.implements Lcz/acrobits/libsoftphone/permission/OnPermissionResult;
.implements Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnStateChangedCallback;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/fragment/BaseCallFragment$CallActionListener;,
        Lcz/acrobits/softphone/call/fragment/BaseCallFragment$SnackBarHolder;
    }
.end annotation


# static fields
.field public static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mAudioAvailable:Z

.field private mBaseCallViewMvx:Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx;

.field protected mCallActionListener:Lcz/acrobits/softphone/call/fragment/BaseCallFragment$CallActionListener;

.field protected mCallRedirectionManager:Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

.field protected mCameras:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcz/acrobits/libsoftphone/data/CameraInfo$Position;",
            "Lcz/acrobits/libsoftphone/data/CameraInfo;",
            ">;"
        }
    .end annotation
.end field

.field private mCheckPermissionOnResume:Ljava/util/HashSet;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/HashSet<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field protected mConferenceSelected:Z

.field protected mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

.field private final mDisableUiOnCallScreenDialog:Lcz/acrobits/softphone/call/fragment/DisableUiOnCallScreenDialog;

.field protected mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

.field protected final mLiveCallState:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Lcz/acrobits/libsoftphone/data/Call$State;",
            ">;"
        }
    .end annotation
.end field

.field private mSnackbarHolder:Lcz/acrobits/softphone/call/fragment/BaseCallFragment$SnackBarHolder;

.field private mStorageAvailable:Z

.field private mVideoAvailable:Z


# direct methods
.method public static synthetic $r8$lambda$QQIIwZU3RVtelg6BIvJKRFGP9Ms(Lcz/acrobits/softphone/call/fragment/BaseCallFragment;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onSettingsClicked()V

    return-void
.end method

.method public static synthetic $r8$lambda$cpAjP1ASP8ikdJHtevVKY7lMRIw(Lcz/acrobits/softphone/call/fragment/BaseCallFragment;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onSettingsClicked()V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 60
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 49
    invoke-direct {p0}, Lcz/acrobits/app/Fragment;-><init>()V

    .line 65
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {v0}, Landroidx/lifecycle/MutableLiveData;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mLiveCallState:Landroidx/lifecycle/MutableLiveData;

    .line 108
    new-instance v0, Lcz/acrobits/softphone/call/fragment/DisableUiOnCallScreenDialog;

    invoke-direct {v0}, Lcz/acrobits/softphone/call/fragment/DisableUiOnCallScreenDialog;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mDisableUiOnCallScreenDialog:Lcz/acrobits/softphone/call/fragment/DisableUiOnCallScreenDialog;

    return-void
.end method

.method private answerCallWithIntent(Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;)V
    .locals 2

    .line 651
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 652
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/call/GuiCallHandler;->answerCallFromGui(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;)V

    :cond_0
    return-void
.end method

.method private canDismissSnackForPermission(Ljava/lang/String;)V
    .locals 1

    .line 548
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mSnackbarHolder:Lcz/acrobits/softphone/call/fragment/BaseCallFragment$SnackBarHolder;

    if-eqz v0, :cond_0

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$SnackBarHolder;->canDismissSnackForPermission(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    .line 549
    iput-object p1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mSnackbarHolder:Lcz/acrobits/softphone/call/fragment/BaseCallFragment$SnackBarHolder;

    :cond_0
    return-void
.end method

.method private enumerateCameras()V
    .locals 5

    .line 417
    new-instance v0, Ljava/util/HashMap;

    invoke-static {}, Landroid/hardware/Camera;->getNumberOfCameras()I

    move-result v1

    const/4 v2, 0x2

    invoke-static {v2, v1}, Ljava/lang/Math;->max(II)I

    move-result v1

    invoke-direct {v0, v1}, Ljava/util/HashMap;-><init>(I)V

    iput-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCameras:Ljava/util/Map;

    .line 419
    invoke-static {}, Lcz/acrobits/libsoftphone/VideoInstance;->enumerateCameras()[Lcz/acrobits/libsoftphone/data/CameraInfo;

    move-result-object v0

    .line 421
    array-length v1, v0

    add-int/lit8 v1, v1, -0x1

    :goto_0
    if-ltz v1, :cond_2

    .line 423
    aget-object v2, v0, v1

    .line 424
    iget-object v3, v2, Lcz/acrobits/libsoftphone/data/CameraInfo;->position:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    sget-object v4, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Front:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    if-ne v3, v4, :cond_0

    .line 426
    iget-object v3, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCameras:Ljava/util/Map;

    sget-object v4, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Front:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    invoke-interface {v3, v4, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_1

    .line 428
    :cond_0
    iget-object v3, v2, Lcz/acrobits/libsoftphone/data/CameraInfo;->position:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    sget-object v4, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Back:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    if-ne v3, v4, :cond_1

    .line 429
    iget-object v3, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCameras:Ljava/util/Map;

    sget-object v4, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Back:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    invoke-interface {v3, v4, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    :cond_1
    :goto_1
    add-int/lit8 v1, v1, -0x1

    goto :goto_0

    :cond_2
    return-void
.end method

.method static synthetic lambda$onCreate$0(Lcz/acrobits/libsoftphone/internal/sensors/SensorsService$ProximityState;Lcz/acrobits/libsoftphone/data/Call$State;)Ljava/lang/Boolean;
    .locals 1

    .line 129
    sget-object v0, Lcz/acrobits/libsoftphone/internal/sensors/SensorsService$ProximityState;->Covered:Lcz/acrobits/libsoftphone/internal/sensors/SensorsService$ProximityState;

    if-ne p0, v0, :cond_0

    sget-object p0, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingRinging:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne p1, p0, :cond_0

    sget-object p0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object p0, p0, Lcz/acrobits/libsoftphone/Preferences;->useProximitySensorForIncomingCalls:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 131
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    if-eqz p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    .line 129
    :goto_0
    invoke-static {p0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$showPermissionSnack$2()V
    .locals 1

    const/4 v0, 0x0

    .line 523
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Audio;->setMuted(Z)V

    return-void
.end method

.method private onPermissionDenied(Ljava/lang/String;)V
    .locals 3

    const-string v0, "android.permission.CAMERA"

    .line 594
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    const/4 v2, 0x0

    if-eqz v1, :cond_0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->showPermissionSnack(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 596
    iput-boolean v2, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mVideoAvailable:Z

    .line 597
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_videocam_off_24dp:I

    .line 598
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    .line 597
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->setCameraIcon(Landroid/graphics/drawable/Drawable;)V

    goto :goto_0

    :cond_0
    const-string v0, "android.permission.RECORD_AUDIO"

    .line 600
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->showPermissionSnack(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_1

    const/4 v0, 0x1

    .line 603
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->changeMuteState(Z)V

    .line 604
    iput-boolean v2, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mAudioAvailable:Z

    goto :goto_0

    :cond_1
    const-string v0, "android.permission.WRITE_EXTERNAL_STORAGE"

    .line 609
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->showPermissionSnack(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 611
    iput-boolean v2, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mStorageAvailable:Z

    .line 614
    :cond_2
    :goto_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCheckPermissionOnResume:Ljava/util/HashSet;

    if-nez v0, :cond_3

    .line 615
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCheckPermissionOnResume:Ljava/util/HashSet;

    .line 616
    :cond_3
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCheckPermissionOnResume:Ljava/util/HashSet;

    invoke-virtual {v0, p1}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method private onSettingsClicked()V
    .locals 0

    .line 291
    invoke-static {}, Lcz/acrobits/util/Util;->showAppSettings()V

    return-void
.end method

.method private setCameraIcon()V
    .locals 3

    .line 399
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCameras:Ljava/util/Map;

    if-nez v0, :cond_0

    .line 400
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->enumerateCameras()V

    .line 401
    :cond_0
    invoke-static {}, Landroid/hardware/Camera;->getNumberOfCameras()I

    move-result v0

    if-lez v0, :cond_3

    .line 403
    invoke-static {}, Lcz/acrobits/libsoftphone/VideoInstance;->getCurrentCamera()Lcz/acrobits/libsoftphone/data/CameraInfo;

    move-result-object v0

    if-nez v0, :cond_1

    return-void

    .line 406
    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCameras:Ljava/util/Map;

    sget-object v2, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Front:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    invoke-interface {v1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/data/CameraInfo;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/CameraInfo;->id:Ljava/lang/String;

    iget-object v2, v0, Lcz/acrobits/libsoftphone/data/CameraInfo;->id:Ljava/lang/String;

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_2

    .line 407
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_camera_front_24dp:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->setCameraIcon(Landroid/graphics/drawable/Drawable;)V

    goto :goto_0

    .line 408
    :cond_2
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCameras:Ljava/util/Map;

    sget-object v2, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Back:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    invoke-interface {v1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/data/CameraInfo;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/CameraInfo;->id:Ljava/lang/String;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/CameraInfo;->id:Ljava/lang/String;

    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 409
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_camera_rear_24dp:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->setCameraIcon(Landroid/graphics/drawable/Drawable;)V

    :cond_3
    :goto_0
    return-void
.end method

.method private showPermissionSnack(Ljava/lang/String;)Z
    .locals 7

    .line 495
    invoke-static {p1}, Lcz/acrobits/util/Permissions;->shouldShowPermissionDeniedSnack(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_0

    const/4 p1, 0x0

    return p1

    .line 498
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->getView()Landroid/view/View;

    move-result-object v0

    const/4 v1, 0x1

    if-eqz v0, :cond_7

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    if-nez v0, :cond_1

    goto/16 :goto_2

    :cond_1
    const-string v0, "android.permission.CAMERA"

    .line 504
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 505
    sget v0, Lcz/acrobits/gui/softphone/R$string;->camera_denied_permanently:I

    goto :goto_0

    :cond_2
    const-string v0, "android.permission.WRITE_EXTERNAL_STORAGE"

    .line 506
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 507
    sget v0, Lcz/acrobits/gui/softphone/R$string;->storage_denied_permanently:I

    goto :goto_0

    .line 509
    :cond_3
    sget v0, Lcz/acrobits/gui/softphone/R$string;->microphone_denied_permanently:I

    .line 513
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v2

    invoke-static {p1, v2}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->shouldShowPermissionRationale(Ljava/lang/String;Landroid/app/Activity;)Z

    move-result v2

    if-nez v2, :cond_4

    .line 516
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/softphone/R$string;->settings:I

    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v2

    .line 517
    new-instance v3, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$$ExternalSyntheticLambda2;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/call/fragment/BaseCallFragment;)V

    goto :goto_1

    .line 521
    :cond_4
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/softphone/R$string;->grant:I

    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v2

    const-string v3, "android.permission.RECORD_AUDIO"

    .line 522
    invoke-virtual {p1, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_5

    .line 523
    sget-object v3, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/softphone/call/fragment/BaseCallFragment$$ExternalSyntheticLambda4;

    goto :goto_1

    .line 525
    :cond_5
    new-instance v3, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$$ExternalSyntheticLambda3;

    invoke-direct {v3, p0, p1}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/call/fragment/BaseCallFragment;Ljava/lang/String;)V

    .line 528
    :goto_1
    iget-object v4, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mBaseCallViewMvx:Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx;

    invoke-interface {v4}, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx;->prepareLayoutForSnackBar()V

    .line 530
    new-instance v4, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->requireContext()Landroid/content/Context;

    move-result-object v5

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->requireView()Landroid/view/View;

    move-result-object v6

    invoke-direct {v4, v5, v6}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;-><init>(Landroid/content/Context;Landroid/view/View;)V

    .line 531
    invoke-virtual {v4, v0}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->withMessage(I)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    move-result-object v0

    .line 532
    invoke-virtual {v0, v2, v3}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->withAction(Ljava/lang/String;Ljava/lang/Runnable;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    move-result-object v0

    sget-object v2, Lcz/acrobits/softphone/tracking/TrackingNative;->Factory:Lcz/acrobits/softphone/tracking/TrackingNative$Factory;

    const-class v3, Lcz/acrobits/softphone/tracking/TrackingNative;

    .line 533
    invoke-static {v3}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/tracking/TrackingNative;

    invoke-virtual {v2, v3, p1}, Lcz/acrobits/softphone/tracking/TrackingNative$Factory;->permissionSnack(Lcz/acrobits/softphone/tracking/TrackingNative;Ljava/lang/String;)Lcom/google/android/material/snackbar/Snackbar$Callback;

    move-result-object v2

    invoke-virtual {v0, v2}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->withCallback(Lcom/google/android/material/snackbar/Snackbar$Callback;)Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;

    move-result-object v0

    .line 534
    invoke-virtual {v0}, Lcz/acrobits/util/Permissions$PermissionDeniedSnackBarBuilder;->buildAndShow()Lcom/google/android/material/snackbar/Snackbar;

    move-result-object v0

    .line 536
    new-instance v2, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$SnackBarHolder;

    invoke-direct {v2, p1, v0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$SnackBarHolder;-><init>(Ljava/lang/String;Lcom/google/android/material/snackbar/Snackbar;)V

    iput-object v2, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mSnackbarHolder:Lcz/acrobits/softphone/call/fragment/BaseCallFragment$SnackBarHolder;

    .line 537
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCheckPermissionOnResume:Ljava/util/HashSet;

    if-nez v0, :cond_6

    .line 538
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCheckPermissionOnResume:Ljava/util/HashSet;

    .line 539
    :cond_6
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCheckPermissionOnResume:Ljava/util/HashSet;

    invoke-virtual {v0, p1}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    return v1

    .line 500
    :cond_7
    :goto_2
    sget-object p1, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Cannot show snack without a view or activity!"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return v1
.end method


# virtual methods
.method protected callRedirectionManager()Lcz/acrobits/libsoftphone/call/CallRedirectionManager;
    .locals 1

    .line 659
    const-class v0, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    return-object v0
.end method

.method public abstract changeMuteState(Z)V
.end method

.method protected getDialogManager()Lcz/acrobits/softphone/call/dialog/CallDialogManager;
    .locals 1

    .line 437
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCallActionListener:Lcz/acrobits/softphone/call/fragment/BaseCallFragment$CallActionListener;

    invoke-interface {v0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$CallActionListener;->getDialogManager()Lcz/acrobits/softphone/call/dialog/CallDialogManager;

    move-result-object v0

    return-object v0
.end method

.method protected isAudioAvaiable()Z
    .locals 1

    .line 481
    iget-boolean v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mAudioAvailable:Z

    if-nez v0, :cond_1

    const-string v0, "android.permission.RECORD_AUDIO"

    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->check(Ljava/lang/String;)Z

    move-result v0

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

.method protected isRecordingPossible()Z
    .locals 1

    .line 448
    iget-boolean v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mStorageAvailable:Z

    if-nez v0, :cond_1

    const-string v0, "android.permission.WRITE_EXTERNAL_STORAGE"

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->showPermissionSnack(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_0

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

.method protected isVideoAvailable()Z
    .locals 1

    .line 488
    iget-boolean v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mVideoAvailable:Z

    if-nez v0, :cond_1

    const-string v0, "android.permission.CAMERA"

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->showPermissionSnack(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_0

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

.method public synthetic lambda$onCreate$1$cz-acrobits-softphone-call-fragment-BaseCallFragment(Ljava/lang/Boolean;)V
    .locals 2

    .line 136
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mDisableUiOnCallScreenDialog:Lcz/acrobits/softphone/call/fragment/DisableUiOnCallScreenDialog;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/fragment/DisableUiOnCallScreenDialog;->getDialog()Landroid/app/Dialog;

    move-result-object v0

    .line 137
    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 138
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mDisableUiOnCallScreenDialog:Lcz/acrobits/softphone/call/fragment/DisableUiOnCallScreenDialog;

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/fragment/app/FragmentActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    const-string v1, "dialog"

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/softphone/call/fragment/DisableUiOnCallScreenDialog;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    if-eqz v0, :cond_1

    .line 139
    invoke-virtual {v0}, Landroid/app/Dialog;->isShowing()Z

    move-result p1

    if-eqz p1, :cond_1

    .line 140
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mDisableUiOnCallScreenDialog:Lcz/acrobits/softphone/call/fragment/DisableUiOnCallScreenDialog;

    invoke-virtual {p1}, Lcz/acrobits/softphone/call/fragment/DisableUiOnCallScreenDialog;->dismiss()V

    :cond_1
    :goto_0
    return-void
.end method

.method public synthetic lambda$showPermissionSnack$3$cz-acrobits-softphone-call-fragment-BaseCallFragment(Ljava/lang/String;)V
    .locals 0

    .line 525
    invoke-static {p1}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings(Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object p1

    invoke-interface {p1, p0}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    return-void
.end method

.method public onActivityCreated(Landroid/os/Bundle;)V
    .locals 0

    .line 190
    invoke-super {p0, p1}, Lcz/acrobits/app/Fragment;->onActivityCreated(Landroid/os/Bundle;)V

    .line 192
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->updateControlledCall()Z

    move-result p1

    if-nez p1, :cond_0

    return-void

    .line 194
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onMediaStatusChanged(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    .line 195
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->enumerateCameras()V

    .line 196
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->isVideoAvailable(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/StreamAvailability;

    move-result-object p1

    .line 197
    iget-boolean p1, p1, Lcz/acrobits/libsoftphone/data/StreamAvailability;->outgoing:Z

    if-eqz p1, :cond_1

    .line 198
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->setCameraIcon()V

    :cond_1
    return-void
.end method

.method public onAnswerClicked()V
    .locals 3

    .line 633
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->offersIncomingVideo(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 634
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {}, Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;->voiceOnly()Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;

    move-result-object v2

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/call/GuiCallHandler;->answerCallFromGui(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;)V

    goto :goto_0

    .line 636
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;->Auto:Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->answerCallWithIntent(Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;)V

    :goto_0
    return-void
.end method

.method public onAnswerVideoClicked()V
    .locals 1

    .line 644
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;->VideoBothWays:Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->answerCallWithIntent(Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;)V

    return-void
.end method

.method public onCallStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V
    .locals 4

    .line 216
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v0

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v2

    cmp-long v0, v0, v2

    if-nez v0, :cond_0

    .line 217
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mLiveCallState:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0, p2}, Landroidx/lifecycle/MutableLiveData;->postValue(Ljava/lang/Object;)V

    .line 218
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne p2, v0, :cond_3

    const-string p2, "android.permission.RECORD_AUDIO"

    .line 220
    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 221
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onPermissionDenied(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    const-string p2, "android.permission.CAMERA"

    .line 222
    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_2

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getDesiredMedia(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;

    move-result-object p1

    iget-boolean p1, p1, Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;->outgoingVideoEnabled:Z

    if-eqz p1, :cond_2

    .line 223
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onPermissionDenied(Ljava/lang/String;)V

    goto :goto_0

    :cond_2
    const-string p1, "android.permission.WRITE_EXTERNAL_STORAGE"

    .line 227
    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result p2

    if-nez p2, :cond_3

    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p2

    iget-object p2, p2, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->recordAllCalls:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/Boolean;

    invoke-virtual {p2}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p2

    if-eqz p2, :cond_3

    .line 229
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onPermissionDenied(Ljava/lang/String;)V

    :cond_3
    :goto_0
    return-void
.end method

.method public onCameraClicked()V
    .locals 3

    .line 264
    invoke-static {}, Lcz/acrobits/libsoftphone/VideoInstance;->getCurrentCamera()Lcz/acrobits/libsoftphone/data/CameraInfo;

    move-result-object v0

    .line 265
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCameras:Ljava/util/Map;

    sget-object v2, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Front:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    invoke-interface {v1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/data/CameraInfo;

    invoke-virtual {v1, v0}, Lcz/acrobits/libsoftphone/data/CameraInfo;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 266
    sget-object v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Back:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->switchCamera(Lcz/acrobits/libsoftphone/data/CameraInfo$Position;)V

    goto :goto_0

    .line 268
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Front:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->switchCamera(Lcz/acrobits/libsoftphone/data/CameraInfo$Position;)V

    :goto_0
    return-void
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 2

    .line 117
    invoke-super {p0, p1}, Lcz/acrobits/app/Fragment;->onCreate(Landroid/os/Bundle;)V

    .line 118
    const-class p1, Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-static {p1}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/call/GuiCallHandler;

    iput-object p1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    .line 119
    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/call/GuiCallHandler;->registerListener(Lcz/acrobits/softphone/call/GuiCallHandler$Listener;)V

    .line 121
    const-class p1, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    iput-object p1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCallRedirectionManager:Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    .line 122
    invoke-interface {p1, p0}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->registerOnStateChangedCallback(Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnStateChangedCallback;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->disposeWhenDestroyed(Lcz/acrobits/commons/Disposable;)V

    .line 124
    const-class p1, Lcz/acrobits/libsoftphone/internal/sensors/SensorsService;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/internal/sensors/SensorsService;

    .line 127
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/sensors/SensorsService;->getProximityState()Landroidx/lifecycle/LiveData;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/commons/livedata/FluentLiveData;->of(Landroidx/lifecycle/LiveData;)Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mLiveCallState:Landroidx/lifecycle/MutableLiveData;

    .line 128
    invoke-static {v0}, Lcz/acrobits/commons/livedata/FluentLiveData;->of(Landroidx/lifecycle/LiveData;)Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/softphone/call/fragment/BaseCallFragment$$ExternalSyntheticLambda5;

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/commons/livedata/FluentLiveData;->combineLatest(Lcz/acrobits/commons/livedata/FluentLiveData;Lj$/util/function/BiFunction;)Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object p1

    .line 133
    invoke-virtual {p1}, Lcz/acrobits/commons/livedata/FluentLiveData;->distinctUntilChanged()Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object p1

    .line 134
    invoke-virtual {p1}, Lcz/acrobits/commons/livedata/FluentLiveData;->get()Landroidx/lifecycle/LiveData;

    move-result-object p1

    new-instance v0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/call/fragment/BaseCallFragment;)V

    .line 135
    invoke-virtual {p1, p0, v0}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    return-void
.end method

.method public onDestroy()V
    .locals 1

    .line 171
    invoke-super {p0}, Lcz/acrobits/app/Fragment;->onDestroy()V

    .line 172
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/call/GuiCallHandler;->unregisterListener(Lcz/acrobits/softphone/call/GuiCallHandler$Listener;)V

    return-void
.end method

.method public onHangupClicked(Ljava/lang/String;)V
    .locals 6

    .line 299
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 301
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->shouldPresentConference()Z

    move-result v0

    const-string v1, "User click in call fragment. Origin: "

    if-eqz v0, :cond_0

    .line 303
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Lcz/acrobits/libsoftphone/event/CallEvent;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    array-length v2, v0

    const/4 v3, 0x0

    :goto_0
    if-ge v3, v2, :cond_1

    aget-object v4, v0, v3

    .line 305
    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v5, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v5

    invoke-static {v4, v5}, Lcz/acrobits/libsoftphone/Instance$Calls;->hangup(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z

    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    .line 310
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-static {v0, p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->hangup(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z

    :cond_1
    const/4 p1, 0x0

    .line 312
    iput-object p1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    :cond_2
    return-void
.end method

.method public onMediaStatusChanged(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 4

    .line 320
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 321
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v0

    iget-object v2, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v2

    cmp-long v0, v0, v2

    if-eqz v0, :cond_0

    goto :goto_0

    .line 324
    :cond_0
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->isVideoAvailable(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/StreamAvailability;

    move-result-object p1

    .line 326
    iget-boolean p1, p1, Lcz/acrobits/libsoftphone/data/StreamAvailability;->outgoing:Z

    if-nez p1, :cond_1

    .line 327
    sget p1, Lcz/acrobits/gui/softphone/R$drawable;->ic_videocam_off_24dp:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->setCameraIcon(Landroid/graphics/drawable/Drawable;)V

    goto :goto_0

    .line 329
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->setCameraIcon()V

    :cond_2
    :goto_0
    return-void
.end method

.method public onMuteClicked()V
    .locals 2

    .line 276
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->isAudioAvaiable()Z

    move-result v0

    if-nez v0, :cond_0

    .line 278
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->getDialogManager()Lcz/acrobits/softphone/call/dialog/CallDialogManager;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/call/fragment/BaseCallFragment;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->showMicPermissionDialog(Lcz/acrobits/softphone/call/dialog/CallDialogManager$MicPermissionDialogListener;)V

    return-void

    .line 282
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Audio;->isMuted()Z

    move-result v0

    xor-int/lit8 v1, v0, 0x1

    .line 283
    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Audio;->setMuted(Z)V

    xor-int/lit8 v0, v0, 0x1

    .line 284
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->changeMuteState(Z)V

    return-void
.end method

.method public onNewCall(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 1

    .line 206
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mLiveCallState:Landroidx/lifecycle/MutableLiveData;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->postValue(Ljava/lang/Object;)V

    return-void
.end method

.method public onPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 1

    .line 456
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 458
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->getGrantedPermissions()Ljava/util/List;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    .line 459
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onPermissionGranted(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method protected onPermissionGranted(Ljava/lang/String;)V
    .locals 4

    .line 570
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->canDismissSnackForPermission(Ljava/lang/String;)V

    .line 572
    invoke-virtual {p1}, Ljava/lang/String;->hashCode()I

    invoke-virtual {p1}, Ljava/lang/String;->hashCode()I

    move-result v0

    const/4 v1, 0x0

    const/4 v2, 0x1

    const/4 v3, -0x1

    sparse-switch v0, :sswitch_data_0

    goto :goto_0

    :sswitch_0
    const-string v0, "android.permission.RECORD_AUDIO"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v3, 0x2

    goto :goto_0

    :sswitch_1
    const-string v0, "android.permission.WRITE_EXTERNAL_STORAGE"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_1

    goto :goto_0

    :cond_1
    move v3, v2

    goto :goto_0

    :sswitch_2
    const-string v0, "android.permission.CAMERA"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_2

    goto :goto_0

    :cond_2
    move v3, v1

    :goto_0
    packed-switch v3, :pswitch_data_0

    goto :goto_1

    .line 578
    :pswitch_0
    iput-boolean v2, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mAudioAvailable:Z

    .line 579
    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Audio;->setMuted(Z)V

    goto :goto_1

    .line 585
    :pswitch_1
    iput-boolean v2, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mStorageAvailable:Z

    goto :goto_1

    .line 575
    :pswitch_2
    iput-boolean v2, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mVideoAvailable:Z

    :goto_1
    return-void

    nop

    :sswitch_data_0
    .sparse-switch
        0x1b9efa65 -> :sswitch_2
        0x516a29a7 -> :sswitch_1
        0x6d24f988 -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public onPermissionRequestResult(I[Ljava/lang/String;[I)V
    .locals 1

    const/4 p1, 0x0

    .line 557
    :goto_0
    array-length v0, p2

    if-ge p1, v0, :cond_1

    .line 559
    aget v0, p3, p1

    if-nez v0, :cond_0

    .line 560
    aget-object v0, p2, p1

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onPermissionGranted(Ljava/lang/String;)V

    goto :goto_1

    .line 562
    :cond_0
    aget-object v0, p2, p1

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onPermissionDenied(Ljava/lang/String;)V

    :goto_1
    add-int/lit8 p1, p1, 0x1

    goto :goto_0

    :cond_1
    return-void
.end method

.method public onRejectClicked(Ljava/lang/String;)V
    .locals 3

    .line 624
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 625
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "User click in call fragment. Origin: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-static {v0, p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->rejectIncomingEverywhere(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z

    :cond_0
    return-void
.end method

.method public onResume()V
    .locals 4

    .line 149
    invoke-super {p0}, Lcz/acrobits/app/Fragment;->onResume()V

    .line 151
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCheckPermissionOnResume:Ljava/util/HashSet;

    if-eqz v0, :cond_2

    .line 153
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 154
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCheckPermissionOnResume:Ljava/util/HashSet;

    invoke-virtual {v1}, Ljava/util/HashSet;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_0
    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/String;

    .line 155
    invoke-static {v2}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result v3

    if-eqz v3, :cond_0

    .line 157
    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onPermissionGranted(Ljava/lang/String;)V

    .line 158
    invoke-virtual {v0, v2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 160
    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCheckPermissionOnResume:Ljava/util/HashSet;

    invoke-virtual {v1, v0}, Ljava/util/HashSet;->removeAll(Ljava/util/Collection;)Z

    .line 161
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCheckPermissionOnResume:Ljava/util/HashSet;

    invoke-virtual {v0}, Ljava/util/HashSet;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_2

    const/4 v0, 0x0

    .line 162
    iput-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCheckPermissionOnResume:Ljava/util/HashSet;

    :cond_2
    return-void
.end method

.method protected onStartVideoClicked()V
    .locals 3

    .line 348
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->isVideoAvailable()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 351
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 352
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    new-instance v1, Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;

    const/4 v2, 0x1

    invoke-direct {v1, v2, v2}, Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;-><init>(ZZ)V

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/Instance$Calls;->setDesiredMedia(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;)Z

    :cond_1
    return-void
.end method

.method public onStateChanged(Lcz/acrobits/libsoftphone/call/RedirectType;Lcz/acrobits/libsoftphone/call/RedirectState;)V
    .locals 0

    return-void
.end method

.method protected onStopVideoClicked()V
    .locals 4

    .line 337
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->updateControlledCall()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 340
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    new-instance v1, Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;

    const/4 v2, 0x1

    const/4 v3, 0x0

    invoke-direct {v1, v2, v3}, Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;-><init>(ZZ)V

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/Instance$Calls;->setDesiredMedia(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;)Z

    .line 341
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_videocam_off_24dp:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->setCameraIcon(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method public onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V
    .locals 0

    .line 180
    invoke-super {p0, p1, p2}, Lcz/acrobits/app/Fragment;->onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V

    const-string p1, "android.permission.CAMERA"

    .line 181
    invoke-static {p1}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->check(Ljava/lang/String;)Z

    move-result p2

    if-eqz p2, :cond_0

    .line 182
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onPermissionGranted(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method public setBaseCallViewMvx(Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx;)V
    .locals 0

    .line 467
    iput-object p1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mBaseCallViewMvx:Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx;

    return-void
.end method

.method protected setBaseView(Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx;)V
    .locals 0

    .line 256
    iput-object p1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mBaseCallViewMvx:Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx;

    return-void
.end method

.method public setCallActionListener(Lcz/acrobits/softphone/call/fragment/BaseCallFragment$CallActionListener;)V
    .locals 0

    .line 474
    iput-object p1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCallActionListener:Lcz/acrobits/softphone/call/fragment/BaseCallFragment$CallActionListener;

    return-void
.end method

.method public abstract setCameraIcon(Landroid/graphics/drawable/Drawable;)V
.end method

.method protected switchCamera(Lcz/acrobits/libsoftphone/data/CameraInfo$Position;)V
    .locals 2

    .line 359
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->isVideoAvailable()Z

    move-result v0

    if-nez v0, :cond_0

    .line 361
    sget p1, Lcz/acrobits/gui/softphone/R$drawable;->ic_videocam_off_24dp:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->setCameraIcon(Landroid/graphics/drawable/Drawable;)V

    return-void

    .line 366
    :cond_0
    sget-object v0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$1;->$SwitchMap$cz$acrobits$libsoftphone$data$CameraInfo$Position:[I

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_7

    const/4 v0, 0x2

    if-eq p1, v0, :cond_4

    const/4 v0, 0x3

    if-eq p1, v0, :cond_1

    goto :goto_0

    .line 383
    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/VideoInstance;->getCurrentCamera()Lcz/acrobits/libsoftphone/data/CameraInfo;

    move-result-object p1

    if-eqz p1, :cond_2

    .line 384
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCameras:Ljava/util/Map;

    sget-object v1, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Back:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    invoke-interface {v0, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/data/CameraInfo;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/CameraInfo;->id:Ljava/lang/String;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/CameraInfo;->id:Ljava/lang/String;

    invoke-static {v0, p1}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_3

    .line 386
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCameras:Ljava/util/Map;

    sget-object v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Back:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    invoke-interface {p1, v0}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/data/CameraInfo;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/CameraInfo;->id:Ljava/lang/String;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/VideoInstance;->switchCamera(Ljava/lang/String;)Z

    .line 387
    sget p1, Lcz/acrobits/gui/softphone/R$drawable;->ic_camera_rear_24dp:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->setCameraIcon(Landroid/graphics/drawable/Drawable;)V

    .line 389
    :cond_3
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onStartVideoClicked()V

    goto :goto_0

    .line 373
    :cond_4
    invoke-static {}, Lcz/acrobits/libsoftphone/VideoInstance;->getCurrentCamera()Lcz/acrobits/libsoftphone/data/CameraInfo;

    move-result-object p1

    if-eqz p1, :cond_5

    .line 374
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCameras:Ljava/util/Map;

    sget-object v1, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Front:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    invoke-interface {v0, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/data/CameraInfo;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/CameraInfo;->id:Ljava/lang/String;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/CameraInfo;->id:Ljava/lang/String;

    invoke-static {v0, p1}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_6

    .line 376
    :cond_5
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mCameras:Ljava/util/Map;

    sget-object v0, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Front:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    invoke-interface {p1, v0}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/data/CameraInfo;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/CameraInfo;->id:Ljava/lang/String;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/VideoInstance;->switchCamera(Ljava/lang/String;)Z

    .line 377
    sget p1, Lcz/acrobits/gui/softphone/R$drawable;->ic_camera_front_24dp:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->setCameraIcon(Landroid/graphics/drawable/Drawable;)V

    .line 379
    :cond_6
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onStartVideoClicked()V

    goto :goto_0

    .line 369
    :cond_7
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onStopVideoClicked()V

    :goto_0
    return-void
.end method

.method protected updateControlledCall()Z
    .locals 2

    .line 246
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    if-eqz v0, :cond_0

    .line 248
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mLiveCallState:Landroidx/lifecycle/MutableLiveData;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v0

    invoke-virtual {v1, v0}, Landroidx/lifecycle/MutableLiveData;->postValue(Ljava/lang/Object;)V

    .line 249
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    if-eqz v0, :cond_1

    const/4 v0, 0x1

    goto :goto_0

    :cond_1
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
