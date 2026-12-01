.class public Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;
.super Landroid/widget/RelativeLayout;
.source "FullScreenBottomControls.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$OnClickListener;
    }
.end annotation


# instance fields
.field private final mAnswerButton:Lcz/acrobits/softphone/widget/FloatActionButton;

.field mAnswerCallClickListener:Landroid/view/View$OnClickListener;

.field private final mAnswerVideoButton:Lcz/acrobits/softphone/widget/FloatActionButton;

.field mAnswerVideoCallClickListener:Landroid/view/View$OnClickListener;

.field private final mCameraButton:Lcz/acrobits/softphone/widget/FloatActionButton;

.field private mCameraButtonDisabled:Z

.field mCameraClickListener:Landroid/view/View$OnClickListener;

.field private final mEstablishedCallControlsView:Landroid/view/View;

.field private final mHangupButton:Lcz/acrobits/softphone/widget/FloatActionButton;

.field mHangupClickListener:Landroid/view/View$OnClickListener;

.field private final mIncomingCallControlsView:Landroid/view/View;

.field private final mMuteButton:Lcz/acrobits/softphone/widget/FloatActionButton;

.field mMuteClickListener:Landroid/view/View$OnClickListener;

.field private mOnClickListener:Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$OnClickListener;

.field private final mRejectButton:Lcz/acrobits/softphone/widget/FloatActionButton;

.field mRejectClickListener:Landroid/view/View$OnClickListener;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 10

    .line 38
    invoke-direct {p0, p1, p2}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 86
    new-instance p2, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;)V

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mRejectClickListener:Landroid/view/View$OnClickListener;

    .line 92
    new-instance p2, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$$ExternalSyntheticLambda1;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;)V

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mAnswerCallClickListener:Landroid/view/View$OnClickListener;

    .line 98
    new-instance p2, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$$ExternalSyntheticLambda2;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;)V

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mAnswerVideoCallClickListener:Landroid/view/View$OnClickListener;

    .line 104
    new-instance p2, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$$ExternalSyntheticLambda3;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;)V

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mHangupClickListener:Landroid/view/View$OnClickListener;

    .line 110
    new-instance p2, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$$ExternalSyntheticLambda4;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;)V

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mMuteClickListener:Landroid/view/View$OnClickListener;

    .line 116
    new-instance p2, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$$ExternalSyntheticLambda5;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;)V

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mCameraClickListener:Landroid/view/View$OnClickListener;

    .line 39
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$layout;->full_screen_controls:I

    invoke-virtual {p1, p2, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 41
    sget p1, Lcz/acrobits/gui/softphone/R$id;->hangup_btn:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/widget/FloatActionButton;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mHangupButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 42
    sget p2, Lcz/acrobits/gui/softphone/R$id;->mute_btn:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/widget/FloatActionButton;

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mMuteButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 43
    sget v0, Lcz/acrobits/gui/softphone/R$id;->camera_btn:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/widget/FloatActionButton;

    iput-object v0, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mCameraButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 44
    sget v1, Lcz/acrobits/gui/softphone/R$id;->reject_btn:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/widget/FloatActionButton;

    iput-object v1, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mRejectButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 45
    sget v2, Lcz/acrobits/gui/softphone/R$id;->answer_btn:I

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/widget/FloatActionButton;

    iput-object v2, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mAnswerButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 46
    sget v3, Lcz/acrobits/gui/softphone/R$id;->answer_video_btn:I

    invoke-virtual {p0, v3}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->findViewById(I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/widget/FloatActionButton;

    iput-object v3, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mAnswerVideoButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 47
    sget v4, Lcz/acrobits/gui/softphone/R$id;->established_call_controls:I

    invoke-virtual {p0, v4}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->findViewById(I)Landroid/view/View;

    move-result-object v4

    iput-object v4, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mEstablishedCallControlsView:Landroid/view/View;

    .line 48
    sget v4, Lcz/acrobits/gui/softphone/R$id;->incoming_call_controls:I

    invoke-virtual {p0, v4}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->findViewById(I)Landroid/view/View;

    move-result-object v4

    iput-object v4, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mIncomingCallControlsView:Landroid/view/View;

    .line 50
    sget v4, Lcz/acrobits/gui/softphone/R$drawable;->ic_call_end_48dp:I

    invoke-static {v4}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v4

    .line 51
    sget v5, Lcz/acrobits/gui/softphone/R$color;->end_call_btn_bg_color:I

    invoke-static {v5}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v5

    const/4 v6, 0x1

    .line 52
    invoke-static {p1, v4, v5, v6}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->decorateButton(Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/graphics/drawable/Drawable;IZ)V

    .line 54
    sget v4, Lcz/acrobits/gui/softphone/R$drawable;->ic_mic_off_24dp:I

    invoke-static {v4}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v4

    .line 55
    sget v7, Lcz/acrobits/gui/softphone/R$color;->call_control_item_bg:I

    invoke-static {v7}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v7

    const/4 v8, 0x0

    invoke-static {p2, v4, v7, v8}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->decorateButton(Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/graphics/drawable/Drawable;IZ)V

    const/16 v4, 0x99

    .line 56
    invoke-static {p2, v4}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setButtonAlpha(Landroid/view/View;I)V

    .line 58
    sget v7, Lcz/acrobits/gui/softphone/R$drawable;->ic_camera_front_24dp:I

    invoke-static {v7}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v7

    .line 59
    sget v9, Lcz/acrobits/gui/softphone/R$color;->call_control_item_bg:I

    invoke-static {v9}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v9

    invoke-static {v0, v7, v9, v8}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->decorateButton(Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/graphics/drawable/Drawable;IZ)V

    .line 60
    invoke-static {v0, v4}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setButtonAlpha(Landroid/view/View;I)V

    .line 62
    sget v4, Lcz/acrobits/gui/softphone/R$color;->answer_call_bg_color:I

    invoke-static {v4}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v4

    .line 63
    sget v7, Lcz/acrobits/gui/softphone/R$drawable;->ic_call_end_36dp:I

    invoke-static {v7}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v7

    invoke-static {v1, v7, v5, v6}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->decorateButton(Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/graphics/drawable/Drawable;IZ)V

    .line 64
    sget v5, Lcz/acrobits/gui/softphone/R$drawable;->ic_videocam_off_36dp:I

    invoke-static {v5}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v5

    invoke-static {v2, v5, v4, v6}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->decorateButton(Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/graphics/drawable/Drawable;IZ)V

    .line 65
    sget v5, Lcz/acrobits/gui/softphone/R$drawable;->ic_videocam_36dp:I

    invoke-static {v5}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v5

    invoke-static {v3, v5, v4, v6}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->decorateButton(Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/graphics/drawable/Drawable;IZ)V

    .line 67
    iget-object v4, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mHangupClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {p1, v4}, Lcz/acrobits/softphone/widget/FloatActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 68
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mMuteClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 69
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mCameraClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 71
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mRejectClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 72
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mAnswerCallClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v2, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 73
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mAnswerVideoCallClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v3, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 75
    invoke-static {}, Landroid/hardware/Camera;->getNumberOfCameras()I

    move-result p1

    if-le p1, v6, :cond_0

    goto :goto_0

    :cond_0
    move v6, v8

    :goto_0
    invoke-virtual {p0, v6}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->setCameraVisible(Z)V

    return-void
.end method


# virtual methods
.method public synthetic lambda$new$0$cz-acrobits-softphone-call-widget-FullScreenBottomControls(Landroid/view/View;)V
    .locals 1

    .line 88
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mOnClickListener:Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$OnClickListener;

    if-eqz p1, :cond_0

    const-string v0, "Video screen reject clicked"

    .line 89
    invoke-interface {p1, v0}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$OnClickListener;->onRejectClicked(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$1$cz-acrobits-softphone-call-widget-FullScreenBottomControls(Landroid/view/View;)V
    .locals 0

    .line 94
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mOnClickListener:Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$OnClickListener;

    if-eqz p1, :cond_0

    .line 95
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$OnClickListener;->onAnswerClicked()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$2$cz-acrobits-softphone-call-widget-FullScreenBottomControls(Landroid/view/View;)V
    .locals 0

    .line 100
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mOnClickListener:Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$OnClickListener;

    if-eqz p1, :cond_0

    .line 101
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$OnClickListener;->onAnswerVideoClicked()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$3$cz-acrobits-softphone-call-widget-FullScreenBottomControls(Landroid/view/View;)V
    .locals 1

    .line 106
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mOnClickListener:Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$OnClickListener;

    if-eqz p1, :cond_0

    const-string v0, "Video screen hangup clicked"

    .line 107
    invoke-interface {p1, v0}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$OnClickListener;->onHangupClicked(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$4$cz-acrobits-softphone-call-widget-FullScreenBottomControls(Landroid/view/View;)V
    .locals 0

    .line 112
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mOnClickListener:Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$OnClickListener;

    if-eqz p1, :cond_0

    .line 113
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$OnClickListener;->onMuteClicked()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$5$cz-acrobits-softphone-call-widget-FullScreenBottomControls(Landroid/view/View;)V
    .locals 0

    .line 118
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mOnClickListener:Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$OnClickListener;

    if-eqz p1, :cond_0

    .line 119
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$OnClickListener;->onCameraClicked()V

    :cond_0
    return-void
.end method

.method public setCameraDrawable(Landroid/graphics/drawable/Drawable;)V
    .locals 1

    .line 140
    iget-boolean v0, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mCameraButtonDisabled:Z

    if-nez v0, :cond_0

    .line 141
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mCameraButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setIconDrawable(Landroid/graphics/drawable/Drawable;)V

    :cond_0
    return-void
.end method

.method public setCameraVisible(Z)V
    .locals 1

    .line 126
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mCameraButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setVisibility(I)V

    return-void
.end method

.method public setMuteDrawable(Landroid/graphics/drawable/Drawable;)V
    .locals 1

    .line 148
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mMuteButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setIconDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method public setMuteVisible(Z)V
    .locals 1

    .line 133
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mMuteButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setVisibility(I)V

    return-void
.end method

.method public setOnClickListener(Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$OnClickListener;)V
    .locals 0

    .line 155
    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mOnClickListener:Lcz/acrobits/softphone/call/widget/FullScreenBottomControls$OnClickListener;

    return-void
.end method

.method public updateCallControls(Z)V
    .locals 4

    .line 82
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mEstablishedCallControlsView:Landroid/view/View;

    const/4 v1, 0x0

    const/16 v2, 0x8

    if-eqz p1, :cond_0

    move v3, v1

    goto :goto_0

    :cond_0
    move v3, v2

    :goto_0
    invoke-virtual {v0, v3}, Landroid/view/View;->setVisibility(I)V

    .line 83
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/FullScreenBottomControls;->mIncomingCallControlsView:Landroid/view/View;

    if-eqz p1, :cond_1

    move v1, v2

    :cond_1
    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method
