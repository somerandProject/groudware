.class public Lcz/acrobits/libsoftphone/network/SipMessage;
.super Ljava/lang/Object;
.source "SipMessage.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/network/SipMessage$Direction;
    }
.end annotation


# instance fields
.field public mDirection:Lcz/acrobits/libsoftphone/network/SipMessage$Direction;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public mLocalAddress:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public mMessage:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public mRemoteAddress:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public mUnixTimestampInMicroseconds:J
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 30
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-wide/16 v0, 0x0

    .line 32
    iput-wide v0, p0, Lcz/acrobits/libsoftphone/network/SipMessage;->mUnixTimestampInMicroseconds:J

    .line 34
    sget-object v0, Lcz/acrobits/libsoftphone/network/SipMessage$Direction;->Unspecified:Lcz/acrobits/libsoftphone/network/SipMessage$Direction;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/network/SipMessage;->mDirection:Lcz/acrobits/libsoftphone/network/SipMessage$Direction;

    return-void
.end method
