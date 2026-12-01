.class public Lcz/acrobits/softphone/call/widget/CallActionsView;
.super Landroid/widget/FrameLayout;
.source "CallActionsView.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/widget/CallActionsView$CallActionsListener;,
        Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;
    }
.end annotation


# instance fields
.field public mCallActionsListener:Lcz/acrobits/softphone/call/widget/CallActionsView$CallActionsListener;

.field private final mColor:I

.field private final mCrmInfoButton:Lcz/acrobits/softphone/widget/FloatActionButton;

.field mCrmInfoClickListener:Landroid/view/View$OnClickListener;

.field private final mFullScreenButton:Lcz/acrobits/softphone/widget/FloatActionButton;

.field mFullScreenClickListener:Landroid/view/View$OnClickListener;

.field private final mHomeButton:Lcz/acrobits/softphone/widget/FloatActionButton;

.field mHomeClickListener:Landroid/view/View$OnClickListener;

.field private final mMuteButton:Lcz/acrobits/softphone/widget/FloatActionButton;

.field mMuteClickListener:Landroid/view/View$OnClickListener;

.field private final mSpeakerButton:Lcz/acrobits/softphone/widget/FloatActionButton;

.field mSpeakerClickListener:Landroid/view/View$OnClickListener;

.field private final mVideoButton:Lcz/acrobits/softphone/widget/FloatActionButton;

.field mVideoClickListener:Landroid/view/View$OnClickListener;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 8

    .line 42
    invoke-direct {p0, p1, p2}, Landroid/widget/FrameLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 203
    new-instance p2, Lcz/acrobits/softphone/call/widget/CallActionsView$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/call/widget/CallActionsView$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/call/widget/CallActionsView;)V

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mSpeakerClickListener:Landroid/view/View$OnClickListener;

    .line 209
    new-instance p2, Lcz/acrobits/softphone/call/widget/CallActionsView$$ExternalSyntheticLambda1;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/call/widget/CallActionsView$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/call/widget/CallActionsView;)V

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mMuteClickListener:Landroid/view/View$OnClickListener;

    .line 215
    new-instance p2, Lcz/acrobits/softphone/call/widget/CallActionsView$$ExternalSyntheticLambda2;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/call/widget/CallActionsView$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/call/widget/CallActionsView;)V

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mVideoClickListener:Landroid/view/View$OnClickListener;

    .line 221
    new-instance p2, Lcz/acrobits/softphone/call/widget/CallActionsView$$ExternalSyntheticLambda3;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/call/widget/CallActionsView$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/call/widget/CallActionsView;)V

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mHomeClickListener:Landroid/view/View$OnClickListener;

    .line 228
    new-instance p2, Lcz/acrobits/softphone/call/widget/CallActionsView$$ExternalSyntheticLambda4;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/call/widget/CallActionsView$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/call/widget/CallActionsView;)V

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mFullScreenClickListener:Landroid/view/View$OnClickListener;

    .line 234
    new-instance p2, Lcz/acrobits/softphone/call/widget/CallActionsView$$ExternalSyntheticLambda5;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/call/widget/CallActionsView$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/call/widget/CallActionsView;)V

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mCrmInfoClickListener:Landroid/view/View$OnClickListener;

    .line 44
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$layout;->call_actions:I

    invoke-virtual {p1, p2, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 46
    sget p1, Lcz/acrobits/gui/softphone/R$id;->home_btn:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/CallActionsView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/widget/FloatActionButton;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mHomeButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 47
    sget p2, Lcz/acrobits/gui/softphone/R$id;->mute_btn:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/call/widget/CallActionsView;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/widget/FloatActionButton;

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mMuteButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 48
    sget v0, Lcz/acrobits/gui/softphone/R$id;->speaker_btn:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/widget/CallActionsView;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/widget/FloatActionButton;

    iput-object v0, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mSpeakerButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 49
    sget v1, Lcz/acrobits/gui/softphone/R$id;->video_btn:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/call/widget/CallActionsView;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/widget/FloatActionButton;

    iput-object v1, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mVideoButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 50
    sget v2, Lcz/acrobits/gui/softphone/R$id;->full_screen_btn:I

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/call/widget/CallActionsView;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/widget/FloatActionButton;

    iput-object v2, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mFullScreenButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 51
    sget v3, Lcz/acrobits/gui/softphone/R$id;->crm_btn:I

    invoke-virtual {p0, v3}, Lcz/acrobits/softphone/call/widget/CallActionsView;->findViewById(I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/widget/FloatActionButton;

    iput-object v3, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mCrmInfoButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 52
    invoke-static {p1}, Lcz/acrobits/softphone/util/CheatSheet;->setup(Landroid/view/View;)V

    .line 53
    invoke-static {p2}, Lcz/acrobits/softphone/util/CheatSheet;->setup(Landroid/view/View;)V

    .line 54
    invoke-static {v1}, Lcz/acrobits/softphone/util/CheatSheet;->setup(Landroid/view/View;)V

    .line 55
    invoke-static {v2}, Lcz/acrobits/softphone/util/CheatSheet;->setup(Landroid/view/View;)V

    .line 56
    invoke-static {v0}, Lcz/acrobits/softphone/util/CheatSheet;->setup(Landroid/view/View;)V

    .line 57
    invoke-static {v3}, Lcz/acrobits/softphone/util/CheatSheet;->setup(Landroid/view/View;)V

    .line 59
    sget v4, Lcz/acrobits/gui/softphone/R$color;->call_action_button_circle_pressed_bg:I

    invoke-static {v4}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v4

    iput v4, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mColor:I

    .line 60
    sget v4, Lcz/acrobits/gui/softphone/R$color;->call_action_button_pressed_bg:I

    invoke-static {v4}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v4

    const/4 v5, 0x0

    .line 62
    invoke-virtual {p1, v5, v5}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackground(II)V

    const/4 v6, 0x1

    .line 63
    invoke-virtual {p2, v5, v6}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackground(II)V

    .line 64
    invoke-virtual {v0, v5, v6}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackground(II)V

    .line 65
    invoke-virtual {v1, v5, v5}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackground(II)V

    .line 66
    invoke-virtual {v2, v5, v5}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackground(II)V

    .line 67
    invoke-virtual {v3, v5, v6}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackground(II)V

    .line 69
    invoke-static {v4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v7

    invoke-virtual {p1, v7}, Lcz/acrobits/softphone/widget/FloatActionButton;->setBackgroundRippleColor(Ljava/lang/Integer;)V

    .line 70
    invoke-static {v4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v7

    invoke-virtual {p2, v7, v6}, Lcz/acrobits/softphone/widget/FloatActionButton;->setBackgroundRippleColor(Ljava/lang/Integer;I)V

    .line 71
    invoke-static {v4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v7

    invoke-virtual {v0, v7, v6}, Lcz/acrobits/softphone/widget/FloatActionButton;->setBackgroundRippleColor(Ljava/lang/Integer;I)V

    .line 72
    invoke-static {v4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v7

    invoke-virtual {v1, v7}, Lcz/acrobits/softphone/widget/FloatActionButton;->setBackgroundRippleColor(Ljava/lang/Integer;)V

    .line 73
    invoke-static {v4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v7

    invoke-virtual {v2, v7}, Lcz/acrobits/softphone/widget/FloatActionButton;->setBackgroundRippleColor(Ljava/lang/Integer;)V

    .line 74
    invoke-static {v4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v4

    invoke-virtual {v3, v4, v6}, Lcz/acrobits/softphone/widget/FloatActionButton;->setBackgroundRippleColor(Ljava/lang/Integer;I)V

    .line 76
    sget v4, Lcz/acrobits/gui/softphone/R$drawable;->ic_home_24dp:I

    invoke-static {v4}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v4

    invoke-virtual {p0, p1, v4}, Lcz/acrobits/softphone/call/widget/CallActionsView;->setActionDrawable(Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/graphics/drawable/Drawable;)V

    .line 77
    sget v4, Lcz/acrobits/gui/softphone/R$drawable;->ic_mic_off_24dp:I

    invoke-static {v4}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v4

    invoke-virtual {p0, p2, v4}, Lcz/acrobits/softphone/call/widget/CallActionsView;->setActionDrawable(Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/graphics/drawable/Drawable;)V

    .line 78
    sget v4, Lcz/acrobits/gui/softphone/R$drawable;->ic_volume_up_24dp:I

    invoke-static {v4}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v4

    invoke-virtual {p0, v0, v4}, Lcz/acrobits/softphone/call/widget/CallActionsView;->setActionDrawable(Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/graphics/drawable/Drawable;)V

    .line 79
    sget v4, Lcz/acrobits/gui/softphone/R$drawable;->ic_videocam_off_24dp:I

    invoke-static {v4}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v4

    invoke-virtual {p0, v1, v4}, Lcz/acrobits/softphone/call/widget/CallActionsView;->setActionDrawable(Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/graphics/drawable/Drawable;)V

    .line 80
    sget v4, Lcz/acrobits/gui/softphone/R$drawable;->ic_fullscreen_48dp:I

    invoke-static {v4}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v4

    invoke-virtual {p0, v2, v4}, Lcz/acrobits/softphone/call/widget/CallActionsView;->setActionDrawable(Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/graphics/drawable/Drawable;)V

    .line 81
    sget v4, Lcz/acrobits/gui/softphone/R$drawable;->ic_crm_info:I

    invoke-static {v4}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v4

    invoke-virtual {p0, v3, v4}, Lcz/acrobits/softphone/call/widget/CallActionsView;->setActionDrawable(Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/graphics/drawable/Drawable;)V

    .line 83
    iget-object v4, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mMuteClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {p2, v4}, Lcz/acrobits/softphone/widget/FloatActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 84
    iget-object p2, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mSpeakerClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v0, p2}, Lcz/acrobits/softphone/widget/FloatActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 85
    iget-object p2, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mVideoClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v1, p2}, Lcz/acrobits/softphone/widget/FloatActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 86
    iget-object p2, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mHomeClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/widget/FloatActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 87
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mFullScreenClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v2, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 88
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mCrmInfoClickListener:Landroid/view/View$OnClickListener;

    invoke-virtual {v3, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 90
    new-instance p1, Landroid/graphics/drawable/GradientDrawable;

    sget-object p2, Landroid/graphics/drawable/GradientDrawable$Orientation;->TOP_BOTTOM:Landroid/graphics/drawable/GradientDrawable$Orientation;

    const/4 v0, 0x2

    new-array v0, v0, [I

    sget v1, Lcz/acrobits/gui/softphone/R$color;->ca_linear_gradient_top:I

    .line 92
    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    aput v1, v0, v5

    sget v1, Lcz/acrobits/gui/softphone/R$color;->ca_linear_gradient_bottom:I

    .line 93
    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    aput v1, v0, v6

    invoke-direct {p1, p2, v0}, Landroid/graphics/drawable/GradientDrawable;-><init>(Landroid/graphics/drawable/GradientDrawable$Orientation;[I)V

    const/4 p2, 0x0

    .line 94
    invoke-virtual {p1, p2}, Landroid/graphics/drawable/GradientDrawable;->setCornerRadius(F)V

    .line 96
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/CallActionsView;->setBackground(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method


# virtual methods
.method public changeMuteState(Z)V
    .locals 2

    if-eqz p1, :cond_0

    .line 199
    iget p1, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mColor:I

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    .line 200
    :goto_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mMuteButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    const/4 v1, 0x1

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackground(II)V

    return-void
.end method

.method public synthetic lambda$new$0$cz-acrobits-softphone-call-widget-CallActionsView(Landroid/view/View;)V
    .locals 0

    .line 205
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mCallActionsListener:Lcz/acrobits/softphone/call/widget/CallActionsView$CallActionsListener;

    if-eqz p1, :cond_0

    .line 206
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/CallActionsView$CallActionsListener;->onSpeakerClicked()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$1$cz-acrobits-softphone-call-widget-CallActionsView(Landroid/view/View;)V
    .locals 0

    .line 211
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mCallActionsListener:Lcz/acrobits/softphone/call/widget/CallActionsView$CallActionsListener;

    if-eqz p1, :cond_0

    .line 212
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/CallActionsView$CallActionsListener;->onMuteClicked()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$2$cz-acrobits-softphone-call-widget-CallActionsView(Landroid/view/View;)V
    .locals 0

    .line 217
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mCallActionsListener:Lcz/acrobits/softphone/call/widget/CallActionsView$CallActionsListener;

    if-eqz p1, :cond_0

    .line 218
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/CallActionsView$CallActionsListener;->onCameraClicked()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$3$cz-acrobits-softphone-call-widget-CallActionsView(Landroid/view/View;)V
    .locals 2

    .line 223
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/CallActionsView;->getContext()Landroid/content/Context;

    move-result-object p1

    .line 224
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/app/HomeActivity;

    invoke-direct {v0, p1, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 v1, 0x4000000

    .line 225
    invoke-virtual {v0, v1}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object v0

    .line 224
    invoke-virtual {p1, v0}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public synthetic lambda$new$4$cz-acrobits-softphone-call-widget-CallActionsView(Landroid/view/View;)V
    .locals 0

    .line 230
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mCallActionsListener:Lcz/acrobits/softphone/call/widget/CallActionsView$CallActionsListener;

    if-eqz p1, :cond_0

    .line 231
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/CallActionsView$CallActionsListener;->onFullScreenClicked()V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$5$cz-acrobits-softphone-call-widget-CallActionsView(Landroid/view/View;)V
    .locals 0

    .line 236
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mCallActionsListener:Lcz/acrobits/softphone/call/widget/CallActionsView$CallActionsListener;

    if-eqz p1, :cond_0

    .line 237
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/CallActionsView$CallActionsListener;->onCrmInfoClicked()V

    :cond_0
    return-void
.end method

.method public setActionDrawable(Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/graphics/drawable/Drawable;)V
    .locals 2

    .line 160
    invoke-virtual {p2}, Landroid/graphics/drawable/Drawable;->getIntrinsicWidth()I

    move-result v0

    invoke-virtual {p2}, Landroid/graphics/drawable/Drawable;->getIntrinsicHeight()I

    move-result v1

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setLayoutDimensions(II)V

    .line 161
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/widget/FloatActionButton;->setIconDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method public setAudioRouteIcon(Lcz/acrobits/libsoftphone/data/AudioRoute;)V
    .locals 5

    .line 128
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_volume_up_24dp:I

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-eqz p1, :cond_4

    .line 130
    sget-object v3, Lcz/acrobits/softphone/call/widget/CallActionsView$1;->$SwitchMap$cz$acrobits$libsoftphone$data$AudioRoute:[I

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/AudioRoute;->ordinal()I

    move-result p1

    aget p1, v3, p1

    if-eq p1, v1, :cond_3

    const/4 v3, 0x2

    if-eq p1, v3, :cond_2

    const/4 v4, 0x3

    if-eq p1, v4, :cond_2

    const/4 v4, 0x4

    if-eq p1, v4, :cond_1

    const/4 v4, 0x5

    if-eq p1, v4, :cond_0

    goto :goto_0

    .line 146
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Audio;->getAvailableCallAudioRoutes()[Lcz/acrobits/libsoftphone/data/AudioRoute;

    move-result-object p1

    array-length p1, p1

    if-le p1, v3, :cond_4

    .line 147
    sget p1, Lcz/acrobits/gui/softphone/R$drawable;->ic_route_receiver:I

    move v0, p1

    goto :goto_0

    .line 142
    :cond_1
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_route_headset:I

    .line 143
    iget v2, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mColor:I

    goto :goto_0

    .line 138
    :cond_2
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_route_bluetooth:I

    .line 139
    iget v2, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mColor:I

    goto :goto_0

    .line 133
    :cond_3
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_volume_up_24dp:I

    .line 134
    iget v2, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mColor:I

    .line 152
    :cond_4
    :goto_0
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mSpeakerButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/call/widget/CallActionsView;->setActionDrawable(Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/graphics/drawable/Drawable;)V

    .line 153
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mSpeakerButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    invoke-virtual {p1, v2, v1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackground(II)V

    return-void
.end method

.method public setCallActionsListener(Lcz/acrobits/softphone/call/widget/CallActionsView$CallActionsListener;)V
    .locals 0

    .line 182
    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mCallActionsListener:Lcz/acrobits/softphone/call/widget/CallActionsView$CallActionsListener;

    return-void
.end method

.method public setVideoActionDrawable(Landroid/graphics/drawable/Drawable;)V
    .locals 1

    .line 168
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mVideoButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/call/widget/CallActionsView;->setActionDrawable(Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method public updateControls(Lcz/acrobits/softphone/call/CallFunctions;)V
    .locals 4

    if-nez p1, :cond_0

    return-void

    .line 106
    :cond_0
    iget-boolean v0, p1, Lcz/acrobits/softphone/call/CallFunctions;->mute:Z

    if-eqz v0, :cond_1

    .line 107
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Audio;->isMuted()Z

    move-result v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/widget/CallActionsView;->changeMuteState(Z)V

    .line 109
    :cond_1
    iget-boolean v0, p1, Lcz/acrobits/softphone/call/CallFunctions;->speaker:Z

    if-eqz v0, :cond_2

    .line 110
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Audio;->getCurrentHardwareAudioRoute()Lcz/acrobits/libsoftphone/data/AudioRoute;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/widget/CallActionsView;->setAudioRouteIcon(Lcz/acrobits/libsoftphone/data/AudioRoute;)V

    .line 112
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mHomeButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    iget-boolean v1, p1, Lcz/acrobits/softphone/call/CallFunctions;->main:Z

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setEnabled(Z)V

    .line 113
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mMuteButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    iget-boolean v1, p1, Lcz/acrobits/softphone/call/CallFunctions;->mute:Z

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setEnabled(Z)V

    .line 115
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mSpeakerButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    iget-boolean v1, p1, Lcz/acrobits/softphone/call/CallFunctions;->speaker:Z

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setEnabled(Z)V

    .line 116
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mSpeakerButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    iget-boolean v1, p1, Lcz/acrobits/softphone/call/CallFunctions;->speaker:Z

    if-eqz v1, :cond_3

    const/high16 v1, 0x3f800000    # 1.0f

    goto :goto_0

    :cond_3
    const/high16 v1, 0x3f000000    # 0.5f

    :goto_0
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setAlpha(F)V

    .line 118
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mVideoButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    iget-boolean v1, p1, Lcz/acrobits/softphone/call/CallFunctions;->video:Z

    const/4 v2, 0x0

    const/16 v3, 0x8

    if-eqz v1, :cond_4

    move v1, v2

    goto :goto_1

    :cond_4
    move v1, v3

    :goto_1
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setVisibility(I)V

    .line 119
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mFullScreenButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    iget-boolean v1, p1, Lcz/acrobits/softphone/call/CallFunctions;->fullScreenVideo:Z

    if-eqz v1, :cond_5

    move v1, v2

    goto :goto_2

    :cond_5
    move v1, v3

    :goto_2
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setVisibility(I)V

    .line 120
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mCrmInfoButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    iget-boolean p1, p1, Lcz/acrobits/softphone/call/CallFunctions;->crm:Z

    if-eqz p1, :cond_6

    goto :goto_3

    :cond_6
    move v2, v3

    :goto_3
    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/widget/FloatActionButton;->setVisibility(I)V

    return-void
.end method

.method public updateFullScreenVideoButtonVisibility(Z)V
    .locals 1

    .line 175
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallActionsView;->mFullScreenButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setVisibility(I)V

    return-void
.end method
