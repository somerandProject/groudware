.class public Lcz/acrobits/softphone/message/data/NotificationGroup;
.super Ljava/lang/Object;
.source "NotificationGroup.java"


# instance fields
.field private mCount:I

.field private final mStreamKey:Ljava/lang/String;

.field private final mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

.field private final mStyle:Landroidx/core/app/NotificationCompat$InboxStyle;

.field private final mText:Ljava/lang/String;

.field private final mTitle:Ljava/lang/String;


# direct methods
.method public constructor <init>(Landroidx/core/app/NotificationCompat$InboxStyle;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;)V
    .locals 0

    .line 21
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 22
    iput-object p1, p0, Lcz/acrobits/softphone/message/data/NotificationGroup;->mStyle:Landroidx/core/app/NotificationCompat$InboxStyle;

    .line 23
    iput-object p2, p0, Lcz/acrobits/softphone/message/data/NotificationGroup;->mTitle:Ljava/lang/String;

    .line 24
    iput-object p3, p0, Lcz/acrobits/softphone/message/data/NotificationGroup;->mText:Ljava/lang/String;

    .line 25
    iput-object p4, p0, Lcz/acrobits/softphone/message/data/NotificationGroup;->mStreamKey:Ljava/lang/String;

    const/4 p1, 0x1

    .line 26
    iput p1, p0, Lcz/acrobits/softphone/message/data/NotificationGroup;->mCount:I

    .line 27
    iput-object p5, p0, Lcz/acrobits/softphone/message/data/NotificationGroup;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    return-void
.end method


# virtual methods
.method public getCount()I
    .locals 1

    .line 69
    iget v0, p0, Lcz/acrobits/softphone/message/data/NotificationGroup;->mCount:I

    return v0
.end method

.method public getStreamKey()Ljava/lang/String;
    .locals 1

    .line 62
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/NotificationGroup;->mStreamKey:Ljava/lang/String;

    return-object v0
.end method

.method public getStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;
    .locals 1

    .line 76
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/NotificationGroup;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    return-object v0
.end method

.method public getStyle()Landroidx/core/app/NotificationCompat$InboxStyle;
    .locals 1

    .line 41
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/NotificationGroup;->mStyle:Landroidx/core/app/NotificationCompat$InboxStyle;

    return-object v0
.end method

.method public getText()Ljava/lang/String;
    .locals 1

    .line 55
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/NotificationGroup;->mText:Ljava/lang/String;

    return-object v0
.end method

.method public getTitle()Ljava/lang/String;
    .locals 1

    .line 48
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/NotificationGroup;->mTitle:Ljava/lang/String;

    return-object v0
.end method

.method public incrementCount()V
    .locals 1

    .line 34
    iget v0, p0, Lcz/acrobits/softphone/message/data/NotificationGroup;->mCount:I

    add-int/lit8 v0, v0, 0x1

    iput v0, p0, Lcz/acrobits/softphone/message/data/NotificationGroup;->mCount:I

    return-void
.end method
