.class public Lcz/acrobits/softphone/call/widget/TopView;
.super Landroid/widget/FrameLayout;
.source "TopView.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/widget/TopView$AnimationListenerType;,
        Lcz/acrobits/softphone/call/widget/TopView$TransitionType;,
        Lcz/acrobits/softphone/call/widget/TopView$ResizeViewAnimation;
    }
.end annotation


# static fields
.field public static final CALL_ACTION_ALPHA:I = 0xcc

.field public static final MENU_FRONT_CAMERA:I = 0x1

.field public static final MENU_NO_VIDEO:I = 0x0

.field public static final MENU_REAR_CAMERA:I = 0x2

.field public static final MENU_STOP_VIDEO:I = 0x3


# instance fields
.field mAnimationListener:Landroid/view/animation/Animation$AnimationListener;

.field private final mCallActionsView:Lcz/acrobits/softphone/call/widget/CallActionsView;

.field private final mCallInfoHeight:I

.field private final mCallInfoView:Lcz/acrobits/softphone/call/widget/CallInfoView;

.field mListenerType:Lcz/acrobits/softphone/call/widget/TopView$AnimationListenerType;

.field private final mRes:Landroid/content/res/Resources;

.field private final mTopControlLayout:Landroid/widget/LinearLayout;

.field private final mUserPhotoView:Landroid/widget/ImageView;

.field private final mViewHeight:I

.field private final mViewHeightLarge:I


# direct methods
.method static bridge synthetic -$$Nest$fgetmCallActionsView(Lcz/acrobits/softphone/call/widget/TopView;)Lcz/acrobits/softphone/call/widget/CallActionsView;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallActionsView:Lcz/acrobits/softphone/call/widget/CallActionsView;

    return-object p0
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    .line 74
    invoke-direct {p0, p1, p2}, Landroid/widget/FrameLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 68
    sget-object p2, Lcz/acrobits/softphone/call/widget/TopView$AnimationListenerType;->CallInfo:Lcz/acrobits/softphone/call/widget/TopView$AnimationListenerType;

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/TopView;->mListenerType:Lcz/acrobits/softphone/call/widget/TopView$AnimationListenerType;

    .line 273
    new-instance p2, Lcz/acrobits/softphone/call/widget/TopView$1;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/call/widget/TopView$1;-><init>(Lcz/acrobits/softphone/call/widget/TopView;)V

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/TopView;->mAnimationListener:Landroid/view/animation/Animation$AnimationListener;

    .line 76
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$layout;->top_view:I

    invoke-virtual {p1, p2, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 78
    sget p1, Lcz/acrobits/gui/softphone/R$id;->user_photo:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/TopView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/TopView;->mUserPhotoView:Landroid/widget/ImageView;

    .line 79
    sget p1, Lcz/acrobits/gui/softphone/R$id;->call_actions:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/TopView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/call/widget/CallActionsView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallActionsView:Lcz/acrobits/softphone/call/widget/CallActionsView;

    .line 80
    sget p2, Lcz/acrobits/gui/softphone/R$id;->callInfo:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/call/widget/TopView;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/call/widget/CallInfoView;

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallInfoView:Lcz/acrobits/softphone/call/widget/CallInfoView;

    .line 81
    sget p2, Lcz/acrobits/gui/softphone/R$id;->topControlLayout:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/call/widget/TopView;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/LinearLayout;

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/TopView;->mTopControlLayout:Landroid/widget/LinearLayout;

    const/16 p2, 0x8

    .line 83
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/call/widget/CallActionsView;->setVisibility(I)V

    .line 85
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/TopView;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/TopView;->mRes:Landroid/content/res/Resources;

    .line 87
    sget p2, Lcz/acrobits/gui/softphone/R$dimen;->call_action_margin:I

    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getDimensionPixelOffset(I)I

    move-result p2

    mul-int/lit8 p2, p2, 0x2

    sget v0, Lcz/acrobits/gui/softphone/R$dimen;->call_action_item_height:I

    .line 88
    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getDimensionPixelOffset(I)I

    move-result v0

    add-int/2addr p2, v0

    sget v0, Lcz/acrobits/gui/softphone/R$dimen;->call_info_height:I

    .line 89
    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getDimensionPixelSize(I)I

    move-result v0

    add-int/2addr p2, v0

    iput p2, p0, Lcz/acrobits/softphone/call/widget/TopView;->mViewHeight:I

    .line 91
    sget p2, Lcz/acrobits/gui/softphone/R$dimen;->call_info_height:I

    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getDimensionPixelSize(I)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallInfoHeight:I

    .line 92
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/TopView;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/softphone/util/Utils;->getStatusBarHeight(Landroid/content/res/Resources;)I

    move-result p1

    .line 93
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/ali/AndroidMetrics;->getMetricsHeightPixels()I

    move-result p2

    const/high16 v0, 0x43910000    # 290.0f

    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    sub-int/2addr p2, v0

    sub-int/2addr p2, p1

    iput p2, p0, Lcz/acrobits/softphone/call/widget/TopView;->mViewHeightLarge:I

    return-void
.end method


# virtual methods
.method public adjustViewHeight(Lcz/acrobits/softphone/call/widget/TopView$TransitionType;)V
    .locals 3

    .line 100
    sget-object v0, Lcz/acrobits/softphone/call/widget/TopView$2;->$SwitchMap$cz$acrobits$softphone$call$widget$TopView$TransitionType:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_2

    const/4 v0, 0x2

    if-eq p1, v0, :cond_1

    const/4 v0, 0x3

    if-eq p1, v0, :cond_0

    goto :goto_0

    .line 115
    :cond_0
    new-instance p1, Lcz/acrobits/softphone/call/widget/TopView$ResizeViewAnimation;

    iget v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mViewHeightLarge:I

    iget v1, p0, Lcz/acrobits/softphone/call/widget/TopView;->mViewHeight:I

    invoke-direct {p1, p0, v0, v1}, Lcz/acrobits/softphone/call/widget/TopView$ResizeViewAnimation;-><init>(Landroid/view/View;II)V

    .line 116
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mAnimationListener:Landroid/view/animation/Animation$AnimationListener;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/call/widget/TopView$ResizeViewAnimation;->setAnimationListener(Landroid/view/animation/Animation$AnimationListener;)V

    .line 117
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/TopView;->startAnimation(Landroid/view/animation/Animation;)V

    .line 119
    new-instance p1, Lcz/acrobits/softphone/call/widget/TopView$ResizeViewAnimation;

    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallInfoView:Lcz/acrobits/softphone/call/widget/CallInfoView;

    iget v1, p0, Lcz/acrobits/softphone/call/widget/TopView;->mViewHeightLarge:I

    iget v2, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallInfoHeight:I

    invoke-direct {p1, v0, v1, v2}, Lcz/acrobits/softphone/call/widget/TopView$ResizeViewAnimation;-><init>(Landroid/view/View;II)V

    .line 120
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallInfoView:Lcz/acrobits/softphone/call/widget/CallInfoView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->startAnimation(Landroid/view/animation/Animation;)V

    goto :goto_0

    .line 109
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/TopView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p1

    iget v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mViewHeightLarge:I

    iput v0, p1, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 110
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallInfoView:Lcz/acrobits/softphone/call/widget/CallInfoView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p1

    iget v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mViewHeightLarge:I

    iput v0, p1, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 111
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/TopView;->requestLayout()V

    .line 112
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallActionsView:Lcz/acrobits/softphone/call/widget/CallActionsView;

    const/16 v0, 0x8

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/call/widget/CallActionsView;->setVisibility(I)V

    goto :goto_0

    .line 103
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallActionsView:Lcz/acrobits/softphone/call/widget/CallActionsView;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/call/widget/CallActionsView;->setVisibility(I)V

    .line 104
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/TopView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p1

    iget v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mViewHeight:I

    iput v0, p1, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 105
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallInfoView:Lcz/acrobits/softphone/call/widget/CallInfoView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p1

    iget v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallInfoHeight:I

    iput v0, p1, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 106
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/TopView;->requestLayout()V

    :goto_0
    return-void
.end method

.method public animateCallActionsView(Z)V
    .locals 2

    if-eqz p1, :cond_0

    .line 225
    sget-object p1, Lcz/acrobits/softphone/call/widget/TopView$AnimationListenerType;->CallActions:Lcz/acrobits/softphone/call/widget/TopView$AnimationListenerType;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/TopView;->mListenerType:Lcz/acrobits/softphone/call/widget/TopView$AnimationListenerType;

    .line 226
    new-instance p1, Landroid/view/animation/AlphaAnimation;

    const/4 v0, 0x0

    const/high16 v1, 0x3f800000    # 1.0f

    invoke-direct {p1, v0, v1}, Landroid/view/animation/AlphaAnimation;-><init>(FF)V

    const-wide/16 v0, 0x1f4

    .line 227
    invoke-virtual {p1, v0, v1}, Landroid/view/animation/AlphaAnimation;->setDuration(J)V

    .line 228
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mAnimationListener:Landroid/view/animation/Animation$AnimationListener;

    invoke-virtual {p1, v0}, Landroid/view/animation/AlphaAnimation;->setAnimationListener(Landroid/view/animation/Animation$AnimationListener;)V

    .line 229
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallActionsView:Lcz/acrobits/softphone/call/widget/CallActionsView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/CallActionsView;->startAnimation(Landroid/view/animation/Animation;)V

    goto :goto_0

    .line 232
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallActionsView:Lcz/acrobits/softphone/call/widget/CallActionsView;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/call/widget/CallActionsView;->setVisibility(I)V

    :goto_0
    return-void
.end method

.method public changeHoldState(Ljava/lang/String;)V
    .locals 1

    .line 311
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallInfoView:Lcz/acrobits/softphone/call/widget/CallInfoView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->changeHoldState(Ljava/lang/String;)V

    return-void
.end method

.method public changeMuteState(Z)V
    .locals 1

    .line 137
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallActionsView:Lcz/acrobits/softphone/call/widget/CallActionsView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/CallActionsView;->changeMuteState(Z)V

    return-void
.end method

.method public getCallInfoView()Lcz/acrobits/softphone/call/widget/CallInfoView;
    .locals 1

    .line 239
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallInfoView:Lcz/acrobits/softphone/call/widget/CallInfoView;

    return-object v0
.end method

.method public getViewHeight()I
    .locals 1

    .line 304
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/TopView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    iget v0, v0, Landroid/view/ViewGroup$LayoutParams;->height:I

    return v0
.end method

.method public setCallActionsListener(Lcz/acrobits/softphone/call/widget/CallActionsView$CallActionsListener;)V
    .locals 1

    .line 216
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallActionsView:Lcz/acrobits/softphone/call/widget/CallActionsView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/CallActionsView;->setCallActionsListener(Lcz/acrobits/softphone/call/widget/CallActionsView$CallActionsListener;)V

    return-void
.end method

.method public setCallAudioRouteIcon(Lcz/acrobits/libsoftphone/data/AudioRoute;)V
    .locals 1

    .line 144
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallActionsView:Lcz/acrobits/softphone/call/widget/CallActionsView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/CallActionsView;->setAudioRouteIcon(Lcz/acrobits/libsoftphone/data/AudioRoute;)V

    return-void
.end method

.method public setOnCallInfoClickListener(Landroid/view/View$OnClickListener;)V
    .locals 1

    .line 318
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallInfoView:Lcz/acrobits/softphone/call/widget/CallInfoView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->setOnCallInfoClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method public setTopViewBackgroundColor(I)V
    .locals 1

    .line 194
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mTopControlLayout:Landroid/widget/LinearLayout;

    invoke-virtual {v0, p1}, Landroid/widget/LinearLayout;->setBackgroundColor(I)V

    .line 195
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/TopView;->mTopControlLayout:Landroid/widget/LinearLayout;

    const/16 v0, 0xcc

    invoke-static {p1, v0}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setButtonAlpha(Landroid/view/View;I)V

    return-void
.end method

.method public setUserImageBitmap(Landroid/graphics/Bitmap;)V
    .locals 1

    .line 180
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mUserPhotoView:Landroid/widget/ImageView;

    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setImageBitmap(Landroid/graphics/Bitmap;)V

    return-void
.end method

.method public setUserImageDrawable(Landroid/graphics/drawable/Drawable;)V
    .locals 1

    .line 187
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mUserPhotoView:Landroid/widget/ImageView;

    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method public setVideoActionDrawable(Landroid/graphics/drawable/Drawable;)V
    .locals 1

    .line 202
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallActionsView:Lcz/acrobits/softphone/call/widget/CallActionsView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/CallActionsView;->setVideoActionDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method public setViewVisibility(Z)V
    .locals 4

    .line 128
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallActionsView:Lcz/acrobits/softphone/call/widget/CallActionsView;

    const/4 v1, 0x4

    const/4 v2, 0x0

    if-eqz p1, :cond_0

    move v3, v1

    goto :goto_0

    :cond_0
    move v3, v2

    :goto_0
    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/call/widget/CallActionsView;->setVisibility(I)V

    .line 129
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallInfoView:Lcz/acrobits/softphone/call/widget/CallInfoView;

    if-eqz p1, :cond_1

    move v3, v1

    goto :goto_1

    :cond_1
    move v3, v2

    :goto_1
    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/call/widget/CallInfoView;->setVisibility(I)V

    .line 130
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mTopControlLayout:Landroid/widget/LinearLayout;

    if-eqz p1, :cond_2

    goto :goto_2

    :cond_2
    move v1, v2

    :goto_2
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setVisibility(I)V

    return-void
.end method

.method public startCallElapsedTime(J)V
    .locals 1

    .line 158
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallInfoView:Lcz/acrobits/softphone/call/widget/CallInfoView;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/call/widget/CallInfoView;->startEventElapsedTime(J)V

    return-void
.end method

.method public stopCallElapsedTime()V
    .locals 1

    .line 165
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallInfoView:Lcz/acrobits/softphone/call/widget/CallInfoView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/widget/CallInfoView;->stopEventElapsedTime()V

    return-void
.end method

.method public updateCallActions(Lcz/acrobits/softphone/call/CallFunctions;)V
    .locals 1

    .line 151
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallActionsView:Lcz/acrobits/softphone/call/widget/CallActionsView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/CallActionsView;->updateControls(Lcz/acrobits/softphone/call/CallFunctions;)V

    return-void
.end method

.method public updateCallInfo(Lcz/acrobits/softphone/call/CallInfo;)V
    .locals 1

    .line 172
    invoke-virtual {p1}, Lcz/acrobits/softphone/call/CallInfo;->getBackgroundColor()I

    move-result v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/widget/TopView;->setTopViewBackgroundColor(I)V

    .line 173
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallInfoView:Lcz/acrobits/softphone/call/widget/CallInfoView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->updateCallInfo(Lcz/acrobits/softphone/call/CallInfo;)V

    return-void
.end method

.method public updateFullScreenVideoButtonVisibility(Z)V
    .locals 1

    .line 209
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/TopView;->mCallActionsView:Lcz/acrobits/softphone/call/widget/CallActionsView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/CallActionsView;->updateFullScreenVideoButtonVisibility(Z)V

    return-void
.end method
