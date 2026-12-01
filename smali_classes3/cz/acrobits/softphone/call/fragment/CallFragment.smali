.class public Lcz/acrobits/softphone/call/fragment/CallFragment;
.super Lcz/acrobits/softphone/call/fragment/BaseCallFragment;
.source "CallFragment.java"

# interfaces
.implements Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnAudioRouteChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnCallHoldStateChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnVideoFlowChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnEventsChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnCallRepositoryChanged;
.implements Lcz/acrobits/libsoftphone/callback/RateCallback;
.implements Lcz/acrobits/softphone/call/GuiCallHandler$Listener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/fragment/CallFragment$CallActionListener;
    }
.end annotation


# static fields
.field public static final LOG:Lcz/acrobits/ali/Log;

.field public static final RESPONSE_404:Ljava/lang/String; = "404"

.field public static final TAG:Ljava/lang/String; = "CallFragment"


# instance fields
.field private mCallActionListener:Lcz/acrobits/softphone/call/fragment/CallFragment$CallActionListener;

.field private mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

.field private mCurrentErrorCallInfo:Lcz/acrobits/softphone/call/ErrorCallInfo;

.field private final mEnergyRunnable:Ljava/lang/Runnable;

.field private mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field private mIsTalkBackEnabled:Z

.field private mLastNetwork:Lcz/acrobits/libsoftphone/network/Network;

.field protected mLastSate:Lcz/acrobits/libsoftphone/data/Call$State;

.field protected mParser:Lcz/acrobits/softphone/util/SecurityStatusParser;

.field private final mPeriodicUpdateRunnable:Ljava/lang/Runnable;

.field private mSmart:Z

.field private final mTouchExplorationStateChangeListener:Landroid/view/accessibility/AccessibilityManager$TouchExplorationStateChangeListener;

.field private mTransitionExecuted:Z


# direct methods
.method public static synthetic $r8$lambda$VIN6e7-2RT02GuJBLympYEVKsdw(Lcz/acrobits/softphone/call/fragment/CallFragment;Z)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/fragment/CallFragment;->registerKeypadTouchListener(Z)V

    return-void
.end method

.method public static synthetic $r8$lambda$VL-EDB-esBE3igecfviO6WOBxNg(Lcz/acrobits/softphone/call/fragment/CallFragment;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateAudioEnergyBars()V

    return-void
.end method

.method public static synthetic $r8$lambda$iBNq7NzHikSEgHHHUZ1-HIB6qpE(Lcz/acrobits/softphone/call/fragment/CallFragment;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->periodicUpdate()V

    return-void
.end method

.method public static synthetic $r8$lambda$okAw0favYJqjKAI_xoqfm_9zy5Q(Lcz/acrobits/softphone/call/fragment/CallFragment;Ljava/lang/String;Z)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/call/fragment/CallFragment;->onSasVerified(Ljava/lang/String;Z)V

    return-void
.end method

.method public static synthetic $r8$lambda$t4DHIE9RVOq53VRgPuVB3dosB2Y(Lcz/acrobits/softphone/call/fragment/CallFragment;Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)V
    .locals 0

    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/call/fragment/CallFragment;->onCallPick(Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)V

    return-void
.end method

.method public static synthetic $r8$lambda$tw6sCu0hSPDUZUdPMAYWSNQLyF4(Lcz/acrobits/softphone/call/fragment/CallFragment;Lcz/acrobits/libsoftphone/data/CameraInfo$Position;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/fragment/CallFragment;->onCameraSwitchClicked(Lcz/acrobits/libsoftphone/data/CameraInfo$Position;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 85
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/call/fragment/CallFragment;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/call/fragment/CallFragment;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 71
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;-><init>()V

    .line 112
    new-instance v0, Lcz/acrobits/softphone/call/fragment/CallFragment$$ExternalSyntheticLambda7;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/call/fragment/CallFragment$$ExternalSyntheticLambda7;-><init>(Lcz/acrobits/softphone/call/fragment/CallFragment;)V

    iput-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mEnergyRunnable:Ljava/lang/Runnable;

    .line 114
    new-instance v0, Lcz/acrobits/softphone/call/fragment/CallFragment$$ExternalSyntheticLambda8;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/call/fragment/CallFragment$$ExternalSyntheticLambda8;-><init>(Lcz/acrobits/softphone/call/fragment/CallFragment;)V

    iput-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mPeriodicUpdateRunnable:Ljava/lang/Runnable;

    .line 116
    new-instance v0, Lcz/acrobits/softphone/call/fragment/CallFragment$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/call/fragment/CallFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/call/fragment/CallFragment;)V

    iput-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mTouchExplorationStateChangeListener:Landroid/view/accessibility/AccessibilityManager$TouchExplorationStateChangeListener;

    return-void
.end method

.method private animateCallActionsView(Z)V
    .locals 1

    .line 448
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-eqz v0, :cond_0

    .line 449
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->animateCallActionsView(Z)V

    :cond_0
    return-void
.end method

.method private attended(Ljava/lang/String;)V
    .locals 2

    .line 1240
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->get(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    .line 1241
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getSize(Ljava/lang/String;)I

    move-result v0

    const/4 v1, 0x1

    if-eq v0, v1, :cond_0

    goto :goto_0

    .line 1244
    :cond_0
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p1

    const/4 v0, 0x0

    .line 1246
    aget-object v1, p1, v0

    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/data/Call$State;->isTerminal()Z

    move-result v1

    if-eqz v1, :cond_1

    return-void

    .line 1249
    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    aget-object p1, p1, v0

    invoke-static {v1, p1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->attendedTransfer(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    :cond_2
    :goto_0
    return-void
.end method

.method private getHoldStateLabel(Lcz/acrobits/libsoftphone/data/Call$HoldStates;)Ljava/lang/String;
    .locals 6

    .line 1338
    new-instance v1, Lcz/acrobits/softphone/call/fragment/CallFragment$$ExternalSyntheticLambda9;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/call/fragment/CallFragment$$ExternalSyntheticLambda9;-><init>(Lcz/acrobits/softphone/call/fragment/CallFragment;)V

    new-instance v2, Lcz/acrobits/softphone/call/fragment/CallFragment$$ExternalSyntheticLambda10;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/call/fragment/CallFragment$$ExternalSyntheticLambda10;-><init>(Lcz/acrobits/softphone/call/fragment/CallFragment;)V

    new-instance v3, Lcz/acrobits/softphone/call/fragment/CallFragment$$ExternalSyntheticLambda1;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/call/fragment/CallFragment$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/call/fragment/CallFragment;)V

    const/4 v4, 0x0

    const-string v5, ""

    move-object v0, p1

    invoke-static/range {v0 .. v5}, Lcz/acrobits/libsoftphone/InstanceExt$Calls;->formatHoldStates(Lcz/acrobits/libsoftphone/data/Call$HoldStates;Lj$/util/function/Supplier;Lj$/util/function/Supplier;Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    return-object p1
.end method

.method private getHoldStateText(Lcz/acrobits/libsoftphone/data/Call$HoldStates;Lcz/acrobits/libsoftphone/data/Call$State;)Ljava/lang/String;
    .locals 6

    .line 1310
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->isConference(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    const-string v1, ""

    if-eqz v0, :cond_5

    .line 1312
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->isLocallyHeld()Z

    move-result p2

    if-nez p2, :cond_0

    return-object v1

    .line 1315
    :cond_0
    iget-object p2, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {p2}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->get(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object p2

    .line 1317
    invoke-static {p2}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p2

    array-length v0, p2

    const/4 v1, 0x0

    move v2, v1

    :goto_0
    if-ge v2, v0, :cond_3

    aget-object v3, p2, v2

    .line 1319
    invoke-static {v3}, Lcz/acrobits/libsoftphone/InstanceExt$Calls;->getHoldStates(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$HoldStates;

    move-result-object v3

    .line 1320
    iget-object v4, v3, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->local:Lcz/acrobits/libsoftphone/data/Call$HoldState;

    iget-object v5, p1, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->local:Lcz/acrobits/libsoftphone/data/Call$HoldState;

    if-ne v4, v5, :cond_2

    iget-object v3, v3, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->remote:Lcz/acrobits/libsoftphone/data/Call$HoldState;

    iget-object v4, p1, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->remote:Lcz/acrobits/libsoftphone/data/Call$HoldState;

    if-eq v3, v4, :cond_1

    goto :goto_1

    :cond_1
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_2
    :goto_1
    const/4 v1, 0x1

    :cond_3
    if-eqz v1, :cond_4

    .line 1326
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->lbl_mixing:I

    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    goto :goto_2

    :cond_4
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getHoldStateLabel(Lcz/acrobits/libsoftphone/data/Call$HoldStates;)Ljava/lang/String;

    move-result-object p1

    :goto_2
    move-object v1, p1

    goto :goto_3

    .line 1328
    :cond_5
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne p2, v0, :cond_6

    .line 1329
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getHoldStateLabel(Lcz/acrobits/libsoftphone/data/Call$HoldStates;)Ljava/lang/String;

    move-result-object v1

    :cond_6
    :goto_3
    return-object v1
.end method

.method private handleSecurity(Lcz/acrobits/libsoftphone/data/SecurityStatus;Z)V
    .locals 1

    .line 803
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-eqz v0, :cond_0

    .line 804
    invoke-interface {v0, p1, p2}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->handleSecurity(Lcz/acrobits/libsoftphone/data/SecurityStatus;Z)V

    :cond_0
    return-void
.end method

.method private hideSecurityLockViews()V
    .locals 1

    .line 464
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-eqz v0, :cond_0

    .line 465
    invoke-interface {v0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->hideSecurityLockViews()V

    :cond_0
    return-void
.end method

.method private hideZrtpViews()V
    .locals 1

    .line 456
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-eqz v0, :cond_0

    .line 457
    invoke-interface {v0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->hideZrtpViews()V

    :cond_0
    return-void
.end method

.method private loadAvatarImage(Lcz/acrobits/libsoftphone/event/StreamParty;)V
    .locals 3

    .line 840
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    new-instance v1, Lcz/acrobits/softphone/call/fragment/CallFragment$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/call/fragment/CallFragment$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/call/fragment/CallFragment;)V

    const/4 v2, 0x1

    invoke-interface {v0, p1, v2, v1}, Lcz/acrobits/imageloader/ImageLoader;->loadStreamPartyAvatar(Lcz/acrobits/libsoftphone/event/StreamParty;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    return-void
.end method

.method private onCallEventSelected(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V
    .locals 1

    .line 1360
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-static {p2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p2

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/call/GuiCallHandler;->setControlledCall(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/Boolean;)V

    .line 1361
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateAll()V

    return-void
.end method

.method private onCallPick(Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)V
    .locals 3

    .line 1117
    sget-object v0, Lcz/acrobits/softphone/call/fragment/CallFragment$1;->$SwitchMap$cz$acrobits$softphone$call$dialog$CallDialogManager$PickType:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x0

    const/4 v1, 0x1

    if-eq p1, v1, :cond_5

    const/4 v2, 0x2

    if-eq p1, v2, :cond_3

    const/4 v2, 0x3

    if-eq p1, v2, :cond_2

    const/4 v2, 0x4

    if-eq p1, v2, :cond_1

    const/4 p3, 0x5

    if-eq p1, p3, :cond_0

    goto :goto_0

    :cond_0
    if-eqz p2, :cond_8

    .line 1146
    invoke-direct {p0, p2, v0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->onCallEventSelected(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    goto :goto_0

    .line 1140
    :cond_1
    invoke-static {p3}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Ljava/lang/String;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p1

    .line 1141
    array-length p2, p1

    if-lez p2, :cond_8

    .line 1142
    aget-object p1, p1, v0

    invoke-direct {p0, p1, v1}, Lcz/acrobits/softphone/call/fragment/CallFragment;->onCallEventSelected(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    goto :goto_0

    .line 1137
    :cond_2
    invoke-direct {p0, p3}, Lcz/acrobits/softphone/call/fragment/CallFragment;->switchToConference(Ljava/lang/String;)V

    goto :goto_0

    .line 1128
    :cond_3
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result p1

    if-nez p1, :cond_4

    return-void

    .line 1130
    :cond_4
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallRedirectionManager:Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->canInitiateRedirect()Z

    move-result p1

    if-eqz p1, :cond_8

    .line 1132
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallRedirectionManager:Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    iget-object p3, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-interface {p1, p3, p2}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->performAttendedTransferBetween(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/event/CallEvent;)V

    return-void

    .line 1120
    :cond_5
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result p1

    if-nez p1, :cond_6

    return-void

    .line 1122
    :cond_6
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->get(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object p1

    .line 1123
    invoke-static {p1, p3}, Lcz/acrobits/softphone/call/util/CallUtil;->join(Ljava/lang/String;Ljava/lang/String;)V

    .line 1124
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Lcz/acrobits/libsoftphone/event/CallEvent;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p1

    array-length p1, p1

    if-le p1, v1, :cond_7

    move v0, v1

    :cond_7
    iput-boolean v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mConferenceSelected:Z

    .line 1125
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->setConferenceSelected()V

    :cond_8
    :goto_0
    return-void
.end method

.method private onCameraSwitchClicked(Lcz/acrobits/libsoftphone/data/CameraInfo$Position;)V
    .locals 0

    .line 642
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/fragment/CallFragment;->switchCamera(Lcz/acrobits/libsoftphone/data/CameraInfo$Position;)V

    return-void
.end method

.method private onHomeClicked(Lcz/acrobits/softphone/app/Tab;)V
    .locals 1

    .line 811
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallActionListener:Lcz/acrobits/softphone/call/fragment/CallFragment$CallActionListener;

    if-eqz v0, :cond_0

    .line 812
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/call/fragment/CallFragment$CallActionListener;->onHomeClicked(Lcz/acrobits/softphone/app/Tab;)V

    :cond_0
    return-void
.end method

.method private onSasVerified(Ljava/lang/String;Z)V
    .locals 1

    .line 694
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 697
    :cond_0
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 698
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0, p1}, Lcz/acrobits/libsoftphone/Instance$Security$ZRTP;->setCallerId(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z

    .line 699
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0, p2}, Lcz/acrobits/libsoftphone/Instance$Security$ZRTP;->setSasVerified(Lcz/acrobits/libsoftphone/event/CallEvent;Z)Z

    .line 700
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    invoke-interface {v0, p1, p2}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->onSasVerified(Ljava/lang/String;Z)V

    return-void
.end method

.method private periodicUpdate()V
    .locals 4

    .line 1256
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_2

    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-eqz v0, :cond_2

    .line 1258
    invoke-static {}, Lcz/acrobits/softphone/call/util/CallUtil;->getNonTerminalCalls()Lj$/util/stream/Stream;

    move-result-object v0

    invoke-interface {v0}, Lj$/util/stream/Stream;->findAny()Lj$/util/Optional;

    move-result-object v0

    invoke-virtual {v0}, Lj$/util/Optional;->isPresent()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 1259
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    if-eqz v0, :cond_2

    .line 1260
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/fragment/app/FragmentActivity;->isFinishing()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    .line 1263
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    if-eqz v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->isCallWaitingForDtmfConfirmation(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 1264
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getDialogManager()Lcz/acrobits/softphone/call/dialog/CallDialogManager;

    move-result-object v0

    const-class v1, Lcz/acrobits/softphone/call/dialog/DtmfConfirmationDialog;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->isShownDialog(Ljava/lang/Class;)Z

    move-result v0

    if-nez v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    .line 1265
    invoke-interface {v0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->isInKeypad()Z

    move-result v0

    if-nez v0, :cond_1

    .line 1267
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->showDtmfConfirmationDialog(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    .line 1270
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateZrtpGui()V

    .line 1272
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getStatistics(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$Statistics;

    move-result-object v1

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->updateStats(Lcz/acrobits/libsoftphone/data/Call$Statistics;)V

    .line 1274
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mPeriodicUpdateRunnable:Ljava/lang/Runnable;

    const-wide/16 v2, 0x3e8

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    :cond_2
    :goto_0
    return-void
.end method

.method private registerKeypadTouchListener(Z)V
    .locals 1

    .line 1352
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-eqz v0, :cond_0

    .line 1353
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->registerKeypadTouchListener(Z)V

    :cond_0
    return-void
.end method

.method private setConferenceSelected()V
    .locals 2

    .line 819
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 820
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->get(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/GuiCallHandler;->setControlledConference(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method private setRateText(Ljava/lang/String;)V
    .locals 1

    .line 1200
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-eqz v0, :cond_0

    .line 1201
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->onRateReceived(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method private setStatusBarColor(Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;)V
    .locals 1

    .line 1225
    sget-object v0, Lcz/acrobits/softphone/call/fragment/CallFragment$1;->$SwitchMap$cz$acrobits$softphone$call$dialog$CallDialogManager$PickType:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_0

    const/4 v0, 0x2

    if-eq p1, v0, :cond_0

    const/4 v0, 0x3

    if-eq p1, v0, :cond_0

    goto :goto_0

    .line 1230
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getCallActionListener()Lcz/acrobits/softphone/call/fragment/CallFragment$CallActionListener;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 1232
    sget v0, Lcz/acrobits/gui/softphone/R$color;->call_screen_bg:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/call/fragment/CallFragment$CallActionListener;->setStatusBarColor(I)V

    :cond_1
    :goto_0
    return-void
.end method

.method private showCallList(Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;)V
    .locals 3

    .line 764
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getDialogManager()Lcz/acrobits/softphone/call/dialog/CallDialogManager;

    move-result-object v0

    const-class v1, Lcz/acrobits/softphone/call/dialog/CallListDialog;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->isShownDialog(Ljava/lang/Class;)Z

    move-result v0

    if-nez v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 765
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getDialogManager()Lcz/acrobits/softphone/call/dialog/CallDialogManager;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    new-instance v2, Lcz/acrobits/softphone/call/fragment/CallFragment$$ExternalSyntheticLambda3;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/call/fragment/CallFragment$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/call/fragment/CallFragment;)V

    invoke-virtual {v0, v1, p1, v2}, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->showCallListDialog(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;Lcz/acrobits/softphone/call/dialog/CallDialogManager$CallListItemClickListener;)V

    :cond_0
    return-void
.end method

.method private showCallListToPickCall(Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;)V
    .locals 0

    .line 1208
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/fragment/CallFragment;->showCallList(Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;)V

    .line 1209
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/fragment/CallFragment;->setStatusBarColor(Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;)V

    return-void
.end method

.method private showDtmfConfirmationDialog(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 2

    .line 1281
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getDtmfToDial(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object p1

    .line 1282
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getDialogManager()Lcz/acrobits/softphone/call/dialog/CallDialogManager;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/call/fragment/CallFragment$$ExternalSyntheticLambda5;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/call/fragment/CallFragment$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/call/fragment/CallFragment;)V

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->showDtmfConfirmationDialog(Ljava/lang/String;Lcz/acrobits/softphone/call/dialog/CallDialogManager$DtmfConfirmationDialogListener;)V

    return-void
.end method

.method private showPbxDialog()V
    .locals 4

    .line 779
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-eqz v0, :cond_5

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_2

    .line 785
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mParser:Lcz/acrobits/softphone/util/SecurityStatusParser;

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/event/CallEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    const-string v2, "security"

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/util/SecurityStatusParser;->parse(Lcz/acrobits/ali/Json;)Lcz/acrobits/libsoftphone/data/SecurityStatus;

    move-result-object v0

    if-nez v0, :cond_1

    return-void

    .line 789
    :cond_1
    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus;->audio:Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    iget-boolean v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->mitm:Z

    if-eqz v0, :cond_2

    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->isZrtpMitmInAccount(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    if-eqz v0, :cond_2

    const/4 v0, 0x1

    goto :goto_0

    :cond_2
    const/4 v0, 0x0

    .line 790
    :goto_0
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Security$ZRTP;->getCallerId(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object v1

    if-nez v0, :cond_3

    .line 791
    invoke-virtual {v1}, Ljava/lang/String;->isEmpty()Z

    move-result v2

    if-eqz v2, :cond_3

    .line 792
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v1

    goto :goto_1

    :cond_3
    if-eqz v0, :cond_4

    .line 793
    invoke-virtual {v1}, Ljava/lang/String;->isEmpty()Z

    move-result v2

    if-eqz v2, :cond_4

    const-string v1, "PBX"

    .line 796
    :cond_4
    :goto_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getDialogManager()Lcz/acrobits/softphone/call/dialog/CallDialogManager;

    move-result-object v2

    new-instance v3, Lcz/acrobits/softphone/call/fragment/CallFragment$$ExternalSyntheticLambda6;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/call/fragment/CallFragment$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/softphone/call/fragment/CallFragment;)V

    invoke-virtual {v2, v1, v0, v3}, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->showPbxDialog(Ljava/lang/String;ZLcz/acrobits/softphone/call/dialog/CallDialogManager$PbxDialogListener;)V

    :cond_5
    :goto_2
    return-void
.end method

.method private showZrtpGui(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/SecurityStatus;)V
    .locals 1

    .line 472
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-eqz v0, :cond_0

    .line 473
    invoke-interface {v0, p1, p2}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->showZrtpGui(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/SecurityStatus;)V

    :cond_0
    return-void
.end method

.method private stopEnergyRunnable()V
    .locals 2

    .line 885
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    invoke-interface {v0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->hideAudioEnergyBars()V

    .line 886
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mEnergyRunnable:Ljava/lang/Runnable;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    return-void
.end method

.method private switchToConference(Ljava/lang/String;)V
    .locals 1

    .line 772
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/GuiCallHandler;->switchToConference(Ljava/lang/String;)V

    return-void
.end method

.method private toggleCallHold()V
    .locals 2

    .line 1395
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 1398
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->isHeldControlledCall()Lcz/acrobits/libsoftphone/data/Call$HoldStates;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->isLocallyHeld()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    .line 1399
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->setHeldControlledCall(Z)V

    return-void
.end method

.method private updateAll()V
    .locals 5

    .line 182
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 183
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->shouldPresentConference()Z

    move-result v0

    iput-boolean v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mConferenceSelected:Z

    .line 184
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    if-eqz v0, :cond_2

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getContext()Landroid/content/Context;

    move-result-object v0

    if-nez v0, :cond_0

    goto :goto_0

    .line 190
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v0

    .line 191
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    iget-boolean v2, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mConferenceSelected:Z

    invoke-static {v1, v0, v2}, Lcz/acrobits/softphone/call/CallFunctions;->getFunctions(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;Z)Lcz/acrobits/softphone/call/CallFunctions;

    move-result-object v1

    if-nez v1, :cond_1

    return-void

    .line 195
    :cond_1
    iget-object v2, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    iget-boolean v3, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mConferenceSelected:Z

    invoke-direct {p0, v2, v0, v1, v3}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControls(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;Lcz/acrobits/softphone/call/CallFunctions;Z)V

    .line 196
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    iget-boolean v2, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mConferenceSelected:Z

    invoke-direct {p0, v1, v0, v2}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateCallInfo(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;Z)V

    return-void

    .line 186
    :cond_2
    :goto_0
    sget-object v0, Lcz/acrobits/softphone/call/fragment/CallFragment;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v2, v1, [Ljava/lang/Object;

    iget-object v3, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    const/4 v4, 0x0

    if-nez v3, :cond_3

    goto :goto_1

    :cond_3
    move v1, v4

    :goto_1
    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    aput-object v1, v2, v4

    const-string v1, "UpdateAll controlled call null %b"

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method private updateAudioEnergyBars()V
    .locals 4

    .line 868
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    if-eqz v0, :cond_2

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/fragment/app/FragmentActivity;->isFinishing()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    .line 871
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls;->getNonTerminalCount()I

    move-result v0

    if-lez v0, :cond_1

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 873
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCallEnergy()Lcz/acrobits/softphone/call/GuiCallHandler$CallEnergy;

    move-result-object v0

    .line 874
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    iget v2, v0, Lcz/acrobits/softphone/call/GuiCallHandler$CallEnergy;->incoming:F

    iget v0, v0, Lcz/acrobits/softphone/call/GuiCallHandler$CallEnergy;->outgoing:F

    invoke-interface {v1, v2, v0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->updateAudioEnergyBars(FF)V

    .line 875
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mEnergyRunnable:Ljava/lang/Runnable;

    const-wide/16 v2, 0xfa

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    goto :goto_0

    .line 878
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->stopEnergyRunnable()V

    :cond_2
    :goto_0
    return-void
.end method

.method private updateCallInfo(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;Z)V
    .locals 6

    .line 290
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-nez v0, :cond_0

    return-void

    .line 293
    :cond_0
    new-instance v0, Lcz/acrobits/softphone/call/CallInfo;

    invoke-direct {v0}, Lcz/acrobits/softphone/call/CallInfo;-><init>()V

    const-string v1, "Diversion"

    .line 294
    invoke-virtual {p1, v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    .line 295
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDirection()I

    move-result v2

    const/4 v3, 0x1

    if-ne v2, v3, :cond_1

    .line 296
    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-nez v2, :cond_1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountId()Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/util/AccountUtil;->isAccountLevelDiversionHeaderEnabled(Ljava/lang/String;)Z

    move-result v2

    if-eqz v2, :cond_1

    .line 297
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/CallInfo;->setIncomingAccountTitle(Ljava/lang/String;)V

    goto :goto_0

    .line 299
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountHint()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/CallInfo;->setIncomingAccountTitle(Ljava/lang/String;)V

    .line 301
    :goto_0
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/data/Call$State;->getLabel()Ljava/lang/String;

    move-result-object v1

    .line 302
    sget-object v2, Lcz/acrobits/libsoftphone/data/Call$State;->Error:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne p2, v2, :cond_2

    .line 304
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getInviteResponseStatusLine(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/ResponseStatusLine;

    move-result-object v2

    .line 305
    iget-object v4, v2, Lcz/acrobits/libsoftphone/data/ResponseStatusLine;->code:Ljava/lang/String;

    const-string v5, "404"

    invoke-virtual {v5, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_2

    iget-object v4, v2, Lcz/acrobits/libsoftphone/data/ResponseStatusLine;->phrase:Ljava/lang/String;

    invoke-static {v4}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v4

    if-nez v4, :cond_2

    .line 306
    iget-object v1, v2, Lcz/acrobits/libsoftphone/data/ResponseStatusLine;->phrase:Ljava/lang/String;

    .line 308
    :cond_2
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/CallInfo;->setCurrentCallState(Ljava/lang/String;)V

    .line 309
    invoke-static {p1}, Lcz/acrobits/softphone/call/util/CallUtil;->callUsesHDAudio(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/CallInfo;->setCallHd(Z)V

    .line 311
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v1}, Lcz/acrobits/softphone/call/GuiCallHandler;->isHeldControlledCall()Lcz/acrobits/libsoftphone/data/Call$HoldStates;

    move-result-object v1

    .line 312
    invoke-direct {p0, v1, p2}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getHoldStateText(Lcz/acrobits/libsoftphone/data/Call$HoldStates;Lcz/acrobits/libsoftphone/data/Call$State;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/CallInfo;->setCallHoldState(Ljava/lang/String;)V

    .line 314
    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->Error:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne p2, v1, :cond_3

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mLastNetwork:Lcz/acrobits/libsoftphone/network/Network;

    sget-object v2, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    if-ne v1, v2, :cond_3

    .line 315
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->alert_no_network:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/CallInfo;->setCallNumber(Ljava/lang/String;)V

    :cond_3
    const/4 v1, 0x0

    if-eqz p3, :cond_6

    .line 319
    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/call/CallInfo;->setConferenceMode(Z)V

    .line 320
    sget p2, Lcz/acrobits/gui/softphone/R$string;->lbl_conference_call:I

    new-array p3, v3, [Ljava/lang/Object;

    sget v2, Lcz/acrobits/gui/softphone/R$string;->lbl_participants:I

    new-array v3, v3, [Ljava/lang/Object;

    iget-object v4, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 322
    invoke-static {v4}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getSize(Lcz/acrobits/libsoftphone/event/CallEvent;)I

    move-result v4

    invoke-static {v4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v4

    aput-object v4, v3, v1

    .line 321
    invoke-virtual {p0, v2, v3}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v2

    aput-object v2, p3, v1

    .line 320
    invoke-virtual {p0, p2, p3}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {v0, p2}, Lcz/acrobits/softphone/call/CallInfo;->setCallUsername(Ljava/lang/String;)V

    .line 325
    new-instance p2, Ljava/lang/StringBuilder;

    invoke-direct {p2}, Ljava/lang/StringBuilder;-><init>()V

    .line 326
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getCalls(Lcz/acrobits/libsoftphone/event/CallEvent;)[Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p1

    array-length p3, p1

    move v2, v1

    :goto_1
    if-ge v2, p3, :cond_5

    aget-object v3, p1, v2

    .line 328
    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v3

    .line 330
    invoke-virtual {p2}, Ljava/lang/StringBuilder;->length()I

    move-result v4

    if-lez v4, :cond_4

    const-string v4, ", "

    .line 331
    invoke-virtual {p2, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 332
    :cond_4
    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {p2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    add-int/lit8 v2, v2, 0x1

    goto :goto_1

    .line 335
    :cond_5
    invoke-virtual {p2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/CallInfo;->setCallNumber(Ljava/lang/String;)V

    .line 336
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/CallInfo;->setShowSwapCall(Z)V

    .line 337
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    const/4 p2, 0x0

    invoke-interface {p1, p2}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->setUserImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 338
    sget p1, Lcz/acrobits/gui/softphone/R$color;->call_screen_bg:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result p1

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/call/CallInfo;->setBackgroundColor(I)V

    .line 339
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    invoke-interface {p1, v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->animateCallActionsView(Z)V

    goto/16 :goto_9

    .line 343
    :cond_6
    invoke-static {}, Lcz/acrobits/softphone/call/util/CallUtil;->getGroupsWithNonTerminalCallsCount()I

    move-result p3

    if-le p3, v3, :cond_7

    move p3, v3

    goto :goto_2

    :cond_7
    move p3, v1

    .line 344
    :goto_2
    invoke-virtual {v0, p3}, Lcz/acrobits/softphone/call/CallInfo;->setShowSwapCall(Z)V

    .line 345
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/CallInfo;->setConferenceMode(Z)V

    .line 346
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object p3

    .line 347
    invoke-static {p3}, Lcz/acrobits/util/Util;->getUserName(Lcz/acrobits/libsoftphone/event/RemoteUser;)Ljava/lang/String;

    move-result-object v2

    .line 348
    new-instance v4, Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v5

    invoke-direct {v4, v5}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>(Ljava/lang/String;)V

    .line 349
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v4, v5}, Lcz/acrobits/libsoftphone/event/StreamParty;->match(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 350
    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/call/CallInfo;->setCallUsername(Ljava/lang/String;)V

    .line 351
    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getContactLabel()Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/theme/Strings;->get(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    .line 352
    invoke-static {v2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v5

    if-eqz v5, :cond_8

    .line 353
    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object p3

    goto :goto_3

    .line 355
    :cond_8
    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v5, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v2, " "

    invoke-virtual {v5, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object p3

    invoke-virtual {v5, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p3

    .line 357
    :goto_3
    invoke-virtual {v0, p3}, Lcz/acrobits/softphone/call/CallInfo;->setCallNumber(Ljava/lang/String;)V

    .line 358
    invoke-direct {p0, v4}, Lcz/acrobits/softphone/call/fragment/CallFragment;->loadAvatarImage(Lcz/acrobits/libsoftphone/event/StreamParty;)V

    .line 360
    invoke-static {v4}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->pickColor(Lcz/acrobits/libsoftphone/event/StreamParty;)I

    move-result p3

    .line 361
    invoke-virtual {v0, p3}, Lcz/acrobits/softphone/call/CallInfo;->setBackgroundColor(I)V

    .line 363
    sget-object p3, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne p2, p3, :cond_9

    .line 364
    invoke-direct {p0, v1}, Lcz/acrobits/softphone/call/fragment/CallFragment;->animateCallActionsView(Z)V

    .line 366
    :cond_9
    sget-object p3, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingTrying:Lcz/acrobits/libsoftphone/data/Call$State;

    if-eq p2, p3, :cond_b

    sget-object p3, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingRinging:Lcz/acrobits/libsoftphone/data/Call$State;

    if-eq p2, p3, :cond_b

    sget-object p3, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingIgnored:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne p2, p3, :cond_a

    goto :goto_4

    :cond_a
    move p3, v1

    goto :goto_5

    :cond_b
    :goto_4
    move p3, v3

    :goto_5
    if-eqz p3, :cond_c

    .line 369
    iput-boolean v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mTransitionExecuted:Z

    .line 370
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    invoke-interface {p1, v1, v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->adjustViewHeight(ZZ)V

    goto :goto_8

    .line 374
    :cond_c
    iget-boolean p3, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mTransitionExecuted:Z

    if-nez p3, :cond_e

    iget-object p3, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mLastSate:Lcz/acrobits/libsoftphone/data/Call$State;

    sget-object v2, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingTrying:Lcz/acrobits/libsoftphone/data/Call$State;

    if-eq p3, v2, :cond_d

    iget-object p3, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mLastSate:Lcz/acrobits/libsoftphone/data/Call$State;

    sget-object v2, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingRinging:Lcz/acrobits/libsoftphone/data/Call$State;

    if-eq p3, v2, :cond_d

    iget-object p3, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mLastSate:Lcz/acrobits/libsoftphone/data/Call$State;

    sget-object v2, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingIgnored:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne p3, v2, :cond_e

    :cond_d
    move p3, v3

    goto :goto_6

    :cond_e
    move p3, v1

    .line 376
    :goto_6
    sget-object v2, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    if-eq p2, v2, :cond_10

    .line 377
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDirection()I

    move-result p1

    const/4 v2, 0x2

    if-ne p1, v2, :cond_f

    goto :goto_7

    :cond_f
    move v3, v1

    .line 378
    :cond_10
    :goto_7
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    invoke-interface {p1, v3, p3}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->adjustViewHeight(ZZ)V

    .line 379
    iput-boolean p3, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mTransitionExecuted:Z

    .line 382
    :goto_8
    iput-object p2, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mLastSate:Lcz/acrobits/libsoftphone/data/Call$State;

    .line 385
    :goto_9
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->updateCallInfo(Lcz/acrobits/softphone/call/CallInfo;)V

    return-void
.end method

.method private updateCallTimer()V
    .locals 6

    .line 744
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 747
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v1

    sget-object v2, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne v1, v2, :cond_0

    .line 748
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getTimeEstablished()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v1

    if-eqz v1, :cond_0

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    .line 749
    invoke-virtual {v1}, Lcz/acrobits/softphone/call/GuiCallHandler;->isHeldControlledCall()Lcz/acrobits/libsoftphone/data/Call$HoldStates;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->isLocallyOrRemotelyHeld()Z

    move-result v1

    if-nez v1, :cond_0

    const/4 v1, 0x1

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    if-eqz v1, :cond_1

    .line 753
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    .line 754
    invoke-static {}, Landroid/os/SystemClock;->elapsedRealtime()J

    move-result-wide v2

    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    move-result-wide v4

    sub-long/2addr v2, v4

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getTimeEstablished()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/Timestamp;->toMilliseconds()J

    move-result-wide v4

    add-long/2addr v2, v4

    .line 753
    invoke-interface {v1, v2, v3}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->startCallElapsedTime(J)V

    goto :goto_1

    .line 757
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    invoke-interface {v0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->stopCallElapsedTime()V

    :goto_1
    return-void
.end method

.method private updateControls(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;Lcz/acrobits/softphone/call/CallFunctions;Z)V
    .locals 2

    .line 395
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-nez v0, :cond_0

    return-void

    .line 398
    :cond_0
    invoke-interface {v0, p3}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->updateControls(Lcz/acrobits/softphone/call/CallFunctions;)V

    .line 400
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->isRecording(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$RecordingStatus;

    move-result-object p3

    .line 401
    sget-object v0, Lcz/acrobits/softphone/call/fragment/CallFragment$1;->$SwitchMap$cz$acrobits$libsoftphone$data$Call$RecordingStatus$State:[I

    iget-object p3, p3, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus;->state:Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;->ordinal()I

    move-result p3

    aget p3, v0, p3

    const/4 v0, 0x1

    if-eq p3, v0, :cond_1

    .line 408
    iget-object p3, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    invoke-interface {p3}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->stopRecordButtonAnimation()V

    goto :goto_0

    .line 404
    :cond_1
    iget-object p3, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    invoke-interface {p3}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->startRecordButtonAnimation()V

    .line 412
    :goto_0
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/data/Call$State;->isFailed()Z

    move-result p3

    const/4 v1, 0x0

    if-nez p3, :cond_5

    sget-object p3, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingRinging:Lcz/acrobits/libsoftphone/data/Call$State;

    if-eq p2, p3, :cond_5

    sget-object p3, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingTrying:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne p2, p3, :cond_2

    goto :goto_2

    .line 420
    :cond_2
    sget-object p3, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    if-eq p2, p3, :cond_3

    sget-object p3, Lcz/acrobits/libsoftphone/data/Call$State;->Trying:Lcz/acrobits/libsoftphone/data/Call$State;

    if-eq p2, p3, :cond_3

    sget-object p3, Lcz/acrobits/libsoftphone/data/Call$State;->Ringing:Lcz/acrobits/libsoftphone/data/Call$State;

    if-eq p2, p3, :cond_3

    if-eqz p4, :cond_6

    .line 424
    :cond_3
    iget-object p3, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    sget-object p4, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne p2, p4, :cond_4

    goto :goto_1

    :cond_4
    move v0, v1

    :goto_1
    invoke-interface {p3, v1, v0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->setCallControlsViewVisibility(IZ)V

    goto :goto_3

    .line 416
    :cond_5
    :goto_2
    iget-object p3, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    const/16 p4, 0x8

    invoke-interface {p3, p4, v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->setCallControlsViewVisibility(IZ)V

    .line 417
    iget-object p3, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    invoke-interface {p3}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->isInKeypad()Z

    move-result p3

    if-eqz p3, :cond_6

    .line 418
    iget-object p3, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    invoke-interface {p3}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->hideKeypad()V

    .line 426
    :cond_6
    :goto_3
    sget-object p3, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne p2, p3, :cond_8

    .line 428
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateAudioEnergyBars()V

    .line 430
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getDtmfDigits(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object p2

    invoke-static {p2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p2

    if-nez p2, :cond_7

    .line 431
    iget-object p2, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getDtmfDigits(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object p1

    invoke-interface {p2, p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->setDtmfViewText(Ljava/lang/String;)V

    .line 433
    :cond_7
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {p1}, Lcz/acrobits/softphone/call/GuiCallHandler;->isHeldControlledCall()Lcz/acrobits/libsoftphone/data/Call$HoldStates;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->isLocallyOrRemotelyHeld()Z

    move-result p1

    if-eqz p1, :cond_9

    .line 434
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    invoke-interface {p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->hideKeypad()V

    goto :goto_4

    .line 437
    :cond_8
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->stopEnergyRunnable()V

    .line 439
    :cond_9
    :goto_4
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateCallTimer()V

    .line 440
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateHoldDisplay()V

    .line 441
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateZrtpGui()V

    return-void
.end method

.method private updateHoldDisplay()V
    .locals 2

    .line 727
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-nez v0, :cond_0

    return-void

    .line 730
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 732
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v1, v0

    check-cast v1, Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 733
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v1}, Lcz/acrobits/softphone/call/GuiCallHandler;->isHeldControlledCall()Lcz/acrobits/libsoftphone/data/Call$HoldStates;

    move-result-object v1

    .line 735
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v0

    invoke-direct {p0, v1, v0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getHoldStateText(Lcz/acrobits/libsoftphone/data/Call$HoldStates;Lcz/acrobits/libsoftphone/data/Call$State;)Ljava/lang/String;

    move-result-object v0

    .line 736
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    invoke-interface {v1, v0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->changeHoldState(Ljava/lang/String;)V

    :cond_1
    return-void
.end method

.method private updateZrtpGui()V
    .locals 3

    .line 1289
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mParser:Lcz/acrobits/softphone/util/SecurityStatusParser;

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/event/CallEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    const-string v2, "security"

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/util/SecurityStatusParser;->parse(Lcz/acrobits/ali/Json;)Lcz/acrobits/libsoftphone/data/SecurityStatus;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 1291
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountId()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/softphone/call/util/CallUtil;->isZrtpMitmInAccount(Ljava/lang/String;)Z

    move-result v1

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/call/fragment/CallFragment;->handleSecurity(Lcz/acrobits/libsoftphone/data/SecurityStatus;Z)V

    .line 1293
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->hideZrtpViews()V

    .line 1294
    invoke-static {}, Lcz/acrobits/softphone/call/util/CallUtil;->getNonTerminalCalls()Lj$/util/stream/Stream;

    move-result-object v1

    invoke-interface {v1}, Lj$/util/stream/Stream;->findAny()Lj$/util/Optional;

    move-result-object v1

    invoke-virtual {v1}, Lj$/util/Optional;->isPresent()Z

    move-result v1

    if-eqz v1, :cond_3

    iget-boolean v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mConferenceSelected:Z

    if-eqz v1, :cond_1

    goto :goto_0

    .line 1297
    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v1

    .line 1298
    sget-object v2, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne v1, v2, :cond_2

    .line 1299
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-direct {p0, v1, v0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->showZrtpGui(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/SecurityStatus;)V

    goto :goto_0

    .line 1301
    :cond_2
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->hideSecurityLockViews()V

    :cond_3
    :goto_0
    return-void
.end method


# virtual methods
.method public changeMuteState(Z)V
    .locals 1

    .line 717
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-nez v0, :cond_0

    return-void

    .line 720
    :cond_0
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->changeMuteState(Z)V

    return-void
.end method

.method public executeDtmfAndClear(Z)V
    .locals 1

    .line 1155
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 1156
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0, p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->executeDtmfAndClear(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    :cond_0
    return-void
.end method

.method public getCallActionListener()Lcz/acrobits/softphone/call/fragment/CallFragment$CallActionListener;
    .locals 1

    .line 957
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallActionListener:Lcz/acrobits/softphone/call/fragment/CallFragment$CallActionListener;

    return-object v0
.end method

.method public synthetic lambda$getHoldStateLabel$1$cz-acrobits-softphone-call-fragment-CallFragment()Ljava/lang/String;
    .locals 2

    .line 1340
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->on_hold:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public synthetic lambda$getHoldStateLabel$2$cz-acrobits-softphone-call-fragment-CallFragment()Ljava/lang/String;
    .locals 2

    .line 1341
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->placed_on_hold:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public synthetic lambda$getHoldStateLabel$3$cz-acrobits-softphone-call-fragment-CallFragment()Ljava/lang/String;
    .locals 2

    .line 1342
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->on_hold:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public synthetic lambda$loadAvatarImage$0$cz-acrobits-softphone-call-fragment-CallFragment(Landroid/graphics/Bitmap;)V
    .locals 2

    if-nez p1, :cond_0

    const-string p1, "@avatar"

    .line 843
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    goto :goto_0

    .line 844
    :cond_0
    new-instance v0, Landroid/graphics/drawable/BitmapDrawable;

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    invoke-direct {v0, v1, p1}, Landroid/graphics/drawable/BitmapDrawable;-><init>(Landroid/content/res/Resources;Landroid/graphics/Bitmap;)V

    move-object p1, v0

    .line 845
    :goto_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->setUserImageDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method public onActionClicked(Lcz/acrobits/actionbutton/Action;)V
    .locals 2

    .line 1108
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 1109
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    iget-object p1, p1, Lcz/acrobits/actionbutton/Action;->value:Ljava/lang/String;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->executeDtmfCommand(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method public onAddCallClicked()V
    .locals 2

    .line 915
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->holdOnAddCall:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v1, v0

    check-cast v1, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 916
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    const/4 v1, 0x1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/call/GuiCallHandler;->setHeldControlledCall(Z)V

    .line 918
    :cond_0
    sget-object v0, Lcz/acrobits/softphone/app/Tab;->KEYPAD:Lcz/acrobits/softphone/app/Tab;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->onHomeClicked(Lcz/acrobits/softphone/app/Tab;)V

    return-void
.end method

.method public onAttendedTransferClicked()V
    .locals 4

    .line 929
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_4

    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallRedirectionManager:Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->canInitiateRedirect()Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_1

    .line 935
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallRedirectionManager:Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->getRedirectCapabilities(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/call/RedirectCapabilities;

    move-result-object v0

    .line 936
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/call/RedirectCapabilities;->canAttendedTransfer()Z

    move-result v1

    if-nez v1, :cond_1

    .line 938
    sget-object v0, Lcz/acrobits/softphone/call/fragment/CallFragment;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Attended cannot be performed at this time."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void

    .line 942
    :cond_1
    iget-object v1, v0, Lcz/acrobits/libsoftphone/call/RedirectCapabilities;->attendedTransferCapability:Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    sget-object v2, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;->Direct:Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    if-ne v1, v2, :cond_2

    .line 943
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallRedirectionManager:Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    iget-object v2, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/call/RedirectCapabilities;->attendedTransferTargets:[Lcz/acrobits/libsoftphone/event/CallEvent;

    const/4 v3, 0x0

    aget-object v0, v0, v3

    invoke-interface {v1, v2, v0}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->performAttendedTransferBetween(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/event/CallEvent;)V

    goto :goto_0

    .line 944
    :cond_2
    iget-object v0, v0, Lcz/acrobits/libsoftphone/call/RedirectCapabilities;->attendedTransferCapability:Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    sget-object v1, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;->PickAnotherCall:Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    if-ne v0, v1, :cond_3

    .line 945
    sget-object v0, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->AttendedTransfer:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->showCallListToPickCall(Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;)V

    goto :goto_0

    .line 948
    :cond_3
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallRedirectionManager:Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->setAttendedTransferSource(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    .line 949
    sget-object v0, Lcz/acrobits/softphone/app/Tab;->KEYPAD:Lcz/acrobits/softphone/app/Tab;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->onHomeClicked(Lcz/acrobits/softphone/app/Tab;)V

    :goto_0
    return-void

    .line 931
    :cond_4
    :goto_1
    sget-object v0, Lcz/acrobits/softphone/call/fragment/CallFragment;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Attended transfer attempted without a selected call?"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void
.end method

.method public onAudioRouteChanged(Lcz/acrobits/libsoftphone/data/AudioRoute;)V
    .locals 1

    .line 494
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-eqz v0, :cond_0

    .line 495
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->setCallAudioRouteIcon(Lcz/acrobits/libsoftphone/data/AudioRoute;)V

    :cond_0
    return-void
.end method

.method public onBackClicked()Z
    .locals 2

    .line 1030
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-eqz v0, :cond_0

    invoke-interface {v0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->onBackClicked()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    return v0

    .line 1033
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallRedirectionManager:Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->getCurrentRedirectFlow()Lcz/acrobits/libsoftphone/call/RedirectType;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/call/RedirectType;->None:Lcz/acrobits/libsoftphone/call/RedirectType;

    if-eq v0, v1, :cond_1

    .line 1034
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallRedirectionManager:Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->cancelRedirect()V

    :cond_1
    const/4 v0, 0x0

    return v0
.end method

.method public onCallHoldStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$HoldStates;)V
    .locals 0

    .line 505
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateAll()V

    return-void
.end method

.method public onCallInfoClicked()V
    .locals 1

    .line 226
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getDialogManager()Lcz/acrobits/softphone/call/dialog/CallDialogManager;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->showCallInfoDialog()V

    return-void
.end method

.method public onCallRepositoryChanged()V
    .locals 0

    .line 514
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateAll()V

    return-void
.end method

.method public onCallStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V
    .locals 1

    .line 242
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onCallStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V

    .line 243
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->Error:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne p2, v0, :cond_0

    .line 245
    iget-object p2, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCurrentErrorCallInfo:Lcz/acrobits/softphone/call/ErrorCallInfo;

    if-nez p2, :cond_0

    .line 246
    new-instance p2, Lcz/acrobits/softphone/call/ErrorCallInfo;

    invoke-direct {p2, p1}, Lcz/acrobits/softphone/call/ErrorCallInfo;-><init>(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    iput-object p2, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCurrentErrorCallInfo:Lcz/acrobits/softphone/call/ErrorCallInfo;

    .line 248
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateAll()V

    return-void
.end method

.method public onCameraClicked()V
    .locals 3

    .line 664
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getDialogManager()Lcz/acrobits/softphone/call/dialog/CallDialogManager;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCameras:Ljava/util/Map;

    invoke-interface {v1}, Ljava/util/Map;->keySet()Ljava/util/Set;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/call/fragment/CallFragment$$ExternalSyntheticLambda4;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/call/fragment/CallFragment$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/call/fragment/CallFragment;)V

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->showCameraSelectionDialog(Ljava/util/Set;Lcz/acrobits/softphone/call/dialog/CallDialogManager$CameraDialogListener;)V

    return-void
.end method

.method public onCancelTransferClicked()V
    .locals 1

    .line 626
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallRedirectionManager:Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->cancelRedirect()V

    .line 627
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateAll()V

    return-void
.end method

.method public onClearDtmfDigits()V
    .locals 1

    .line 1071
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 1073
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->clearDtmfDigits(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    return-void
.end method

.method public onCloseClicked()V
    .locals 1

    .line 548
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/fragment/app/FragmentActivity;->isFinishing()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 551
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->closeControlledCall()V

    return-void
.end method

.method public onCommandsButtonClicked()V
    .locals 3

    .line 1081
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    .line 1082
    invoke-virtual {v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->getActionButtonStorage()Lcz/acrobits/actionbutton/ActionButtonStorage;

    move-result-object v0

    .line 1083
    invoke-virtual {v0}, Lcz/acrobits/actionbutton/ActionButtonStorage;->getItemCount()I

    move-result v1

    if-nez v1, :cond_0

    .line 1086
    sget-object v0, Lcz/acrobits/softphone/call/fragment/CallFragment;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "No action to perform!"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    :cond_0
    const/4 v2, 0x1

    if-ne v1, v2, :cond_2

    const/4 v1, 0x0

    .line 1092
    invoke-virtual {v0, v1}, Lcz/acrobits/actionbutton/ActionButtonStorage;->getItem(I)Lcz/acrobits/actionbutton/ActionButtonItem;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/actionbutton/ActionButtonItem;->getAction()Lcz/acrobits/actionbutton/Action;

    move-result-object v0

    .line 1093
    iget-object v1, v0, Lcz/acrobits/actionbutton/Action;->type:Lcz/acrobits/actionbutton/Action$Type;

    sget-object v2, Lcz/acrobits/actionbutton/Action$Type;->Invalid:Lcz/acrobits/actionbutton/Action$Type;

    if-ne v1, v2, :cond_1

    return-void

    .line 1096
    :cond_1
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->onActionClicked(Lcz/acrobits/actionbutton/Action;)V

    return-void

    .line 1100
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    invoke-interface {v0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->showDtmfButtons()V

    return-void
.end method

.method public onCompleteAttendedTransferClicked()V
    .locals 2

    .line 617
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallRedirectionManager:Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->getState()Lcz/acrobits/libsoftphone/call/RedirectState;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/call/RedirectState;->TargetAssigned:Lcz/acrobits/libsoftphone/call/RedirectState;

    if-ne v0, v1, :cond_0

    .line 618
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallRedirectionManager:Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->performAttendedTransfer()V

    :cond_0
    return-void
.end method

.method public onControlledCallChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V
    .locals 2

    if-eqz p1, :cond_1

    .line 164
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDirection()I

    move-result p2

    const/4 v0, 0x2

    const/4 v1, 0x0

    if-ne p2, v0, :cond_0

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object p2

    if-eqz p2, :cond_0

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 167
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object p2

    .line 166
    invoke-static {p2, p1, p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->queryRate(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/callback/RateCallback;)Lcz/acrobits/ali/Handle;

    move-result-object p1

    goto :goto_0

    :cond_0
    move-object p1, v1

    :goto_0
    if-nez p1, :cond_1

    .line 173
    invoke-direct {p0, v1}, Lcz/acrobits/softphone/call/fragment/CallFragment;->setRateText(Ljava/lang/String;)V

    .line 175
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateAll()V

    return-void
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 0

    .line 124
    invoke-super {p0, p1}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onCreate(Landroid/os/Bundle;)V

    .line 125
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->requireContext()Landroid/content/Context;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    .line 126
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Network;->get()Lcz/acrobits/libsoftphone/network/Network;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mLastNetwork:Lcz/acrobits/libsoftphone/network/Network;

    .line 127
    new-instance p1, Lcz/acrobits/softphone/util/SecurityStatusParser;

    invoke-direct {p1}, Lcz/acrobits/softphone/util/SecurityStatusParser;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mParser:Lcz/acrobits/softphone/util/SecurityStatusParser;

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 1

    .line 138
    new-instance p3, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;

    .line 139
    invoke-static {}, Lcz/acrobits/softphone/util/Utils;->isTalkBackEnabled()Z

    move-result v0

    iput-boolean v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mIsTalkBackEnabled:Z

    invoke-direct {p3, p1, p2, v0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)V

    iput-object p3, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    .line 140
    check-cast p3, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx;

    invoke-virtual {p0, p3}, Lcz/acrobits/softphone/call/fragment/CallFragment;->setBaseView(Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx;)V

    .line 141
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    invoke-interface {p1, p0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 142
    const-class p1, Landroid/view/accessibility/AccessibilityManager;

    .line 143
    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/view/accessibility/AccessibilityManager;

    if-eqz p1, :cond_0

    .line 145
    iget-object p2, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mTouchExplorationStateChangeListener:Landroid/view/accessibility/AccessibilityManager$TouchExplorationStateChangeListener;

    invoke-virtual {p1, p2}, Landroid/view/accessibility/AccessibilityManager;->addTouchExplorationStateChangeListener(Landroid/view/accessibility/AccessibilityManager$TouchExplorationStateChangeListener;)Z

    .line 147
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {p1}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p1

    .line 148
    iget-object p2, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {p2}, Lcz/acrobits/softphone/call/GuiCallHandler;->shouldPresentConference()Z

    move-result p2

    .line 149
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/call/fragment/CallFragment;->onControlledCallChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    .line 150
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->periodicUpdate()V

    .line 151
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    invoke-interface {p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public onCrmInfoClicked()V
    .locals 3

    .line 682
    invoke-static {}, Lcz/acrobits/softphone/call/util/CallUtil;->getGroupsWithNonTerminalCallsCount()I

    move-result v0

    if-lez v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 684
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->getCrmInfoUri(Lcz/acrobits/libsoftphone/event/CallEvent;)Landroid/net/Uri;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 686
    new-instance v1, Landroid/content/Intent;

    const-string v2, "android.intent.action.VIEW"

    invoke-direct {v1, v2, v0}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/call/fragment/CallFragment;->startActivity(Landroid/content/Intent;)V

    :cond_0
    return-void
.end method

.method public onDestroyView()V
    .locals 2

    .line 854
    invoke-super {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onDestroyView()V

    .line 856
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mEnergyRunnable:Ljava/lang/Runnable;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 857
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mPeriodicUpdateRunnable:Ljava/lang/Runnable;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 859
    const-class v0, Landroid/view/accessibility/AccessibilityManager;

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/view/accessibility/AccessibilityManager;

    if-eqz v0, :cond_0

    .line 861
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mTouchExplorationStateChangeListener:Landroid/view/accessibility/AccessibilityManager$TouchExplorationStateChangeListener;

    invoke-virtual {v0, v1}, Landroid/view/accessibility/AccessibilityManager;->removeTouchExplorationStateChangeListener(Landroid/view/accessibility/AccessibilityManager$TouchExplorationStateChangeListener;)Z

    :cond_0
    return-void
.end method

.method public onDismissClicked()V
    .locals 1

    .line 608
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 609
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Security$ZRTP;->dismissSas(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    :cond_0
    return-void
.end method

.method public onEventsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V
    .locals 0

    .line 272
    iget-object p2, p1, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->eventIds:[J

    if-eqz p2, :cond_0

    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->eventIds:[J

    array-length p1, p1

    if-lez p1, :cond_0

    .line 273
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateAll()V

    :cond_0
    return-void
.end method

.method public onForwardClicked()V
    .locals 2

    .line 559
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallRedirectionManager:Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->canInitiateRedirect()Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallRedirectionManager:Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 560
    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->getRedirectCapabilities(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/call/RedirectCapabilities;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/call/RedirectCapabilities;->canForward()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 562
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallRedirectionManager:Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->setForwardingSource(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    .line 563
    sget-object v0, Lcz/acrobits/softphone/app/Tab;->KEYPAD:Lcz/acrobits/softphone/app/Tab;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->onHomeClicked(Lcz/acrobits/softphone/app/Tab;)V

    :cond_0
    return-void
.end method

.method public onFullScreenClicked()V
    .locals 1

    .line 673
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallActionListener:Lcz/acrobits/softphone/call/fragment/CallFragment$CallActionListener;

    if-eqz v0, :cond_0

    .line 674
    invoke-interface {v0}, Lcz/acrobits/softphone/call/fragment/CallFragment$CallActionListener;->onFullScreenClicked()V

    :cond_0
    return-void
.end method

.method public onHoldClicked()V
    .locals 0

    .line 981
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->toggleCallHold()V

    return-void
.end method

.method public onIgnoreClicked()V
    .locals 1

    .line 522
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 523
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->ignoreIncoming(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    :cond_0
    return-void
.end method

.method public onJoinClicked()V
    .locals 4

    .line 894
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_3

    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/data/Call$State;->isTerminal()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    .line 896
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->get(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object v0

    .line 897
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 898
    invoke-static {v1}, Lcz/acrobits/softphone/call/util/CallUtil;->getAlternativeConferences(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/util/ArrayList;

    move-result-object v1

    .line 899
    invoke-virtual {v1}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v2

    if-eqz v2, :cond_1

    .line 900
    sget-object v0, Lcz/acrobits/softphone/call/fragment/CallFragment;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Have no conferences to be merged with."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    goto :goto_0

    .line 901
    :cond_1
    invoke-virtual {v1}, Ljava/util/ArrayList;->size()I

    move-result v2

    const/4 v3, 0x1

    if-ne v2, v3, :cond_2

    const/4 v2, 0x0

    .line 903
    invoke-virtual {v1, v2}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    invoke-static {v0, v1}, Lcz/acrobits/softphone/call/util/CallUtil;->join(Ljava/lang/String;Ljava/lang/String;)V

    .line 904
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->setConferenceSelected()V

    goto :goto_0

    .line 907
    :cond_2
    sget-object v0, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->Conference:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->showCallListToPickCall(Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;)V

    :cond_3
    :goto_0
    return-void
.end method

.method public onKeypadKeyClicked(C)V
    .locals 1

    .line 1055
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-eqz v0, :cond_2

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    .line 1058
    :cond_0
    iget-boolean v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mIsTalkBackEnabled:Z

    if-eqz v0, :cond_1

    int-to-byte p1, p1

    .line 1059
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Audio;->dtmfOn(B)V

    .line 1061
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->getDtmfDigits(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object v0

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->setDtmfViewText(Ljava/lang/String;)V

    .line 1062
    iget-boolean p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mIsTalkBackEnabled:Z

    if-eqz p1, :cond_2

    .line 1063
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Audio;->dtmfOff()V

    :cond_2
    :goto_0
    return-void
.end method

.method public onKeypadKeyTouchDown(C)V
    .locals 2

    .line 1043
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-eqz v0, :cond_0

    .line 1045
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getDtmfDigits(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object v1

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->setDtmfViewText(Ljava/lang/String;)V

    int-to-byte p1, p1

    .line 1046
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Audio;->dtmfOn(B)V

    :cond_0
    return-void
.end method

.method public onKeypadKeyTouchUp()V
    .locals 0

    .line 1023
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Audio;->dtmfOff()V

    return-void
.end method

.method public onMediaStatusChanged(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 3

    .line 204
    invoke-super {p0, p1}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onMediaStatusChanged(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    .line 206
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-eqz v0, :cond_3

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getContext()Landroid/content/Context;

    move-result-object v0

    if-nez v0, :cond_0

    goto :goto_1

    .line 208
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->isConference(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    if-eqz v0, :cond_1

    iget-boolean v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mConferenceSelected:Z

    if-eqz v0, :cond_1

    const/4 v0, 0x1

    goto :goto_0

    :cond_1
    const/4 v0, 0x0

    .line 209
    :goto_0
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v1

    .line 210
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->isVideoAvailable(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/StreamAvailability;

    move-result-object p1

    .line 211
    iget-object v2, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    iget-boolean p1, p1, Lcz/acrobits/libsoftphone/data/StreamAvailability;->incoming:Z

    invoke-interface {v2, p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->updateFullScreenVideoButtonVisibility(Z)V

    .line 213
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {p1, v1, v0}, Lcz/acrobits/softphone/call/CallFunctions;->getFunctions(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;Z)Lcz/acrobits/softphone/call/CallFunctions;

    move-result-object p1

    if-nez p1, :cond_2

    return-void

    .line 218
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->updateControls(Lcz/acrobits/softphone/call/CallFunctions;)V

    :cond_3
    :goto_1
    return-void
.end method

.method public onNetworkChangeDetected(Lcz/acrobits/libsoftphone/network/Network;)V
    .locals 0

    .line 234
    iput-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mLastNetwork:Lcz/acrobits/libsoftphone/network/Network;

    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 0

    .line 481
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-eqz p1, :cond_2

    invoke-interface {p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->isPartyVerified()Z

    move-result p1

    if-nez p1, :cond_0

    goto :goto_0

    .line 484
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result p1

    if-eqz p1, :cond_1

    .line 485
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->showPbxDialog()V

    :cond_1
    const/4 p1, 0x1

    return p1

    :cond_2
    :goto_0
    const/4 p1, 0x0

    return p1
.end method

.method public onRateReceived(Lcz/acrobits/libsoftphone/data/Rate$Record;)V
    .locals 3

    .line 1164
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-nez v0, :cond_0

    return-void

    .line 1167
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_2

    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 1168
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDirection()I

    move-result v0

    const/4 v1, 0x2

    if-ne v0, v1, :cond_2

    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/Rate$Record;->call:Lcz/acrobits/libsoftphone/data/Rate$Record$Call;

    if-eqz v0, :cond_2

    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/Rate$Record;->call:Lcz/acrobits/libsoftphone/data/Rate$Record$Call;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/Rate$Record$Call;->formatted:Ljava/lang/String;

    if-eqz v0, :cond_2

    .line 1170
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    const-string v2, "smart"

    invoke-virtual {v1, v2}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    if-eqz v1, :cond_1

    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/Rate$Record;->smartCall:Lcz/acrobits/libsoftphone/data/Rate$Record$Call;

    goto :goto_0

    :cond_1
    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/Rate$Record;->call:Lcz/acrobits/libsoftphone/data/Rate$Record$Call;

    :goto_0
    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/Rate$Record$Call;->formatted:Ljava/lang/String;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->onRateReceived(Ljava/lang/String;)V

    :cond_2
    return-void
.end method

.method public onRecordClicked()V
    .locals 2

    .line 965
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->isRecordingPossible()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 968
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_3

    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/data/Call$State;->isTerminal()Z

    move-result v0

    if-eqz v0, :cond_1

    goto :goto_1

    .line 971
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->isRecording(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$RecordingStatus;

    move-result-object v0

    .line 972
    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus;->state:Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;->Recording:Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;

    if-eq v0, v1, :cond_2

    const/4 v0, 0x1

    goto :goto_0

    :cond_2
    const/4 v0, 0x0

    .line 973
    :goto_0
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v1, v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->setRecording(Lcz/acrobits/libsoftphone/event/CallEvent;Z)Z

    :cond_3
    :goto_1
    return-void
.end method

.method public onRetryClicked()V
    .locals 1

    .line 531
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/fragment/app/FragmentActivity;->isFinishing()Z

    move-result v0

    if-nez v0, :cond_1

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->isTerminal(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    .line 534
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->close(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    .line 536
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCurrentErrorCallInfo:Lcz/acrobits/softphone/call/ErrorCallInfo;

    if-eqz v0, :cond_1

    .line 538
    invoke-virtual {v0}, Lcz/acrobits/softphone/call/ErrorCallInfo;->get()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->post(Lcz/acrobits/libsoftphone/event/Event;)I

    const/4 v0, 0x0

    .line 539
    iput-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCurrentErrorCallInfo:Lcz/acrobits/softphone/call/ErrorCallInfo;

    :cond_1
    :goto_0
    return-void
.end method

.method public onSecureInfoClicked()V
    .locals 4

    .line 1369
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 1371
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->isZrtpCallerIdFeatureOn(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 1376
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mParser:Lcz/acrobits/softphone/util/SecurityStatusParser;

    iget-object v2, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    iget-object v2, v2, Lcz/acrobits/libsoftphone/event/CallEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    const-string v3, "security"

    invoke-virtual {v2, v3}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/util/SecurityStatusParser;->parse(Lcz/acrobits/ali/Json;)Lcz/acrobits/libsoftphone/data/SecurityStatus;

    move-result-object v1

    .line 1377
    iget-object v2, v1, Lcz/acrobits/libsoftphone/data/SecurityStatus;->audio:Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;

    iget-object v2, v2, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->keyExchange:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    sget-object v3, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->ZRTP:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    if-eq v2, v3, :cond_0

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/SecurityStatus;->video:Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->keyExchange:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    sget-object v2, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->ZRTP:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    if-eq v1, v2, :cond_0

    const/4 v0, 0x0

    :cond_0
    if-eqz v0, :cond_1

    .line 1383
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Security$ZRTP;->getCallerId(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object v1

    goto :goto_0

    :cond_1
    const/4 v1, 0x0

    .line 1386
    :goto_0
    iget-object v2, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    iget-object v3, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 1387
    invoke-static {v3}, Lcz/acrobits/softphone/call/util/CallUtil;->isZrtpMitmInAccount(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v3

    .line 1386
    invoke-interface {v2, v1, v0, v3}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->showSecureInfo(Ljava/lang/String;ZZ)V

    :cond_2
    return-void
.end method

.method public onSpeakerClicked()V
    .locals 3

    .line 650
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Audio;->getAvailableCallAudioRoutes()[Lcz/acrobits/libsoftphone/data/AudioRoute;

    move-result-object v0

    .line 651
    array-length v1, v0

    const/4 v2, 0x2

    if-le v1, v2, :cond_0

    .line 652
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getDialogManager()Lcz/acrobits/softphone/call/dialog/CallDialogManager;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->showAudioRouteSelectionDialog()V

    goto :goto_1

    .line 653
    :cond_0
    array-length v0, v0

    if-ne v0, v2, :cond_2

    .line 655
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Audio;->getCurrentHardwareAudioRoute()Lcz/acrobits/libsoftphone/data/AudioRoute;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/data/AudioRoute;->Speaker:Lcz/acrobits/libsoftphone/data/AudioRoute;

    if-eq v0, v1, :cond_1

    .line 656
    sget-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Speaker:Lcz/acrobits/libsoftphone/data/AudioRoute;

    goto :goto_0

    :cond_1
    sget-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Receiver:Lcz/acrobits/libsoftphone/data/AudioRoute;

    .line 654
    :goto_0
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Audio;->setCallAudioRoute(Lcz/acrobits/libsoftphone/data/AudioRoute;)V

    :cond_2
    :goto_1
    return-void
.end method

.method public onSplitClicked()V
    .locals 1

    .line 989
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_2

    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->isConference(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    .line 992
    :cond_0
    iget-boolean v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mConferenceSelected:Z

    if-eqz v0, :cond_1

    .line 993
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->get(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->split(Ljava/lang/String;)V

    goto :goto_0

    .line 995
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->split(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    :cond_2
    :goto_0
    return-void
.end method

.method public onStateChanged(Lcz/acrobits/libsoftphone/call/RedirectType;Lcz/acrobits/libsoftphone/call/RedirectState;)V
    .locals 2

    .line 256
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onStateChanged(Lcz/acrobits/libsoftphone/call/RedirectType;Lcz/acrobits/libsoftphone/call/RedirectState;)V

    .line 257
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {p1}, Lcz/acrobits/softphone/call/util/CallUtil;->isCallInRepository(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result p1

    if-nez p1, :cond_0

    return-void

    .line 263
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object p1

    .line 264
    iget-object p2, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    iget-boolean v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mConferenceSelected:Z

    invoke-static {v0, p1, v1}, Lcz/acrobits/softphone/call/CallFunctions;->getFunctions(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;Z)Lcz/acrobits/softphone/call/CallFunctions;

    move-result-object v0

    iget-boolean v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mConferenceSelected:Z

    invoke-direct {p0, p2, p1, v0, v1}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControls(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;Lcz/acrobits/softphone/call/CallFunctions;Z)V

    return-void
.end method

.method public onSwitchClicked()V
    .locals 3

    .line 1178
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_3

    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-nez v0, :cond_0

    goto :goto_0

    .line 1181
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 1182
    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->getAlternativeConferences(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/util/ArrayList;

    move-result-object v0

    .line 1183
    invoke-virtual {v0}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v1

    if-eqz v1, :cond_1

    return-void

    .line 1185
    :cond_1
    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v1

    const/4 v2, 0x1

    if-ne v1, v2, :cond_2

    const/4 v1, 0x0

    .line 1187
    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->switchToConference(Ljava/lang/String;)V

    return-void

    .line 1192
    :cond_2
    sget-object v0, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->Switch:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->showCallList(Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;)V

    .line 1193
    sget-object v0, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->Switch:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->setStatusBarColor(Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;)V

    :cond_3
    :goto_0
    return-void
.end method

.method public onToggleEnrollmentClicked()V
    .locals 4

    .line 592
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 594
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v0

    .line 595
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mParser:Lcz/acrobits/softphone/util/SecurityStatusParser;

    iget-object v2, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    iget-object v2, v2, Lcz/acrobits/libsoftphone/event/CallEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    const-string v3, "security"

    invoke-virtual {v2, v3}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/util/SecurityStatusParser;->parse(Lcz/acrobits/ali/Json;)Lcz/acrobits/libsoftphone/data/SecurityStatus;

    move-result-object v1

    .line 596
    sget-object v2, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne v0, v2, :cond_0

    if-eqz v1, :cond_1

    iget-object v0, v1, Lcz/acrobits/libsoftphone/data/SecurityStatus;->audio:Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->keyExchange:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    sget-object v1, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->ZRTP:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    if-ne v0, v1, :cond_1

    .line 599
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Security$ZRTP;->toggleEnrollmentAccepted(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    :cond_1
    return-void
.end method

.method public onTransferClicked()V
    .locals 2

    .line 1003
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 1005
    :cond_0
    iget-boolean v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mConferenceSelected:Z

    if-eqz v0, :cond_1

    .line 1007
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->getDialogManager()Lcz/acrobits/softphone/call/dialog/CallDialogManager;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/dialog/CallDialogManager;->showCallTransferDialog()V

    return-void

    .line 1011
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallRedirectionManager:Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->getRedirectCapabilities(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/call/RedirectCapabilities;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/call/RedirectCapabilities;->canBlindTransfer()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 1013
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallRedirectionManager:Lcz/acrobits/libsoftphone/call/CallRedirectionManager;

    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/call/CallRedirectionManager;->setBlindTransferSource(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    .line 1014
    sget-object v0, Lcz/acrobits/softphone/app/Tab;->KEYPAD:Lcz/acrobits/softphone/app/Tab;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->onHomeClicked(Lcz/acrobits/softphone/app/Tab;)V

    :cond_2
    return-void
.end method

.method public onVerifiedClicked()V
    .locals 2

    .line 572
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-nez v0, :cond_0

    return-void

    .line 575
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 577
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->isZrtpCallerIdFeatureOn(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 578
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->showPbxDialog()V

    goto :goto_0

    .line 581
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    const/4 v1, 0x1

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->setPartyVerified(Z)V

    .line 582
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/Instance$Security$ZRTP;->setSasVerified(Lcz/acrobits/libsoftphone/event/CallEvent;Z)Z

    :cond_2
    :goto_0
    return-void
.end method

.method public onVideoFlowChanged(ZZ)V
    .locals 0

    .line 281
    iget-object p2, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    invoke-interface {p2, p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->updateFullScreenVideoButtonVisibility(Z)V

    return-void
.end method

.method public onViewClickListener()V
    .locals 2

    .line 1217
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls;->getNonTerminalCount()I

    move-result v0

    const/4 v1, 0x1

    if-le v0, v1, :cond_0

    .line 1218
    sget-object v0, Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;->AnotherCall:Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->showCallListToPickCall(Lcz/acrobits/softphone/call/dialog/CallDialogManager$PickType;)V

    :cond_0
    return-void
.end method

.method public onZrtpClicked()V
    .locals 0

    .line 635
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->showPbxDialog()V

    return-void
.end method

.method public setCallActionListener(Lcz/acrobits/softphone/call/fragment/CallFragment$CallActionListener;)V
    .locals 0

    .line 827
    invoke-super {p0, p1}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->setCallActionListener(Lcz/acrobits/softphone/call/fragment/BaseCallFragment$CallActionListener;)V

    .line 828
    iput-object p1, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallActionListener:Lcz/acrobits/softphone/call/fragment/CallFragment$CallActionListener;

    return-void
.end method

.method public setCameraIcon(Landroid/graphics/drawable/Drawable;)V
    .locals 1

    .line 708
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/CallFragment;->mCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;

    if-eqz v0, :cond_0

    .line 709
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;->setVideoActionDrawable(Landroid/graphics/drawable/Drawable;)V

    :cond_0
    return-void
.end method
