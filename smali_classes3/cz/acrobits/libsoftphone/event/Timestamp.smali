.class public Lcz/acrobits/libsoftphone/event/Timestamp;
.super Ljava/lang/Object;
.source "Timestamp.java"


# instance fields
.field public value:D
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>(D)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 45
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 46
    iput-wide p1, p0, Lcz/acrobits/libsoftphone/event/Timestamp;->value:D

    return-void
.end method

.method public static fromDate(Ljava/util/Date;)Lcz/acrobits/libsoftphone/event/Timestamp;
    .locals 2

    .line 59
    invoke-virtual {p0}, Ljava/util/Date;->getTime()J

    move-result-wide v0

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/event/Timestamp;->fromMilliseconds(J)Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object p0

    return-object p0
.end method

.method public static native fromMicroseconds(J)Lcz/acrobits/libsoftphone/event/Timestamp;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static fromMilliseconds(J)Lcz/acrobits/libsoftphone/event/Timestamp;
    .locals 2

    const-wide/16 v0, 0x3e8

    mul-long/2addr p0, v0

    .line 105
    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/event/Timestamp;->fromMicroseconds(J)Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public toDate()Ljava/util/Date;
    .locals 3

    .line 75
    new-instance v0, Ljava/util/Date;

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/Timestamp;->toMilliseconds()J

    move-result-wide v1

    invoke-direct {v0, v1, v2}, Ljava/util/Date;-><init>(J)V

    return-object v0
.end method

.method public native toMicroseconds()J
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public toMilliseconds()J
    .locals 4

    .line 122
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/Timestamp;->toMicroseconds()J

    move-result-wide v0

    const-wide/16 v2, 0x1f4

    add-long/2addr v0, v2

    const-wide/16 v2, 0x3e8

    div-long/2addr v0, v2

    return-wide v0
.end method
