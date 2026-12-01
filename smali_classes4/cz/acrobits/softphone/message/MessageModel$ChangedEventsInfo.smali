.class Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;
.super Ljava/lang/Object;
.source "MessageModel.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/MessageModel;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "ChangedEventsInfo"
.end annotation


# instance fields
.field private final mChangedEvents:Ljava/util/LinkedHashSet;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/LinkedHashSet<",
            "Ljava/lang/Long;",
            ">;"
        }
    .end annotation
.end field

.field public many:Z


# direct methods
.method private constructor <init>()V
    .locals 1

    .line 83
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 87
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;->mChangedEvents:Ljava/util/LinkedHashSet;

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo-IA;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;-><init>()V

    return-void
.end method


# virtual methods
.method public add(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;)V
    .locals 5

    .line 93
    iget-boolean v0, p0, Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;->many:Z

    if-eqz v0, :cond_0

    return-void

    .line 98
    :cond_0
    iget-boolean v0, p1, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->many:Z

    if-eqz v0, :cond_1

    const/4 p1, 0x1

    .line 100
    iput-boolean p1, p0, Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;->many:Z

    .line 101
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;->mChangedEvents:Ljava/util/LinkedHashSet;

    invoke-virtual {p1}, Ljava/util/LinkedHashSet;->clear()V

    goto :goto_1

    .line 104
    :cond_1
    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->eventIds:[J

    array-length v0, p1

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_2

    aget-wide v2, p1, v1

    .line 105
    iget-object v4, p0, Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;->mChangedEvents:Ljava/util/LinkedHashSet;

    invoke-static {v2, v3}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v2

    invoke-virtual {v4, v2}, Ljava/util/LinkedHashSet;->add(Ljava/lang/Object;)Z

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_2
    :goto_1
    return-void
.end method

.method public clear()V
    .locals 1

    const/4 v0, 0x0

    .line 112
    iput-boolean v0, p0, Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;->many:Z

    .line 113
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;->mChangedEvents:Ljava/util/LinkedHashSet;

    invoke-virtual {v0}, Ljava/util/LinkedHashSet;->clear()V

    return-void
.end method

.method public getChangedEventIds()[Ljava/lang/Long;
    .locals 2

    .line 129
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;->mChangedEvents:Ljava/util/LinkedHashSet;

    const/4 v1, 0x0

    new-array v1, v1, [Ljava/lang/Long;

    invoke-virtual {v0, v1}, Ljava/util/LinkedHashSet;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Ljava/lang/Long;

    return-object v0
.end method

.method public hasChanges()Z
    .locals 1

    .line 120
    iget-boolean v0, p0, Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;->many:Z

    if-nez v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;->mChangedEvents:Ljava/util/LinkedHashSet;

    invoke-virtual {v0}, Ljava/util/LinkedHashSet;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v0, 0x1

    :goto_1
    return v0
.end method
