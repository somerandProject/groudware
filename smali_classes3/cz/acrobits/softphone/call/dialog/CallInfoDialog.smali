.class public Lcz/acrobits/softphone/call/dialog/CallInfoDialog;
.super Lcz/acrobits/softphone/call/dialog/BaseDialogFragment;
.source "CallInfoDialog.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;


# instance fields
.field private mAccountView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

.field private mCallStateView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

.field private mCalledLabelView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

.field private mCodecView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

.field private mJitterView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

.field private mNetworkView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

.field private mPacketLossView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

.field final mRefereshRunnable:Ljava/lang/Runnable;

.field private mRoundTripTimeView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

.field private mSignalStrengthView:Lcz/acrobits/softphone/call/widget/CallInfoItem;


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 29
    invoke-direct {p0}, Lcz/acrobits/softphone/call/dialog/BaseDialogFragment;-><init>()V

    .line 44
    new-instance v0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/call/dialog/CallInfoDialog;)V

    iput-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mRefereshRunnable:Ljava/lang/Runnable;

    return-void
.end method

.method private getCodec(Lcz/acrobits/ali/Json;[Lcz/acrobits/libsoftphone/data/CodecInfo;)Ljava/lang/String;
    .locals 4

    .line 215
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    const-string v0, "out"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p1

    .line 216
    array-length v0, p2

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_1

    aget-object v2, p2, v1

    .line 217
    iget-object v3, v2, Lcz/acrobits/libsoftphone/data/CodecInfo;->payloadNumber:Ljava/lang/String;

    invoke-virtual {v3, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_0

    .line 218
    iget-object p1, v2, Lcz/acrobits/libsoftphone/data/CodecInfo;->displayNameShort:Ljava/lang/String;

    return-object p1

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_1
    const/4 p1, 0x0

    return-object p1
.end method

.method static synthetic lambda$setCallState$3(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;
    .locals 0

    .line 169
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object p0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/Call$State;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method private setCallState(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 6

    .line 164
    new-instance v1, Lcz/acrobits/softphone/call/dialog/CallInfoDialog$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/call/dialog/CallInfoDialog;)V

    new-instance v2, Lcz/acrobits/softphone/call/dialog/CallInfoDialog$$ExternalSyntheticLambda3;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/call/dialog/CallInfoDialog;)V

    new-instance v3, Lcz/acrobits/softphone/call/dialog/CallInfoDialog$$ExternalSyntheticLambda4;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/call/dialog/CallInfoDialog;)V

    new-instance v4, Lcz/acrobits/softphone/call/dialog/CallInfoDialog$$ExternalSyntheticLambda1;

    invoke-direct {v4, p1}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    const-string v5, ""

    move-object v0, p1

    invoke-static/range {v0 .. v5}, Lcz/acrobits/libsoftphone/InstanceExt$Calls;->formatHoldStates(Lcz/acrobits/libsoftphone/event/CallEvent;Lj$/util/function/Supplier;Lj$/util/function/Supplier;Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    .line 172
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mCallStateView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoItem;->setInfoText(Ljava/lang/String;)V

    return-void
.end method

.method private setCodec(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 3

    .line 179
    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/CallEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    const-string v0, "codecs"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    const/4 v0, 0x0

    if-eqz p1, :cond_2

    .line 183
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object v1

    const-string v2, "audio"

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    if-eqz v1, :cond_0

    .line 185
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$System;->getAudioCodecs()[Lcz/acrobits/libsoftphone/data/CodecInfo;

    move-result-object v0

    invoke-direct {p0, v1, v0}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->getCodec(Lcz/acrobits/ali/Json;[Lcz/acrobits/libsoftphone/data/CodecInfo;)Ljava/lang/String;

    move-result-object v0

    .line 187
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    const-string v1, "video"

    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    if-eqz p1, :cond_2

    .line 190
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$System;->getVideoCodecs()[Lcz/acrobits/libsoftphone/data/CodecInfo;

    move-result-object v1

    invoke-direct {p0, p1, v1}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->getCodec(Lcz/acrobits/ali/Json;[Lcz/acrobits/libsoftphone/data/CodecInfo;)Ljava/lang/String;

    move-result-object p1

    if-nez v0, :cond_1

    move-object v0, p1

    goto :goto_0

    :cond_1
    if-eqz p1, :cond_2

    const/4 v1, 0x2

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object v0, v1, v2

    const/4 v0, 0x1

    aput-object p1, v1, v0

    const-string p1, "%s/%s"

    .line 194
    invoke-static {p1, v1}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    :cond_2
    :goto_0
    if-nez v0, :cond_3

    .line 200
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mCodecView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    sget v0, Lcz/acrobits/gui/softphone/R$string;->lbl_na:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/call/widget/CallInfoItem;->setInfoText(Ljava/lang/String;)V

    .line 201
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mCodecView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    sget v0, Lcz/acrobits/gui/softphone/R$string;->lbl_na_cd:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/call/widget/CallInfoItem;->setInfoContentDescription(Ljava/lang/String;)V

    goto :goto_1

    .line 205
    :cond_3
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mCodecView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/call/widget/CallInfoItem;->setInfoText(Ljava/lang/String;)V

    .line 206
    iget-object p1, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mCodecView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/call/widget/CallInfoItem;->setInfoContentDescription(Ljava/lang/String;)V

    :goto_1
    return-void
.end method

.method private signalBarsFromPacketLoss(IJ)I
    .locals 2

    long-to-double p2, p2

    const-wide v0, 0x408f400000000000L    # 1000.0

    div-double/2addr p2, v0

    double-to-int p2, p2

    const/16 p3, 0x3e8

    if-lt p2, p3, :cond_0

    const/4 p2, 0x0

    .line 231
    :cond_0
    div-int/lit8 p2, p2, 0x42

    const/4 p3, 0x5

    div-int/2addr p1, p3

    add-int/2addr p2, p1

    const/4 p1, 0x2

    if-ge p2, p1, :cond_1

    return p3

    :cond_1
    const/4 v0, 0x4

    if-ge p2, v0, :cond_2

    return v0

    :cond_2
    if-ge p2, p3, :cond_3

    const/4 p1, 0x3

    return p1

    :cond_3
    const/4 p3, 0x6

    if-ge p2, p3, :cond_4

    return p1

    :cond_4
    const/4 p1, 0x1

    return p1
.end method


# virtual methods
.method public synthetic lambda$setCallState$0$cz-acrobits-softphone-call-dialog-CallInfoDialog()Ljava/lang/String;
    .locals 1

    .line 166
    sget v0, Lcz/acrobits/gui/softphone/R$string;->on_hold:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->getString(I)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public synthetic lambda$setCallState$1$cz-acrobits-softphone-call-dialog-CallInfoDialog()Ljava/lang/String;
    .locals 1

    .line 167
    sget v0, Lcz/acrobits/gui/softphone/R$string;->placed_on_hold:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->getString(I)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public synthetic lambda$setCallState$2$cz-acrobits-softphone-call-dialog-CallInfoDialog()Ljava/lang/String;
    .locals 1

    .line 168
    sget v0, Lcz/acrobits/gui/softphone/R$string;->on_hold:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->getString(I)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public onCallStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V
    .locals 0

    .line 94
    sget-object p1, Lcz/acrobits/softphone/call/dialog/CallInfoDialog$1;->$SwitchMap$cz$acrobits$libsoftphone$data$Call$State:[I

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/data/Call$State;->ordinal()I

    move-result p2

    aget p1, p1, p2

    packed-switch p1, :pswitch_data_0

    goto :goto_0

    .line 104
    :pswitch_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->dismiss()V

    :goto_0
    return-void

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_0
        :pswitch_0
        :pswitch_0
        :pswitch_0
        :pswitch_0
        :pswitch_0
        :pswitch_0
        :pswitch_0
    .end packed-switch
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 0

    .line 54
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->getContext()Landroid/content/Context;

    move-result-object p1

    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$layout;->call_info_screen:I

    const/4 p3, 0x0

    invoke-virtual {p1, p2, p3}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p1

    .line 56
    sget p2, Lcz/acrobits/gui/softphone/R$id;->signal_strength:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/call/widget/CallInfoItem;

    iput-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mSignalStrengthView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    .line 57
    sget p2, Lcz/acrobits/gui/softphone/R$id;->call_state:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/call/widget/CallInfoItem;

    iput-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mCallStateView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    .line 58
    sget p2, Lcz/acrobits/gui/softphone/R$id;->network:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/call/widget/CallInfoItem;

    iput-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mNetworkView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    .line 59
    sget p2, Lcz/acrobits/gui/softphone/R$id;->codecs:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/call/widget/CallInfoItem;

    iput-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mCodecView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    .line 60
    sget p2, Lcz/acrobits/gui/softphone/R$id;->account:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/call/widget/CallInfoItem;

    iput-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mAccountView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    .line 61
    sget p2, Lcz/acrobits/gui/softphone/R$id;->called_label:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/call/widget/CallInfoItem;

    iput-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mCalledLabelView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    .line 62
    sget p2, Lcz/acrobits/gui/softphone/R$id;->jitter:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/call/widget/CallInfoItem;

    iput-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mJitterView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    .line 63
    sget p2, Lcz/acrobits/gui/softphone/R$id;->packet_loss:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/call/widget/CallInfoItem;

    iput-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mPacketLossView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    .line 64
    sget p2, Lcz/acrobits/gui/softphone/R$id;->round_trip_time:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/call/widget/CallInfoItem;

    iput-object p2, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mRoundTripTimeView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    .line 65
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->refresh()V

    return-object p1
.end method

.method public onDestroy()V
    .locals 2

    .line 84
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mRefereshRunnable:Ljava/lang/Runnable;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 85
    invoke-super {p0}, Lcz/acrobits/softphone/call/dialog/BaseDialogFragment;->onDestroy()V

    return-void
.end method

.method public onDismiss(Landroid/content/DialogInterface;)V
    .locals 2

    .line 75
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mRefereshRunnable:Ljava/lang/Runnable;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 76
    invoke-super {p0, p1}, Lcz/acrobits/softphone/call/dialog/BaseDialogFragment;->onDismiss(Landroid/content/DialogInterface;)V

    return-void
.end method

.method public refresh()V
    .locals 10

    .line 115
    const-class v0, Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    if-eqz v0, :cond_5

    .line 119
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->setCallState(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    .line 121
    iget-object v1, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mAccountView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountName()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/call/widget/CallInfoItem;->setInfoText(Ljava/lang/String;)V

    const-string v1, "Diversion"

    .line 122
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    .line 123
    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    const/4 v3, 0x0

    if-nez v2, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountId()Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/util/AccountUtil;->isAccountLevelDiversionHeaderEnabled(Ljava/lang/String;)Z

    move-result v2

    if-eqz v2, :cond_0

    .line 125
    iget-object v2, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mCalledLabelView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    invoke-virtual {v2, v3}, Lcz/acrobits/softphone/call/widget/CallInfoItem;->setVisibility(I)V

    .line 126
    iget-object v2, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mCalledLabelView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    invoke-virtual {v2, v1}, Lcz/acrobits/softphone/call/widget/CallInfoItem;->setInfoText(Ljava/lang/String;)V

    goto :goto_0

    .line 129
    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mCalledLabelView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    const/16 v2, 0x8

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/call/widget/CallInfoItem;->setVisibility(I)V

    .line 131
    :goto_0
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->getStatistics(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$Statistics;

    move-result-object v1

    .line 132
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->setCodec(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    .line 134
    iget v2, v1, Lcz/acrobits/libsoftphone/data/Call$Statistics;->jitterBufferPacketLossPercentage:I

    iget-wide v4, v1, Lcz/acrobits/libsoftphone/data/Call$Statistics;->meteredNetworkJitter:J

    invoke-direct {p0, v2, v4, v5}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->signalBarsFromPacketLoss(IJ)I

    move-result v2

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->setBars(I)V

    .line 137
    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/CallEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    const-string v2, "netInterfaceName"

    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v0

    .line 138
    iget-object v2, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mNetworkView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    .line 139
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v4

    if-nez v4, :cond_1

    move-object v4, v0

    goto :goto_1

    :cond_1
    sget v4, Lcz/acrobits/gui/softphone/R$string;->lbl_na:I

    invoke-virtual {p0, v4}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->getString(I)Ljava/lang/String;

    move-result-object v4

    .line 138
    :goto_1
    invoke-virtual {v2, v4}, Lcz/acrobits/softphone/call/widget/CallInfoItem;->setInfoText(Ljava/lang/String;)V

    .line 140
    iget-object v2, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mNetworkView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    .line 141
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v4

    if-nez v4, :cond_2

    goto :goto_2

    :cond_2
    sget v0, Lcz/acrobits/gui/softphone/R$string;->lbl_na_cd:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 140
    :goto_2
    invoke-virtual {v2, v0}, Lcz/acrobits/softphone/call/widget/CallInfoItem;->setInfoContentDescription(Ljava/lang/String;)V

    .line 143
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mJitterView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    .line 144
    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->getDefaultFormatLocale()Ljava/util/Locale;

    move-result-object v2

    const/4 v4, 0x1

    new-array v5, v4, [Ljava/lang/Object;

    iget-wide v6, v1, Lcz/acrobits/libsoftphone/data/Call$Statistics;->meteredNetworkJitter:J

    const-wide/16 v8, 0x3e8

    div-long/2addr v6, v8

    invoke-static {v6, v7}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v6

    aput-object v6, v5, v3

    const-string v6, "%d ms"

    invoke-static {v2, v6, v5}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v2

    .line 143
    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/call/widget/CallInfoItem;->setInfoText(Ljava/lang/String;)V

    .line 145
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mPacketLossView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    sget v2, Lcz/acrobits/gui/softphone/R$string;->pkt_loss_info:I

    new-array v5, v4, [Ljava/lang/Object;

    iget v6, v1, Lcz/acrobits/libsoftphone/data/Call$Statistics;->jitterBufferPacketLossPercentage:I

    .line 146
    invoke-static {v6}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v6

    aput-object v6, v5, v3

    .line 145
    invoke-virtual {p0, v2, v5}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/call/widget/CallInfoItem;->setInfoText(Ljava/lang/String;)V

    .line 147
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mRoundTripTimeView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    iget v2, v1, Lcz/acrobits/libsoftphone/data/Call$Statistics;->avgRoundTripTimeInMilliseconds:I

    const-string v5, "%1d ms"

    if-ltz v2, :cond_3

    .line 148
    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->getDefaultFormatLocale()Ljava/util/Locale;

    move-result-object v2

    new-array v6, v4, [Ljava/lang/Object;

    iget v7, v1, Lcz/acrobits/libsoftphone/data/Call$Statistics;->avgRoundTripTimeInMilliseconds:I

    .line 149
    invoke-static {v7}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v7

    aput-object v7, v6, v3

    .line 148
    invoke-static {v2, v5, v6}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v2

    goto :goto_3

    .line 150
    :cond_3
    sget v2, Lcz/acrobits/gui/softphone/R$string;->lbl_na:I

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->getString(I)Ljava/lang/String;

    move-result-object v2

    .line 147
    :goto_3
    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/call/widget/CallInfoItem;->setInfoText(Ljava/lang/String;)V

    .line 151
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mRoundTripTimeView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    iget v2, v1, Lcz/acrobits/libsoftphone/data/Call$Statistics;->avgRoundTripTimeInMilliseconds:I

    if-ltz v2, :cond_4

    .line 152
    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->getDefaultFormatLocale()Ljava/util/Locale;

    move-result-object v2

    new-array v4, v4, [Ljava/lang/Object;

    iget v1, v1, Lcz/acrobits/libsoftphone/data/Call$Statistics;->avgRoundTripTimeInMilliseconds:I

    .line 153
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    aput-object v1, v4, v3

    .line 152
    invoke-static {v2, v5, v4}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    goto :goto_4

    .line 154
    :cond_4
    sget v1, Lcz/acrobits/gui/softphone/R$string;->lbl_na_cd:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->getString(I)Ljava/lang/String;

    move-result-object v1

    .line 151
    :goto_4
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallInfoItem;->setInfoContentDescription(Ljava/lang/String;)V

    .line 156
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mRefereshRunnable:Ljava/lang/Runnable;

    invoke-virtual {v0, v1, v8, v9}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    :cond_5
    return-void
.end method

.method public setBars(I)V
    .locals 2

    .line 248
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->signal_0:I

    if-eqz p1, :cond_5

    const/4 v1, 0x1

    if-eq p1, v1, :cond_4

    const/4 v1, 0x2

    if-eq p1, v1, :cond_3

    const/4 v1, 0x3

    if-eq p1, v1, :cond_2

    const/4 v1, 0x4

    if-eq p1, v1, :cond_1

    const/4 v1, 0x5

    if-eq p1, v1, :cond_0

    goto :goto_0

    .line 267
    :cond_0
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->signal_5:I

    goto :goto_0

    .line 264
    :cond_1
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->signal_4:I

    goto :goto_0

    .line 261
    :cond_2
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->signal_3:I

    goto :goto_0

    .line 258
    :cond_3
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->signal_2:I

    goto :goto_0

    .line 255
    :cond_4
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->signal_1:I

    goto :goto_0

    .line 252
    :cond_5
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->signal_0:I

    .line 271
    :goto_0
    iget-object v1, p0, Lcz/acrobits/softphone/call/dialog/CallInfoDialog;->mSignalStrengthView:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    invoke-static {p1}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, v0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoItem;->setInfoDrawable(ILjava/lang/String;)V

    return-void
.end method
