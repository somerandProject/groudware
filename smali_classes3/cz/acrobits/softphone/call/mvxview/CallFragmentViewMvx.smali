.class public interface abstract Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx;
.super Ljava/lang/Object;
.source "CallFragmentViewMvx.java"

# interfaces
.implements Lcz/acrobits/common/viewmvx/ObservableViewMvx;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Lcz/acrobits/common/viewmvx/ObservableViewMvx<",
        "Lcz/acrobits/softphone/call/mvxview/CallFragmentViewMvx$Listener;",
        ">;"
    }
.end annotation


# virtual methods
.method public abstract adjustViewHeight(ZZ)V
.end method

.method public abstract animateCallActionsView(Z)V
.end method

.method public abstract changeHoldState(Ljava/lang/String;)V
.end method

.method public abstract changeMuteState(Z)V
.end method

.method public abstract handleSecurity(Lcz/acrobits/libsoftphone/data/SecurityStatus;Z)V
.end method

.method public abstract hideAudioEnergyBars()V
.end method

.method public abstract hideKeypad()V
.end method

.method public abstract hideSecurityLockViews()V
.end method

.method public abstract hideZrtpViews()V
.end method

.method public abstract isInKeypad()Z
.end method

.method public abstract isPartyVerified()Z
.end method

.method public abstract onBackClicked()Z
.end method

.method public abstract onRateReceived(Ljava/lang/String;)V
.end method

.method public abstract onSasVerified(Ljava/lang/String;Z)V
.end method

.method public abstract registerKeypadTouchListener(Z)V
.end method

.method public abstract setCallAudioRouteIcon(Lcz/acrobits/libsoftphone/data/AudioRoute;)V
.end method

.method public abstract setCallControlsViewVisibility(IZ)V
.end method

.method public abstract setDtmfViewText(Ljava/lang/String;)V
.end method

.method public abstract setPartyVerified(Z)V
.end method

.method public abstract setUserImageDrawable(Landroid/graphics/drawable/Drawable;)V
.end method

.method public abstract setVideoActionDrawable(Landroid/graphics/drawable/Drawable;)V
.end method

.method public abstract showDtmfButtons()V
.end method

.method public abstract showSecureInfo(Ljava/lang/String;ZZ)V
.end method

.method public abstract showZrtpGui(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/SecurityStatus;)V
.end method

.method public abstract startCallElapsedTime(J)V
.end method

.method public abstract startRecordButtonAnimation()V
.end method

.method public abstract stopCallElapsedTime()V
.end method

.method public abstract stopRecordButtonAnimation()V
.end method

.method public abstract updateAudioEnergyBars(FF)V
.end method

.method public abstract updateCallInfo(Lcz/acrobits/softphone/call/CallInfo;)V
.end method

.method public abstract updateControls(Lcz/acrobits/softphone/call/CallFunctions;)V
.end method

.method public abstract updateFullScreenVideoButtonVisibility(Z)V
.end method

.method public abstract updateStats(Lcz/acrobits/libsoftphone/data/Call$Statistics;)V
.end method
