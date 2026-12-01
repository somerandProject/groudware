.class public Lcz/acrobits/softphone/call/widget/CallInfoView;
.super Landroid/widget/RelativeLayout;
.source "CallInfoView.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;,
        Lcz/acrobits/softphone/call/widget/CallInfoView$OnSecureInfoClickListener;
    }
.end annotation


# instance fields
.field private final mAudioStreamView:Lcz/acrobits/softphone/call/widget/SecurityLockView;

.field private final mCallElapsedTimeView:Landroid/widget/Chronometer;

.field private final mCallStateView:Landroid/widget/TextView;

.field private final mHdTextView:Landroid/widget/TextView;

.field private final mHoldTextView:Landroid/widget/TextView;

.field private final mInBarsIndicator:[I

.field private final mInEnergyBars:Landroid/widget/ImageView;

.field private final mIncomingAccountTitle:Landroid/widget/TextView;

.field private final mInfoView:Landroid/widget/ImageView;

.field private mIsConferenceMode:Z

.field private mIsRecordingTimeStarted:Z

.field private final mNameView:Landroidx/appcompat/widget/AppCompatTextView;

.field private final mNumberView:Landroid/widget/TextView;

.field private mOnSecureInfoClickListener:Lcz/acrobits/softphone/call/widget/CallInfoView$OnSecureInfoClickListener;

.field private final mOutBarsIndicator:[I

.field private final mOutEnergyBars:Landroid/widget/ImageView;

.field private final mRateTextView:Landroid/widget/TextView;

.field private mSecurityStatus:Lcz/acrobits/libsoftphone/data/SecurityStatus;

.field private mStreamType:Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

.field private final mSwapCallView:Landroid/widget/ImageView;

.field private final mVideoStreamView:Lcz/acrobits/softphone/call/widget/SecurityLockView;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 7

    .line 68
    invoke-direct {p0, p1, p2}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    const/4 p2, 0x5

    new-array v0, p2, [I

    .line 49
    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->bar_0:I

    const/4 v2, 0x0

    aput v1, v0, v2

    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->bar_1:I

    const/4 v3, 0x1

    aput v1, v0, v3

    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->bar_2:I

    const/4 v4, 0x2

    aput v1, v0, v4

    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->bar_3:I

    const/4 v5, 0x3

    aput v1, v0, v5

    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->bar_4:I

    const/4 v6, 0x4

    aput v1, v0, v6

    iput-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mOutBarsIndicator:[I

    new-array p2, p2, [I

    .line 50
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->in_bar_0:I

    aput v0, p2, v2

    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->in_bar_1:I

    aput v0, p2, v3

    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->in_bar_2:I

    aput v0, p2, v4

    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->in_bar_3:I

    aput v0, p2, v5

    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->in_bar_4:I

    aput v0, p2, v6

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mInBarsIndicator:[I

    .line 69
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$layout;->call_info:I

    invoke-virtual {p1, p2, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 71
    sget p1, Lcz/acrobits/gui/softphone/R$id;->name_field:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/appcompat/widget/AppCompatTextView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mNameView:Landroidx/appcompat/widget/AppCompatTextView;

    .line 72
    sget p1, Lcz/acrobits/gui/softphone/R$id;->number_field:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mNumberView:Landroid/widget/TextView;

    .line 73
    sget p1, Lcz/acrobits/gui/softphone/R$id;->incoming_account_title:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mIncomingAccountTitle:Landroid/widget/TextView;

    .line 74
    sget p1, Lcz/acrobits/gui/softphone/R$id;->call_time:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/Chronometer;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mCallElapsedTimeView:Landroid/widget/Chronometer;

    .line 76
    sget p1, Lcz/acrobits/gui/softphone/R$id;->hold_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mHoldTextView:Landroid/widget/TextView;

    .line 77
    sget p1, Lcz/acrobits/gui/softphone/R$id;->call_info:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mInfoView:Landroid/widget/ImageView;

    .line 78
    sget p2, Lcz/acrobits/gui/softphone/R$id;->hd_voice:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/call/widget/CallInfoView;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mHdTextView:Landroid/widget/TextView;

    .line 79
    invoke-static {p1}, Lcz/acrobits/softphone/util/CheatSheet;->setup(Landroid/view/View;)V

    .line 80
    sget p1, Lcz/acrobits/gui/softphone/R$id;->in_energy_bars:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mInEnergyBars:Landroid/widget/ImageView;

    .line 81
    sget p1, Lcz/acrobits/gui/softphone/R$id;->out_energy_bars:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mOutEnergyBars:Landroid/widget/ImageView;

    .line 82
    sget p1, Lcz/acrobits/gui/softphone/R$id;->swap_call:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mSwapCallView:Landroid/widget/ImageView;

    .line 83
    sget p1, Lcz/acrobits/gui/softphone/R$id;->call_rate:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mRateTextView:Landroid/widget/TextView;

    .line 84
    sget p1, Lcz/acrobits/gui/softphone/R$id;->call_state:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mCallStateView:Landroid/widget/TextView;

    .line 86
    sget p1, Lcz/acrobits/gui/softphone/R$id;->audio_secure_layout:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/call/widget/SecurityLockView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mAudioStreamView:Lcz/acrobits/softphone/call/widget/SecurityLockView;

    .line 87
    sget p2, Lcz/acrobits/gui/softphone/R$id;->video_secure_layout:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/call/widget/CallInfoView;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/call/widget/SecurityLockView;

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mVideoStreamView:Lcz/acrobits/softphone/call/widget/SecurityLockView;

    .line 89
    new-instance v0, Lcz/acrobits/softphone/call/widget/CallInfoView$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/call/widget/CallInfoView$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/call/widget/CallInfoView;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/call/widget/SecurityLockView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 90
    new-instance p1, Lcz/acrobits/softphone/call/widget/CallInfoView$$ExternalSyntheticLambda1;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/call/widget/CallInfoView$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/call/widget/CallInfoView;)V

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/call/widget/SecurityLockView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method private displayIfCallHd(Z)V
    .locals 1

    .line 216
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mHdTextView:Landroid/widget/TextView;

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setVisibility(I)V

    return-void
.end method

.method private getScaledEnergy(F)I
    .locals 4

    const v0, 0x358637bd    # 1.0E-6f

    cmpg-float v0, p1, v0

    if-gez v0, :cond_0

    const-wide/16 v0, 0x0

    goto :goto_0

    :cond_0
    float-to-double v0, p1

    .line 363
    invoke-static {v0, v1}, Ljava/lang/Math;->log10(D)D

    move-result-wide v0

    const-wide/high16 v2, 0x4010000000000000L    # 4.0

    div-double/2addr v0, v2

    add-double/2addr v0, v2

    :goto_0
    double-to-int p1, v0

    return p1
.end method

.method private getText(Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;)Ljava/lang/String;
    .locals 1

    if-nez p1, :cond_0

    .line 292
    sget-object p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->None:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    .line 293
    :cond_0
    sget-object v0, Lcz/acrobits/softphone/call/widget/CallInfoView$1;->$SwitchMap$cz$acrobits$libsoftphone$data$SecurityStatus$KeyExchange:[I

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_3

    const/4 v0, 0x2

    if-eq p1, v0, :cond_2

    const/4 v0, 0x3

    if-eq p1, v0, :cond_1

    .line 303
    sget-object p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->None:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->toString()Ljava/lang/String;

    move-result-object p1

    return-object p1

    .line 300
    :cond_1
    sget-object p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->DTLS:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->toString()Ljava/lang/String;

    move-result-object p1

    return-object p1

    .line 298
    :cond_2
    sget-object p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->SDES:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->toString()Ljava/lang/String;

    move-result-object p1

    return-object p1

    .line 296
    :cond_3
    sget-object p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->ZRTP:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->toString()Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method private setAutoSizeText(Landroidx/appcompat/widget/AppCompatTextView;II)V
    .locals 2

    .line 128
    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p2

    .line 129
    invoke-static {p3}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p3

    const/4 v0, 0x1

    const/4 v1, 0x0

    .line 130
    invoke-static {p1, p2, p3, v0, v1}, Landroidx/core/widget/TextViewCompat;->setAutoSizeTextTypeUniformWithConfiguration(Landroid/widget/TextView;IIII)V

    return-void
.end method

.method private setConferenceMode(Z)V
    .locals 4

    .line 99
    iput-boolean p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mIsConferenceMode:Z

    .line 100
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/CallInfoView;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    const/4 v1, 0x0

    if-eqz p1, :cond_0

    .line 103
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mCallElapsedTimeView:Landroid/widget/Chronometer;

    const/16 v2, 0x8

    invoke-virtual {p1, v2}, Landroid/widget/Chronometer;->setVisibility(I)V

    .line 104
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mNameView:Landroidx/appcompat/widget/AppCompatTextView;

    sget v2, Lcz/acrobits/gui/softphone/R$dimen;->call_name_min_text_size_conference:I

    sget v3, Lcz/acrobits/gui/softphone/R$dimen;->call_name_text_size_conference:I

    invoke-direct {p0, p1, v2, v3}, Lcz/acrobits/softphone/call/widget/CallInfoView;->setAutoSizeText(Landroidx/appcompat/widget/AppCompatTextView;II)V

    .line 106
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mNumberView:Landroid/widget/TextView;

    sget v2, Lcz/acrobits/gui/softphone/R$dimen;->call_number_text_size_conference:I

    .line 107
    invoke-virtual {v0, v2}, Landroid/content/res/Resources;->getDimensionPixelSize(I)I

    move-result v2

    int-to-float v2, v2

    .line 106
    invoke-virtual {p1, v1, v2}, Landroid/widget/TextView;->setTextSize(IF)V

    .line 108
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mIncomingAccountTitle:Landroid/widget/TextView;

    sget v2, Lcz/acrobits/gui/softphone/R$dimen;->call_number_text_size_conference:I

    .line 109
    invoke-virtual {v0, v2}, Landroid/content/res/Resources;->getDimensionPixelSize(I)I

    move-result v0

    int-to-float v0, v0

    .line 108
    invoke-virtual {p1, v1, v0}, Landroid/widget/TextView;->setTextSize(IF)V

    goto :goto_0

    .line 113
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mCallElapsedTimeView:Landroid/widget/Chronometer;

    invoke-virtual {p1, v1}, Landroid/widget/Chronometer;->setVisibility(I)V

    .line 114
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mNameView:Landroidx/appcompat/widget/AppCompatTextView;

    sget v2, Lcz/acrobits/gui/softphone/R$dimen;->call_name_min_text_size_normal:I

    sget v3, Lcz/acrobits/gui/softphone/R$dimen;->call_name_text_size_normal:I

    invoke-direct {p0, p1, v2, v3}, Lcz/acrobits/softphone/call/widget/CallInfoView;->setAutoSizeText(Landroidx/appcompat/widget/AppCompatTextView;II)V

    .line 116
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mNumberView:Landroid/widget/TextView;

    sget v2, Lcz/acrobits/gui/softphone/R$dimen;->call_number_text_size_normal:I

    .line 117
    invoke-virtual {v0, v2}, Landroid/content/res/Resources;->getDimensionPixelSize(I)I

    move-result v2

    int-to-float v2, v2

    .line 116
    invoke-virtual {p1, v1, v2}, Landroid/widget/TextView;->setTextSize(IF)V

    .line 118
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mIncomingAccountTitle:Landroid/widget/TextView;

    sget v2, Lcz/acrobits/gui/softphone/R$dimen;->call_number_text_size_normal:I

    .line 119
    invoke-virtual {v0, v2}, Landroid/content/res/Resources;->getDimensionPixelSize(I)I

    move-result v0

    int-to-float v0, v0

    .line 118
    invoke-virtual {p1, v1, v0}, Landroid/widget/TextView;->setTextSize(IF)V

    :goto_0
    return-void
.end method

.method private setCurrentCallState(Ljava/lang/String;)V
    .locals 1

    .line 209
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mCallStateView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method private setElapsedTimeVisibility(I)V
    .locals 1

    .line 160
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mCallElapsedTimeView:Landroid/widget/Chronometer;

    invoke-virtual {v0, p1}, Landroid/widget/Chronometer;->setVisibility(I)V

    return-void
.end method

.method private setEnergyBars(Landroid/widget/ImageView;I[I)V
    .locals 1

    if-ltz p2, :cond_0

    const/4 v0, 0x4

    if-gt p2, v0, :cond_0

    .line 320
    aget p3, p3, p2

    .line 321
    invoke-static {p3}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p3

    .line 320
    invoke-static {p3}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getRtlMirroredDrawable(Landroid/graphics/drawable/Drawable;)Landroid/graphics/drawable/Drawable;

    move-result-object p3

    invoke-virtual {p1, p3}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 322
    invoke-static {p2}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/ImageView;->setContentDescription(Ljava/lang/CharSequence;)V

    :cond_0
    return-void
.end method

.method private setIncomingAccountTitle(Ljava/lang/String;)V
    .locals 1

    .line 202
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mIncomingAccountTitle:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method private setUserNumber(Ljava/lang/String;)V
    .locals 1

    .line 195
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mNumberView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method private setUsername(Ljava/lang/String;)V
    .locals 1

    .line 188
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mNameView:Landroidx/appcompat/widget/AppCompatTextView;

    invoke-virtual {v0, p1}, Landroidx/appcompat/widget/AppCompatTextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method private showSecureInfo(Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;)V
    .locals 0

    .line 370
    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mStreamType:Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

    .line 372
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mOnSecureInfoClickListener:Lcz/acrobits/softphone/call/widget/CallInfoView$OnSecureInfoClickListener;

    if-eqz p1, :cond_0

    .line 373
    invoke-interface {p1}, Lcz/acrobits/softphone/call/widget/CallInfoView$OnSecureInfoClickListener;->onSecureInfoClicked()V

    :cond_0
    return-void
.end method

.method private showSwapCall(Z)V
    .locals 1

    .line 181
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mSwapCallView:Landroid/widget/ImageView;

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setVisibility(I)V

    return-void
.end method

.method private updateIncomingAudioEnergyBars(F)V
    .locals 2

    .line 331
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mInEnergyBars:Landroid/widget/ImageView;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 332
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mInEnergyBars:Landroid/widget/ImageView;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->getScaledEnergy(F)I

    move-result p1

    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mInBarsIndicator:[I

    invoke-direct {p0, v0, p1, v1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->setEnergyBars(Landroid/widget/ImageView;I[I)V

    return-void
.end method

.method private updateOutgoingAudioEnergyBars(F)V
    .locals 2

    .line 339
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mOutEnergyBars:Landroid/widget/ImageView;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 340
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mOutEnergyBars:Landroid/widget/ImageView;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->getScaledEnergy(F)I

    move-result p1

    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mOutBarsIndicator:[I

    invoke-direct {p0, v0, p1, v1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->setEnergyBars(Landroid/widget/ImageView;I[I)V

    return-void
.end method


# virtual methods
.method public changeHoldState(Ljava/lang/String;)V
    .locals 4

    .line 223
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mHoldTextView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 224
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mHoldTextView:Landroid/widget/TextView;

    invoke-virtual {p1}, Ljava/lang/String;->isEmpty()Z

    move-result v1

    const/4 v2, 0x0

    const/16 v3, 0x8

    if-nez v1, :cond_0

    move v1, v2

    goto :goto_0

    :cond_0
    move v1, v3

    :goto_0
    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 225
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mCallElapsedTimeView:Landroid/widget/Chronometer;

    invoke-virtual {p1}, Ljava/lang/String;->isEmpty()Z

    move-result p1

    if-nez p1, :cond_1

    move v2, v3

    :cond_1
    invoke-virtual {v0, v2}, Landroid/widget/Chronometer;->setVisibility(I)V

    return-void
.end method

.method public handleSecurity(Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;Lcz/acrobits/softphone/call/widget/SecurityLockView;Z)V
    .locals 3

    .line 250
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->keyExchange:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    sget-object v1, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->ZRTP:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    const/4 v2, 0x0

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    move v0, v2

    :goto_0
    if-eqz v0, :cond_3

    .line 253
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    if-eqz v0, :cond_3

    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    iget-boolean v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->mitm:Z

    if-eqz v0, :cond_3

    if-eqz p3, :cond_2

    .line 257
    iget-object p3, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    iget-object p3, p3, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->cache:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;

    iget p3, p3, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;->flags:I

    and-int/lit8 p3, p3, 0x10

    if-eqz p3, :cond_1

    .line 258
    sget p3, Lcz/acrobits/gui/softphone/R$drawable;->locked_green_m:I

    goto :goto_1

    .line 259
    :cond_1
    sget p3, Lcz/acrobits/gui/softphone/R$drawable;->locked_red_m:I

    goto :goto_1

    .line 263
    :cond_2
    sget p3, Lcz/acrobits/gui/softphone/R$drawable;->locked:I

    goto :goto_1

    .line 268
    :cond_3
    iget-object p3, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->state:Lcz/acrobits/libsoftphone/data/SecurityStatus$State;

    sget-object v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$State;->Encrypted:Lcz/acrobits/libsoftphone/data/SecurityStatus$State;

    if-ne p3, v0, :cond_4

    .line 269
    sget p3, Lcz/acrobits/gui/softphone/R$drawable;->locked:I

    goto :goto_1

    .line 270
    :cond_4
    sget p3, Lcz/acrobits/gui/softphone/R$drawable;->unlocked:I

    .line 273
    :goto_1
    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->keyExchange:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->getText(Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/call/widget/SecurityLockView;->setSecurityText(Ljava/lang/String;)V

    .line 274
    invoke-virtual {p2, p3}, Lcz/acrobits/softphone/call/widget/SecurityLockView;->setSecureImage(I)V

    .line 276
    invoke-virtual {p2, v2}, Lcz/acrobits/softphone/call/widget/SecurityLockView;->setVisibility(I)V

    return-void
.end method

.method public handleSecurity(Lcz/acrobits/libsoftphone/data/SecurityStatus;Z)V
    .locals 2

    if-eqz p1, :cond_1

    .line 232
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus;->audio:Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->state:Lcz/acrobits/libsoftphone/data/SecurityStatus$State;

    sget-object v1, Lcz/acrobits/libsoftphone/data/SecurityStatus$State;->Unencrypted:Lcz/acrobits/libsoftphone/data/SecurityStatus$State;

    if-ne v0, v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v0, 0x1

    :goto_1
    if-eqz v0, :cond_2

    return-void

    .line 237
    :cond_2
    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mSecurityStatus:Lcz/acrobits/libsoftphone/data/SecurityStatus;

    .line 239
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus;->audio:Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;

    iget-boolean v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->active:Z

    if-eqz v0, :cond_3

    .line 240
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus;->audio:Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;

    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mAudioStreamView:Lcz/acrobits/softphone/call/widget/SecurityLockView;

    invoke-virtual {p0, v0, v1, p2}, Lcz/acrobits/softphone/call/widget/CallInfoView;->handleSecurity(Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;Lcz/acrobits/softphone/call/widget/SecurityLockView;Z)V

    .line 241
    :cond_3
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus;->video:Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;

    if-eqz v0, :cond_4

    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus;->video:Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;

    iget-boolean v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->active:Z

    if-eqz v0, :cond_4

    .line 242
    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus;->video:Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;

    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mVideoStreamView:Lcz/acrobits/softphone/call/widget/SecurityLockView;

    invoke-virtual {p0, p1, v0, p2}, Lcz/acrobits/softphone/call/widget/CallInfoView;->handleSecurity(Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;Lcz/acrobits/softphone/call/widget/SecurityLockView;Z)V

    :cond_4
    return-void
.end method

.method public hideAudioEnergyBars()V
    .locals 2

    .line 355
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mInEnergyBars:Landroid/widget/ImageView;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 356
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mOutEnergyBars:Landroid/widget/ImageView;

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    return-void
.end method

.method public hideSecurityLockViews()V
    .locals 2

    .line 283
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mAudioStreamView:Lcz/acrobits/softphone/call/widget/SecurityLockView;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/SecurityLockView;->setVisibility(I)V

    .line 284
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mVideoStreamView:Lcz/acrobits/softphone/call/widget/SecurityLockView;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/SecurityLockView;->setVisibility(I)V

    return-void
.end method

.method public synthetic lambda$new$0$cz-acrobits-softphone-call-widget-CallInfoView(Landroid/view/View;)V
    .locals 0

    .line 89
    sget-object p1, Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;->AUDIO:Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->showSecureInfo(Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;)V

    return-void
.end method

.method public synthetic lambda$new$1$cz-acrobits-softphone-call-widget-CallInfoView(Landroid/view/View;)V
    .locals 0

    .line 90
    sget-object p1, Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;->VIDEO:Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->showSecureInfo(Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;)V

    return-void
.end method

.method public setOnCallInfoClickListener(Landroid/view/View$OnClickListener;)V
    .locals 1

    .line 311
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mInfoView:Landroid/widget/ImageView;

    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method public setOnSecureInfoClickListener(Lcz/acrobits/softphone/call/widget/CallInfoView$OnSecureInfoClickListener;)V
    .locals 0

    .line 446
    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mOnSecureInfoClickListener:Lcz/acrobits/softphone/call/widget/CallInfoView$OnSecureInfoClickListener;

    return-void
.end method

.method public setRateText(Ljava/lang/String;)V
    .locals 1

    if-eqz p1, :cond_0

    .line 435
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mRateTextView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 436
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mRateTextView:Landroid/widget/TextView;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setVisibility(I)V

    goto :goto_0

    .line 439
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mRateTextView:Landroid/widget/TextView;

    const/4 v0, 0x4

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setVisibility(I)V

    :goto_0
    return-void
.end method

.method public showSecureInfo(Ljava/lang/String;ZZ)V
    .locals 8

    .line 381
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mSecurityStatus:Lcz/acrobits/libsoftphone/data/SecurityStatus;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus;->audio:Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;

    .line 382
    iget-object v1, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    iget-boolean v1, v1, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->confirmInfoValid:Z

    if-nez v1, :cond_0

    .line 383
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "("

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->confirmInfoFromMitmSas:Ljava/lang/String;

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    .line 384
    :cond_0
    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->confirmInfoSas:Ljava/lang/String;

    .line 386
    :goto_0
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mStreamType:Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

    sget-object v2, Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;->AUDIO:Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

    if-ne v1, v2, :cond_1

    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mSecurityStatus:Lcz/acrobits/libsoftphone/data/SecurityStatus;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/SecurityStatus;->audio:Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;

    goto :goto_1

    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mSecurityStatus:Lcz/acrobits/libsoftphone/data/SecurityStatus;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/SecurityStatus;->video:Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;

    .line 387
    :goto_1
    iget-object v2, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mStreamType:Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

    sget-object v3, Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;->AUDIO:Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

    if-ne v2, v3, :cond_2

    sget v2, Lcz/acrobits/gui/softphone/R$string;->audio_stream:I

    goto :goto_2

    :cond_2
    sget v2, Lcz/acrobits/gui/softphone/R$string;->video_stream:I

    .line 389
    :goto_2
    new-instance v3, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/CallInfoView;->getContext()Landroid/content/Context;

    move-result-object v4

    invoke-direct {v3, v4}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 390
    invoke-virtual {v3, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 392
    iget-object v2, v1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    iget-boolean v2, v2, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->confirmInfoValid:Z

    xor-int/lit8 v2, v2, 0x1

    .line 394
    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "\n"

    if-eqz v2, :cond_3

    .line 395
    invoke-virtual {v0}, Ljava/lang/String;->length()I

    move-result v6

    const/4 v7, 0x2

    if-gt v6, v7, :cond_4

    :cond_3
    if-nez v2, :cond_5

    .line 396
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-nez v2, :cond_5

    .line 398
    :cond_4
    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 401
    :cond_5
    iget-object v0, v1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->keyExchange:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    sget-object v2, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->ZRTP:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    if-ne v0, v2, :cond_7

    if-eqz p2, :cond_7

    .line 405
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p2

    if-eqz p2, :cond_6

    .line 406
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->unknown_party:I

    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    .line 405
    :cond_6
    invoke-virtual {v4, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 407
    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 411
    :cond_7
    iget-object p1, v1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    iget-boolean p1, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->mitm:Z

    if-eqz p1, :cond_9

    if-eqz p3, :cond_9

    .line 413
    iget-object p1, v1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->cache:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;

    iget p1, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;->flags:I

    and-int/lit8 p1, p1, 0x10

    if-eqz p1, :cond_8

    .line 414
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->pbx_trusted:I

    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v4, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    goto :goto_3

    .line 416
    :cond_8
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->pbx_untrusted:I

    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v4, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 418
    :goto_3
    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 420
    :cond_9
    iget-object p1, v1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->cipherSuite:Lcz/acrobits/libsoftphone/data/SecurityStatus$CipherSuite;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$CipherSuite;->description:Ljava/lang/String;

    invoke-virtual {v4, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 422
    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v3, p1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    const p1, 0x104000a

    const/4 p2, 0x0

    .line 423
    invoke-virtual {v3, p1, p2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 424
    invoke-virtual {v3}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    .line 425
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 426
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method public startEventElapsedTime(J)V
    .locals 1

    .line 137
    iget-boolean v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mIsConferenceMode:Z

    if-nez v0, :cond_0

    const/4 v0, 0x0

    .line 139
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/widget/CallInfoView;->setElapsedTimeVisibility(I)V

    .line 140
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mCallElapsedTimeView:Landroid/widget/Chronometer;

    invoke-virtual {v0, p1, p2}, Landroid/widget/Chronometer;->setBase(J)V

    .line 141
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mCallElapsedTimeView:Landroid/widget/Chronometer;

    invoke-virtual {p1}, Landroid/widget/Chronometer;->start()V

    goto :goto_0

    .line 144
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/CallInfoView;->stopEventElapsedTime()V

    :goto_0
    return-void
.end method

.method public stopEventElapsedTime()V
    .locals 2

    .line 151
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mCallElapsedTimeView:Landroid/widget/Chronometer;

    invoke-virtual {v0}, Landroid/widget/Chronometer;->stop()V

    .line 152
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallInfoView;->mCallElapsedTimeView:Landroid/widget/Chronometer;

    const-string v1, ""

    invoke-virtual {v0, v1}, Landroid/widget/Chronometer;->setText(Ljava/lang/CharSequence;)V

    const/16 v0, 0x8

    .line 153
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/widget/CallInfoView;->setElapsedTimeVisibility(I)V

    return-void
.end method

.method public updateAudioEnergyBars(FF)V
    .locals 0

    .line 347
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->updateIncomingAudioEnergyBars(F)V

    .line 348
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/call/widget/CallInfoView;->updateOutgoingAudioEnergyBars(F)V

    return-void
.end method

.method public updateCallInfo(Lcz/acrobits/softphone/call/CallInfo;)V
    .locals 1

    .line 167
    invoke-virtual {p1}, Lcz/acrobits/softphone/call/CallInfo;->isCallHd()Z

    move-result v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/widget/CallInfoView;->displayIfCallHd(Z)V

    .line 168
    invoke-virtual {p1}, Lcz/acrobits/softphone/call/CallInfo;->isConferenceMode()Z

    move-result v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/widget/CallInfoView;->setConferenceMode(Z)V

    .line 169
    invoke-virtual {p1}, Lcz/acrobits/softphone/call/CallInfo;->isShowSwapCall()Z

    move-result v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/widget/CallInfoView;->showSwapCall(Z)V

    .line 170
    invoke-virtual {p1}, Lcz/acrobits/softphone/call/CallInfo;->getIncomingAccountTitle()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/widget/CallInfoView;->setIncomingAccountTitle(Ljava/lang/String;)V

    .line 171
    invoke-virtual {p1}, Lcz/acrobits/softphone/call/CallInfo;->getCurrentCallState()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/widget/CallInfoView;->setCurrentCallState(Ljava/lang/String;)V

    .line 172
    invoke-virtual {p1}, Lcz/acrobits/softphone/call/CallInfo;->getCallUsername()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/widget/CallInfoView;->setUsername(Ljava/lang/String;)V

    .line 173
    invoke-virtual {p1}, Lcz/acrobits/softphone/call/CallInfo;->getCallNumber()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/widget/CallInfoView;->setUserNumber(Ljava/lang/String;)V

    .line 174
    invoke-virtual {p1}, Lcz/acrobits/softphone/call/CallInfo;->getCallHoldState()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->changeHoldState(Ljava/lang/String;)V

    return-void
.end method
