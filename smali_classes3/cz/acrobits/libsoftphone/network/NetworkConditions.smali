.class public final Lcz/acrobits/libsoftphone/network/NetworkConditions;
.super Ljava/lang/Object;
.source "NetworkConditions.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/network/NetworkConditions$RoundTrip;
    }
.end annotation


# instance fields
.field public networkType:Lcz/acrobits/libsoftphone/network/Network;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public packetLossPercentage:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public roundTrip:Lcz/acrobits/libsoftphone/network/NetworkConditions$RoundTrip;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 34
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 36
    iput v0, p0, Lcz/acrobits/libsoftphone/network/NetworkConditions;->packetLossPercentage:I

    return-void
.end method
