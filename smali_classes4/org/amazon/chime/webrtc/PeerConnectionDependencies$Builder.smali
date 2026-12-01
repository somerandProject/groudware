.class public Lorg/amazon/chime/webrtc/PeerConnectionDependencies$Builder;
.super Ljava/lang/Object;
.source "PeerConnectionDependencies.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lorg/amazon/chime/webrtc/PeerConnectionDependencies;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Builder"
.end annotation


# instance fields
.field private observer:Lorg/amazon/chime/webrtc/PeerConnection$Observer;

.field private sslCertificateVerifier:Lorg/amazon/chime/webrtc/SSLCertificateVerifier;


# direct methods
.method private constructor <init>(Lorg/amazon/chime/webrtc/PeerConnection$Observer;)V
    .locals 0

    .line 32
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 33
    iput-object p1, p0, Lorg/amazon/chime/webrtc/PeerConnectionDependencies$Builder;->observer:Lorg/amazon/chime/webrtc/PeerConnection$Observer;

    return-void
.end method

.method synthetic constructor <init>(Lorg/amazon/chime/webrtc/PeerConnection$Observer;Lorg/amazon/chime/webrtc/PeerConnectionDependencies$1;)V
    .locals 0

    .line 28
    invoke-direct {p0, p1}, Lorg/amazon/chime/webrtc/PeerConnectionDependencies$Builder;-><init>(Lorg/amazon/chime/webrtc/PeerConnection$Observer;)V

    return-void
.end method


# virtual methods
.method public createPeerConnectionDependencies()Lorg/amazon/chime/webrtc/PeerConnectionDependencies;
    .locals 4

    .line 43
    new-instance v0, Lorg/amazon/chime/webrtc/PeerConnectionDependencies;

    iget-object v1, p0, Lorg/amazon/chime/webrtc/PeerConnectionDependencies$Builder;->observer:Lorg/amazon/chime/webrtc/PeerConnection$Observer;

    iget-object v2, p0, Lorg/amazon/chime/webrtc/PeerConnectionDependencies$Builder;->sslCertificateVerifier:Lorg/amazon/chime/webrtc/SSLCertificateVerifier;

    const/4 v3, 0x0

    invoke-direct {v0, v1, v2, v3}, Lorg/amazon/chime/webrtc/PeerConnectionDependencies;-><init>(Lorg/amazon/chime/webrtc/PeerConnection$Observer;Lorg/amazon/chime/webrtc/SSLCertificateVerifier;Lorg/amazon/chime/webrtc/PeerConnectionDependencies$1;)V

    return-object v0
.end method

.method public setSSLCertificateVerifier(Lorg/amazon/chime/webrtc/SSLCertificateVerifier;)Lorg/amazon/chime/webrtc/PeerConnectionDependencies$Builder;
    .locals 0

    .line 37
    iput-object p1, p0, Lorg/amazon/chime/webrtc/PeerConnectionDependencies$Builder;->sslCertificateVerifier:Lorg/amazon/chime/webrtc/SSLCertificateVerifier;

    return-object p0
.end method
