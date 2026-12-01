.class public Lcz/acrobits/softphone/history/HistoryGroup;
.super Ljava/util/ArrayList;
.source "HistoryGroup.java"

# interfaces
.implements Landroid/os/Parcelable;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/util/ArrayList<",
        "Lcz/acrobits/libsoftphone/event/CallEvent;",
        ">;",
        "Landroid/os/Parcelable;"
    }
.end annotation


# static fields
.field public static final CREATOR:Landroid/os/Parcelable$Creator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/os/Parcelable$Creator<",
            "Lcz/acrobits/softphone/history/HistoryGroup;",
            ">;"
        }
    .end annotation
.end field

.field private static final serialVersionUID:J = 0x5a900dbba864c320L


# instance fields
.field private mDirection:I

.field private mHasRecording:Z

.field private mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 31
    new-instance v0, Lcz/acrobits/softphone/history/HistoryGroup$1;

    invoke-direct {v0}, Lcz/acrobits/softphone/history/HistoryGroup$1;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/history/HistoryGroup;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 21
    invoke-direct {p0}, Ljava/util/ArrayList;-><init>()V

    const/4 v0, 0x0

    .line 27
    iput v0, p0, Lcz/acrobits/softphone/history/HistoryGroup;->mDirection:I

    return-void
.end method

.method private checkInfo(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 1

    .line 193
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryGroup;->size()I

    move-result v0

    if-nez v0, :cond_0

    .line 194
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDirection()I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/history/HistoryGroup;->mDirection:I

    .line 195
    :cond_0
    iget-boolean v0, p0, Lcz/acrobits/softphone/history/HistoryGroup;->mHasRecording:Z

    if-nez v0, :cond_1

    .line 196
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->hasRecording()Z

    move-result p1

    iput-boolean p1, p0, Lcz/acrobits/softphone/history/HistoryGroup;->mHasRecording:Z

    :cond_1
    return-void
.end method

.method private resetGroupInfo()V
    .locals 1

    const/4 v0, 0x0

    .line 130
    iput v0, p0, Lcz/acrobits/softphone/history/HistoryGroup;->mDirection:I

    .line 131
    iput-boolean v0, p0, Lcz/acrobits/softphone/history/HistoryGroup;->mHasRecording:Z

    const/4 v0, 0x0

    .line 132
    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryGroup;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    return-void
.end method

.method private resolveStreamParty()V
    .locals 3

    .line 246
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryGroup;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 248
    iget-object v2, p0, Lcz/acrobits/softphone/history/HistoryGroup;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    if-eqz v2, :cond_1

    iget-object v2, v2, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    if-nez v2, :cond_0

    .line 250
    :cond_1
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v1

    if-eqz v1, :cond_0

    .line 252
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/RemoteUser;->toStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/softphone/history/HistoryGroup;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    goto :goto_0

    .line 255
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryGroup;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    if-nez v0, :cond_3

    .line 256
    invoke-static {}, Lcz/acrobits/softphone/util/Utils;->createDummyStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/history/HistoryGroup;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    goto :goto_1

    .line 258
    :cond_3
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/StreamParty;->match(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    :goto_1
    return-void
.end method


# virtual methods
.method public add(ILcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 0

    .line 71
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/history/HistoryGroup;->checkInfo(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    .line 72
    invoke-super {p0, p1, p2}, Ljava/util/ArrayList;->add(ILjava/lang/Object;)V

    return-void
.end method

.method public bridge synthetic add(ILjava/lang/Object;)V
    .locals 0

    .line 21
    check-cast p2, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/history/HistoryGroup;->add(ILcz/acrobits/libsoftphone/event/CallEvent;)V

    return-void
.end method

.method public add(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 0

    .line 62
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/history/HistoryGroup;->checkInfo(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    .line 63
    invoke-super {p0, p1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    move-result p1

    return p1
.end method

.method public bridge synthetic add(Ljava/lang/Object;)Z
    .locals 0

    .line 21
    check-cast p1, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/history/HistoryGroup;->add(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result p1

    return p1
.end method

.method public describeContents()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public get(J)Lcz/acrobits/libsoftphone/event/CallEvent;
    .locals 4

    .line 101
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryGroup;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 103
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v2

    cmp-long v2, p1, v2

    if-nez v2, :cond_0

    return-object v1

    :cond_1
    const/4 p1, 0x0

    return-object p1
.end method

.method public getDirection()I
    .locals 1

    .line 232
    iget v0, p0, Lcz/acrobits/softphone/history/HistoryGroup;->mDirection:I

    return v0
.end method

.method public getStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;
    .locals 1

    .line 223
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryGroup;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    if-nez v0, :cond_0

    .line 224
    invoke-direct {p0}, Lcz/acrobits/softphone/history/HistoryGroup;->resolveStreamParty()V

    .line 225
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryGroup;->mStreamParty:Lcz/acrobits/libsoftphone/event/StreamParty;

    return-object v0
.end method

.method public isHasRecording()Z
    .locals 1

    .line 239
    iget-boolean v0, p0, Lcz/acrobits/softphone/history/HistoryGroup;->mHasRecording:Z

    return v0
.end method

.method public remove(Ljava/lang/Object;)Z
    .locals 0

    .line 80
    invoke-super {p0, p1}, Ljava/util/ArrayList;->remove(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 82
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryGroup;->updateGroupInfo()V

    :cond_0
    return p1
.end method

.method public set(ILcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/event/CallEvent;
    .locals 0

    .line 92
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/history/HistoryGroup;->checkInfo(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    .line 93
    invoke-super {p0, p1, p2}, Ljava/util/ArrayList;->set(ILjava/lang/Object;)Ljava/lang/Object;

    return-object p2
.end method

.method public bridge synthetic set(ILjava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 21
    check-cast p2, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/history/HistoryGroup;->set(ILcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p1

    return-object p1
.end method

.method public update(J)Z
    .locals 3

    .line 114
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryGroup;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 116
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v1

    cmp-long v1, p1, v1

    if-nez v1, :cond_0

    .line 118
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryGroup;->updateGroupInfo()V

    const/4 p1, 0x1

    return p1

    :cond_1
    const/4 p1, 0x0

    return p1
.end method

.method public updateGroupInfo()V
    .locals 2

    .line 138
    invoke-direct {p0}, Lcz/acrobits/softphone/history/HistoryGroup;->resetGroupInfo()V

    const/4 v0, 0x0

    .line 140
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryGroup;->size()I

    move-result v1

    if-ge v0, v1, :cond_2

    if-nez v0, :cond_0

    .line 143
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/history/HistoryGroup;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDirection()I

    move-result v1

    iput v1, p0, Lcz/acrobits/softphone/history/HistoryGroup;->mDirection:I

    .line 145
    :cond_0
    iget-boolean v1, p0, Lcz/acrobits/softphone/history/HistoryGroup;->mHasRecording:Z

    if-nez v1, :cond_1

    .line 146
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/history/HistoryGroup;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->hasRecording()Z

    move-result v1

    iput-boolean v1, p0, Lcz/acrobits/softphone/history/HistoryGroup;->mHasRecording:Z

    :cond_1
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    .line 148
    :cond_2
    invoke-direct {p0}, Lcz/acrobits/softphone/history/HistoryGroup;->resolveStreamParty()V

    return-void
.end method

.method public updateLatestEvent(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 8

    const/4 v0, 0x0

    .line 155
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/history/HistoryGroup;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 157
    invoke-virtual {v1, v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser(I)Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v2

    .line 158
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDirection()I

    move-result v3

    .line 159
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDate()Ljava/util/Date;

    move-result-object v4

    .line 161
    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser(I)Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v5

    invoke-virtual {v5}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v5

    .line 162
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDirection()I

    move-result v6

    .line 163
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDate()Ljava/util/Date;

    move-result-object v7

    if-eqz v5, :cond_3

    .line 166
    invoke-virtual {v5, v2}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v2

    if-eqz v2, :cond_3

    if-ne v6, v3, :cond_3

    sget-object v2, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    .line 168
    invoke-virtual {v2, v7, v4}, Lcz/acrobits/util/DateTimeFormatter;->isSameDay(Ljava/util/Date;Ljava/util/Date;)Z

    move-result v2

    if-eqz v2, :cond_3

    .line 170
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v2

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v4

    cmp-long v1, v2, v4

    if-eqz v1, :cond_0

    .line 171
    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/history/HistoryGroup;->add(ILcz/acrobits/libsoftphone/event/CallEvent;)V

    goto :goto_0

    .line 173
    :cond_0
    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/history/HistoryGroup;->set(ILcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 175
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryGroup;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    const/4 v2, 0x1

    if-eqz v1, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 177
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->hasRecording()Z

    move-result v1

    if-eqz v1, :cond_1

    .line 179
    iput-boolean v2, p0, Lcz/acrobits/softphone/history/HistoryGroup;->mHasRecording:Z

    goto :goto_2

    .line 182
    :cond_1
    iput-boolean v0, p0, Lcz/acrobits/softphone/history/HistoryGroup;->mHasRecording:Z

    goto :goto_1

    :cond_2
    :goto_2
    return v2

    :cond_3
    return v0
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 3

    .line 212
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryGroup;->size()I

    move-result p2

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeInt(I)V

    .line 213
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryGroup;->size()I

    move-result p2

    new-array p2, p2, [J

    const/4 v0, 0x0

    .line 214
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/HistoryGroup;->size()I

    move-result v1

    if-ge v0, v1, :cond_0

    .line 215
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/history/HistoryGroup;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v1

    aput-wide v1, p2, v0

    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    .line 216
    :cond_0
    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeLongArray([J)V

    return-void
.end method
