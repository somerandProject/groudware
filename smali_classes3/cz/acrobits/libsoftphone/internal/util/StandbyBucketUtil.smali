.class public final Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil;
.super Ljava/lang/Object;
.source "StandbyBucketUtil.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;,
        Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucketHistoryEntry;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static bridge synthetic -$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;
    .locals 1

    sget-object v0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 24
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 29
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static getStandbyBucket(Landroid/content/Context;)Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;
    .locals 3

    .line 152
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1c

    if-ge v0, v1, :cond_0

    .line 153
    sget-object p0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->EXEMPTED:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    return-object p0

    .line 155
    :cond_0
    const-class v0, Landroid/app/usage/UsageStatsManager;

    invoke-static {p0, v0}, Landroidx/core/content/ContextCompat;->getSystemService(Landroid/content/Context;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Landroid/app/usage/UsageStatsManager;

    if-nez p0, :cond_1

    .line 157
    sget-object p0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->EXEMPTED:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    return-object p0

    .line 161
    :cond_1
    :try_start_0
    invoke-virtual {p0}, Landroid/app/usage/UsageStatsManager;->getAppStandbyBucket()I

    move-result p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->tryFromValue(I)Lj$/util/Optional;

    move-result-object p0

    .line 162
    invoke-virtual {p0}, Lj$/util/Optional;->isPresent()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 163
    invoke-virtual {p0}, Lj$/util/Optional;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    return-object p0

    :catch_0
    move-exception p0

    .line 167
    sget-object v0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p0, v1, v2

    const-string p0, "Failed to get app standby bucket"

    invoke-virtual {v0, p0, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 170
    :cond_2
    sget-object p0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->EXEMPTED:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    return-object p0
.end method

.method public static getStandbyBucketHistory(Landroid/content/Context;Lj$/time/Instant;Lj$/time/Instant;)Ljava/util/List;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Lj$/time/Instant;",
            "Lj$/time/Instant;",
            ")",
            "Ljava/util/List<",
            "Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucketHistoryEntry;",
            ">;"
        }
    .end annotation

    .line 178
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1c

    if-ge v0, v1, :cond_0

    .line 179
    new-instance p0, Ljava/util/ArrayList;

    invoke-direct {p0}, Ljava/util/ArrayList;-><init>()V

    return-object p0

    .line 181
    :cond_0
    const-class v0, Landroid/app/usage/UsageStatsManager;

    invoke-static {p0, v0}, Landroidx/core/content/ContextCompat;->getSystemService(Landroid/content/Context;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Landroid/app/usage/UsageStatsManager;

    if-nez p0, :cond_1

    .line 183
    new-instance p0, Ljava/util/ArrayList;

    invoke-direct {p0}, Ljava/util/ArrayList;-><init>()V

    return-object p0

    .line 187
    :cond_1
    :try_start_0
    invoke-virtual {p1}, Lj$/time/Instant;->toEpochMilli()J

    move-result-wide v0

    .line 188
    invoke-virtual {p2}, Lj$/time/Instant;->toEpochMilli()J

    move-result-wide p1

    .line 189
    invoke-virtual {p0, v0, v1, p1, p2}, Landroid/app/usage/UsageStatsManager;->queryEventsForSelf(JJ)Landroid/app/usage/UsageEvents;

    move-result-object p0

    if-nez p0, :cond_2

    .line 192
    sget-object p0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil;->LOG:Lcz/acrobits/ali/Log;

    const-string p1, "No usage events, we are asking too early"

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 193
    new-instance p0, Ljava/util/ArrayList;

    invoke-direct {p0}, Ljava/util/ArrayList;-><init>()V

    return-object p0

    .line 196
    :cond_2
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    .line 198
    new-instance p2, Landroid/app/usage/UsageEvents$Event;

    invoke-direct {p2}, Landroid/app/usage/UsageEvents$Event;-><init>()V

    .line 199
    :cond_3
    :goto_0
    invoke-virtual {p0}, Landroid/app/usage/UsageEvents;->hasNextEvent()Z

    move-result v0

    if-eqz v0, :cond_4

    .line 201
    invoke-virtual {p0, p2}, Landroid/app/usage/UsageEvents;->getNextEvent(Landroid/app/usage/UsageEvents$Event;)Z

    .line 202
    invoke-virtual {p2}, Landroid/app/usage/UsageEvents$Event;->getEventType()I

    move-result v0

    const/16 v1, 0xb

    if-ne v0, v1, :cond_3

    .line 204
    invoke-virtual {p2}, Landroid/app/usage/UsageEvents$Event;->getAppStandbyBucket()I

    move-result v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->tryFromValue(I)Lj$/util/Optional;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$$ExternalSyntheticLambda1;

    invoke-direct {v1, p1, p2}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$$ExternalSyntheticLambda1;-><init>(Ljava/util/List;Landroid/app/usage/UsageEvents$Event;)V

    .line 205
    invoke-virtual {v0, v1}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :cond_4
    return-object p1

    :catch_0
    move-exception p0

    .line 213
    sget-object p1, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil;->LOG:Lcz/acrobits/ali/Log;

    const/4 p2, 0x1

    new-array p2, p2, [Ljava/lang/Object;

    const/4 v0, 0x0

    aput-object p0, p2, v0

    const-string p0, "Failed to get app standby bucket history"

    invoke-virtual {p1, p0, p2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 214
    new-instance p0, Ljava/util/ArrayList;

    invoke-direct {p0}, Ljava/util/ArrayList;-><init>()V

    return-object p0
.end method

.method static synthetic lambda$getStandbyBucketHistory$0(Ljava/util/List;Landroid/app/usage/UsageEvents$Event;Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;)V
    .locals 2

    .line 205
    invoke-virtual {p1}, Landroid/app/usage/UsageEvents$Event;->getTimeStamp()J

    move-result-wide v0

    invoke-static {v0, v1}, Lj$/time/Instant;->ofEpochMilli(J)Lj$/time/Instant;

    move-result-object p1

    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucketHistoryEntry$-CC;->of(Lj$/time/Instant;Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;)Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucketHistoryEntry;

    move-result-object p1

    invoke-interface {p0, p1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method static synthetic lambda$logLast10Minutes$1(Ljava/lang/StringBuilder;Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucketHistoryEntry;)V
    .locals 1

    const-string v0, "at "

    .line 247
    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 248
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucketHistoryEntry;->getTimestamp()Lj$/time/Instant;

    move-result-object v0

    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ": "

    .line 249
    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 250
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucketHistoryEntry;->getBucket()Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    move-result-object p1

    invoke-virtual {p0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    return-void
.end method

.method public static logCurrentStandbyBucket(Landroid/content/Context;Z)V
    .locals 4

    .line 222
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1e

    if-gt v0, v1, :cond_0

    return-void

    .line 225
    :cond_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil;->getStandbyBucket(Landroid/content/Context;)Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    move-result-object v0

    .line 226
    sget-object v1, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Current standby bucket: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 227
    sget-object v2, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->RESTRICTED:Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;->isSameOrWorseThan(Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$StandbyBucket;)Z

    move-result v0

    if-eqz v0, :cond_1

    const-string p1, "Current standby bucket is RESTRICTED or worse!\nWe are doomed!"

    .line 229
    invoke-virtual {v1, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 230
    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil;->logLast10Minutes(Landroid/content/Context;)V

    goto :goto_0

    :cond_1
    if-eqz p1, :cond_2

    .line 233
    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil;->logLast10Minutes(Landroid/content/Context;)V

    :cond_2
    :goto_0
    return-void
.end method

.method public static logLast10Minutes(Landroid/content/Context;)V
    .locals 3

    .line 240
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1e

    if-gt v0, v1, :cond_0

    return-void

    .line 243
    :cond_0
    invoke-static {}, Lj$/time/Instant;->now()Lj$/time/Instant;

    move-result-object v0

    const-wide/16 v1, 0xa

    .line 244
    invoke-static {v1, v2}, Lj$/time/Duration;->ofMinutes(J)Lj$/time/Duration;

    move-result-object v1

    invoke-virtual {v0, v1}, Lj$/time/Instant;->minus(Lj$/time/temporal/TemporalAmount;)Lj$/time/Instant;

    move-result-object v1

    invoke-static {p0, v1, v0}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil;->getStandbyBucketHistory(Landroid/content/Context;Lj$/time/Instant;Lj$/time/Instant;)Ljava/util/List;

    move-result-object p0

    .line 245
    new-instance v0, Ljava/lang/StringBuilder;

    const-string v1, "Standby bucket history (last 10 minutes):\n"

    invoke-direct {v0, v1}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    .line 246
    new-instance v1, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$$ExternalSyntheticLambda0;

    invoke-direct {v1, v0}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil$$ExternalSyntheticLambda0;-><init>(Ljava/lang/StringBuilder;)V

    invoke-static {p0, v1}, Lj$/lang/Iterable$-EL;->forEach(Ljava/lang/Iterable;Lj$/util/function/Consumer;)V

    .line 251
    sget-object p0, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void
.end method
