.class public final Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;
.super Lcz/acrobits/ali/PeerAddress;
.source "ResolvedPeerAddress.java"


# instance fields
.field private mBidiEnd:Ljava/lang/String;

.field private mBidiStart:Ljava/lang/String;


# direct methods
.method public constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 40
    invoke-direct {p0}, Lcz/acrobits/ali/PeerAddress;-><init>()V

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;)V
    .locals 0

    .line 51
    invoke-direct {p0, p1}, Lcz/acrobits/ali/PeerAddress;-><init>(Ljava/lang/String;)V

    return-void
.end method

.method private native getHumanReadableRaw()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private native setRaw(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public native getCountryCode()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getCountryIso2()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getCountryOlympicCode()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getCountryTitle()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getE164()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public getHumanReadable()Ljava/lang/String;
    .locals 2

    .line 102
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    iget-object v1, p0, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->mBidiStart:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->getHumanReadableRaw()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->mBidiEnd:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public native getRegionalPrefix()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native isCountryResolved()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public set(Ljava/lang/String;)V
    .locals 2

    .line 64
    invoke-static {p1}, Lcz/acrobits/ali/Util;->getStartingBidirectionalMarkers(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const-string v1, ""

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/badge/BadgeInfo$$ExternalSyntheticBackport0;->m(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->mBidiStart:Ljava/lang/String;

    .line 65
    invoke-static {p1}, Lcz/acrobits/ali/Util;->getEndingBidirectionalMarkers(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/badge/BadgeInfo$$ExternalSyntheticBackport0;->m(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->mBidiEnd:Ljava/lang/String;

    .line 66
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->setRaw(Ljava/lang/String;)V

    return-void
.end method
