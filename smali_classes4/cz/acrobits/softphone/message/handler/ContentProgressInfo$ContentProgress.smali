.class public Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;
.super Ljava/lang/Object;
.source "ContentProgressInfo.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/handler/ContentProgressInfo;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "ContentProgress"
.end annotation


# instance fields
.field private final mAttachmentsProgress:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/Long;",
            "Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;",
            ">;"
        }
    .end annotation
.end field

.field private mCurrentProgress:J

.field private final mEventId:J

.field private mTotalProgress:J


# direct methods
.method static bridge synthetic -$$Nest$mupdate(Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->update(Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;)V

    return-void
.end method

.method public constructor <init>(J)V
    .locals 2

    .line 81
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-wide/16 v0, 0x0

    .line 74
    iput-wide v0, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->mTotalProgress:J

    .line 75
    iput-wide v0, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->mCurrentProgress:J

    .line 76
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->mAttachmentsProgress:Ljava/util/Map;

    .line 82
    iput-wide p1, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->mEventId:J

    return-void
.end method

.method private update(Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;)V
    .locals 4

    .line 145
    iget-object v0, p1, Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;->event:Lcz/acrobits/libsoftphone/event/Event;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/Event;->getEventId()J

    move-result-wide v0

    iget-wide v2, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->mEventId:J

    cmp-long v0, v0, v2

    if-eqz v0, :cond_0

    return-void

    .line 148
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->mAttachmentsProgress:Ljava/util/Map;

    iget-wide v1, p1, Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;->id:J

    invoke-static {v1, v2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v1

    invoke-interface {v0, v1, p1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 149
    invoke-direct {p0}, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->updateCurrentProgress()V

    .line 150
    invoke-direct {p0}, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->updateTotalProgress()V

    return-void
.end method

.method private updateCurrentProgress()V
    .locals 6

    const-wide/16 v0, 0x0

    .line 117
    iput-wide v0, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->mCurrentProgress:J

    .line 118
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->mAttachmentsProgress:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;

    .line 119
    iget-wide v2, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->mCurrentProgress:J

    iget-wide v4, v1, Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;->progress:J

    add-long/2addr v2, v4

    iput-wide v2, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->mCurrentProgress:J

    goto :goto_0

    :cond_0
    return-void
.end method

.method private updateTotalProgress()V
    .locals 7

    .line 126
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->mAttachmentsProgress:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 129
    :cond_0
    iget-wide v0, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->mTotalProgress:J

    const-wide/16 v2, 0x0

    cmp-long v0, v0, v2

    if-nez v0, :cond_1

    .line 131
    new-instance v0, Ljava/util/ArrayList;

    iget-object v1, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->mAttachmentsProgress:Ljava/util/Map;

    invoke-interface {v1}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(Ljava/util/Collection;)V

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;->event:Lcz/acrobits/libsoftphone/event/Event;

    check-cast v0, Lcz/acrobits/libsoftphone/event/MessageEvent;

    .line 133
    :goto_0
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v2

    if-ge v1, v2, :cond_1

    .line 135
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v2

    .line 136
    iget-wide v3, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->mTotalProgress:J

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContentLength()J

    move-result-wide v5

    add-long/2addr v3, v5

    iput-wide v3, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->mTotalProgress:J

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_1
    return-void
.end method


# virtual methods
.method public getAttachmentProgress(Ljava/lang/Long;)Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;
    .locals 1

    .line 110
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->mAttachmentsProgress:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;

    return-object p1
.end method

.method public getAttachmentsProgress()Ljava/util/Map;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Ljava/lang/Long;",
            "Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;",
            ">;"
        }
    .end annotation

    .line 103
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->mAttachmentsProgress:Ljava/util/Map;

    invoke-static {v0}, Ljava/util/Collections;->unmodifiableMap(Ljava/util/Map;)Ljava/util/Map;

    move-result-object v0

    return-object v0
.end method

.method public getGeneralProgress()I
    .locals 6

    .line 96
    iget-wide v0, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->mTotalProgress:J

    const-wide/16 v2, 0x0

    cmp-long v2, v0, v2

    if-lez v2, :cond_0

    const-wide/16 v2, 0x64

    iget-wide v4, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->mCurrentProgress:J

    mul-long/2addr v4, v2

    div-long/2addr v4, v0

    long-to-int v0, v4

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isInProgress()Z
    .locals 4

    .line 89
    iget-wide v0, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->mCurrentProgress:J

    iget-wide v2, p0, Lcz/acrobits/softphone/message/handler/ContentProgressInfo$ContentProgress;->mTotalProgress:J

    cmp-long v0, v0, v2

    if-gez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
