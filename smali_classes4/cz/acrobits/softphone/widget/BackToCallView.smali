.class public Lcz/acrobits/softphone/widget/BackToCallView;
.super Landroid/widget/LinearLayout;
.source "BackToCallView.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mBackToCallTextView:Landroid/widget/TextView;

.field private final mCallTimeView:Landroid/widget/Chronometer;

.field private final mContactNameView:Landroid/widget/TextView;

.field private final mHoldTextView:Landroid/widget/TextView;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 39
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/widget/BackToCallView;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/widget/BackToCallView;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    const/4 v0, 0x0

    .line 49
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/widget/BackToCallView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 56
    invoke-direct {p0, p1, p2}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 58
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$layout;->back_to_call:I

    invoke-virtual {p1, p2, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 60
    sget p1, Lcz/acrobits/gui/softphone/R$id;->name_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/BackToCallView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/widget/BackToCallView;->mContactNameView:Landroid/widget/TextView;

    .line 61
    sget p1, Lcz/acrobits/gui/softphone/R$id;->call_time:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/BackToCallView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/Chronometer;

    iput-object p1, p0, Lcz/acrobits/softphone/widget/BackToCallView;->mCallTimeView:Landroid/widget/Chronometer;

    .line 62
    sget p2, Lcz/acrobits/gui/softphone/R$id;->hold_view:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/widget/BackToCallView;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    iput-object p2, p0, Lcz/acrobits/softphone/widget/BackToCallView;->mHoldTextView:Landroid/widget/TextView;

    .line 63
    sget p2, Lcz/acrobits/gui/softphone/R$id;->text_view:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/widget/BackToCallView;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    iput-object p2, p0, Lcz/acrobits/softphone/widget/BackToCallView;->mBackToCallTextView:Landroid/widget/TextView;

    const-string p2, "(%s)"

    .line 65
    invoke-virtual {p1, p2}, Landroid/widget/Chronometer;->setFormat(Ljava/lang/String;)V

    const/16 p2, 0x8

    .line 67
    invoke-virtual {p1, p2}, Landroid/widget/Chronometer;->setVisibility(I)V

    return-void
.end method

.method private setBackToCallText(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V
    .locals 1

    .line 181
    const-class p1, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    .line 182
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->getCurrentRedirectFlow()Lcz/acrobits/libsoftphone/call/RedirectType;

    move-result-object p2

    .line 183
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->getState()Lcz/acrobits/libsoftphone/call/RedirectState;

    move-result-object p1

    .line 184
    sget-object v0, Lcz/acrobits/libsoftphone/call/RedirectType;->None:Lcz/acrobits/libsoftphone/call/RedirectType;

    if-eq p2, v0, :cond_2

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/call/RedirectState;->isTerminal()Z

    move-result p1

    if-eqz p1, :cond_0

    goto :goto_1

    .line 187
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/call/RedirectType;->isTransferType()Z

    move-result p2

    if-eqz p2, :cond_1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->lbl_cancel_transfer:I

    goto :goto_0

    :cond_1
    sget p2, Lcz/acrobits/gui/softphone/R$string;->lbl_cancel_forward:I

    :goto_0
    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/BackToCallView;->setBackToCallViewText(Ljava/lang/String;)V

    goto :goto_2

    .line 185
    :cond_2
    :goto_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->back_to_call:I

    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/BackToCallView;->setBackToCallViewText(Ljava/lang/String;)V

    :goto_2
    return-void
.end method

.method private setBackToCallViewText(Ljava/lang/String;)V
    .locals 4

    .line 173
    iget-object v0, p0, Lcz/acrobits/softphone/widget/BackToCallView;->mBackToCallTextView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 174
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->tb_back_to_call:I

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object p1, v2, v3

    iget-object p1, p0, Lcz/acrobits/softphone/widget/BackToCallView;->mContactNameView:Landroid/widget/TextView;

    invoke-virtual {p1}, Landroid/widget/TextView;->getText()Ljava/lang/CharSequence;

    move-result-object p1

    invoke-interface {p1}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object p1

    const/4 v3, 0x1

    aput-object p1, v2, v3

    invoke-virtual {v0, v1, v2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/BackToCallView;->setContentDescription(Ljava/lang/CharSequence;)V

    return-void
.end method

.method private updateViewsVisibility()V
    .locals 2

    .line 164
    iget-object v0, p0, Lcz/acrobits/softphone/widget/BackToCallView;->mCallTimeView:Landroid/widget/Chronometer;

    invoke-virtual {v0}, Landroid/widget/Chronometer;->stop()V

    .line 165
    iget-object v0, p0, Lcz/acrobits/softphone/widget/BackToCallView;->mCallTimeView:Landroid/widget/Chronometer;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/widget/Chronometer;->setVisibility(I)V

    .line 166
    iget-object v0, p0, Lcz/acrobits/softphone/widget/BackToCallView;->mHoldTextView:Landroid/widget/TextView;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    return-void
.end method


# virtual methods
.method public synthetic lambda$updateView$0$cz-acrobits-softphone-widget-BackToCallView()Ljava/lang/String;
    .locals 2

    .line 122
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/BackToCallView;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->on_hold:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public synthetic lambda$updateView$1$cz-acrobits-softphone-widget-BackToCallView()Ljava/lang/String;
    .locals 2

    .line 123
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/BackToCallView;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->placed_on_hold:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public synthetic lambda$updateView$2$cz-acrobits-softphone-widget-BackToCallView()Ljava/lang/String;
    .locals 2

    .line 124
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/BackToCallView;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->on_hold:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public updateView()V
    .locals 13

    .line 74
    const-class v0, Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/call/GuiCallHandler;

    .line 75
    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v1

    .line 77
    sget-object v2, Lcz/acrobits/softphone/chime/controller/MeetingController;->Companion:Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;->getInstance()Lcz/acrobits/softphone/chime/controller/MeetingController;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/controller/MeetingController;->isInMeeting()Landroidx/lifecycle/LiveData;

    move-result-object v2

    .line 78
    sget-object v3, Ljava/lang/Boolean;->TRUE:Ljava/lang/Boolean;

    invoke-virtual {v2}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v2

    invoke-virtual {v3, v2}, Ljava/lang/Boolean;->equals(Ljava/lang/Object;)Z

    move-result v2

    const/4 v3, 0x0

    if-nez v2, :cond_1

    if-eqz v1, :cond_0

    goto :goto_0

    :cond_0
    move v4, v3

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v4, 0x1

    :goto_1
    const/16 v5, 0x8

    if-eqz v4, :cond_2

    move v6, v3

    goto :goto_2

    :cond_2
    move v6, v5

    .line 81
    :goto_2
    invoke-virtual {p0, v6}, Lcz/acrobits/softphone/widget/BackToCallView;->setVisibility(I)V

    if-nez v4, :cond_3

    return-void

    :cond_3
    if-eqz v2, :cond_4

    .line 88
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/BackToCallView;->updateViewsVisibility()V

    .line 89
    iget-object v0, p0, Lcz/acrobits/softphone/widget/BackToCallView;->mContactNameView:Landroid/widget/TextView;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_is_in_progress:I

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(I)V

    .line 90
    sget v0, Lcz/acrobits/gui/softphone/R$color;->chime_personal_meeting_bg_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/BackToCallView;->setBackgroundColor(I)V

    .line 91
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_back_to_meeting:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/widget/BackToCallView;->setBackToCallViewText(Ljava/lang/String;)V

    goto/16 :goto_5

    .line 95
    :cond_4
    invoke-static {v1}, Lcz/acrobits/softphone/call/util/CallUtil;->isConference(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v2

    .line 97
    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v4

    .line 98
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v6

    .line 99
    new-instance v7, Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-virtual {v6}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v8

    invoke-direct {v7, v8}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>(Ljava/lang/String;)V

    .line 100
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v8

    invoke-virtual {v7, v8}, Lcz/acrobits/libsoftphone/event/StreamParty;->match(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 101
    invoke-static {v7}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->pickColor(Lcz/acrobits/libsoftphone/event/StreamParty;)I

    move-result v7

    .line 102
    invoke-virtual {p0, v7}, Lcz/acrobits/softphone/widget/BackToCallView;->setBackgroundColor(I)V

    if-eqz v2, :cond_5

    .line 105
    iget-object v6, p0, Lcz/acrobits/softphone/widget/BackToCallView;->mContactNameView:Landroid/widget/TextView;

    sget v7, Lcz/acrobits/gui/softphone/R$string;->conference_call:I

    invoke-virtual {v6, v7}, Landroid/widget/TextView;->setText(I)V

    goto :goto_3

    .line 108
    :cond_5
    invoke-static {v6}, Lcz/acrobits/softphone/call/util/CallUtil;->getUserName(Lcz/acrobits/libsoftphone/event/RemoteUser;)Ljava/lang/String;

    move-result-object v6

    .line 109
    invoke-static {v6}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v7

    if-nez v7, :cond_6

    .line 110
    iget-object v7, p0, Lcz/acrobits/softphone/widget/BackToCallView;->mContactNameView:Landroid/widget/TextView;

    invoke-virtual {v7, v6}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 113
    :cond_6
    :goto_3
    sget-object v6, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne v4, v6, :cond_a

    .line 115
    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->isHeldControlledCall()Lcz/acrobits/libsoftphone/data/Call$HoldStates;

    move-result-object v7

    .line 117
    invoke-virtual {v7}, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->isLocallyOrRemotelyHeld()Z

    move-result v0

    if-eqz v0, :cond_7

    .line 119
    iget-object v0, p0, Lcz/acrobits/softphone/widget/BackToCallView;->mHoldTextView:Landroid/widget/TextView;

    new-instance v8, Lcz/acrobits/softphone/widget/BackToCallView$$ExternalSyntheticLambda0;

    invoke-direct {v8, p0}, Lcz/acrobits/softphone/widget/BackToCallView$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/widget/BackToCallView;)V

    new-instance v9, Lcz/acrobits/softphone/widget/BackToCallView$$ExternalSyntheticLambda1;

    invoke-direct {v9, p0}, Lcz/acrobits/softphone/widget/BackToCallView$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/widget/BackToCallView;)V

    new-instance v10, Lcz/acrobits/softphone/widget/BackToCallView$$ExternalSyntheticLambda2;

    invoke-direct {v10, p0}, Lcz/acrobits/softphone/widget/BackToCallView$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/widget/BackToCallView;)V

    const/4 v11, 0x0

    const-string v12, ""

    .line 120
    invoke-static/range {v7 .. v12}, Lcz/acrobits/libsoftphone/InstanceExt$Calls;->formatHoldStates(Lcz/acrobits/libsoftphone/data/Call$HoldStates;Lj$/util/function/Supplier;Lj$/util/function/Supplier;Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Ljava/lang/CharSequence;

    .line 119
    invoke-virtual {v0, v4}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 129
    iget-object v0, p0, Lcz/acrobits/softphone/widget/BackToCallView;->mHoldTextView:Landroid/widget/TextView;

    invoke-virtual {v0, v3}, Landroid/widget/TextView;->setVisibility(I)V

    .line 130
    iget-object v0, p0, Lcz/acrobits/softphone/widget/BackToCallView;->mCallTimeView:Landroid/widget/Chronometer;

    invoke-virtual {v0}, Landroid/widget/Chronometer;->stop()V

    .line 131
    iget-object v0, p0, Lcz/acrobits/softphone/widget/BackToCallView;->mCallTimeView:Landroid/widget/Chronometer;

    invoke-virtual {v0, v5}, Landroid/widget/Chronometer;->setVisibility(I)V

    goto :goto_4

    .line 135
    :cond_7
    iget-object v0, p0, Lcz/acrobits/softphone/widget/BackToCallView;->mHoldTextView:Landroid/widget/TextView;

    invoke-virtual {v0, v5}, Landroid/widget/TextView;->setVisibility(I)V

    .line 136
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getTimeEstablished()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v0

    if-nez v0, :cond_8

    .line 139
    sget-object v0, Lcz/acrobits/softphone/widget/BackToCallView;->LOG:Lcz/acrobits/ali/Log;

    const-string v3, "Got established call without established time!"

    invoke-virtual {v0, v3}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 140
    iget-object v0, p0, Lcz/acrobits/softphone/widget/BackToCallView;->mCallTimeView:Landroid/widget/Chronometer;

    invoke-virtual {v0, v5}, Landroid/widget/Chronometer;->setVisibility(I)V

    goto :goto_4

    .line 144
    :cond_8
    iget-object v4, p0, Lcz/acrobits/softphone/widget/BackToCallView;->mCallTimeView:Landroid/widget/Chronometer;

    invoke-static {}, Landroid/os/SystemClock;->elapsedRealtime()J

    move-result-wide v6

    .line 145
    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    move-result-wide v8

    sub-long/2addr v6, v8

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/Timestamp;->toMilliseconds()J

    move-result-wide v8

    add-long/2addr v6, v8

    .line 144
    invoke-virtual {v4, v6, v7}, Landroid/widget/Chronometer;->setBase(J)V

    .line 146
    iget-object v0, p0, Lcz/acrobits/softphone/widget/BackToCallView;->mCallTimeView:Landroid/widget/Chronometer;

    invoke-virtual {v0}, Landroid/widget/Chronometer;->start()V

    .line 147
    iget-object v0, p0, Lcz/acrobits/softphone/widget/BackToCallView;->mCallTimeView:Landroid/widget/Chronometer;

    if-eqz v2, :cond_9

    move v3, v5

    :cond_9
    invoke-virtual {v0, v3}, Landroid/widget/Chronometer;->setVisibility(I)V

    goto :goto_4

    .line 153
    :cond_a
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/BackToCallView;->updateViewsVisibility()V

    .line 156
    :goto_4
    invoke-direct {p0, v1, v2}, Lcz/acrobits/softphone/widget/BackToCallView;->setBackToCallText(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    :goto_5
    return-void
.end method
