.class public Lcom/xodee/client/audio/audioclient/AttendeeUpdate;
.super Ljava/lang/Object;
.source "AttendeeUpdate.java"


# instance fields
.field private data:I

.field private externalUserId:Ljava/lang/String;

.field private profileId:Ljava/lang/String;


# direct methods
.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;I)V
    .locals 0

    .line 8
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 9
    iput-object p1, p0, Lcom/xodee/client/audio/audioclient/AttendeeUpdate;->profileId:Ljava/lang/String;

    .line 10
    iput-object p2, p0, Lcom/xodee/client/audio/audioclient/AttendeeUpdate;->externalUserId:Ljava/lang/String;

    .line 11
    iput p3, p0, Lcom/xodee/client/audio/audioclient/AttendeeUpdate;->data:I

    return-void
.end method


# virtual methods
.method public getData()I
    .locals 1

    .line 23
    iget v0, p0, Lcom/xodee/client/audio/audioclient/AttendeeUpdate;->data:I

    return v0
.end method

.method public getExternalUserId()Ljava/lang/String;
    .locals 1

    .line 19
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/AttendeeUpdate;->externalUserId:Ljava/lang/String;

    return-object v0
.end method

.method public getProfileId()Ljava/lang/String;
    .locals 1

    .line 15
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/AttendeeUpdate;->profileId:Ljava/lang/String;

    return-object v0
.end method
