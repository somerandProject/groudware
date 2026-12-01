.class public abstract Lcz/acrobits/softphone/service/InCallOverlayService;
.super Lcz/acrobits/softphone/service/BaseAlertService;
.source "InCallOverlayService.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mGestureDetector:Landroid/view/GestureDetector;

.field private final mGestureDoubleTap:Landroid/view/GestureDetector$SimpleOnGestureListener;

.field private mInitialTouchX:F

.field private mInitialTouchY:F

.field private mInitialX:I

.field private mInitialY:I

.field private mView:Landroid/view/View;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 20
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/service/InCallOverlayService;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/service/InCallOverlayService;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 16
    invoke-direct {p0}, Lcz/acrobits/softphone/service/BaseAlertService;-><init>()V

    .line 30
    new-instance v0, Lcz/acrobits/softphone/service/InCallOverlayService$1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/service/InCallOverlayService$1;-><init>(Lcz/acrobits/softphone/service/InCallOverlayService;)V

    iput-object v0, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mGestureDoubleTap:Landroid/view/GestureDetector$SimpleOnGestureListener;

    return-void
.end method


# virtual methods
.method protected abstract getView()Landroid/view/View;
.end method

.method public synthetic lambda$onCreate$0$cz-acrobits-softphone-service-InCallOverlayService(Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 4

    .line 71
    iget-object p1, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mGestureDetector:Landroid/view/GestureDetector;

    invoke-virtual {p1, p2}, Landroid/view/GestureDetector;->onTouchEvent(Landroid/view/MotionEvent;)Z

    .line 72
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getAction()I

    move-result p1

    const/4 v0, 0x1

    if-eqz p1, :cond_2

    if-eq p1, v0, :cond_1

    const/4 v1, 0x2

    if-eq p1, v1, :cond_0

    const/4 p1, 0x0

    return p1

    .line 83
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mWindowParams:Landroid/view/WindowManager$LayoutParams;

    iget v1, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mInitialX:I

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getRawX()F

    move-result v2

    iget v3, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mInitialTouchX:F

    sub-float/2addr v2, v3

    float-to-int v2, v2

    add-int/2addr v1, v2

    iput v1, p1, Landroid/view/WindowManager$LayoutParams;->x:I

    .line 84
    iget-object p1, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mWindowParams:Landroid/view/WindowManager$LayoutParams;

    iget v1, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mInitialY:I

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getRawY()F

    move-result p2

    iget v2, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mInitialTouchY:F

    sub-float/2addr p2, v2

    float-to-int p2, p2

    sub-int/2addr v1, p2

    iput v1, p1, Landroid/view/WindowManager$LayoutParams;->y:I

    .line 85
    iget-object p1, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mWindowManager:Landroid/view/WindowManager;

    iget-object p2, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mView:Landroid/view/View;

    iget-object v1, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mWindowParams:Landroid/view/WindowManager$LayoutParams;

    invoke-interface {p1, p2, v1}, Landroid/view/WindowManager;->updateViewLayout(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    :cond_1
    return v0

    .line 75
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mWindowParams:Landroid/view/WindowManager$LayoutParams;

    iget p1, p1, Landroid/view/WindowManager$LayoutParams;->x:I

    iput p1, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mInitialX:I

    .line 76
    iget-object p1, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mWindowParams:Landroid/view/WindowManager$LayoutParams;

    iget p1, p1, Landroid/view/WindowManager$LayoutParams;->y:I

    iput p1, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mInitialY:I

    .line 77
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getRawX()F

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mInitialTouchX:F

    .line 78
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getRawY()F

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mInitialTouchY:F

    return v0
.end method

.method public onCreate()V
    .locals 3

    .line 49
    invoke-super {p0}, Lcz/acrobits/softphone/service/BaseAlertService;->onCreate()V

    .line 50
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    if-eqz v0, :cond_4

    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls;->getNonTerminalCount()I

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    .line 58
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mWindowParams:Landroid/view/WindowManager$LayoutParams;

    iget v1, v0, Landroid/view/WindowManager$LayoutParams;->flags:I

    const v2, 0x280081

    or-int/2addr v1, v2

    iput v1, v0, Landroid/view/WindowManager$LayoutParams;->flags:I

    .line 63
    new-instance v0, Landroid/view/GestureDetector;

    iget-object v1, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mGestureDoubleTap:Landroid/view/GestureDetector$SimpleOnGestureListener;

    invoke-direct {v0, p0, v1}, Landroid/view/GestureDetector;-><init>(Landroid/content/Context;Landroid/view/GestureDetector$OnGestureListener;)V

    iput-object v0, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mGestureDetector:Landroid/view/GestureDetector;

    .line 64
    invoke-virtual {p0}, Lcz/acrobits/softphone/service/InCallOverlayService;->getView()Landroid/view/View;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mView:Landroid/view/View;

    .line 66
    iget-object v0, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mWindowParams:Landroid/view/WindowManager$LayoutParams;

    const v1, 0x800053

    iput v1, v0, Landroid/view/WindowManager$LayoutParams;->gravity:I

    .line 67
    iget-object v0, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mWindowParams:Landroid/view/WindowManager$LayoutParams;

    const/high16 v1, 0x41700000    # 15.0f

    invoke-static {v1}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v2

    iput v2, v0, Landroid/view/WindowManager$LayoutParams;->x:I

    .line 68
    iget-object v0, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mWindowParams:Landroid/view/WindowManager$LayoutParams;

    invoke-static {v1}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v1

    iput v1, v0, Landroid/view/WindowManager$LayoutParams;->y:I

    .line 70
    iget-object v0, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mView:Landroid/view/View;

    new-instance v1, Lcz/acrobits/softphone/service/InCallOverlayService$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/service/InCallOverlayService$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/service/InCallOverlayService;)V

    invoke-virtual {v0, v1}, Landroid/view/View;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    .line 91
    sget-object v0, Lcz/acrobits/softphone/service/InCallOverlayService;->API:Lcz/acrobits/softphone/service/BaseAlertService$Api23;

    invoke-virtual {v0}, Lcz/acrobits/softphone/service/BaseAlertService$Api23;->hasOverlayPermission()Z

    move-result v0

    if-nez v0, :cond_1

    .line 93
    invoke-static {p0}, Lcz/acrobits/softphone/service/InCallOverlayService;->showOverlayPermissionDialog(Lcz/acrobits/softphone/service/BaseAlertService;)V

    return-void

    .line 97
    :cond_1
    const-class v0, Lcz/acrobits/softphone/call/CallActivity;

    invoke-static {v0}, Lcz/acrobits/app/Activity;->getLast(Ljava/lang/Class;)Lcz/acrobits/app/Activity;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/call/CallActivity;

    if-eqz v0, :cond_2

    .line 98
    invoke-virtual {v0}, Lcz/acrobits/softphone/call/CallActivity;->isActivityResumed()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/CallActivity;->shouldShowOverlay()Z

    move-result v0

    if-eqz v0, :cond_3

    .line 99
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mWindowManager:Landroid/view/WindowManager;

    iget-object v1, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mView:Landroid/view/View;

    iget-object v2, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mWindowParams:Landroid/view/WindowManager$LayoutParams;

    invoke-interface {v0, v1, v2}, Landroid/view/WindowManager;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    :cond_3
    return-void

    .line 52
    :cond_4
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/service/InCallOverlayService;->stopSelf()V

    .line 53
    sget-object v0, Lcz/acrobits/softphone/service/InCallOverlayService;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Will not start, there are no calls."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    return-void
.end method

.method public onDestroy()V
    .locals 2

    .line 107
    invoke-super {p0}, Lcz/acrobits/softphone/service/BaseAlertService;->onDestroy()V

    .line 108
    iget-object v0, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mView:Landroid/view/View;

    if-eqz v0, :cond_0

    .line 116
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mWindowManager:Landroid/view/WindowManager;

    iget-object v1, p0, Lcz/acrobits/softphone/service/InCallOverlayService;->mView:Landroid/view/View;

    invoke-interface {v0, v1}, Landroid/view/WindowManager;->removeView(Landroid/view/View;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :cond_0
    return-void
.end method

.method protected startCallActivity()V
    .locals 0

    .line 127
    invoke-static {p0}, Lcz/acrobits/softphone/call/CallActivity;->startCallActivity(Landroid/content/Context;)V

    return-void
.end method
