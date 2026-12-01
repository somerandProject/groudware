.class public final Lorg/amazon/chime/webrtc/PeerConnectionDependencies;
.super Ljava/lang/Object;
.source "PeerConnectionDependencies.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lorg/amazon/chime/webrtc/PeerConnectionDependencies$Builder;
    }
.end annotation


# instance fields
.field private final observer:Lorg/amazon/chime/webrtc/PeerConnection$Observer;

.field private final sslCertificateVerifier:Lorg/amazon/chime/webrtc/SSLCertificateVerifier;


# direct methods
.method private constructor <init>(Lorg/amazon/chime/webrtc/PeerConnection$Observer;Lorg/amazon/chime/webrtc/SSLCertificateVerifier;)V
    .locals 0

    .line 61
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 62
    iput-object p1, p0, Lorg/amazon/chime/webrtc/PeerConnectionDependencies;->observer:Lorg/amazon/chime/webrtc/PeerConnection$Observer;

    .line 63
    iput-object p2, p0, Lorg/amazon/chime/webrtc/PeerConnectionDependencies;->sslCertificateVerifier:Lorg/amazon/chime/webrtc/SSLCertificateVerifier;

    return-void
.end method

.method synthetic constructor <init>(Lorg/amazon/chime/webrtc/PeerConnection$Observer;Lorg/amazon/chime/webrtc/SSLCertificateVerifier;Lorg/amazon/chime/webrtc/PeerConnectionDependencies$1;)V
    .locals 0

    .line 21
    invoke-direct {p0, p1, p2}, Lorg/amazon/chime/webrtc/PeerConnectionDependencies;-><init>(Lorg/amazon/chime/webrtc/PeerConnection$Observer;Lorg/amazon/chime/webrtc/SSLCertificateVerifier;)V

    return-void
.end method

.method public static builder(Lorg/amazon/chime/webrtc/PeerConnection$Observer;)Lorg/amazon/chime/webrtc/PeerConnectionDependencies$Builder;
    .locals 2

    .line 48
    new-instance v0, Lorg/amazon/chime/webrtc/PeerConnectionDependencies$Builder;

    const/4 v1, 0x0

    invoke-direct {v0, p0, v1}, Lorg/amazon/chime/webrtc/PeerConnectionDependencies$Builder;-><init>(Lorg/amazon/chime/webrtc/PeerConnection$Observer;Lorg/amazon/chime/webrtc/PeerConnectionDependencies$1;)V

    return-object v0
.end method


# virtual methods
.method getObserver()Lorg/amazon/chime/webrtc/PeerConnection$Observer;
    .locals 1

    .line 52
    iget-object v0, p0, Lorg/amazon/chime/webrtc/PeerConnectionDependencies;->observer:Lorg/amazon/chime/webrtc/PeerConnection$Observer;

    return-object v0
.end method

.method getSSLCertificateVerifier()Lorg/amazon/chime/webrtc/SSLCertificateVerifier;
    .locals 1

    .line 57
    iget-object v0, p0, Lorg/amazon/chime/webrtc/PeerConnectionDependencies;->sslCertificateVerifier:Lorg/amazon/chime/webrtc/SSLCertificateVerifier;

    return-object v0
.end method
