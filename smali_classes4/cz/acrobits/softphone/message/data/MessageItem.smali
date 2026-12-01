.class public Lcz/acrobits/softphone/message/data/MessageItem;
.super Ljava/lang/Object;
.source "MessageItem.java"


# instance fields
.field private final mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

.field private final mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

.field private mUnread:Z


# direct methods
.method public constructor <init>(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/libsoftphone/event/EventStream;)V
    .locals 1

    .line 28
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 23
    iput-boolean v0, p0, Lcz/acrobits/softphone/message/data/MessageItem;->mUnread:Z

    .line 29
    iput-object p1, p0, Lcz/acrobits/softphone/message/data/MessageItem;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    .line 30
    iput-object p2, p0, Lcz/acrobits/softphone/message/data/MessageItem;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    .line 31
    invoke-direct {p0}, Lcz/acrobits/softphone/message/data/MessageItem;->setMessageReadStatus()V

    return-void
.end method

.method private setMessageReadStatus()V
    .locals 1

    .line 38
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageItem;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageUtil;->isMessageUnread(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result v0

    iput-boolean v0, p0, Lcz/acrobits/softphone/message/data/MessageItem;->mUnread:Z

    return-void
.end method


# virtual methods
.method public getAttachmentCount()I
    .locals 1

    .line 116
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageItem;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public getContentType()Ljava/lang/String;
    .locals 2

    .line 87
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageItem;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v0

    if-lez v0, :cond_0

    .line 88
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageItem;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContentType()Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    :cond_0
    const-string v0, ""

    :goto_0
    return-object v0
.end method

.method public getDate()Ljava/util/Date;
    .locals 1

    .line 80
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/data/MessageItem;->getTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/Timestamp;->toDate()Ljava/util/Date;

    move-result-object v0

    return-object v0
.end method

.method public getDirection()I
    .locals 1

    .line 95
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageItem;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getDirection()I

    move-result v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public getEventId()J
    .locals 2

    .line 102
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageItem;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v0

    goto :goto_0

    :cond_0
    const-wide/16 v0, -0x1

    :goto_0
    return-wide v0
.end method

.method public getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;
    .locals 1

    .line 130
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageItem;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    return-object v0
.end method

.method public getMessageEvent()Lcz/acrobits/libsoftphone/event/MessageEvent;
    .locals 1

    .line 123
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageItem;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    return-object v0
.end method

.method public getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;
    .locals 2

    .line 59
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageItem;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    if-eqz v0, :cond_0

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getRemoteUser(I)Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return-object v0
.end method

.method public getRemoteUserCount()I
    .locals 1

    .line 52
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageItem;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getRemoteUserCount()I

    move-result v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public getResult()I
    .locals 1

    .line 109
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageItem;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getResult()I

    move-result v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public getStreamKey()Ljava/lang/String;
    .locals 1

    .line 45
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageItem;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    return-object v0
.end method

.method public getText()Ljava/lang/String;
    .locals 2

    .line 66
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageItem;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    if-eqz v0, :cond_0

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageUtil;->getMessageText(Lcz/acrobits/libsoftphone/event/MessageEvent;)Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->lbl_no_evnets:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    :goto_0
    return-object v0
.end method

.method public getTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;
    .locals 1

    .line 73
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageItem;->mMessageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v0

    goto :goto_0

    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageItem;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getLastEventTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v0

    :goto_0
    return-object v0
.end method

.method public isDraft()Z
    .locals 2

    .line 144
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/data/MessageItem;->getMessageEvent()Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object v0

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    .line 145
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/data/MessageItem;->getDirection()I

    move-result v0

    if-eq v0, v1, :cond_0

    .line 146
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/data/MessageItem;->getResult()I

    move-result v0

    if-nez v0, :cond_0

    .line 147
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/data/MessageItem;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageUtil;->isGroup(Lcz/acrobits/libsoftphone/event/EventStream;)Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    return v1
.end method

.method public isUnread()Z
    .locals 1

    .line 137
    iget-boolean v0, p0, Lcz/acrobits/softphone/message/data/MessageItem;->mUnread:Z

    return v0
.end method
