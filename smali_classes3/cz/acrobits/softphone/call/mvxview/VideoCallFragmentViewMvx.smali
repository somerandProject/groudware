.class public interface abstract Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx;
.super Ljava/lang/Object;
.source "VideoCallFragmentViewMvx.java"

# interfaces
.implements Lcz/acrobits/common/viewmvx/ObservableViewMvx;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Lcz/acrobits/common/viewmvx/ObservableViewMvx<",
        "Lcz/acrobits/softphone/call/mvxview/VideoCallFragmentViewMvx$Listener;",
        ">;"
    }
.end annotation


# virtual methods
.method public abstract changeMuteState(Z)V
.end method

.method public abstract getIncomingVideoCallView()Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;
.end method

.method public abstract getOutgoingVideoCallView()Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;
.end method

.method public abstract setCameraDrawable(Landroid/graphics/drawable/Drawable;)V
.end method

.method public abstract setMuteDrawable(I)V
.end method

.method public abstract setNumber(Ljava/lang/String;)V
.end method

.method public abstract setTitle(Ljava/lang/String;)V
.end method

.method public abstract startCallElapsedTime(J)V
.end method

.method public abstract stopCallElapsedTime()V
.end method

.method public abstract updateIncomingVideoView(Lcz/acrobits/libsoftphone/event/CallEvent;)V
.end method

.method public abstract updateIncomingVideoViewVisibility(I)V
.end method

.method public abstract updateOutgoingVideoViewVisibility(I)V
.end method

.method public abstract updateView(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V
.end method
