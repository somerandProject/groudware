.class public Lcz/acrobits/softphone/call/fragment/VideoCallFragment;
.super Lcz/acrobits/softphone/call/fragment/BaseCallFragment;
.source "VideoCallFragment.java"

# interfaces
.implements Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx$Listener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/fragment/VideoCallFragment$CallActionListener;
    }
.end annotation


# static fields
.field public static final LOG:Lcz/acrobits/ali/Log;

.field public static final TAG:Ljava/lang/String; = "VideoCallFragment"


# instance fields
.field private mVideoCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 32
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 26
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;-><init>()V

    return-void
.end method

.method private getCallActionListener()Lcz/acrobits/softphone/call/fragment/VideoCallFragment$CallActionListener;
    .locals 1

    .line 215
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mCallActionListener:Lcz/acrobits/softphone/call/fragment/BaseCallFragment$CallActionListener;

    check-cast v0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment$CallActionListener;

    return-object v0
.end method

.method private updateAll()V
    .locals 3

    .line 64
    const-class v0, Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-static {v0}, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->getControlledCall()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 65
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    if-eqz v0, :cond_3

    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mVideoCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;

    if-nez v0, :cond_0

    goto :goto_2

    .line 67
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v0

    .line 68
    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingRinging:Lcz/acrobits/libsoftphone/data/Call$State;

    if-eq v0, v1, :cond_2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingIgnored:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne v0, v1, :cond_1

    goto :goto_0

    :cond_1
    const/4 v0, 0x0

    goto :goto_1

    :cond_2
    :goto_0
    const/4 v0, 0x1

    .line 69
    :goto_1
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mVideoCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;

    iget-object v2, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-interface {v1, v2, v0}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;->updateView(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V

    .line 70
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->isVideoAvailable(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/StreamAvailability;

    move-result-object v0

    .line 71
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->updateVideoViews(Lcz/acrobits/libsoftphone/data/StreamAvailability;)V

    .line 72
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Audio;->isMuted()Z

    move-result v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->changeMuteState(Z)V

    :cond_3
    :goto_2
    return-void
.end method

.method private updateOutgoingVideoViewVisibility(I)V
    .locals 1

    .line 192
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mVideoCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;

    if-eqz v0, :cond_0

    .line 193
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;->updateOutgoingVideoViewVisibility(I)V

    :cond_0
    return-void
.end method

.method private updateVideoViews(Lcz/acrobits/libsoftphone/data/StreamAvailability;)V
    .locals 3

    .line 79
    iget-boolean v0, p1, Lcz/acrobits/libsoftphone/data/StreamAvailability;->incoming:Z

    const/4 v1, 0x0

    const/4 v2, 0x4

    if-eqz v0, :cond_0

    move v0, v1

    goto :goto_0

    :cond_0
    move v0, v2

    :goto_0
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->updateIncomingVideoViewVisibility(I)V

    .line 80
    iget-boolean p1, p1, Lcz/acrobits/libsoftphone/data/StreamAvailability;->outgoing:Z

    if-eqz p1, :cond_1

    goto :goto_1

    :cond_1
    move v1, v2

    :goto_1
    invoke-direct {p0, v1}, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->updateOutgoingVideoViewVisibility(I)V

    return-void
.end method


# virtual methods
.method public changeMuteState(Z)V
    .locals 1

    .line 166
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->isAudioAvaiable()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 169
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mVideoCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;

    if-eqz v0, :cond_1

    .line 170
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;->changeMuteState(Z)V

    :cond_1
    return-void
.end method

.method public onBackClicked()V
    .locals 1

    .line 116
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mVideoCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;

    invoke-interface {v0}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;->stopCallElapsedTime()V

    .line 117
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->getCallActionListener()Lcz/acrobits/softphone/call/fragment/VideoCallFragment$CallActionListener;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/softphone/call/fragment/VideoCallFragment$CallActionListener;->onBackClicked()V

    return-void
.end method

.method public onBackPressed()Z
    .locals 1

    .line 107
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mVideoCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;

    invoke-interface {v0}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;->stopCallElapsedTime()V

    .line 108
    invoke-super {p0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onBackPressed()Z

    move-result v0

    return v0
.end method

.method public onCallStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V
    .locals 0

    .line 98
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onCallStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V

    .line 99
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->updateAll()V

    return-void
.end method

.method public onControlledCallChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V
    .locals 0

    .line 88
    iget-object p2, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    if-ne p2, p1, :cond_0

    return-void

    .line 90
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->updateAll()V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 0

    .line 53
    new-instance p3, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;

    invoke-direct {p3, p1, p2}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvxImp;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V

    iput-object p3, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mVideoCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;

    .line 54
    check-cast p3, Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx;

    invoke-virtual {p0, p3}, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->setBaseCallViewMvx(Lcz/acrobits/softphone/call/mvxview/BaseCallViewMvx;)V

    .line 55
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mVideoCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;

    invoke-interface {p1, p0}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 56
    invoke-direct {p0}, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->updateAll()V

    .line 57
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mVideoCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;

    invoke-interface {p1}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public onMediaStatusChanged(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 4

    .line 146
    invoke-super {p0, p1}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onMediaStatusChanged(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    .line 147
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->updateControlledCall()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 148
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v0

    iget-object v2, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v2

    cmp-long v0, v0, v2

    if-eqz v0, :cond_0

    goto :goto_0

    .line 151
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mControlledCall:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->isVideoAvailable(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/StreamAvailability;

    move-result-object v0

    .line 152
    iget-boolean v1, v0, Lcz/acrobits/libsoftphone/data/StreamAvailability;->outgoing:Z

    if-eqz v1, :cond_1

    .line 153
    iget-object v1, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mVideoCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;

    invoke-interface {v1}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;->getOutgoingVideoCallView()Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/libsoftphone/VideoInstance;->addOutgoingPreview(Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;)V

    .line 154
    :cond_1
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->updateVideoViews(Lcz/acrobits/libsoftphone/data/StreamAvailability;)V

    .line 155
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDirection()I

    move-result v0

    const/4 v1, 0x1

    if-ne v0, v1, :cond_2

    .line 156
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    if-eq v0, v1, :cond_2

    .line 157
    invoke-static {p1}, Lcz/acrobits/softphone/call/util/CallUtil;->isEarlyMediaAvailable(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 158
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->updateIncomingVideoView(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    :cond_2
    :goto_0
    return-void
.end method

.method protected onPermissionGranted(Ljava/lang/String;)V
    .locals 1

    .line 133
    invoke-super {p0, p1}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->onPermissionGranted(Ljava/lang/String;)V

    const-string v0, "android.permission.CAMERA"

    .line 135
    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 137
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mVideoCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;

    invoke-interface {p1}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;->getOutgoingVideoCallView()Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/libsoftphone/VideoInstance;->addOutgoingPreview(Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;)V

    .line 138
    iget-object p1, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mVideoCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;

    invoke-interface {p1}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;->getIncomingVideoCallView()Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/libsoftphone/VideoInstance;->addIncomingPreview(Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;)V

    :cond_0
    return-void
.end method

.method public setCallActionListener(Lcz/acrobits/softphone/call/fragment/VideoCallFragment$CallActionListener;)V
    .locals 0

    .line 208
    invoke-super {p0, p1}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->setCallActionListener(Lcz/acrobits/softphone/call/fragment/BaseCallFragment$CallActionListener;)V

    return-void
.end method

.method public setCameraDrawable(Landroid/graphics/drawable/Drawable;)V
    .locals 1

    .line 177
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mVideoCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;

    if-eqz v0, :cond_0

    .line 178
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;->setCameraDrawable(Landroid/graphics/drawable/Drawable;)V

    :cond_0
    return-void
.end method

.method public setCameraIcon(Landroid/graphics/drawable/Drawable;)V
    .locals 1

    .line 125
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mVideoCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;->setCameraDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method protected updateIncomingVideoView(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 1

    .line 185
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mVideoCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;->updateIncomingVideoView(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    return-void
.end method

.method public updateIncomingVideoViewVisibility(I)V
    .locals 1

    .line 200
    iget-object v0, p0, Lcz/acrobits/softphone/call/fragment/VideoCallFragment;->mVideoCallFragmentViewMvx:Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;

    if-eqz v0, :cond_0

    .line 201
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;->updateIncomingVideoViewVisibility(I)V

    :cond_0
    return-void
.end method
