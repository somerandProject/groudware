.class public interface abstract Lorg/amazon/chime/webrtc/NetworkChangeDetector;
.super Ljava/lang/Object;
.source "NetworkChangeDetector.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lorg/amazon/chime/webrtc/NetworkChangeDetector$Observer;,
        Lorg/amazon/chime/webrtc/NetworkChangeDetector$NetworkInformation;,
        Lorg/amazon/chime/webrtc/NetworkChangeDetector$IPAddress;,
        Lorg/amazon/chime/webrtc/NetworkChangeDetector$ConnectionType;
    }
.end annotation


# virtual methods
.method public abstract destroy()V
.end method

.method public abstract getActiveNetworkList()Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lorg/amazon/chime/webrtc/NetworkChangeDetector$NetworkInformation;",
            ">;"
        }
    .end annotation
.end method

.method public abstract getCurrentConnectionType()Lorg/amazon/chime/webrtc/NetworkChangeDetector$ConnectionType;
.end method

.method public abstract supportNetworkCallback()Z
.end method
