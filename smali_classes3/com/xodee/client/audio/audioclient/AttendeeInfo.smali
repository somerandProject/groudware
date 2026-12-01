.class public Lcom/xodee/client/audio/audioclient/AttendeeInfo;
.super Ljava/lang/Object;
.source "AttendeeInfo.java"


# instance fields
.field private final attendeeId:Ljava/lang/String;

.field private final externalUserId:Ljava/lang/String;


# direct methods
.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;)V
    .locals 0

    .line 8
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 9
    iput-object p1, p0, Lcom/xodee/client/audio/audioclient/AttendeeInfo;->attendeeId:Ljava/lang/String;

    .line 10
    iput-object p2, p0, Lcom/xodee/client/audio/audioclient/AttendeeInfo;->externalUserId:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public getAttendeeId()Ljava/lang/String;
    .locals 1

    .line 14
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/AttendeeInfo;->attendeeId:Ljava/lang/String;

    return-object v0
.end method

.method public getExternalUserId()Ljava/lang/String;
    .locals 1

    .line 18
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/AttendeeInfo;->externalUserId:Ljava/lang/String;

    return-object v0
.end method
