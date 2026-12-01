.class public final Lcz/acrobits/libsoftphone/data/Call$Statistics;
.super Ljava/lang/Object;
.source "Call.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/Call;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Statistics"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/data/Call$Statistics$Traffic;
    }
.end annotation


# instance fields
.field public avgJitter:D
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public avgRoundTripTimeInMilliseconds:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public clockRateInHertz:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public jitterBufferPacketLossPercentage:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public lastRoundTripTimeInMilliseconds:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public maxJitter:D
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public meteredAudioJitter:J
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public meteredNetworkJitter:J
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public networkPacketLossPercentage:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public traffic:Lcz/acrobits/libsoftphone/data/Call$Statistics$Traffic;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 466
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
