.class public final Lorg/amazon/chime/webrtc/CryptoOptions;
.super Ljava/lang/Object;
.source "CryptoOptions.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lorg/amazon/chime/webrtc/CryptoOptions$Builder;,
        Lorg/amazon/chime/webrtc/CryptoOptions$SFrame;,
        Lorg/amazon/chime/webrtc/CryptoOptions$Srtp;
    }
.end annotation


# instance fields
.field private final sframe:Lorg/amazon/chime/webrtc/CryptoOptions$SFrame;

.field private final srtp:Lorg/amazon/chime/webrtc/CryptoOptions$Srtp;


# direct methods
.method private constructor <init>(ZZZZ)V
    .locals 7

    .line 91
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 92
    new-instance v6, Lorg/amazon/chime/webrtc/CryptoOptions$Srtp;

    const/4 v5, 0x0

    move-object v0, v6

    move-object v1, p0

    move v2, p1

    move v3, p2

    move v4, p3

    invoke-direct/range {v0 .. v5}, Lorg/amazon/chime/webrtc/CryptoOptions$Srtp;-><init>(Lorg/amazon/chime/webrtc/CryptoOptions;ZZZLorg/amazon/chime/webrtc/CryptoOptions$1;)V

    iput-object v6, p0, Lorg/amazon/chime/webrtc/CryptoOptions;->srtp:Lorg/amazon/chime/webrtc/CryptoOptions$Srtp;

    .line 94
    new-instance p1, Lorg/amazon/chime/webrtc/CryptoOptions$SFrame;

    const/4 p2, 0x0

    invoke-direct {p1, p0, p4, p2}, Lorg/amazon/chime/webrtc/CryptoOptions$SFrame;-><init>(Lorg/amazon/chime/webrtc/CryptoOptions;ZLorg/amazon/chime/webrtc/CryptoOptions$1;)V

    iput-object p1, p0, Lorg/amazon/chime/webrtc/CryptoOptions;->sframe:Lorg/amazon/chime/webrtc/CryptoOptions$SFrame;

    return-void
.end method

.method synthetic constructor <init>(ZZZZLorg/amazon/chime/webrtc/CryptoOptions$1;)V
    .locals 0

    .line 20
    invoke-direct {p0, p1, p2, p3, p4}, Lorg/amazon/chime/webrtc/CryptoOptions;-><init>(ZZZZ)V

    return-void
.end method

.method public static builder()Lorg/amazon/chime/webrtc/CryptoOptions$Builder;
    .locals 2

    .line 98
    new-instance v0, Lorg/amazon/chime/webrtc/CryptoOptions$Builder;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lorg/amazon/chime/webrtc/CryptoOptions$Builder;-><init>(Lorg/amazon/chime/webrtc/CryptoOptions$1;)V

    return-object v0
.end method


# virtual methods
.method public getSFrame()Lorg/amazon/chime/webrtc/CryptoOptions$SFrame;
    .locals 1

    .line 108
    iget-object v0, p0, Lorg/amazon/chime/webrtc/CryptoOptions;->sframe:Lorg/amazon/chime/webrtc/CryptoOptions$SFrame;

    return-object v0
.end method

.method public getSrtp()Lorg/amazon/chime/webrtc/CryptoOptions$Srtp;
    .locals 1

    .line 103
    iget-object v0, p0, Lorg/amazon/chime/webrtc/CryptoOptions;->srtp:Lorg/amazon/chime/webrtc/CryptoOptions$Srtp;

    return-object v0
.end method
