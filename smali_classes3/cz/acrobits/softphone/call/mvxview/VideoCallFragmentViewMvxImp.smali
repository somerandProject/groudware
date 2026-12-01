.class public Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;
.super Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvxImpl;
.source "VideoCallFragmentViewMvxImp.java"

# interfaces
.implements Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvxImpl<",
        "Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final AVAILABLE_SCREEN_HEIGHT:I

.field private final SCREEN_HEIGHT:I

.field private final SCREEN_WIDTH:I

.field private final STATUSBAR_HEIGHT:I

.field private final mCoordinatorLayout:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

.field private final mFullScreenBottomControls:Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;

.field private final mIncomingVideoCallView:Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;

.field private mInitialTouchX:I

.field private mInitialTouchY:I

.field private mIsFirstMove:Z

.field private final mOutgoingVideoCallView:Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;

.field private final mTopBar:Lcz/acrobits/softphone/widget/TopBar;

.field private mXDelta:I

.field private mYDelta:I


# direct methods
.method public static synthetic $r8$lambda$GN55egSx3xFHbFprx6N8NwrxvRk(Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->handleOnTouch(Landroid/view/View;Landroid/view/MotionEvent;)Z

    move-result p0

    return p0
.end method

.method public static synthetic $r8$lambda$kwj-JwJQU8yAmStYjAlntt39EnE(Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->onBackClicked()V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 32
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V
    .locals 2

    .line 54
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->video_call_view:I

    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;I)V

    .line 43
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->SCREEN_WIDTH:I

    .line 44
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenHeight()I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->SCREEN_HEIGHT:I

    .line 45
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p2

    invoke-static {p2}, Lcz/acrobits/softphone/util/Utils;->getStatusBarHeight(Landroid/content/res/Resources;)I

    move-result p2

    iput p2, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->STATUSBAR_HEIGHT:I

    sub-int/2addr p1, p2

    const/high16 p2, 0x41200000    # 10.0f

    .line 46
    invoke-static {p2}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p2

    sub-int/2addr p1, p2

    iput p1, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->AVAILABLE_SCREEN_HEIGHT:I

    const/4 p1, 0x1

    .line 47
    iput-boolean p1, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mIsFirstMove:Z

    .line 55
    sget p1, Lcz/acrobits/gui/softphone/R$id;->incoming_video_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mIncomingVideoCallView:Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;

    .line 56
    sget p1, Lcz/acrobits/gui/softphone/R$id;->outgoing_video_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mOutgoingVideoCallView:Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;

    .line 57
    sget p2, Lcz/acrobits/gui/softphone/R$id;->full_screen_controls:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;

    iput-object p2, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mFullScreenBottomControls:Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;

    .line 58
    sget v0, Lcz/acrobits/gui/softphone/R$id;->topBar:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/widget/TopBar;

    iput-object v0, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mTopBar:Lcz/acrobits/softphone/widget/TopBar;

    .line 60
    new-instance v1, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/TopBar;->setOnBackClickListener(Lcz/acrobits/softphone/widget/TopBar$OnBackClickListener;)V

    .line 61
    invoke-virtual {p2, p0}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->setOnClickListener(Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$OnClickListener;)V

    .line 62
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;->getParent()Landroid/view/ViewParent;

    move-result-object p2

    check-cast p2, Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    iput-object p2, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mCoordinatorLayout:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    .line 63
    new-instance p2, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;)V

    invoke-virtual {p1, p2}, Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    .line 64
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;->initScalerParams()V

    return-void
.end method

.method private getCoordinateValue(II)I
    .locals 0

    sub-int/2addr p1, p2

    const/4 p2, 0x0

    .line 209
    invoke-static {p1, p2}, Ljava/lang/Math;->max(II)I

    move-result p1

    return p1
.end method

.method private getMargin(III)I
    .locals 1

    add-int v0, p1, p2

    if-le v0, p3, :cond_0

    sub-int p1, p3, p2

    :cond_0
    return p1
.end method

.method private handleOnTouch(Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 6

    .line 224
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getRawX()F

    move-result v0

    float-to-int v0, v0

    iput v0, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mInitialTouchX:I

    .line 225
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getRawY()F

    move-result v0

    float-to-int v0, v0

    iput v0, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mInitialTouchY:I

    .line 226
    invoke-virtual {p1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    check-cast v0, Landroidx/coordinatorlayout/widget/CoordinatorLayout$LayoutParams;

    .line 227
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getAction()I

    move-result p2

    and-int/lit16 p2, p2, 0xff

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-eqz p2, :cond_2

    if-eq p2, v2, :cond_1

    const/4 v3, 0x2

    if-eq p2, v3, :cond_0

    return v1

    .line 238
    :cond_0
    iget p2, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mInitialTouchX:I

    iget v3, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mXDelta:I

    invoke-direct {p0, p2, v3}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->getCoordinateValue(II)I

    move-result p2

    .line 239
    iget v3, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mInitialTouchY:I

    iget v4, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mYDelta:I

    invoke-direct {p0, v3, v4}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->getCoordinateValue(II)I

    move-result v3

    .line 240
    invoke-virtual {p1}, Landroid/view/View;->getWidth()I

    move-result v4

    iget v5, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->SCREEN_WIDTH:I

    invoke-direct {p0, p2, v4, v5}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->getMargin(III)I

    move-result p2

    invoke-virtual {v0, p2}, Landroidx/coordinatorlayout/widget/CoordinatorLayout$LayoutParams;->setMarginStart(I)V

    .line 241
    invoke-virtual {p1}, Landroid/view/View;->getHeight()I

    move-result p2

    iget v4, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->SCREEN_HEIGHT:I

    invoke-direct {p0, v3, p2, v4}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->getMargin(III)I

    move-result p2

    iput p2, v0, Landroidx/coordinatorlayout/widget/CoordinatorLayout$LayoutParams;->topMargin:I

    .line 242
    iput v1, v0, Landroidx/coordinatorlayout/widget/CoordinatorLayout$LayoutParams;->gravity:I

    .line 243
    iget-object p2, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mCoordinatorLayout:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    invoke-virtual {p2, p1, v0}, Landroidx/coordinatorlayout/widget/CoordinatorLayout;->updateViewLayout(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    return v2

    .line 235
    :cond_1
    invoke-virtual {p1}, Landroid/view/View;->performClick()Z

    return v2

    .line 230
    :cond_2
    iget p2, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mInitialTouchX:I

    invoke-virtual {v0}, Landroidx/coordinatorlayout/widget/CoordinatorLayout$LayoutParams;->getMarginStart()I

    move-result v3

    sub-int/2addr p2, v3

    iput p2, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mXDelta:I

    .line 231
    iget p2, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mInitialTouchY:I

    iget-boolean v3, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mIsFirstMove:Z

    if-eqz v3, :cond_3

    iget v0, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->AVAILABLE_SCREEN_HEIGHT:I

    invoke-virtual {p1}, Landroid/view/View;->getHeight()I

    move-result p1

    sub-int/2addr v0, p1

    goto :goto_0

    :cond_3
    iget v0, v0, Landroidx/coordinatorlayout/widget/CoordinatorLayout$LayoutParams;->topMargin:I

    :goto_0
    sub-int/2addr p2, v0

    iput p2, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mYDelta:I

    .line 232
    iput-boolean v1, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mIsFirstMove:Z

    return v2
.end method

.method private onBackClicked()V
    .locals 2

    .line 200
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx$Listener;

    .line 201
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx$Listener;->onBackClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method


# virtual methods
.method public changeMuteState(Z)V
    .locals 0

    if-eqz p1, :cond_0

    .line 192
    sget p1, Lcz/acrobits/gui/softphone/R$drawable;->ic_mic_off_48dp:I

    goto :goto_0

    :cond_0
    sget p1, Lcz/acrobits/gui/softphone/R$drawable;->ic_mic_48dp:I

    .line 193
    :goto_0
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->setMuteDrawable(I)V

    return-void
.end method

.method public getIncomingVideoCallView()Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;
    .locals 1

    .line 72
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mIncomingVideoCallView:Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;

    return-object v0
.end method

.method public getOutgoingVideoCallView()Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;
    .locals 1

    .line 79
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mOutgoingVideoCallView:Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;

    return-object v0
.end method

.method public setCall(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 0

    return-void
.end method

.method public setCameraDrawable(Landroid/graphics/drawable/Drawable;)V
    .locals 1

    .line 176
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mFullScreenBottomControls:Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->setCameraDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method public setMuteDrawable(I)V
    .locals 1

    .line 184
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mFullScreenBottomControls:Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->setMuteDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method public setNumber(Ljava/lang/String;)V
    .locals 1

    .line 87
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mTopBar:Lcz/acrobits/softphone/widget/TopBar;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/TopBar;->setNumber(Ljava/lang/String;)V

    return-void
.end method

.method public setTitle(Ljava/lang/String;)V
    .locals 1

    .line 95
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mTopBar:Lcz/acrobits/softphone/widget/TopBar;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/TopBar;->setTitle(Ljava/lang/String;)V

    return-void
.end method

.method public startCallElapsedTime(J)V
    .locals 1

    .line 103
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mTopBar:Lcz/acrobits/softphone/widget/TopBar;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/widget/TopBar;->startCallElapsedTime(J)V

    return-void
.end method

.method public stopCallElapsedTime()V
    .locals 1

    .line 111
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mTopBar:Lcz/acrobits/softphone/widget/TopBar;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/TopBar;->stopCallElapsedTime()V

    return-void
.end method

.method public updateIncomingVideoView(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 0

    .line 158
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->setCall(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    .line 159
    :goto_0
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->updateIncomingVideoViewVisibility(I)V

    return-void
.end method

.method public updateIncomingVideoViewVisibility(I)V
    .locals 1

    .line 140
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mIncomingVideoCallView:Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;

    if-eqz v0, :cond_0

    .line 141
    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;->setVisibility(I)V

    :cond_0
    return-void
.end method

.method public updateOutgoingVideoViewVisibility(I)V
    .locals 1

    .line 167
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mOutgoingVideoCallView:Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;

    if-eqz v0, :cond_0

    .line 168
    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;->setVisibility(I)V

    :cond_0
    return-void
.end method

.method public updateView(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V
    .locals 5

    if-nez p2, :cond_0

    .line 121
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getTimeEstablished()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 123
    invoke-static {}, Landroid/os/SystemClock;->elapsedRealtime()J

    move-result-wide v1

    .line 124
    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    move-result-wide v3

    sub-long/2addr v1, v3

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/Timestamp;->toMilliseconds()J

    move-result-wide v3

    add-long/2addr v1, v3

    .line 123
    invoke-virtual {p0, v1, v2}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->startCallElapsedTime(J)V

    goto :goto_0

    .line 127
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->stopCallElapsedTime()V

    .line 128
    :cond_1
    :goto_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mFullScreenBottomControls:Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;

    xor-int/lit8 v1, p2, 0x1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->updateCallControls(Z)V

    .line 129
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->mTopBar:Lcz/acrobits/softphone/widget/TopBar;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/softphone/call/util/CallUtil;->getUserName(Lcz/acrobits/libsoftphone/event/RemoteUser;)Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x0

    if-eqz p2, :cond_2

    .line 130
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v3

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v3

    goto :goto_1

    :cond_2
    move-object v3, v2

    :goto_1
    if-eqz p2, :cond_3

    .line 131
    invoke-static {p1}, Lcz/acrobits/softphone/call/util/CallUtil;->getStateLabel(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object v2

    .line 129
    :cond_3
    invoke-virtual {v0, v1, v3, v2, p2}, Lcz/acrobits/softphone/widget/TopBar;->updateControlViews(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Z)V

    .line 132
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;->setCall(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    return-void
.end method
