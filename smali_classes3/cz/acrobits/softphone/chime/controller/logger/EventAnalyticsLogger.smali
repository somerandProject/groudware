.class public final Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;
.super Ljava/lang/Object;
.source "EventAnalyticsLogger.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger$Companion;,
        Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nEventAnalyticsLogger.kt\nKotlin\n*S Kotlin\n*F\n+ 1 EventAnalyticsLogger.kt\ncz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,44:1\n1#2:45\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0018\u0000 \u00112\u00020\u0001:\u0001\u0011B\u001b\u0012\u0014\u0008\u0002\u0010\u0002\u001a\n\u0012\u0006\u0008\u0001\u0012\u00020\u00040\u0003\"\u00020\u0004\u00a2\u0006\u0002\u0010\u0005J(\u0010\u0007\u001a\u00020\u00082\u0006\u0010\t\u001a\u00020\n2\u0016\u0010\u000b\u001a\u0012\u0012\u0004\u0012\u00020\r\u0012\u0004\u0012\u00020\u000e0\u000cj\u0002`\u000fH\u0016J\u000c\u0010\u0010\u001a\u00020\u0004*\u00020\nH\u0002R\u0018\u0010\u0002\u001a\n\u0012\u0006\u0008\u0001\u0012\u00020\u00040\u0003X\u0082\u0004\u00a2\u0006\u0004\n\u0002\u0010\u0006\u00a8\u0006\u0012"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;",
        "logLevel",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;",
        "([Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;)V",
        "[Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;",
        "onEventReceived",
        "",
        "name",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;",
        "attributes",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributes;",
        "getLogLevel",
        "Companion",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field private static final Companion:Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger$Companion;

.field public static final FORMAT:Ljava/lang/String; = "Received meeting event : %s --- %s"
    .annotation runtime Ljava/lang/Deprecated;
    .end annotation
.end field

.field private static final LOG:Lcz/acrobits/ali/Log;
    .annotation runtime Ljava/lang/Deprecated;
    .end annotation
.end field


# instance fields
.field private final logLevel:[Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;->Companion:Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger$Companion;

    .line 17
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x1

    invoke-direct {p0, v0, v1, v0}, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public varargs constructor <init>([Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;)V
    .locals 1

    const-string v0, "logLevel"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 10
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 11
    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;->logLevel:[Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    return-void
.end method

.method public synthetic constructor <init>([Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p2, p2, 0x1

    if-eqz p2, :cond_0

    .line 11
    invoke-static {}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->values()[Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    move-result-object p1

    .line 10
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;)V

    return-void
.end method

.method public static final synthetic access$getLOG$cp()Lcz/acrobits/ali/Log;
    .locals 1

    .line 10
    sget-object v0, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method private final getLogLevel(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;)Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;
    .locals 7

    .line 34
    sget-object v0, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger$WhenMappings;->$EnumSwitchMapping$1:[I

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x0

    const/4 v1, 0x1

    const/4 v2, 0x0

    packed-switch p1, :pswitch_data_0

    .line 42
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1

    :pswitch_0
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;->logLevel:[Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    array-length v3, p1

    move v4, v2

    :goto_0
    if-ge v4, v3, :cond_2

    aget-object v5, p1, v4

    sget-object v6, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->ERROR:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    if-ne v5, v6, :cond_0

    move v6, v1

    goto :goto_1

    :cond_0
    move v6, v2

    :goto_1
    if-eqz v6, :cond_1

    move-object v0, v5

    goto :goto_2

    :cond_1
    add-int/lit8 v4, v4, 0x1

    goto :goto_0

    :cond_2
    :goto_2
    if-nez v0, :cond_12

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->DEBUG:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    goto/16 :goto_12

    .line 41
    :pswitch_1
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;->logLevel:[Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    array-length v3, p1

    move v4, v2

    :goto_3
    if-ge v4, v3, :cond_5

    aget-object v5, p1, v4

    sget-object v6, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->INFO:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    if-ne v5, v6, :cond_3

    move v6, v1

    goto :goto_4

    :cond_3
    move v6, v2

    :goto_4
    if-eqz v6, :cond_4

    move-object v0, v5

    goto :goto_5

    :cond_4
    add-int/lit8 v4, v4, 0x1

    goto :goto_3

    :cond_5
    :goto_5
    if-nez v0, :cond_12

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->DEBUG:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    goto/16 :goto_12

    .line 40
    :pswitch_2
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;->logLevel:[Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    array-length v3, p1

    move v4, v2

    :goto_6
    if-ge v4, v3, :cond_8

    aget-object v5, p1, v4

    sget-object v6, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->ERROR:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    if-ne v5, v6, :cond_6

    move v6, v1

    goto :goto_7

    :cond_6
    move v6, v2

    :goto_7
    if-eqz v6, :cond_7

    move-object v0, v5

    goto :goto_8

    :cond_7
    add-int/lit8 v4, v4, 0x1

    goto :goto_6

    :cond_8
    :goto_8
    if-nez v0, :cond_12

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->DEBUG:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    goto/16 :goto_12

    .line 39
    :pswitch_3
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;->logLevel:[Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    array-length v3, p1

    move v4, v2

    :goto_9
    if-ge v4, v3, :cond_b

    aget-object v5, p1, v4

    sget-object v6, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->INFO:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    if-ne v5, v6, :cond_9

    move v6, v1

    goto :goto_a

    :cond_9
    move v6, v2

    :goto_a
    if-eqz v6, :cond_a

    move-object v0, v5

    goto :goto_b

    :cond_a
    add-int/lit8 v4, v4, 0x1

    goto :goto_9

    :cond_b
    :goto_b
    if-nez v0, :cond_12

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->DEBUG:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    goto :goto_12

    .line 38
    :pswitch_4
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;->logLevel:[Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    array-length v3, p1

    move v4, v2

    :goto_c
    if-ge v4, v3, :cond_e

    aget-object v5, p1, v4

    sget-object v6, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->INFO:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    if-ne v5, v6, :cond_c

    move v6, v1

    goto :goto_d

    :cond_c
    move v6, v2

    :goto_d
    if-eqz v6, :cond_d

    move-object v0, v5

    goto :goto_e

    :cond_d
    add-int/lit8 v4, v4, 0x1

    goto :goto_c

    :cond_e
    :goto_e
    if-nez v0, :cond_12

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->DEBUG:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    goto :goto_12

    .line 37
    :pswitch_5
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;->logLevel:[Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    array-length v3, p1

    move v4, v2

    :goto_f
    if-ge v4, v3, :cond_11

    aget-object v5, p1, v4

    sget-object v6, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->WARN:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    if-ne v5, v6, :cond_f

    move v6, v1

    goto :goto_10

    :cond_f
    move v6, v2

    :goto_10
    if-eqz v6, :cond_10

    move-object v0, v5

    goto :goto_11

    :cond_10
    add-int/lit8 v4, v4, 0x1

    goto :goto_f

    :cond_11
    :goto_11
    if-nez v0, :cond_12

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->DEBUG:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    :cond_12
    :goto_12
    return-object v0

    nop

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method


# virtual methods
.method public onEventReceived(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;Ljava/util/Map;)V
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;",
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
            "Ljava/lang/Object;",
            ">;)V"
        }
    .end annotation

    const-string v0, "name"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "attributes"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 22
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;->getLogLevel(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;)Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->ordinal()I

    move-result v0

    aget v0, v1, v0

    const/4 v1, 0x1

    const/4 v2, 0x0

    const/4 v3, 0x2

    const-string v4, "Received meeting event : %s --- %s"

    packed-switch v0, :pswitch_data_0

    .line 30
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1

    .line 29
    :pswitch_0
    sget-object v0, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;->LOG:Lcz/acrobits/ali/Log;

    new-array v3, v3, [Ljava/lang/Object;

    aput-object p1, v3, v2

    aput-object p2, v3, v1

    invoke-virtual {v0, v4, v3}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_0

    .line 28
    :pswitch_1
    sget-object v0, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;->LOG:Lcz/acrobits/ali/Log;

    new-array v3, v3, [Ljava/lang/Object;

    aput-object p1, v3, v2

    aput-object p2, v3, v1

    invoke-virtual {v0, v4, v3}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_0

    .line 27
    :pswitch_2
    sget-object v0, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;->LOG:Lcz/acrobits/ali/Log;

    new-array v3, v3, [Ljava/lang/Object;

    aput-object p1, v3, v2

    aput-object p2, v3, v1

    invoke-virtual {v0, v4, v3}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_0

    .line 26
    :pswitch_3
    sget-object v0, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;->LOG:Lcz/acrobits/ali/Log;

    new-array v3, v3, [Ljava/lang/Object;

    aput-object p1, v3, v2

    aput-object p2, v3, v1

    invoke-virtual {v0, v4, v3}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_0

    .line 25
    :pswitch_4
    sget-object v0, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;->LOG:Lcz/acrobits/ali/Log;

    new-array v3, v3, [Ljava/lang/Object;

    aput-object p1, v3, v2

    aput-object p2, v3, v1

    invoke-virtual {v0, v4, v3}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    :goto_0
    :pswitch_5
    return-void

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
        :pswitch_5
    .end packed-switch
.end method
