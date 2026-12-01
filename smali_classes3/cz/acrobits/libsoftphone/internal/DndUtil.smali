.class public Lcz/acrobits/libsoftphone/internal/DndUtil;
.super Ljava/lang/Object;
.source "DndUtil.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/DndUtil$Api21;,
        Lcz/acrobits/libsoftphone/internal/DndUtil$Api28;,
        Lcz/acrobits/libsoftphone/internal/DndUtil$Api23;
    }
.end annotation


# static fields
.field private static final API:Lcz/acrobits/libsoftphone/internal/DndUtil$Api21;

.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static bridge synthetic -$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;
    .locals 1

    sget-object v0, Lcz/acrobits/libsoftphone/internal/DndUtil;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method static bridge synthetic -$$Nest$smisRepeatCaller(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/DndUtil;->isRepeatCaller(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result p0

    return p0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 37
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/DndUtil;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/DndUtil;->LOG:Lcz/acrobits/ali/Log;

    .line 281
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/4 v1, 0x0

    const/16 v2, 0x1c

    if-lt v0, v2, :cond_0

    new-instance v0, Lcz/acrobits/libsoftphone/internal/DndUtil$Api28;

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/internal/DndUtil$Api28;-><init>(Lcz/acrobits/libsoftphone/internal/DndUtil$Api28-IA;)V

    goto :goto_0

    .line 282
    :cond_0
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x17

    if-lt v0, v2, :cond_1

    new-instance v0, Lcz/acrobits/libsoftphone/internal/DndUtil$Api23;

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/internal/DndUtil$Api23;-><init>(Lcz/acrobits/libsoftphone/internal/DndUtil$Api23-IA;)V

    goto :goto_0

    :cond_1
    new-instance v0, Lcz/acrobits/libsoftphone/internal/DndUtil$Api21;

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/internal/DndUtil$Api21;-><init>(Lcz/acrobits/libsoftphone/internal/DndUtil$Api21-IA;)V

    :goto_0
    sput-object v0, Lcz/acrobits/libsoftphone/internal/DndUtil;->API:Lcz/acrobits/libsoftphone/internal/DndUtil$Api21;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 33
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static canRequestDndAccess()Z
    .locals 1

    .line 321
    sget-object v0, Lcz/acrobits/libsoftphone/internal/DndUtil;->API:Lcz/acrobits/libsoftphone/internal/DndUtil$Api21;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/DndUtil$Api21;->canRequestDndAccess()Z

    move-result v0

    return v0
.end method

.method public static hasDndAccess()Z
    .locals 1

    .line 311
    sget-object v0, Lcz/acrobits/libsoftphone/internal/DndUtil;->API:Lcz/acrobits/libsoftphone/internal/DndUtil$Api21;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/DndUtil$Api21;->hasDndAccess()Z

    move-result v0

    return v0
.end method

.method public static isDndOn()Z
    .locals 1

    .line 293
    sget-object v0, Lcz/acrobits/libsoftphone/internal/DndUtil;->API:Lcz/acrobits/libsoftphone/internal/DndUtil$Api21;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/DndUtil$Api21;->isDndOn()Z

    move-result v0

    return v0
.end method

.method private static isPriorityCall(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 1

    .line 300
    sget-object v0, Lcz/acrobits/libsoftphone/internal/DndUtil;->API:Lcz/acrobits/libsoftphone/internal/DndUtil$Api21;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/internal/DndUtil$Api21;->isPriorityCall(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result p0

    return p0
.end method

.method public static isPriorityNumberCalling()Z
    .locals 1

    .line 342
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getCurrentIncomingCallEvent()Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object v0

    .line 343
    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/DndUtil;->isPriorityCall(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    return v0
.end method

.method private static isRepeatCaller(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 7

    .line 354
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDirection()I

    move-result v0

    const/4 v1, 0x0

    const/4 v2, 0x1

    .line 366
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    if-ne v0, v2, :cond_1

    .line 354
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUserCount()I

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    .line 357
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v0

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v4, v0

    check-cast v4, Lcz/acrobits/libsoftphone/event/RemoteUser;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v0

    .line 359
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v4

    .line 360
    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/event/Timestamp;->toDate()Ljava/util/Date;

    move-result-object v4

    .line 361
    invoke-static {v4}, Lj$/util/DateRetargetClass;->toInstant(Ljava/util/Date;)Lj$/time/Instant;

    move-result-object v4

    const-wide/16 v5, 0xf

    .line 362
    invoke-static {v5, v6}, Lj$/time/Duration;->ofMinutes(J)Lj$/time/Duration;

    move-result-object v5

    invoke-virtual {v4, v5}, Lj$/time/Instant;->minus(Lj$/time/temporal/TemporalAmount;)Lj$/time/Instant;

    move-result-object v4

    .line 363
    invoke-virtual {v4}, Lj$/time/Instant;->toEpochMilli()J

    move-result-wide v4

    .line 358
    invoke-static {v4, v5}, Lcz/acrobits/libsoftphone/event/Timestamp;->fromMilliseconds(J)Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v4

    .line 365
    new-instance v5, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;

    invoke-direct {v5}, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;-><init>()V

    .line 366
    iput-object v3, v5, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->directionMask:Ljava/lang/Integer;

    .line 367
    iput-object v0, v5, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->remoteUserPattern:Ljava/lang/String;

    .line 368
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->getTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object p0

    iput-object p0, v5, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->olderThan:Lcz/acrobits/libsoftphone/event/Timestamp;

    .line 369
    iput-object v4, v5, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->newerThan:Lcz/acrobits/libsoftphone/event/Timestamp;

    .line 371
    new-instance p0, Lcz/acrobits/libsoftphone/event/history/EventPaging;

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/event/history/EventPaging;-><init>()V

    .line 372
    iput-object v3, p0, Lcz/acrobits/libsoftphone/event/history/EventPaging;->limit:Ljava/lang/Integer;

    .line 374
    invoke-static {v5, p0}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;Lcz/acrobits/libsoftphone/event/history/EventPaging;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object p0

    iget p0, p0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->totalCount:I

    if-lez p0, :cond_1

    move v1, v2

    :cond_1
    :goto_0
    return v1
.end method

.method public static requestDndAccess()V
    .locals 1

    .line 331
    sget-object v0, Lcz/acrobits/libsoftphone/internal/DndUtil;->API:Lcz/acrobits/libsoftphone/internal/DndUtil$Api21;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/DndUtil$Api21;->requestDndAccess()V

    return-void
.end method
