.class public Lcz/acrobits/softphone/message/data/MessageEventList;
.super Ljava/lang/Object;
.source "MessageEventList.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/data/MessageEventList$Result;
    }
.end annotation


# static fields
.field public static final INSERT:I = 0x0

.field public static final UPDATE:I = 0x1


# instance fields
.field private final mComparator:Ljava/util/Comparator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Comparator<",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;"
        }
    .end annotation
.end field

.field private final mItems:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 34
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 35
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/data/MessageEventList;->mItems:Ljava/util/ArrayList;

    .line 36
    sget-object v0, Lcz/acrobits/softphone/message/data/MessageEventList$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/softphone/message/data/MessageEventList$$ExternalSyntheticLambda0;

    iput-object v0, p0, Lcz/acrobits/softphone/message/data/MessageEventList;->mComparator:Ljava/util/Comparator;

    return-void
.end method

.method static synthetic lambda$new$0(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/libsoftphone/event/MessageEvent;)I
    .locals 2

    .line 37
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object p0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/Timestamp;->toMilliseconds()J

    move-result-wide v0

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object p0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/Timestamp;->toMilliseconds()J

    move-result-wide p0

    sub-long/2addr v0, p0

    invoke-static {v0, v1}, Ljava/lang/Long;->signum(J)I

    move-result p0

    return p0
.end method

.method private reverseEventList([Lcz/acrobits/libsoftphone/event/Event;)Ljava/util/ArrayList;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "([",
            "Lcz/acrobits/libsoftphone/event/Event;",
            ")",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;"
        }
    .end annotation

    .line 181
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 182
    array-length v1, p1

    add-int/lit8 v1, v1, -0x1

    :goto_0
    if-ltz v1, :cond_0

    .line 183
    aget-object v2, p1, v1

    check-cast v2, Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v0, v2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    add-int/lit8 v1, v1, -0x1

    goto :goto_0

    :cond_0
    return-object v0
.end method


# virtual methods
.method public appendReversed([Lcz/acrobits/libsoftphone/event/Event;)V
    .locals 2

    .line 84
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageEventList;->mItems:Ljava/util/ArrayList;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/data/MessageEventList;->size()I

    move-result v1

    add-int/lit8 v1, v1, -0x1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/data/MessageEventList;->reverseEventList([Lcz/acrobits/libsoftphone/event/Event;)Ljava/util/ArrayList;

    move-result-object p1

    invoke-virtual {v0, v1, p1}, Ljava/util/ArrayList;->addAll(ILjava/util/Collection;)Z

    return-void
.end method

.method public clear()V
    .locals 1

    .line 174
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageEventList;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->clear()V

    return-void
.end method

.method public contains(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z
    .locals 1

    .line 153
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/data/MessageEventList;->indexOfEvent(Lcz/acrobits/libsoftphone/event/MessageEvent;)I

    move-result p1

    const/4 v0, -0x1

    if-eq p1, v0, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public get(I)Lcz/acrobits/libsoftphone/event/MessageEvent;
    .locals 1

    .line 139
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageEventList;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    return-object p1
.end method

.method public getItems()Ljava/util/ArrayList;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;"
        }
    .end annotation

    .line 44
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageEventList;->mItems:Ljava/util/ArrayList;

    return-object v0
.end method

.method public getLast()Lcz/acrobits/libsoftphone/event/MessageEvent;
    .locals 2

    .line 146
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageEventList;->mItems:Ljava/util/ArrayList;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/data/MessageEventList;->size()I

    move-result v1

    add-int/lit8 v1, v1, -0x1

    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/event/MessageEvent;

    return-object v0
.end method

.method public indexOfEvent(Lcz/acrobits/libsoftphone/event/MessageEvent;)I
    .locals 2

    .line 112
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v0

    invoke-static {v0, v1}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/data/MessageEventList;->indexOfEventWithId(Ljava/lang/Long;)I

    move-result p1

    return p1
.end method

.method public indexOfEventWithId(Ljava/lang/Long;)I
    .locals 5

    const/4 v0, 0x0

    .line 99
    :goto_0
    iget-object v1, p0, Lcz/acrobits/softphone/message/data/MessageEventList;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v1}, Ljava/util/ArrayList;->size()I

    move-result v1

    if-ge v0, v1, :cond_1

    .line 100
    iget-object v1, p0, Lcz/acrobits/softphone/message/data/MessageEventList;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v1, v0}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v1

    invoke-virtual {p1}, Ljava/lang/Long;->longValue()J

    move-result-wide v3

    cmp-long v1, v1, v3

    if-nez v1, :cond_0

    goto :goto_1

    :cond_0
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_1
    const/4 v0, -0x1

    :goto_1
    return v0
.end method

.method public insertOrUpdate(Lcz/acrobits/libsoftphone/event/MessageEvent;)I
    .locals 2

    .line 51
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/data/MessageEventList;->indexOfEvent(Lcz/acrobits/libsoftphone/event/MessageEvent;)I

    move-result v0

    if-ltz v0, :cond_0

    .line 54
    iget-object v1, p0, Lcz/acrobits/softphone/message/data/MessageEventList;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v1, v0, p1}, Ljava/util/ArrayList;->set(ILjava/lang/Object;)Ljava/lang/Object;

    const/4 p1, 0x1

    return p1

    .line 59
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageEventList;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    const/4 p1, 0x0

    return p1
.end method

.method public prependReversed([Lcz/acrobits/libsoftphone/event/Event;)V
    .locals 2

    .line 77
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageEventList;->mItems:Ljava/util/ArrayList;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/data/MessageEventList;->reverseEventList([Lcz/acrobits/libsoftphone/event/Event;)Ljava/util/ArrayList;

    move-result-object p1

    const/4 v1, 0x0

    invoke-virtual {v0, v1, p1}, Ljava/util/ArrayList;->addAll(ILjava/util/Collection;)Z

    return-void
.end method

.method public reloadFromDescending([Lcz/acrobits/libsoftphone/event/Event;)V
    .locals 3

    .line 68
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageEventList;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->clear()V

    .line 69
    array-length v0, p1

    add-int/lit8 v0, v0, -0x1

    :goto_0
    if-ltz v0, :cond_0

    .line 70
    iget-object v1, p0, Lcz/acrobits/softphone/message/data/MessageEventList;->mItems:Ljava/util/ArrayList;

    aget-object v2, p1, v0

    check-cast v2, Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v1, v2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    add-int/lit8 v0, v0, -0x1

    goto :goto_0

    :cond_0
    return-void
.end method

.method public remove(I)V
    .locals 1

    .line 91
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageEventList;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->remove(I)Ljava/lang/Object;

    return-void
.end method

.method public remove(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z
    .locals 2

    .line 132
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v0

    invoke-static {v0, v1}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/data/MessageEventList;->removeEventWithId(Ljava/lang/Long;)Z

    move-result p1

    return p1
.end method

.method public removeEventWithId(Ljava/lang/Long;)Z
    .locals 1

    .line 119
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/data/MessageEventList;->indexOfEventWithId(Ljava/lang/Long;)I

    move-result p1

    const/4 v0, -0x1

    if-eq p1, v0, :cond_0

    .line 122
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageEventList;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->remove(I)Ljava/lang/Object;

    const/4 p1, 0x1

    return p1

    :cond_0
    const/4 p1, 0x0

    return p1
.end method

.method public size()I
    .locals 1

    .line 160
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageEventList;->mItems:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v0

    return v0
.end method

.method public sortByTimeStamp()V
    .locals 2

    .line 167
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/MessageEventList;->mItems:Ljava/util/ArrayList;

    iget-object v1, p0, Lcz/acrobits/softphone/message/data/MessageEventList;->mComparator:Ljava/util/Comparator;

    invoke-static {v0, v1}, Ljava/util/Collections;->sort(Ljava/util/List;Ljava/util/Comparator;)V

    return-void
.end method
