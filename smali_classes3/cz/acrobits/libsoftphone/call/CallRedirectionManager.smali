.class public interface abstract Lcz/acrobits/libsoftphone/call/CallRedirectionManager;
.super Ljava/lang/Object;
.source "CallRedirectionManager.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/SDKServices$Service;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnStateChangedCallback;,
        Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnTargetChangedCallback;,
        Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnSourceChangedCallback;
    }
.end annotation


# virtual methods
.method public abstract canInitiateRedirect()Z
.end method

.method public abstract cancelRedirect()V
.end method

.method public abstract getCurrentRedirectFlow()Lcz/acrobits/libsoftphone/call/RedirectType;
.end method

.method public abstract getRedirectCapabilities(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/call/RedirectCapabilities;
.end method

.method public abstract getRedirectSource()Lcz/acrobits/libsoftphone/event/CallEvent;
.end method

.method public abstract getRedirectTarget()Lcz/acrobits/libsoftphone/event/CallEvent;
.end method

.method public abstract getState()Lcz/acrobits/libsoftphone/call/RedirectState;
.end method

.method public abstract isAttendedTransferSource(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
.end method

.method public abstract isAttendedTransferTarget(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
.end method

.method public abstract isBlindTransferSource(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
.end method

.method public abstract isBlindTransferTarget(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
.end method

.method public abstract isForwardingSource(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
.end method

.method public abstract isRedirectParticipant(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
.end method

.method public abstract performAttendedTransfer()V
.end method

.method public abstract performAttendedTransferBetween(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/event/CallEvent;)V
.end method

.method public abstract performBlindTransferToTarget(Lcz/acrobits/libsoftphone/event/CallEvent;)V
.end method

.method public abstract performForwardToTarget(Lcz/acrobits/libsoftphone/event/CallEvent;)V
.end method

.method public abstract registerOnSourceChangedCallback(Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnSourceChangedCallback;)Lcz/acrobits/commons/Disposable;
.end method

.method public abstract registerOnStateChangedCallback(Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnStateChangedCallback;)Lcz/acrobits/commons/Disposable;
.end method

.method public abstract registerOnTargetChangedCallback(Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnTargetChangedCallback;)Lcz/acrobits/commons/Disposable;
.end method

.method public abstract setAttendedTransferSource(Lcz/acrobits/libsoftphone/event/CallEvent;)V
.end method

.method public abstract setAttendedTransferTarget(Lcz/acrobits/libsoftphone/event/CallEvent;)V
.end method

.method public abstract setBlindTransferSource(Lcz/acrobits/libsoftphone/event/CallEvent;)V
.end method

.method public abstract setForwardingSource(Lcz/acrobits/libsoftphone/event/CallEvent;)V
.end method
