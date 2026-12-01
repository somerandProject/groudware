.class public Lcz/acrobits/softphone/call/CallActivity;
.super Lcz/acrobits/softphone/app/SoftphoneActivity;
.source "CallActivity.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnCallRepositoryChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnMediaStatusChanged;
.implements Lcz/acrobits/softphone/call/fragment/CallFragment$CallActionListener;
.implements Lcz/acrobits/softphone/call/fragment/VideoCallFragment$CallActionListener;
.implements Lcz/acrobits/softphone/call/GuiCallHandler$Listener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/CallActivity$CallInterface;
    }
.end annotation


# static fields
.field public static final EXTRA_ANSWER_CALL:Ljava/lang/String; = "answerCall"

.field public static final EXTRA_CANCEL_REDIRECT:Ljava/lang/String; = "cancelRedirect"

.field public static final EXTRA_DIAL_ACTION:Ljava/lang/String; = "dialAction"

.field public static final EXTRA_DIAL_GUI:Ljava/lang/String; = "dialGui"

.field public static final EXTRA_DIAL_NUMBER:Ljava/lang/String; = "dialNumber"

.field public static final EXTRA_EVENT_DIRECTION:Ljava/lang/String; = "eventDirection"

.field public static final EXTRA_EVENT_ID:Ljava/lang/String; = "eventId"

.field public static final EXTRA_START_WITH_VIDEO:Ljava/lang/String; = "startWithVideo"

.field public static final LOG:Lcz/acrobits/ali/Log;

.field public static final SWITCH_TO_FULL_VIDEO_SCREEN:Ljava/lang/String; = "switch_to_full_video_screen"


# instance fields
.field private mCallFragment:Lcz/acrobits/softphone/call/fragment/CallFragment;

.field private mCallInterface:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Lcz/acrobits/softphone/call/CallActivity$CallInterface;",
            ">;"
        }
    .end annotation
.end field

.field private final mCheckCallExistsRunnable:Ljava/lang/Runnable;

.field private mConferenceSelected:Z

.field private mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

.field private mDialogManager:Lcz/acrobits/softphone/call/dialog/CallDialogManager;

.field private mEarlyVideoAvailable:Z

.field private mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

.field private mInCallOverlayManager:Lcz/acrobits/softphone/overlay/InCallOverlayManager;

.field private mParser:Lcz/acrobits/softphone/util/SecurityStatusParser;

.field private mVideoCall:Z

.field private mVideoCallFragment:Lcz/acrobits/softphone/call/fragment/VideoCallFragment;


# direct methods
.method public static synthetic $r8$lambda$4rssh86S6sBknQ5X4pikYltZWGk(Lcz/acrobits/softphone/call/CallActivity;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/call/CallActivity;->checkVideoStateForVideoViews()V

    return-void
.end method

.method public static synthetic $r8$lambda$usS-FHn9a4vMib_tWj3bsJmbsLg(Lcz/acrobits/softphone/call/CallActivity;Lcz/acrobits/softphone/call/CallActivity$CallInterface;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/call/CallActivity;->onCallInterfaceChanged(Lcz/acrobits/softphone/call/CallActivity$CallInterface;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 55
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/call/CallActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/call/CallActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 44
    invoke-direct {p0}, Lcz/acrobits/softphone/app/SoftphoneActivity;-><init>()V

    .line 90
    new-instance v0, Lcz/acrobits/softphone/call/CallActivity$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/call/CallActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/call/CallActivity;)V

    iput-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mCheckCallExistsRunnable:Ljava/lang/Runnable;

    return-void
.end method

.method private checkVideoStateForVideoViews()V
    .locals 1

    .line 455
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    if-eqz v0, :cond_0

    .line 456
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/CallActivity;->onMediaStatusChanged(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    :cond_0
    return-void
.end method

.method public static getCallActivityIntent(Landroid/content/Context;)Landroid/content/Intent;
    .locals 2

    .line 533
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/call/CallActivity;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 p0, 0x10000000

    .line 534
    invoke-virtual {v0, p0}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object p0

    const/high16 v0, 0x4000000

    .line 535
    invoke-virtual {p0, v0}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object p0

    const/16 v0, 0x2000

    .line 536
    invoke-virtual {p0, v0}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object p0

    const/high16 v0, 0x40000

    .line 537
    invoke-virtual {p0, v0}, Landroid/content/Intent;->addFlags(I)Landroid/content/Intent;

    move-result-object p0

    return-object p0
.end method

.method public static getIntentForAnswerCall(Landroid/content/Context;JZ)Landroid/content/Intent;
    .locals 1

    .line 516
    invoke-static {p0}, Lcz/acrobits/softphone/call/CallActivity;->getCallActivityIntent(Landroid/content/Context;)Landroid/content/Intent;

    move-result-object p0

    const-string v0, "eventId"

    .line 517
    invoke-virtual {p0, v0, p1, p2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;J)Landroid/content/Intent;

    move-result-object p0

    const-string p1, "answerCall"

    const/4 p2, 0x1

    .line 518
    invoke-virtual {p0, p1, p2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    move-result-object p0

    const-string p1, "startWithVideo"

    .line 519
    invoke-virtual {p0, p1, p3}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    move-result-object p0

    return-object p0
.end method

.method private onCallEventSelected(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V
    .locals 5

    .line 204
    iput-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 205
    iput-boolean p2, p0, Lcz/acrobits/softphone/call/CallActivity;->mConferenceSelected:Z

    if-nez p1, :cond_0

    return-void

    .line 210
    :cond_0
    invoke-static {p1}, Lcz/acrobits/softphone/call/util/CallUtil;->isEarlyMediaAvailable(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    .line 211
    iget-object v1, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Calls;->isVideoAvailable(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/StreamAvailability;

    move-result-object v1

    .line 212
    iget-boolean v2, v1, Lcz/acrobits/libsoftphone/data/StreamAvailability;->incoming:Z

    const/4 v3, 0x0

    const/4 v4, 0x1

    if-nez v2, :cond_2

    iget-boolean v1, v1, Lcz/acrobits/libsoftphone/data/StreamAvailability;->outgoing:Z

    if-eqz v1, :cond_1

    goto :goto_0

    :cond_1
    move v1, v3

    goto :goto_1

    :cond_2
    :goto_0
    move v1, v4

    :goto_1
    iput-boolean v1, p0, Lcz/acrobits/softphone/call/CallActivity;->mVideoCall:Z

    .line 213
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDirection()I

    move-result v1

    if-nez v1, :cond_3

    .line 215
    sget-object p1, Lcz/acrobits/softphone/call/CallActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "Invalid direction specified or wrong state"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-void

    .line 219
    :cond_3
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v1

    if-eqz v0, :cond_5

    .line 220
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingRinging:Lcz/acrobits/libsoftphone/data/Call$State;

    if-eq v1, v0, :cond_4

    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingIgnored:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne v1, v0, :cond_5

    :cond_4
    move v0, v4

    goto :goto_2

    :cond_5
    move v0, v3

    :goto_2
    iput-boolean v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mEarlyVideoAvailable:Z

    .line 221
    iget-object v1, p0, Lcz/acrobits/softphone/call/CallActivity;->mCallInterface:Landroidx/lifecycle/MutableLiveData;

    if-eqz v0, :cond_6

    sget-object v0, Lcz/acrobits/softphone/call/CallActivity$CallInterface;->VideoCallInterface:Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    goto :goto_3

    :cond_6
    sget-object v0, Lcz/acrobits/softphone/call/CallActivity$CallInterface;->AudioCallInterface:Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    :goto_3
    invoke-virtual {v1, v0}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 223
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->get(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object p1

    if-eqz p2, :cond_7

    .line 224
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;->getSize(Ljava/lang/String;)I

    move-result p1

    if-le p1, v4, :cond_7

    move p1, v4

    goto :goto_4

    :cond_7
    move p1, v3

    :goto_4
    iput-boolean p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mConferenceSelected:Z

    .line 226
    invoke-direct {p0}, Lcz/acrobits/softphone/call/CallActivity;->updateCallFragment()V

    .line 227
    sget p1, Lcz/acrobits/gui/softphone/R$string;->tb_call_activity_title:I

    const/4 p2, 0x2

    new-array p2, p2, [Ljava/lang/Object;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v0

    aput-object v0, p2, v3

    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Util;->getUserName(Lcz/acrobits/libsoftphone/event/RemoteUser;)Ljava/lang/String;

    move-result-object v0

    aput-object v0, p2, v4

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/call/CallActivity;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/CallActivity;->setTitle(Ljava/lang/CharSequence;)V

    return-void
.end method

.method private onCallInterfaceChanged(Lcz/acrobits/softphone/call/CallActivity$CallInterface;)V
    .locals 3

    .line 544
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    if-eqz v0, :cond_5

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallActivity;->isFinishing()Z

    move-result v0

    if-eqz v0, :cond_0

    goto/16 :goto_3

    .line 547
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/fragment/app/FragmentManager;->beginTransaction()Landroidx/fragment/app/FragmentTransaction;

    move-result-object v0

    .line 548
    sget-object v1, Lcz/acrobits/softphone/call/CallActivity$1;->$SwitchMap$cz$acrobits$softphone$call$CallActivity$CallInterface:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/call/CallActivity$CallInterface;->ordinal()I

    move-result p1

    aget p1, v1, p1

    const/4 v1, 0x1

    if-eq p1, v1, :cond_3

    const/4 v1, 0x2

    if-eq p1, v1, :cond_1

    goto :goto_2

    .line 565
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object p1

    const-string v1, "VideoCallFragment"

    invoke-virtual {p1, v1}, Landroidx/fragment/app/FragmentManager;->findFragmentByTag(Ljava/lang/String;)Landroidx/fragment/app/Fragment;

    move-result-object p1

    .line 566
    instance-of v2, p1, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;

    if-eqz v2, :cond_2

    .line 567
    check-cast p1, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;

    iput-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mVideoCallFragment:Lcz/acrobits/softphone/call/fragment/VideoCallFragment;

    goto :goto_0

    .line 570
    :cond_2
    new-instance p1, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;

    invoke-direct {p1}, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mVideoCallFragment:Lcz/acrobits/softphone/call/fragment/VideoCallFragment;

    .line 571
    sget p1, Lcz/acrobits/gui/softphone/R$id;->call_fragment:I

    iget-object v2, p0, Lcz/acrobits/softphone/call/CallActivity;->mVideoCallFragment:Lcz/acrobits/softphone/call/fragment/VideoCallFragment;

    invoke-virtual {v0, p1, v2, v1}, Landroidx/fragment/app/FragmentTransaction;->replace(ILandroidx/fragment/app/Fragment;Ljava/lang/String;)Landroidx/fragment/app/FragmentTransaction;

    .line 574
    :goto_0
    iget-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mVideoCallFragment:Lcz/acrobits/softphone/call/fragment/VideoCallFragment;

    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->setCallActionListener(Lcz/acrobits/softphone/call/fragment/VideoCallFragment$CallActionListener;)V

    .line 575
    iget-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mInCallOverlayManager:Lcz/acrobits/softphone/overlay/InCallOverlayManager;

    invoke-virtual {p1}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->updateActiveOverlay()V

    goto :goto_2

    .line 551
    :cond_3
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object p1

    const-string v1, "CallFragment"

    .line 552
    invoke-virtual {p1, v1}, Landroidx/fragment/app/FragmentManager;->findFragmentByTag(Ljava/lang/String;)Landroidx/fragment/app/Fragment;

    move-result-object p1

    .line 553
    instance-of v2, p1, Lcz/acrobits/softphone/call/fragment/CallFragment;

    if-eqz v2, :cond_4

    .line 554
    check-cast p1, Lcz/acrobits/softphone/call/fragment/CallFragment;

    iput-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mCallFragment:Lcz/acrobits/softphone/call/fragment/CallFragment;

    goto :goto_1

    .line 557
    :cond_4
    new-instance p1, Lcz/acrobits/softphone/call/fragment/CallFragment;

    invoke-direct {p1}, Lcz/acrobits/softphone/call/fragment/CallFragment;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mCallFragment:Lcz/acrobits/softphone/call/fragment/CallFragment;

    .line 558
    sget p1, Lcz/acrobits/gui/softphone/R$id;->call_fragment:I

    iget-object v2, p0, Lcz/acrobits/softphone/call/CallActivity;->mCallFragment:Lcz/acrobits/softphone/call/fragment/CallFragment;

    invoke-virtual {v0, p1, v2, v1}, Landroidx/fragment/app/FragmentTransaction;->replace(ILandroidx/fragment/app/Fragment;Ljava/lang/String;)Landroidx/fragment/app/FragmentTransaction;

    .line 560
    :goto_1
    iget-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mCallFragment:Lcz/acrobits/softphone/call/fragment/CallFragment;

    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->setCallActionListener(Lcz/acrobits/softphone/call/fragment/CallFragment$CallActionListener;)V

    .line 561
    iget-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mInCallOverlayManager:Lcz/acrobits/softphone/overlay/InCallOverlayManager;

    invoke-virtual {p1}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->postShowOverlayMessage()V

    .line 578
    :goto_2
    invoke-virtual {v0}, Landroidx/fragment/app/FragmentTransaction;->isEmpty()Z

    move-result p1

    if-nez p1, :cond_5

    .line 580
    new-instance p1, Lcz/acrobits/softphone/call/CallActivity$$ExternalSyntheticLambda2;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/call/CallActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/call/CallActivity;)V

    invoke-virtual {v0, p1}, Landroidx/fragment/app/FragmentTransaction;->runOnCommit(Ljava/lang/Runnable;)Landroidx/fragment/app/FragmentTransaction;

    .line 581
    invoke-virtual {v0}, Landroidx/fragment/app/FragmentTransaction;->commit()I

    :cond_5
    :goto_3
    return-void
.end method

.method private postCallExistenceCheck()V
    .locals 2

    const/4 v0, 0x0

    .line 403
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/CallActivity;->setControlledCall(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    .line 404
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/call/CallActivity;->mCheckCallExistsRunnable:Ljava/lang/Runnable;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method private setControlledCall(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 0

    .line 234
    iput-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    return-void
.end method

.method public static startCallActivity(Landroid/content/Context;)V
    .locals 1

    .line 508
    invoke-static {p0}, Lcz/acrobits/softphone/call/CallActivity;->getCallActivityIntent(Landroid/content/Context;)Landroid/content/Intent;

    move-result-object v0

    .line 509
    invoke-virtual {p0, v0}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public static startCallActivityAndAnswer(Landroid/content/Context;JZ)V
    .locals 0

    .line 526
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/call/CallActivity;->getIntentForAnswerCall(Landroid/content/Context;JZ)Landroid/content/Intent;

    move-result-object p1

    invoke-virtual {p0, p1}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public static startCallActivityAndSwitchToFullVideoScreen(Landroid/content/Context;)V
    .locals 3

    .line 499
    invoke-static {p0}, Lcz/acrobits/softphone/call/CallActivity;->getCallActivityIntent(Landroid/content/Context;)Landroid/content/Intent;

    move-result-object v0

    const-string v1, "switch_to_full_video_screen"

    const/4 v2, 0x1

    .line 500
    invoke-virtual {v0, v1, v2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    .line 501
    invoke-virtual {p0, v0}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method private updateCallFragment()V
    .locals 3

    .line 336
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallActivity;->updateControlledCall()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 339
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v0

    .line 340
    iget-object v1, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v1}, Lcz/acrobits/softphone/call/util/CallUtil;->isConference(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v1

    if-eqz v1, :cond_2

    iget-boolean v1, p0, Lcz/acrobits/softphone/call/CallActivity;->mConferenceSelected:Z

    if-nez v1, :cond_1

    goto :goto_0

    .line 368
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mCallInterface:Landroidx/lifecycle/MutableLiveData;

    sget-object v1, Lcz/acrobits/softphone/call/CallActivity$CallInterface;->AudioCallInterface:Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 369
    sget v0, Lcz/acrobits/gui/softphone/R$color;->call_screen_bg:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/CallActivity;->setStatusBarColor(I)V

    goto/16 :goto_3

    .line 342
    :cond_2
    :goto_0
    new-instance v1, Lcz/acrobits/libsoftphone/event/StreamParty;

    iget-object v2, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 343
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v2

    invoke-direct {v1, v2}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>(Ljava/lang/String;)V

    .line 344
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/libsoftphone/event/StreamParty;->match(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 345
    sget-object v2, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingRinging:Lcz/acrobits/libsoftphone/data/Call$State;

    if-eq v0, v2, :cond_3

    .line 346
    invoke-static {v1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->pickColor(Lcz/acrobits/libsoftphone/event/StreamParty;)I

    move-result v1

    goto :goto_1

    .line 347
    :cond_3
    sget v1, Lcz/acrobits/gui/softphone/R$color;->actionbar_background_color:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    .line 345
    :goto_1
    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/call/CallActivity;->setStatusBarColor(I)V

    .line 349
    iget-object v1, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/InstanceExt$Calls;->isLocallyOrRemotelyHeld(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v1

    .line 350
    iget-boolean v2, p0, Lcz/acrobits/softphone/call/CallActivity;->mEarlyVideoAvailable:Z

    if-eqz v2, :cond_5

    sget-object v2, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingRinging:Lcz/acrobits/libsoftphone/data/Call$State;

    if-eq v0, v2, :cond_4

    sget-object v2, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingIgnored:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne v0, v2, :cond_5

    .line 351
    :cond_4
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mCallInterface:Landroidx/lifecycle/MutableLiveData;

    sget-object v1, Lcz/acrobits/softphone/call/CallActivity$CallInterface;->VideoCallInterface:Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    goto :goto_3

    .line 352
    :cond_5
    sget-object v2, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne v0, v2, :cond_7

    iget-boolean v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mVideoCall:Z

    if-eqz v0, :cond_7

    .line 354
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/CallEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    const-string v2, "switch_to_full_video_screen"

    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    .line 355
    iget-object v2, p0, Lcz/acrobits/softphone/call/CallActivity;->mCallInterface:Landroidx/lifecycle/MutableLiveData;

    if-nez v1, :cond_6

    if-eqz v0, :cond_6

    .line 356
    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->asBool()Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_6

    .line 357
    sget-object v0, Lcz/acrobits/softphone/call/CallActivity$CallInterface;->VideoCallInterface:Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    goto :goto_2

    .line 358
    :cond_6
    sget-object v0, Lcz/acrobits/softphone/call/CallActivity$CallInterface;->AudioCallInterface:Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    .line 355
    :goto_2
    invoke-virtual {v2, v0}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    goto :goto_3

    .line 362
    :cond_7
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mCallInterface:Landroidx/lifecycle/MutableLiveData;

    sget-object v1, Lcz/acrobits/softphone/call/CallActivity$CallInterface;->AudioCallInterface:Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 363
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mInCallOverlayManager:Lcz/acrobits/softphone/overlay/InCallOverlayManager;

    invoke-virtual {v0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->postShowOverlayMessage()V

    :goto_3
    return-void
.end method


# virtual methods
.method protected answerCall(Landroid/content/Intent;)V
    .locals 4

    const-string v0, "eventId"

    const-wide/16 v1, -0x1

    .line 478
    invoke-virtual {p1, v0, v1, v2}, Landroid/content/Intent;->getLongExtra(Ljava/lang/String;J)J

    move-result-wide v0

    const-string v2, "startWithVideo"

    const/4 v3, 0x0

    .line 479
    invoke-virtual {p1, v2, v3}, Landroid/content/Intent;->getBooleanExtra(Ljava/lang/String;Z)Z

    move-result p1

    .line 482
    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;->filterCallById(J)Lj$/util/Optional;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/call/CallActivity$$ExternalSyntheticLambda4;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/softphone/call/CallActivity$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/call/CallActivity;Z)V

    .line 483
    invoke-virtual {v0, v1}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public getDialogManager()Lcz/acrobits/softphone/call/dialog/CallDialogManager;
    .locals 1

    .line 471
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mDialogManager:Lcz/acrobits/softphone/call/dialog/CallDialogManager;

    return-object v0
.end method

.method public synthetic lambda$answerCall$1$cz-acrobits-softphone-call-CallActivity(ZLcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 1

    .line 484
    invoke-static {p0}, Lcz/acrobits/softphone/app/NotificationBroadcastReceiver;->closeTray(Landroid/content/Context;)V

    .line 485
    invoke-static {p2}, Lcz/acrobits/libsoftphone/Instance$Calls;->offersIncomingVideo(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    if-eqz p1, :cond_0

    if-eqz v0, :cond_0

    .line 487
    iget-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;->VideoBothWays:Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

    invoke-virtual {p1, p2, v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->answerCallFromGui(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;)V

    goto :goto_0

    :cond_0
    if-nez p1, :cond_1

    if-eqz v0, :cond_1

    .line 489
    iget-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-static {}, Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;->voiceOnly()Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;

    move-result-object v0

    invoke-virtual {p1, p2, v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->answerCallFromGui(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;)V

    goto :goto_0

    .line 491
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;->Auto:Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

    invoke-virtual {p1, p2, v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->answerCallFromGui(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;)V

    :goto_0
    return-void
.end method

.method public synthetic lambda$new$0$cz-acrobits-softphone-call-CallActivity()V
    .locals 1

    .line 92
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallActivity;->isFinishing()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 94
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    if-nez v0, :cond_1

    .line 95
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallActivity;->finishAndRemoveTask()V

    :cond_1
    return-void
.end method

.method public synthetic lambda$onCallInterfaceChanged$2$cz-acrobits-softphone-call-CallActivity()V
    .locals 1

    .line 580
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mInCallOverlayManager:Lcz/acrobits/softphone/overlay/InCallOverlayManager;

    invoke-virtual {v0}, Lcz/acrobits/softphone/overlay/InCallOverlayManager;->postShowOverlayMessage()V

    return-void
.end method

.method public launchHomeScreen(Lcz/acrobits/softphone/app/Tab;)V
    .locals 2

    .line 322
    new-instance v0, Landroid/content/Intent;

    const-class v1, Lcz/acrobits/softphone/app/HomeActivity;

    invoke-direct {v0, p0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/high16 v1, 0x10000000

    .line 323
    invoke-virtual {v0, v1}, Landroid/content/Intent;->setFlags(I)Landroid/content/Intent;

    if-eqz p1, :cond_0

    .line 326
    iget-object p1, p1, Lcz/acrobits/softphone/app/Tab;->tag:Ljava/lang/String;

    const-string v1, "cz.acrobits.softphone.TAB_ID"

    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    const-string p1, "cz.acrobits.softphone.SHOW_TAB"

    .line 327
    invoke-virtual {v0, p1}, Landroid/content/Intent;->setAction(Ljava/lang/String;)Landroid/content/Intent;

    .line 329
    :cond_0
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/CallActivity;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public onBackClicked()V
    .locals 3

    .line 436
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    if-eqz v0, :cond_0

    .line 438
    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/CallEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    const/4 v1, 0x0

    const-string v2, "switch_to_full_video_screen"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Z)Lcz/acrobits/ali/Json;

    .line 439
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mCallInterface:Landroidx/lifecycle/MutableLiveData;

    sget-object v1, Lcz/acrobits/softphone/call/CallActivity$CallInterface;->AudioCallInterface:Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method

.method public onCallRepositoryChanged()V
    .locals 1

    .line 378
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallActivity;->updateControlledCall()Z

    .line 379
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls;->getNonTerminalCount()I

    move-result v0

    if-nez v0, :cond_1

    .line 381
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    if-eqz v0, :cond_0

    invoke-static {v0}, Lcz/acrobits/softphone/call/util/CallUtil;->isCallInRepository(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/data/Call$State;->isFailed(Lcz/acrobits/libsoftphone/data/Call$State;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 383
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallActivity;->finishAndRemoveTask()V

    return-void

    .line 387
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    if-nez v0, :cond_2

    .line 388
    invoke-direct {p0}, Lcz/acrobits/softphone/call/CallActivity;->postCallExistenceCheck()V

    :cond_2
    return-void
.end method

.method public onCallStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V
    .locals 0

    .line 312
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallActivity;->isFinishing()Z

    move-result p1

    if-eqz p1, :cond_0

    return-void

    .line 315
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/call/CallActivity;->updateCallFragment()V

    return-void
.end method

.method public onControlledCallChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V
    .locals 1

    if-nez p1, :cond_0

    .line 190
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Calls;->getNonTerminalCount()I

    move-result v0

    if-nez v0, :cond_0

    .line 193
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallActivity;->finishAndRemoveTask()V

    return-void

    .line 197
    :cond_0
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/call/CallActivity;->onCallEventSelected(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 103
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onCreate(Landroid/os/Bundle;)V

    .line 104
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallActivity;->showWhenLocked()V

    .line 105
    const-class p1, Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-static {p1}, Lcz/acrobits/softphone/call/CallActivity;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/call/GuiCallHandler;

    iput-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    .line 106
    const-class p1, Lcz/acrobits/softphone/overlay/InCallOverlayManager;

    invoke-static {p1}, Lcz/acrobits/softphone/call/CallActivity;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/overlay/InCallOverlayManager;

    iput-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mInCallOverlayManager:Lcz/acrobits/softphone/overlay/InCallOverlayManager;

    .line 108
    iget-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {p1}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p1

    if-nez p1, :cond_0

    .line 110
    new-instance p1, Landroid/content/Intent;

    const-class v0, Lcz/acrobits/softphone/app/HomeActivity;

    invoke-direct {p1, p0, v0}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/CallActivity;->startActivity(Landroid/content/Intent;)V

    .line 111
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallActivity;->finishAndRemoveTask()V

    return-void

    .line 115
    :cond_0
    sget p1, Lcz/acrobits/gui/softphone/R$layout;->call_screen:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/CallActivity;->setContentView(I)V

    .line 116
    iget-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/call/GuiCallHandler;->registerListener(Lcz/acrobits/softphone/call/GuiCallHandler$Listener;)V

    .line 117
    new-instance p1, Lcz/acrobits/softphone/call/dialog/CallDialogManager;

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    invoke-direct {p1, p0, v0}, Lcz/acrobits/softphone/call/dialog/CallDialogManager;-><init>(Landroid/content/Context;Landroidx/fragment/app/FragmentManager;)V

    iput-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mDialogManager:Lcz/acrobits/softphone/call/dialog/CallDialogManager;

    .line 119
    new-instance p1, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {p1}, Landroidx/lifecycle/MutableLiveData;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mCallInterface:Landroidx/lifecycle/MutableLiveData;

    .line 120
    new-instance v0, Lcz/acrobits/softphone/call/CallActivity$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/call/CallActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/call/CallActivity;)V

    invoke-virtual {p1, p0, v0}, Landroidx/lifecycle/MutableLiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 122
    const-class p1, Lcz/acrobits/softphone/util/RecordingPlayer;

    invoke-static {p1}, Lcz/acrobits/softphone/call/CallActivity;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/util/RecordingPlayer;

    invoke-virtual {p1}, Lcz/acrobits/softphone/util/RecordingPlayer;->stopRecording()V

    .line 124
    new-instance p1, Lcz/acrobits/softphone/util/SecurityStatusParser;

    invoke-direct {p1}, Lcz/acrobits/softphone/util/SecurityStatusParser;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mParser:Lcz/acrobits/softphone/util/SecurityStatusParser;

    const/4 p1, 0x0

    .line 125
    invoke-static {p0, p1}, Lcz/acrobits/softphone/util/Utils;->setExcludeFromRecents(Lcz/acrobits/app/Activity;Z)V

    .line 127
    iget-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {p1}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p1

    .line 128
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->shouldPresentConference()Z

    move-result v0

    .line 129
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/call/CallActivity;->onControlledCallChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    return-void
.end method

.method public onCreateOptionsMenu(Landroid/view/Menu;)Z
    .locals 3

    .line 242
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 243
    iget-object v1, p0, Lcz/acrobits/softphone/call/CallActivity;->mParser:Lcz/acrobits/softphone/util/SecurityStatusParser;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/CallEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    const-string v2, "security"

    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/util/SecurityStatusParser;->parse(Lcz/acrobits/ali/Json;)Lcz/acrobits/libsoftphone/data/SecurityStatus;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 245
    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus;->audio:Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->keyExchange:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    sget-object v1, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->ZRTP:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    if-ne v0, v1, :cond_0

    .line 246
    sget v0, Lcz/acrobits/gui/softphone/R$string;->rename_party:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/CallActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-interface {p1, v0}, Landroid/view/Menu;->add(Ljava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 247
    :cond_0
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    const/4 v1, 0x1

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    return v1
.end method

.method protected onDestroy()V
    .locals 1

    .line 164
    invoke-super {p0}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onDestroy()V

    .line 166
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/call/GuiCallHandler;->unregisterListener(Lcz/acrobits/softphone/call/GuiCallHandler$Listener;)V

    return-void
.end method

.method public onFullScreenClicked()V
    .locals 2

    .line 448
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mCallInterface:Landroidx/lifecycle/MutableLiveData;

    sget-object v1, Lcz/acrobits/softphone/call/CallActivity$CallInterface;->VideoCallInterface:Lcz/acrobits/softphone/call/CallActivity$CallInterface;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method public onHomeClicked(Lcz/acrobits/softphone/app/Tab;)V
    .locals 0

    .line 412
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallActivity;->finishAndRemoveTask()V

    .line 413
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/CallActivity;->launchHomeScreen(Lcz/acrobits/softphone/app/Tab;)V

    return-void
.end method

.method public onKeyDown(ILandroid/view/KeyEvent;)Z
    .locals 2

    .line 256
    invoke-virtual {p2}, Landroid/view/KeyEvent;->getKeyCode()I

    move-result v0

    const/16 v1, 0x19

    if-eq v0, v1, :cond_0

    .line 257
    invoke-virtual {p2}, Landroid/view/KeyEvent;->getKeyCode()I

    move-result v0

    const/16 v1, 0x18

    if-ne v0, v1, :cond_1

    .line 259
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallActivity;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 260
    iget-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->ignoreIncoming(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result p1

    return p1

    .line 262
    :cond_1
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onKeyDown(ILandroid/view/KeyEvent;)Z

    move-result p1

    return p1
.end method

.method public onKeyUp(ILandroid/view/KeyEvent;)Z
    .locals 2

    .line 271
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallActivity;->updateControlledCall()Z

    move-result v0

    if-nez v0, :cond_0

    .line 272
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onKeyUp(ILandroid/view/KeyEvent;)Z

    move-result p1

    return p1

    :cond_0
    const/4 v0, 0x4

    const/4 v1, 0x1

    if-eq p1, v0, :cond_5

    const/16 v0, 0x4f

    if-eq p1, v0, :cond_1

    goto :goto_2

    .line 289
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {p1}, Lcz/acrobits/softphone/call/util/CallUtil;->isConference(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result p1

    if-eqz p1, :cond_2

    iget-boolean p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mConferenceSelected:Z

    if-eqz p1, :cond_2

    move p1, v1

    goto :goto_0

    :cond_2
    const/4 p1, 0x0

    .line 290
    :goto_0
    iget-object p2, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {p2}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v0

    invoke-static {p2, v0, p1}, Lcz/acrobits/softphone/call/CallFunctions;->getFunctions(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;Z)Lcz/acrobits/softphone/call/CallFunctions;

    move-result-object p1

    if-eqz p1, :cond_4

    .line 293
    iget-boolean p2, p1, Lcz/acrobits/softphone/call/CallFunctions;->answer:Z

    if-eqz p2, :cond_3

    .line 294
    iget-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mCallFragment:Lcz/acrobits/softphone/call/fragment/CallFragment;

    invoke-virtual {p1}, Lcz/acrobits/softphone/call/fragment/CallFragment;->onAnswerClicked()V

    goto :goto_1

    .line 295
    :cond_3
    iget-boolean p1, p1, Lcz/acrobits/softphone/call/CallFunctions;->hangup:Z

    if-eqz p1, :cond_4

    .line 296
    iget-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mCallFragment:Lcz/acrobits/softphone/call/fragment/CallFragment;

    const-string p2, "Headset hook hangup clicked"

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/call/fragment/CallFragment;->onHangupClicked(Ljava/lang/String;)V

    :cond_4
    :goto_1
    return v1

    .line 277
    :cond_5
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mCallFragment:Lcz/acrobits/softphone/call/fragment/CallFragment;

    if-eqz v0, :cond_6

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/fragment/CallFragment;->onBackClicked()Z

    move-result v0

    if-eqz v0, :cond_6

    return v1

    .line 281
    :cond_6
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mVideoCallFragment:Lcz/acrobits/softphone/call/fragment/VideoCallFragment;

    if-eqz v0, :cond_7

    .line 283
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallActivity;->onBackClicked()V

    return v1

    .line 303
    :cond_7
    :goto_2
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onKeyUp(ILandroid/view/KeyEvent;)Z

    move-result p1

    return p1
.end method

.method public onMediaStatusChanged(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 4

    .line 421
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    if-eqz v0, :cond_4

    .line 422
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v0

    iget-object v2, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v2

    cmp-long v0, v0, v2

    if-eqz v0, :cond_0

    goto :goto_2

    .line 425
    :cond_0
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->isVideoAvailable(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/StreamAvailability;

    move-result-object p1

    .line 426
    iget-boolean v0, p1, Lcz/acrobits/libsoftphone/data/StreamAvailability;->incoming:Z

    const/4 v1, 0x1

    if-nez v0, :cond_2

    iget-boolean p1, p1, Lcz/acrobits/libsoftphone/data/StreamAvailability;->outgoing:Z

    if-eqz p1, :cond_1

    goto :goto_0

    :cond_1
    const/4 p1, 0x0

    goto :goto_1

    :cond_2
    :goto_0
    move p1, v1

    :goto_1
    iput-boolean p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mVideoCall:Z

    if-eqz p1, :cond_3

    .line 427
    iget-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/CallEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    const-string v0, "switch_to_full_video_screen"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->containsKey(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_3

    .line 428
    iget-object p1, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/CallEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Z)Lcz/acrobits/ali/Json;

    .line 429
    :cond_3
    invoke-direct {p0}, Lcz/acrobits/softphone/call/CallActivity;->updateCallFragment()V

    :cond_4
    :goto_2
    return-void
.end method

.method protected onNewIntent(Landroid/content/Intent;)V
    .locals 4

    .line 137
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onNewIntent(Landroid/content/Intent;)V

    .line 139
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    const-string v2, "switch_to_full_video_screen"

    .line 140
    invoke-virtual {p1, v2, v1}, Landroid/content/Intent;->getBooleanExtra(Ljava/lang/String;Z)Z

    move-result v3

    if-eqz v3, :cond_0

    .line 141
    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/CallEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    const/4 v3, 0x1

    invoke-virtual {v0, v2, v3}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Z)Lcz/acrobits/ali/Json;

    :cond_0
    const-string v0, "answerCall"

    .line 143
    invoke-virtual {p1, v0, v1}, Landroid/content/Intent;->getBooleanExtra(Ljava/lang/String;Z)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 144
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/CallActivity;->answerCall(Landroid/content/Intent;)V

    :cond_1
    return-void
.end method

.method public onRequestPermissionsResult(I[Ljava/lang/String;[I)V
    .locals 1

    .line 174
    invoke-super {p0, p1, p2, p3}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onRequestPermissionsResult(I[Ljava/lang/String;[I)V

    .line 177
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mCallFragment:Lcz/acrobits/softphone/call/fragment/CallFragment;

    if-eqz v0, :cond_0

    .line 178
    invoke-virtual {v0, p1, p2, p3}, Lcz/acrobits/softphone/call/fragment/CallFragment;->onPermissionRequestResult(I[Ljava/lang/String;[I)V

    .line 179
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mVideoCallFragment:Lcz/acrobits/softphone/call/fragment/VideoCallFragment;

    if-eqz v0, :cond_1

    .line 180
    invoke-virtual {v0, p1, p2, p3}, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->onPermissionRequestResult(I[Ljava/lang/String;[I)V

    :cond_1
    return-void
.end method

.method protected onResume()V
    .locals 4

    .line 152
    invoke-super {p0}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onResume()V

    .line 153
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/softphone/call/CallActivity$$ExternalSyntheticLambda3;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/call/CallActivity$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/call/CallActivity;)V

    const-wide/16 v2, 0x1f4

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    .line 154
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    if-nez v0, :cond_0

    .line 156
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallActivity;->finishAndRemoveTask()V

    :cond_0
    return-void
.end method

.method public setConferenceStatusBarColor()V
    .locals 1

    .line 463
    sget v0, Lcz/acrobits/gui/softphone/R$color;->call_screen_bg:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/CallActivity;->setStatusBarColor(I)V

    return-void
.end method

.method public shouldShowOverlay()Z
    .locals 2

    .line 589
    iget-boolean v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mVideoCall:Z

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/softphone/call/CallActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    const-string v1, "CallFragment"

    invoke-virtual {v0, v1}, Landroidx/fragment/app/FragmentManager;->findFragmentByTag(Ljava/lang/String;)Landroidx/fragment/app/Fragment;

    move-result-object v0

    instance-of v0, v0, Lcz/acrobits/softphone/call/fragment/CallFragment;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method protected updateControlledCall()Z
    .locals 1

    .line 395
    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mGuiCallHandler:Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/call/CallActivity;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
