.class public final Lorg/amazon/chime/webrtc/CandidatePairChangeEvent;
.super Ljava/lang/Object;
.source "CandidatePairChangeEvent.java"


# instance fields
.field public final estimatedDisconnectedTimeMs:I

.field public final lastDataReceivedMs:I

.field public final local:Lorg/amazon/chime/webrtc/IceCandidate;

.field public final reason:Ljava/lang/String;

.field public final remote:Lorg/amazon/chime/webrtc/IceCandidate;


# direct methods
.method constructor <init>(Lorg/amazon/chime/webrtc/IceCandidate;Lorg/amazon/chime/webrtc/IceCandidate;ILjava/lang/String;I)V
    .locals 0

    .line 32
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 33
    iput-object p1, p0, Lorg/amazon/chime/webrtc/CandidatePairChangeEvent;->local:Lorg/amazon/chime/webrtc/IceCandidate;

    .line 34
    iput-object p2, p0, Lorg/amazon/chime/webrtc/CandidatePairChangeEvent;->remote:Lorg/amazon/chime/webrtc/IceCandidate;

    .line 35
    iput p3, p0, Lorg/amazon/chime/webrtc/CandidatePairChangeEvent;->lastDataReceivedMs:I

    .line 36
    iput-object p4, p0, Lorg/amazon/chime/webrtc/CandidatePairChangeEvent;->reason:Ljava/lang/String;

    .line 37
    iput p5, p0, Lorg/amazon/chime/webrtc/CandidatePairChangeEvent;->estimatedDisconnectedTimeMs:I

    return-void
.end method
