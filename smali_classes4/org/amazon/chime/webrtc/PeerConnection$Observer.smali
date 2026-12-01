.class public interface abstract Lorg/amazon/chime/webrtc/PeerConnection$Observer;
.super Ljava/lang/Object;
.source "PeerConnection.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lorg/amazon/chime/webrtc/PeerConnection;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "Observer"
.end annotation


# virtual methods
.method public abstract onAddStream(Lorg/amazon/chime/webrtc/MediaStream;)V
.end method

.method public abstract onAddTrack(Lorg/amazon/chime/webrtc/RtpReceiver;[Lorg/amazon/chime/webrtc/MediaStream;)V
.end method

.method public abstract onConnectionChange(Lorg/amazon/chime/webrtc/PeerConnection$PeerConnectionState;)V
.end method

.method public abstract onDataChannel(Lorg/amazon/chime/webrtc/DataChannel;)V
.end method

.method public abstract onIceCandidate(Lorg/amazon/chime/webrtc/IceCandidate;)V
.end method

.method public abstract onIceCandidatesRemoved([Lorg/amazon/chime/webrtc/IceCandidate;)V
.end method

.method public abstract onIceConnectionChange(Lorg/amazon/chime/webrtc/PeerConnection$IceConnectionState;)V
.end method

.method public abstract onIceConnectionReceivingChange(Z)V
.end method

.method public abstract onIceGatheringChange(Lorg/amazon/chime/webrtc/PeerConnection$IceGatheringState;)V
.end method

.method public abstract onRemoveStream(Lorg/amazon/chime/webrtc/MediaStream;)V
.end method

.method public abstract onRenegotiationNeeded()V
.end method

.method public abstract onSelectedCandidatePairChanged(Lorg/amazon/chime/webrtc/CandidatePairChangeEvent;)V
.end method

.method public abstract onSignalingChange(Lorg/amazon/chime/webrtc/PeerConnection$SignalingState;)V
.end method

.method public abstract onStandardizedIceConnectionChange(Lorg/amazon/chime/webrtc/PeerConnection$IceConnectionState;)V
.end method

.method public abstract onTrack(Lorg/amazon/chime/webrtc/RtpTransceiver;)V
.end method
