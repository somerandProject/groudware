.class public Lorg/amazon/chime/webrtc/NetworkChangeDetector$NetworkInformation;
.super Ljava/lang/Object;
.source "NetworkChangeDetector.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lorg/amazon/chime/webrtc/NetworkChangeDetector;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "NetworkInformation"
.end annotation


# instance fields
.field public final handle:J

.field public final ipAddresses:[Lorg/amazon/chime/webrtc/NetworkChangeDetector$IPAddress;

.field public final name:Ljava/lang/String;

.field public final type:Lorg/amazon/chime/webrtc/NetworkChangeDetector$ConnectionType;

.field public final underlyingTypeForVpn:Lorg/amazon/chime/webrtc/NetworkChangeDetector$ConnectionType;


# direct methods
.method public constructor <init>(Ljava/lang/String;Lorg/amazon/chime/webrtc/NetworkChangeDetector$ConnectionType;Lorg/amazon/chime/webrtc/NetworkChangeDetector$ConnectionType;J[Lorg/amazon/chime/webrtc/NetworkChangeDetector$IPAddress;)V
    .locals 0

    .line 56
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 57
    iput-object p1, p0, Lorg/amazon/chime/webrtc/NetworkChangeDetector$NetworkInformation;->name:Ljava/lang/String;

    .line 58
    iput-object p2, p0, Lorg/amazon/chime/webrtc/NetworkChangeDetector$NetworkInformation;->type:Lorg/amazon/chime/webrtc/NetworkChangeDetector$ConnectionType;

    .line 59
    iput-object p3, p0, Lorg/amazon/chime/webrtc/NetworkChangeDetector$NetworkInformation;->underlyingTypeForVpn:Lorg/amazon/chime/webrtc/NetworkChangeDetector$ConnectionType;

    .line 60
    iput-wide p4, p0, Lorg/amazon/chime/webrtc/NetworkChangeDetector$NetworkInformation;->handle:J

    .line 61
    iput-object p6, p0, Lorg/amazon/chime/webrtc/NetworkChangeDetector$NetworkInformation;->ipAddresses:[Lorg/amazon/chime/webrtc/NetworkChangeDetector$IPAddress;

    return-void
.end method

.method private getConnectionType()Lorg/amazon/chime/webrtc/NetworkChangeDetector$ConnectionType;
    .locals 1

    .line 71
    iget-object v0, p0, Lorg/amazon/chime/webrtc/NetworkChangeDetector$NetworkInformation;->type:Lorg/amazon/chime/webrtc/NetworkChangeDetector$ConnectionType;

    return-object v0
.end method

.method private getHandle()J
    .locals 2

    .line 81
    iget-wide v0, p0, Lorg/amazon/chime/webrtc/NetworkChangeDetector$NetworkInformation;->handle:J

    return-wide v0
.end method

.method private getIpAddresses()[Lorg/amazon/chime/webrtc/NetworkChangeDetector$IPAddress;
    .locals 1

    .line 66
    iget-object v0, p0, Lorg/amazon/chime/webrtc/NetworkChangeDetector$NetworkInformation;->ipAddresses:[Lorg/amazon/chime/webrtc/NetworkChangeDetector$IPAddress;

    return-object v0
.end method

.method private getName()Ljava/lang/String;
    .locals 1

    .line 86
    iget-object v0, p0, Lorg/amazon/chime/webrtc/NetworkChangeDetector$NetworkInformation;->name:Ljava/lang/String;

    return-object v0
.end method

.method private getUnderlyingConnectionTypeForVpn()Lorg/amazon/chime/webrtc/NetworkChangeDetector$ConnectionType;
    .locals 1

    .line 76
    iget-object v0, p0, Lorg/amazon/chime/webrtc/NetworkChangeDetector$NetworkInformation;->underlyingTypeForVpn:Lorg/amazon/chime/webrtc/NetworkChangeDetector$ConnectionType;

    return-object v0
.end method
