.class public Lcom/xodee/client/video/DataMessage;
.super Ljava/lang/Object;
.source "DataMessage.java"


# instance fields
.field private data:[B

.field private senderAttendeeId:Ljava/lang/String;

.field private senderExternalUserId:Ljava/lang/String;

.field private throttled:Z

.field private timestampMs:J

.field private topic:Ljava/lang/String;


# direct methods
.method public constructor <init>(JLjava/lang/String;[BLjava/lang/String;Ljava/lang/String;Z)V
    .locals 0

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 17
    iput-wide p1, p0, Lcom/xodee/client/video/DataMessage;->timestampMs:J

    .line 18
    iput-object p3, p0, Lcom/xodee/client/video/DataMessage;->topic:Ljava/lang/String;

    .line 19
    iput-object p4, p0, Lcom/xodee/client/video/DataMessage;->data:[B

    .line 20
    iput-object p5, p0, Lcom/xodee/client/video/DataMessage;->senderAttendeeId:Ljava/lang/String;

    .line 21
    iput-object p6, p0, Lcom/xodee/client/video/DataMessage;->senderExternalUserId:Ljava/lang/String;

    .line 22
    iput-boolean p7, p0, Lcom/xodee/client/video/DataMessage;->throttled:Z

    return-void
.end method


# virtual methods
.method public getData()[B
    .locals 1

    .line 34
    iget-object v0, p0, Lcom/xodee/client/video/DataMessage;->data:[B

    return-object v0
.end method

.method public getSenderAttendeeId()Ljava/lang/String;
    .locals 1

    .line 38
    iget-object v0, p0, Lcom/xodee/client/video/DataMessage;->senderAttendeeId:Ljava/lang/String;

    return-object v0
.end method

.method public getSenderExternalUserId()Ljava/lang/String;
    .locals 1

    .line 42
    iget-object v0, p0, Lcom/xodee/client/video/DataMessage;->senderExternalUserId:Ljava/lang/String;

    return-object v0
.end method

.method public getThrottled()Z
    .locals 1

    .line 46
    iget-boolean v0, p0, Lcom/xodee/client/video/DataMessage;->throttled:Z

    return v0
.end method

.method public getTimestampMs()J
    .locals 2

    .line 26
    iget-wide v0, p0, Lcom/xodee/client/video/DataMessage;->timestampMs:J

    return-wide v0
.end method

.method public getTopic()Ljava/lang/String;
    .locals 1

    .line 30
    iget-object v0, p0, Lcom/xodee/client/video/DataMessage;->topic:Ljava/lang/String;

    return-object v0
.end method
