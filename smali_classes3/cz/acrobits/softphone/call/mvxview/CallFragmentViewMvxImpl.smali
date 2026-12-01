.class public Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;
.super Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvxImpl;
.source "CallFragmentViewMvxImpl.java"

# interfaces
.implements Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;
.implements Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;
.implements Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;
.implements Lcz/acrobits/softphone/call/widget/CallActionsView$CallActionsListener;
.implements Lcz/acrobits/softphone/call/widget/CallInfoView$OnSecureInfoClickListener;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvxImpl<",
        "Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;",
        "Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;",
        "Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;",
        "Lcz/acrobits/softphone/call/widget/CallActionsView$CallActionsListener;",
        "Lcz/acrobits/softphone/call/widget/CallInfoView$OnSecureInfoClickListener;"
    }
.end annotation


# instance fields
.field private final mBottomSheetControlsView:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;

.field private mCallControlsView:Lcz/acrobits/softphone/call/widget/CallControlsView;

.field private final mDtmfView:Lcz/acrobits/softphone/call/widget/DtmfView;

.field private final mKeypadView:Lcz/acrobits/softphone/call/widget/KeypadView;

.field private final mTopView:Lcz/acrobits/softphone/call/widget/TopView;


# direct methods
.method static bridge synthetic -$$Nest$fgetmBottomSheetControlsView(Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;)Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mBottomSheetControlsView:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;

    return-object p0
.end method

.method public constructor <init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)V
    .locals 3

    .line 55
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->call_screen_layout:I

    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;I)V

    .line 56
    sget p1, Lcz/acrobits/gui/softphone/R$id;->call_controls:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/call/widget/CallControlsView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mCallControlsView:Lcz/acrobits/softphone/call/widget/CallControlsView;

    .line 57
    sget p1, Lcz/acrobits/gui/softphone/R$id;->call_keypad_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/call/widget/KeypadView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mKeypadView:Lcz/acrobits/softphone/call/widget/KeypadView;

    .line 58
    sget p2, Lcz/acrobits/gui/softphone/R$id;->dtmf_view:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/call/widget/DtmfView;

    iput-object p2, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mDtmfView:Lcz/acrobits/softphone/call/widget/DtmfView;

    .line 59
    sget v0, Lcz/acrobits/gui/softphone/R$id;->bottom_sheet_layout:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;

    iput-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mBottomSheetControlsView:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;

    .line 60
    sget v1, Lcz/acrobits/gui/softphone/R$id;->top_view:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/widget/TopView;

    iput-object v1, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mTopView:Lcz/acrobits/softphone/call/widget/TopView;

    .line 61
    new-instance v2, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;)V

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/call/widget/TopView;->setOnCallInfoClickListener(Landroid/view/View$OnClickListener;)V

    .line 62
    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->setOnClickListener(Lcz/acrobits/softphone/call/widget/BottomSheetControlsView$OnClickListener;)V

    .line 63
    invoke-virtual {v1, p0}, Lcz/acrobits/softphone/call/widget/TopView;->setCallActionsListener(Lcz/acrobits/softphone/call/widget/CallActionsView$CallActionsListener;)V

    .line 64
    new-instance v0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;)V

    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/call/widget/TopView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 65
    invoke-virtual {v1}, Lcz/acrobits/softphone/call/widget/TopView;->getCallInfoView()Lcz/acrobits/softphone/call/widget/CallInfoView;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/call/widget/CallInfoView;->setOnSecureInfoClickListener(Lcz/acrobits/softphone/call/widget/CallInfoView$OnSecureInfoClickListener;)V

    .line 67
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mCallControlsView:Lcz/acrobits/softphone/call/widget/CallControlsView;

    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/call/widget/CallControlsView;->setCallControlListener(Lcz/acrobits/softphone/call/widget/CallControlsView$CallControlListener;)V

    .line 69
    new-instance v0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/call/widget/KeypadView;->setOnDismissClickedListener(Landroid/view/View$OnClickListener;)V

    .line 70
    new-instance v0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl$$ExternalSyntheticLambda3;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/call/widget/KeypadView;->setOnDigitsClickListener(Landroid/view/View$OnClickListener;)V

    .line 72
    invoke-virtual {p0, p3}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->registerKeypadTouchListener(Z)V

    .line 74
    new-instance p1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl$$ExternalSyntheticLambda5;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;)V

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/call/widget/DtmfView;->setOnCrossClickedListener(Lcz/acrobits/softphone/call/widget/DtmfView$OnCrossClickedListener;)V

    return-void
.end method

.method private calculateEndCallButtonLocation(Landroid/graphics/Rect;)V
    .locals 1

    .line 191
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mBottomSheetControlsView:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->calculateEndCallButtonLocation(Landroid/graphics/Rect;)V

    return-void
.end method

.method private executeDtmfAndClear(Z)V
    .locals 2

    .line 511
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 512
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->executeDtmfAndClear(Z)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private onKeypadKeyClicked(C)V
    .locals 2

    .line 293
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 294
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onKeypadKeyClicked(C)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private onViewClickListener()V
    .locals 2

    .line 527
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 528
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onViewClickListener()V

    goto :goto_0

    :cond_0
    return-void
.end method


# virtual methods
.method public adjustViewHeight(ZZ)V
    .locals 1

    .line 89
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mTopView:Lcz/acrobits/softphone/call/widget/TopView;

    if-eqz p2, :cond_0

    .line 90
    sget-object p1, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;->PerformTransition:Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    goto :goto_0

    :cond_0
    if-eqz p1, :cond_1

    .line 92
    sget-object p1, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;->OutgoingNoTransition:Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    goto :goto_0

    .line 93
    :cond_1
    sget-object p1, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;->IncomingNoTransition:Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    .line 89
    :goto_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/TopView;->adjustViewHeight(Lcz/acrobits/softphone/call/widget/TopView$TransitionType;)V

    return-void
.end method

.method public animateCallActionsView(Z)V
    .locals 1

    .line 255
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mTopView:Lcz/acrobits/softphone/call/widget/TopView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/TopView;->animateCallActionsView(Z)V

    return-void
.end method

.method public changeHoldState(Ljava/lang/String;)V
    .locals 2

    .line 315
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mCallControlsView:Lcz/acrobits/softphone/call/widget/CallControlsView;

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    xor-int/lit8 v1, v1, 0x1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/CallControlsView;->changeHoldState(Z)V

    .line 316
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mTopView:Lcz/acrobits/softphone/call/widget/TopView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/TopView;->changeHoldState(Ljava/lang/String;)V

    return-void
.end method

.method public changeMuteState(Z)V
    .locals 1

    .line 142
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mTopView:Lcz/acrobits/softphone/call/widget/TopView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/TopView;->changeMuteState(Z)V

    return-void
.end method

.method public handleSecurity(Lcz/acrobits/libsoftphone/data/SecurityStatus;Z)V
    .locals 1

    .line 714
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mTopView:Lcz/acrobits/softphone/call/widget/TopView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/widget/TopView;->getCallInfoView()Lcz/acrobits/softphone/call/widget/CallInfoView;

    move-result-object v0

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/call/widget/CallInfoView;->handleSecurity(Lcz/acrobits/libsoftphone/data/SecurityStatus;Z)V

    return-void
.end method

.method public hideAudioEnergyBars()V
    .locals 1

    .line 247
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mTopView:Lcz/acrobits/softphone/call/widget/TopView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/widget/TopView;->getCallInfoView()Lcz/acrobits/softphone/call/widget/CallInfoView;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/widget/CallInfoView;->hideAudioEnergyBars()V

    return-void
.end method

.method public hideKeypad()V
    .locals 2

    .line 160
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mKeypadView:Lcz/acrobits/softphone/call/widget/KeypadView;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/KeypadView;->setVisibility(I)V

    return-void
.end method

.method public hideSecurityLockViews()V
    .locals 1

    .line 176
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mTopView:Lcz/acrobits/softphone/call/widget/TopView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/widget/TopView;->getCallInfoView()Lcz/acrobits/softphone/call/widget/CallInfoView;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/widget/CallInfoView;->hideSecurityLockViews()V

    return-void
.end method

.method public hideZrtpViews()V
    .locals 1

    .line 168
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mBottomSheetControlsView:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->hideZrtpViews()V

    return-void
.end method

.method public isInKeypad()Z
    .locals 1

    .line 364
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mKeypadView:Lcz/acrobits/softphone/call/widget/KeypadView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/widget/KeypadView;->getVisibility()I

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isPartyVerified()Z
    .locals 1

    .line 126
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mBottomSheetControlsView:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->isPartyVerified()Z

    move-result v0

    return v0
.end method

.method public synthetic lambda$new$0$cz-acrobits-softphone-call-mvxview-CallFragmentViewMvxImpl(Landroid/view/View;)V
    .locals 0

    .line 61
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->onCallInfoClicked()V

    return-void
.end method

.method public synthetic lambda$new$1$cz-acrobits-softphone-call-mvxview-CallFragmentViewMvxImpl(Landroid/view/View;)V
    .locals 0

    .line 64
    invoke-direct {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->onViewClickListener()V

    return-void
.end method

.method public synthetic lambda$new$2$cz-acrobits-softphone-call-mvxview-CallFragmentViewMvxImpl(Landroid/view/View;)V
    .locals 1

    .line 69
    iget-object p1, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mKeypadView:Lcz/acrobits/softphone/call/widget/KeypadView;

    const/16 v0, 0x8

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/call/widget/KeypadView;->setVisibility(I)V

    return-void
.end method

.method public synthetic lambda$new$3$cz-acrobits-softphone-call-mvxview-CallFragmentViewMvxImpl(Landroid/view/View;)V
    .locals 1

    .line 71
    invoke-virtual {p1}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Ljava/lang/String;->charAt(I)C

    move-result p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->onKeypadKeyClicked(C)V

    return-void
.end method

.method public synthetic lambda$new$4$cz-acrobits-softphone-call-mvxview-CallFragmentViewMvxImpl()V
    .locals 2

    .line 76
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mDtmfView:Lcz/acrobits/softphone/call/widget/DtmfView;

    const-string v1, ""

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/DtmfView;->setText(Ljava/lang/String;)V

    .line 78
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 79
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onClearDtmfDigits()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public synthetic lambda$registerKeypadTouchListener$5$cz-acrobits-softphone-call-mvxview-CallFragmentViewMvxImpl(Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 3

    .line 269
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getAction()I

    move-result p2

    const/4 v0, 0x0

    if-eqz p2, :cond_2

    const/4 v1, 0x1

    if-eq p2, v1, :cond_0

    const/4 p1, 0x3

    if-eq p2, p1, :cond_1

    goto :goto_2

    .line 277
    :cond_0
    invoke-virtual {p1}, Landroid/view/View;->performClick()Z

    .line 280
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result p2

    if-eqz p2, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 281
    invoke-interface {p2}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onKeypadKeyTouchUp()V

    goto :goto_0

    .line 272
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p2

    invoke-interface {p2}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p2

    :goto_1
    invoke-interface {p2}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_3

    invoke-interface {p2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 274
    invoke-virtual {p1}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/String;

    invoke-virtual {v2, v0}, Ljava/lang/String;->charAt(I)C

    move-result v2

    invoke-interface {v1, v2}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onKeypadKeyTouchDown(C)V

    goto :goto_1

    :cond_3
    :goto_2
    return v0
.end method

.method public onActionClicked(Lcz/acrobits/actionbutton/Action;)V
    .locals 2

    .line 503
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 504
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onActionClicked(Lcz/acrobits/actionbutton/Action;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onAddCallClicked()V
    .locals 2

    .line 440
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 441
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onAddCallClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onAnswerClicked()V
    .locals 2

    .line 544
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 545
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onAnswerClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onAnswerVideoClicked()V
    .locals 2

    .line 553
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 554
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onAnswerVideoClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onAttTransferClicked()V
    .locals 2

    .line 449
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 450
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onAttendedTransferClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onAttendedTransferClicked()V
    .locals 2

    .line 643
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 644
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onCompleteAttendedTransferClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onBackClicked()Z
    .locals 2

    .line 302
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mKeypadView:Lcz/acrobits/softphone/call/widget/KeypadView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/widget/KeypadView;->getVisibility()I

    move-result v0

    if-nez v0, :cond_0

    .line 304
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mKeypadView:Lcz/acrobits/softphone/call/widget/KeypadView;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/KeypadView;->setVisibility(I)V

    const/4 v0, 0x1

    return v0

    :cond_0
    const/4 v0, 0x0

    return v0
.end method

.method protected onCallInfoClicked()V
    .locals 2

    .line 535
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 536
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onCallInfoClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onCancelTransferClicked()V
    .locals 2

    .line 652
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 653
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onCancelTransferClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onCloseClicked()V
    .locals 2

    .line 589
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 590
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onCloseClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onCommandsButtonClicked()V
    .locals 2

    .line 494
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 495
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onCommandsButtonClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onCrmInfoClicked()V
    .locals 2

    .line 688
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 689
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onCrmInfoClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onDismissClicked()V
    .locals 2

    .line 634
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 635
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onDismissClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onForwardClicked()V
    .locals 2

    .line 607
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 608
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onForwardClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onFullScreenClicked()V
    .locals 2

    .line 670
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 671
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onFullScreenClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onHoldClicked()V
    .locals 2

    .line 467
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 468
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onHoldClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onIgnoreClicked()V
    .locals 2

    .line 562
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 563
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onIgnoreClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onJoinClicked()V
    .locals 2

    .line 431
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 432
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onJoinClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onKeypadButtonClicked()V
    .locals 2

    .line 520
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mKeypadView:Lcz/acrobits/softphone/call/widget/KeypadView;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/widget/KeypadView;->setVisibility(I)V

    return-void
.end method

.method public onRateReceived(Ljava/lang/String;)V
    .locals 1

    .line 207
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mTopView:Lcz/acrobits/softphone/call/widget/TopView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/widget/TopView;->getCallInfoView()Lcz/acrobits/softphone/call/widget/CallInfoView;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/CallInfoView;->setRateText(Ljava/lang/String;)V

    return-void
.end method

.method public onRecordClicked()V
    .locals 2

    .line 458
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 459
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onRecordClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onRejectClicked(Ljava/lang/String;)V
    .locals 2

    .line 571
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 572
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onRejectClicked(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onRetryClicked()V
    .locals 2

    .line 580
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 581
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onRetryClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onSasVerified(Ljava/lang/String;Z)V
    .locals 1

    .line 705
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mBottomSheetControlsView:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;

    invoke-virtual {v0, p2}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->setPartyVerified(Z)V

    .line 706
    iget-object p2, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mBottomSheetControlsView:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->setZrtpInfoText(Ljava/lang/String;)V

    return-void
.end method

.method public onSecureInfoClicked()V
    .locals 2

    .line 697
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 698
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onSecureInfoClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onSpeakerClicked()V
    .locals 2

    .line 679
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 680
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onSpeakerClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onSplitClicked()V
    .locals 2

    .line 476
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 477
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onSplitClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onSwitchClicked()V
    .locals 2

    .line 598
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 599
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onSwitchClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onToggleEnrollmentClicked()V
    .locals 2

    .line 625
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 626
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onToggleEnrollmentClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onTransferClicked()V
    .locals 2

    .line 485
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 486
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onTransferClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onVerifiedClicked()V
    .locals 2

    .line 616
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 617
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onVerifiedClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onZrtpClicked()V
    .locals 2

    .line 661
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;

    .line 662
    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;->onZrtpClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public prepareLayoutForSnackBar()V
    .locals 2

    .line 393
    sget v0, Lcz/acrobits/gui/softphone/R$id;->bottomLayout:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/RelativeLayout;

    .line 395
    invoke-virtual {v0}, Landroid/widget/RelativeLayout;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    check-cast v0, Landroidx/coordinatorlayout/widget/CoordinatorLayout$LayoutParams;

    .line 396
    new-instance v1, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl$1;-><init>(Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;)V

    invoke-virtual {v0, v1}, Landroidx/coordinatorlayout/widget/CoordinatorLayout$LayoutParams;->setBehavior(Landroidx/coordinatorlayout/widget/CoordinatorLayout$Behavior;)V

    return-void
.end method

.method public registerKeypadTouchListener(Z)V
    .locals 1

    if-eqz p1, :cond_0

    .line 264
    iget-object p1, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mKeypadView:Lcz/acrobits/softphone/call/widget/KeypadView;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/call/widget/KeypadView;->setOnDigitsTouchListener(Landroid/view/View$OnTouchListener;)V

    goto :goto_0

    .line 267
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mKeypadView:Lcz/acrobits/softphone/call/widget/KeypadView;

    new-instance v0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl$$ExternalSyntheticLambda4;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/call/widget/KeypadView;->setOnDigitsTouchListener(Landroid/view/View$OnTouchListener;)V

    :goto_0
    return-void
.end method

.method public setCallAudioRouteIcon(Lcz/acrobits/libsoftphone/data/AudioRoute;)V
    .locals 1

    .line 215
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mTopView:Lcz/acrobits/softphone/call/widget/TopView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/TopView;->setCallAudioRouteIcon(Lcz/acrobits/libsoftphone/data/AudioRoute;)V

    return-void
.end method

.method public setCallControlsViewVisibility(IZ)V
    .locals 3

    if-eqz p2, :cond_0

    .line 377
    :try_start_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->getRootView()Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/view/ViewGroup;

    new-instance v0, Landroidx/transition/Fade;

    invoke-direct {v0}, Landroidx/transition/Fade;-><init>()V

    iget-object v1, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mCallControlsView:Lcz/acrobits/softphone/call/widget/CallControlsView;

    .line 379
    invoke-virtual {v0, v1}, Landroidx/transition/Fade;->addTarget(Landroid/view/View;)Landroidx/transition/Transition;

    move-result-object v0

    const-wide/16 v1, 0x3e8

    .line 380
    invoke-virtual {v0, v1, v2}, Landroidx/transition/Transition;->setDuration(J)Landroidx/transition/Transition;

    move-result-object v0

    .line 376
    invoke-static {p2, v0}, Landroidx/transition/TransitionManager;->beginDelayedTransition(Landroid/view/ViewGroup;Landroidx/transition/Transition;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    .line 385
    :catch_0
    :cond_0
    iget-object p2, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mCallControlsView:Lcz/acrobits/softphone/call/widget/CallControlsView;

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/call/widget/CallControlsView;->setVisibility(I)V

    return-void
.end method

.method public setDtmfViewText(Ljava/lang/String;)V
    .locals 1

    .line 356
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mDtmfView:Lcz/acrobits/softphone/call/widget/DtmfView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/DtmfView;->setText(Ljava/lang/String;)V

    return-void
.end method

.method public setPartyVerified(Z)V
    .locals 1

    .line 134
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mBottomSheetControlsView:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->setPartyVerified(Z)V

    return-void
.end method

.method public setUserImageDrawable(Landroid/graphics/drawable/Drawable;)V
    .locals 1

    .line 118
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mTopView:Lcz/acrobits/softphone/call/widget/TopView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/TopView;->setUserImageDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method public setVideoActionDrawable(Landroid/graphics/drawable/Drawable;)V
    .locals 1

    .line 199
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mTopView:Lcz/acrobits/softphone/call/widget/TopView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/TopView;->setVideoActionDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method public showDtmfButtons()V
    .locals 3

    .line 348
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mCallControlsView:Lcz/acrobits/softphone/call/widget/CallControlsView;

    const/4 v1, 0x2

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/call/widget/CallControlsView;->setCurrentItem(IZ)V

    return-void
.end method

.method public showSecureInfo(Ljava/lang/String;ZZ)V
    .locals 1

    .line 722
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mTopView:Lcz/acrobits/softphone/call/widget/TopView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/widget/TopView;->getCallInfoView()Lcz/acrobits/softphone/call/widget/CallInfoView;

    move-result-object v0

    invoke-virtual {v0, p1, p2, p3}, Lcz/acrobits/softphone/call/widget/CallInfoView;->showSecureInfo(Ljava/lang/String;ZZ)V

    return-void
.end method

.method public showZrtpGui(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/SecurityStatus;)V
    .locals 1

    .line 184
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mBottomSheetControlsView:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->showZrtpGui(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/SecurityStatus;)V

    return-void
.end method

.method public startCallElapsedTime(J)V
    .locals 1

    .line 223
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mTopView:Lcz/acrobits/softphone/call/widget/TopView;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/call/widget/TopView;->startCallElapsedTime(J)V

    return-void
.end method

.method public startRecordButtonAnimation()V
    .locals 1

    .line 324
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mCallControlsView:Lcz/acrobits/softphone/call/widget/CallControlsView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/widget/CallControlsView;->startRecordButtonAnimation()V

    return-void
.end method

.method public stopCallElapsedTime()V
    .locals 1

    .line 231
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mTopView:Lcz/acrobits/softphone/call/widget/TopView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/widget/TopView;->stopCallElapsedTime()V

    return-void
.end method

.method public stopRecordButtonAnimation()V
    .locals 1

    .line 332
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mCallControlsView:Lcz/acrobits/softphone/call/widget/CallControlsView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/widget/CallControlsView;->stopRecordButtonAnimation()V

    return-void
.end method

.method public updateAudioEnergyBars(FF)V
    .locals 1

    .line 239
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mTopView:Lcz/acrobits/softphone/call/widget/TopView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/widget/TopView;->getCallInfoView()Lcz/acrobits/softphone/call/widget/CallInfoView;

    move-result-object v0

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/call/widget/CallInfoView;->updateAudioEnergyBars(FF)V

    return-void
.end method

.method public updateCallInfo(Lcz/acrobits/softphone/call/CallInfo;)V
    .locals 1

    .line 109
    invoke-virtual {p1}, Lcz/acrobits/softphone/call/CallInfo;->getCallHoldState()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->changeHoldState(Ljava/lang/String;)V

    .line 110
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mTopView:Lcz/acrobits/softphone/call/widget/TopView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/TopView;->updateCallInfo(Lcz/acrobits/softphone/call/CallInfo;)V

    return-void
.end method

.method public updateControls(Lcz/acrobits/softphone/call/CallFunctions;)V
    .locals 1

    .line 150
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mBottomSheetControlsView:Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/BottomSheetControlsView;->updateControls(Lcz/acrobits/softphone/call/CallFunctions;)V

    .line 151
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mTopView:Lcz/acrobits/softphone/call/widget/TopView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/TopView;->updateCallActions(Lcz/acrobits/softphone/call/CallFunctions;)V

    .line 152
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mCallControlsView:Lcz/acrobits/softphone/call/widget/CallControlsView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/CallControlsView;->updateControls(Lcz/acrobits/softphone/call/CallFunctions;)V

    return-void
.end method

.method public updateFullScreenVideoButtonVisibility(Z)V
    .locals 1

    .line 101
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mTopView:Lcz/acrobits/softphone/call/widget/TopView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/TopView;->updateFullScreenVideoButtonVisibility(Z)V

    return-void
.end method

.method public updateStats(Lcz/acrobits/libsoftphone/data/Call$Statistics;)V
    .locals 1

    .line 340
    iget-object v0, p0, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;->mCallControlsView:Lcz/acrobits/softphone/call/widget/CallControlsView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/widget/CallControlsView;->updateStats(Lcz/acrobits/libsoftphone/data/Call$Statistics;)V

    return-void
.end method
