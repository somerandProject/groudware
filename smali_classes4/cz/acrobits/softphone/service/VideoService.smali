.class public Lcz/acrobits/softphone/service/VideoService;
.super Lcz/acrobits/softphone/service/InCallOverlayService;
.source "VideoService.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mVideoView:Lcz/acrobits/softphone/call/widget/VideoView;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 22
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/service/VideoService;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/service/VideoService;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 18
    invoke-direct {p0}, Lcz/acrobits/softphone/service/InCallOverlayService;-><init>()V

    return-void
.end method


# virtual methods
.method protected getView()Landroid/view/View;
    .locals 3

    .line 52
    iget-object v0, p0, Lcz/acrobits/softphone/service/VideoService;->mVideoView:Lcz/acrobits/softphone/call/widget/VideoView;

    if-nez v0, :cond_0

    .line 53
    iget-object v0, p0, Lcz/acrobits/softphone/service/VideoService;->mInflater:Landroid/view/LayoutInflater;

    sget v1, Lcz/acrobits/gui/softphone/R$layout;->video_view:I

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/call/widget/VideoView;

    iput-object v0, p0, Lcz/acrobits/softphone/service/VideoService;->mVideoView:Lcz/acrobits/softphone/call/widget/VideoView;

    .line 54
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/service/VideoService;->mVideoView:Lcz/acrobits/softphone/call/widget/VideoView;

    return-object v0
.end method

.method public onDestroy()V
    .locals 1

    .line 70
    iget-object v0, p0, Lcz/acrobits/softphone/service/VideoService;->mVideoView:Lcz/acrobits/softphone/call/widget/VideoView;

    if-eqz v0, :cond_0

    .line 71
    invoke-virtual {v0}, Lcz/acrobits/softphone/call/widget/VideoView;->destroy()V

    .line 72
    :cond_0
    invoke-super {p0}, Lcz/acrobits/softphone/service/InCallOverlayService;->onDestroy()V

    return-void
.end method

.method public onStartCommand(Landroid/content/Intent;II)I
    .locals 3

    .line 30
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    if-eqz v0, :cond_0

    .line 31
    const-class v0, Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    if-nez v0, :cond_1

    .line 35
    sget-object v0, Lcz/acrobits/softphone/service/VideoService;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "No call available, stopping."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 36
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/softphone/service/VideoService$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/service/VideoService$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/service/VideoService;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    goto :goto_2

    .line 38
    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/service/VideoService;->mVideoView:Lcz/acrobits/softphone/call/widget/VideoView;

    if-eqz v1, :cond_3

    .line 40
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->isVideoAvailable(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/StreamAvailability;

    move-result-object v1

    .line 41
    iget-object v2, p0, Lcz/acrobits/softphone/service/VideoService;->mVideoView:Lcz/acrobits/softphone/call/widget/VideoView;

    iget-boolean v1, v1, Lcz/acrobits/libsoftphone/data/StreamAvailability;->outgoing:Z

    if-eqz v1, :cond_2

    const/4 v1, 0x0

    goto :goto_1

    :cond_2
    const/16 v1, 0x8

    :goto_1
    invoke-virtual {v2, v1}, Lcz/acrobits/softphone/call/widget/VideoView;->setOutgoingViewVisibility(I)V

    .line 42
    iget-object v1, p0, Lcz/acrobits/softphone/service/VideoService;->mVideoView:Lcz/acrobits/softphone/call/widget/VideoView;

    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/call/widget/VideoView;->setIncomingCall(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    .line 44
    :cond_3
    :goto_2
    invoke-super {p0, p1, p2, p3}, Lcz/acrobits/softphone/service/InCallOverlayService;->onStartCommand(Landroid/content/Intent;II)I

    move-result p1

    return p1
.end method

.method protected startCallActivity()V
    .locals 0

    .line 62
    invoke-static {p0}, Lcz/acrobits/softphone/call/CallActivity;->startCallActivityAndSwitchToFullVideoScreen(Landroid/content/Context;)V

    return-void
.end method
