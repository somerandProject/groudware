.class public Lorg/amazon/chime/webrtc/RtpParameters;
.super Ljava/lang/Object;
.source "RtpParameters.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lorg/amazon/chime/webrtc/RtpParameters$HeaderExtension;,
        Lorg/amazon/chime/webrtc/RtpParameters$Rtcp;,
        Lorg/amazon/chime/webrtc/RtpParameters$Codec;,
        Lorg/amazon/chime/webrtc/RtpParameters$Encoding;,
        Lorg/amazon/chime/webrtc/RtpParameters$DegradationPreference;
    }
.end annotation


# instance fields
.field public final codecs:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lorg/amazon/chime/webrtc/RtpParameters$Codec;",
            ">;"
        }
    .end annotation
.end field

.field public degradationPreference:Lorg/amazon/chime/webrtc/RtpParameters$DegradationPreference;

.field public final encodings:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lorg/amazon/chime/webrtc/RtpParameters$Encoding;",
            ">;"
        }
    .end annotation
.end field

.field private final headerExtensions:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lorg/amazon/chime/webrtc/RtpParameters$HeaderExtension;",
            ">;"
        }
    .end annotation
.end field

.field private final rtcp:Lorg/amazon/chime/webrtc/RtpParameters$Rtcp;

.field public final transactionId:Ljava/lang/String;


# direct methods
.method constructor <init>(Ljava/lang/String;Lorg/amazon/chime/webrtc/RtpParameters$DegradationPreference;Lorg/amazon/chime/webrtc/RtpParameters$Rtcp;Ljava/util/List;Ljava/util/List;Ljava/util/List;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Lorg/amazon/chime/webrtc/RtpParameters$DegradationPreference;",
            "Lorg/amazon/chime/webrtc/RtpParameters$Rtcp;",
            "Ljava/util/List<",
            "Lorg/amazon/chime/webrtc/RtpParameters$HeaderExtension;",
            ">;",
            "Ljava/util/List<",
            "Lorg/amazon/chime/webrtc/RtpParameters$Encoding;",
            ">;",
            "Ljava/util/List<",
            "Lorg/amazon/chime/webrtc/RtpParameters$Codec;",
            ">;)V"
        }
    .end annotation

    .line 292
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 293
    iput-object p1, p0, Lorg/amazon/chime/webrtc/RtpParameters;->transactionId:Ljava/lang/String;

    .line 294
    iput-object p2, p0, Lorg/amazon/chime/webrtc/RtpParameters;->degradationPreference:Lorg/amazon/chime/webrtc/RtpParameters$DegradationPreference;

    .line 295
    iput-object p3, p0, Lorg/amazon/chime/webrtc/RtpParameters;->rtcp:Lorg/amazon/chime/webrtc/RtpParameters$Rtcp;

    .line 296
    iput-object p4, p0, Lorg/amazon/chime/webrtc/RtpParameters;->headerExtensions:Ljava/util/List;

    .line 297
    iput-object p5, p0, Lorg/amazon/chime/webrtc/RtpParameters;->encodings:Ljava/util/List;

    .line 298
    iput-object p6, p0, Lorg/amazon/chime/webrtc/RtpParameters;->codecs:Ljava/util/List;

    return-void
.end method


# virtual methods
.method getCodecs()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lorg/amazon/chime/webrtc/RtpParameters$Codec;",
            ">;"
        }
    .end annotation

    .line 328
    iget-object v0, p0, Lorg/amazon/chime/webrtc/RtpParameters;->codecs:Ljava/util/List;

    return-object v0
.end method

.method getDegradationPreference()Lorg/amazon/chime/webrtc/RtpParameters$DegradationPreference;
    .locals 1

    .line 308
    iget-object v0, p0, Lorg/amazon/chime/webrtc/RtpParameters;->degradationPreference:Lorg/amazon/chime/webrtc/RtpParameters$DegradationPreference;

    return-object v0
.end method

.method getEncodings()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lorg/amazon/chime/webrtc/RtpParameters$Encoding;",
            ">;"
        }
    .end annotation

    .line 323
    iget-object v0, p0, Lorg/amazon/chime/webrtc/RtpParameters;->encodings:Ljava/util/List;

    return-object v0
.end method

.method public getHeaderExtensions()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lorg/amazon/chime/webrtc/RtpParameters$HeaderExtension;",
            ">;"
        }
    .end annotation

    .line 318
    iget-object v0, p0, Lorg/amazon/chime/webrtc/RtpParameters;->headerExtensions:Ljava/util/List;

    return-object v0
.end method

.method public getRtcp()Lorg/amazon/chime/webrtc/RtpParameters$Rtcp;
    .locals 1

    .line 313
    iget-object v0, p0, Lorg/amazon/chime/webrtc/RtpParameters;->rtcp:Lorg/amazon/chime/webrtc/RtpParameters$Rtcp;

    return-object v0
.end method

.method getTransactionId()Ljava/lang/String;
    .locals 1

    .line 303
    iget-object v0, p0, Lorg/amazon/chime/webrtc/RtpParameters;->transactionId:Ljava/lang/String;

    return-object v0
.end method
