.class public interface abstract Lcz/acrobits/libsoftphone/Observer;
.super Ljava/lang/Object;
.source "Observer.java"


# virtual methods
.method public abstract getRingtone(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/Object;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract handleThrowable(Ljava/lang/Throwable;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onAudioAvailableRoutesChanged([Lcz/acrobits/libsoftphone/data/AudioRoute;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onAudioRouteChanged(Lcz/acrobits/libsoftphone/data/AudioRoute;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onBalance(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/Balance$Record;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onCallHoldStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$HoldStates;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onCallRate(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Rate$Record$Call;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onCallRepositoryChanged()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onCallStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onCallThroughResult(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/ali/PeerAddress;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onCertificateVerificationFailed(Ljava/lang/String;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onComposingInfo(Lcz/acrobits/libsoftphone/event/InboundComposingInfo;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onContactSourceIndexChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onContactSourceLoginStateChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onContactSourceStateChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onContactsChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onDialogEvent(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onDndActiveChanged(Ljava/lang/String;Z)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onDnsSrvQueryDone(J[Lcz/acrobits/libsoftphone/data/DnsSrvRecord;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onEventsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onMediaStatusChanged(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onMissedCalls([Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onNetworkChangeDetected(Lcz/acrobits/libsoftphone/network/Network;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onNetworkConditions(Lcz/acrobits/libsoftphone/network/NetworkConditions;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onNewEvent(Lcz/acrobits/libsoftphone/event/Event;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onPermissionRequested(Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/PermissionCallback;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onPushMessageArrived(Lcz/acrobits/libsoftphone/data/push/MessageVariant;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onPushTestArrived(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onPushTestScheduled(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/PushTestScheduleResult;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onRegistrationErrorMessage(Ljava/lang/String;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onRegistrationStateChanged(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/RegistrationState;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onSecurityStatusChanged(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onSettingsChanged()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onSimulatedMicrophoneStopped()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onSipMessageCapture(Lcz/acrobits/libsoftphone/network/SipMessage;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onSmartContactsChanged()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onSubscriptionNotify(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onSubscriptionStateChanged(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/SubscriptionState;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onTransferOffered(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onTransferResult(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onVideoFlowChanged(ZZ)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onVoicemail(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/Voicemail$Record;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract overrideNetworkPriorities([Lcz/acrobits/ali/NetworkInterface;)[Lcz/acrobits/ali/NetworkInterface;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
