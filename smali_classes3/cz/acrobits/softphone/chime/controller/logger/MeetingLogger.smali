.class public final Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;
.super Ljava/lang/Object;
.source "MeetingLogger.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;
.implements Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Companion;,
        Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0007\u0018\u0000 \u001b2\u00020\u00012\u00020\u0002:\u0002\u001b\u001cB\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u00a2\u0006\u0002\u0010\u0005J\u0019\u0010\u0006\u001a\u00020\u00072\u0006\u0010\u0008\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\tH\u0096\u0001J\u0019\u0010\u000b\u001a\u00020\u00072\u0006\u0010\u0008\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\tH\u0096\u0001J\t\u0010\u000c\u001a\u00020\rH\u0096\u0001J\u0019\u0010\u000e\u001a\u00020\u00072\u0006\u0010\u0008\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\tH\u0096\u0001J)\u0010\u000f\u001a\u00020\u00072\u0006\u0010\u0010\u001a\u00020\u00112\u0016\u0010\u0012\u001a\u0012\u0012\u0004\u0012\u00020\u0014\u0012\u0004\u0012\u00020\u00150\u0013j\u0002`\u0016H\u0096\u0001J\u0011\u0010\u0017\u001a\u00020\u00072\u0006\u0010\u0018\u001a\u00020\rH\u0096\u0001J\u0019\u0010\u0019\u001a\u00020\u00072\u0006\u0010\u0008\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\tH\u0096\u0001J\u0019\u0010\u001a\u001a\u00020\u00072\u0006\u0010\u0008\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\tH\u0096\u0001R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u001d"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;",
        "config",
        "Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;",
        "(Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;)V",
        "debug",
        "",
        "tag",
        "",
        "msg",
        "error",
        "getLogLevel",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;",
        "info",
        "onEventReceived",
        "name",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;",
        "attributes",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributes;",
        "setLogLevel",
        "level",
        "verbose",
        "warn",
        "Companion",
        "Config",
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
.field public static final Companion:Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final synthetic $$delegate_0:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;

.field private final synthetic $$delegate_1:Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;

.field private final config:Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;->Companion:Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Companion;

    .line 21
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;)V
    .locals 2

    const-string v0, "config"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 13
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 14
    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;->config:Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;

    .line 15
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->DEBUG:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    invoke-direct {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;->$$delegate_0:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;

    .line 16
    new-instance v0, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;

    sget-object v1, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;->Companion:Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Companion;

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Companion;->getLogLevel(Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;)[Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    move-result-object p1

    array-length v1, p1

    invoke-static {p1, v1}, Ljava/util/Arrays;->copyOf([Ljava/lang/Object;I)[Ljava/lang/Object;

    move-result-object p1

    check-cast p1, [Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    invoke-direct {v0, p1}, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;->$$delegate_1:Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;

    return-void
.end method

.method public static final synthetic access$getLOG$cp()Lcz/acrobits/ali/Log;
    .locals 1

    .line 13
    sget-object v0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method


# virtual methods
.method public debug(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    const-string v0, "tag"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "msg"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;->$$delegate_0:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;

    invoke-virtual {v0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;->debug(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public error(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    const-string v0, "tag"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "msg"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;->$$delegate_0:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;

    invoke-virtual {v0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;->error(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public getLogLevel()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;->$$delegate_0:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;->getLogLevel()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    move-result-object v0

    return-object v0
.end method

.method public info(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    const-string v0, "tag"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "msg"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;->$$delegate_0:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;

    invoke-virtual {v0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;->info(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public onEventReceived(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;Ljava/util/Map;)V
    .locals 1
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

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;->$$delegate_1:Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/chime/controller/logger/EventAnalyticsLogger;->onEventReceived(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;Ljava/util/Map;)V

    return-void
.end method

.method public setLogLevel(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;)V
    .locals 1

    const-string v0, "level"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;->$$delegate_0:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;

    invoke-virtual {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;->setLogLevel(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;)V

    return-void
.end method

.method public verbose(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    const-string v0, "tag"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "msg"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;->$$delegate_0:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;

    invoke-virtual {v0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;->verbose(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public warn(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    const-string v0, "tag"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "msg"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;->$$delegate_0:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;

    invoke-virtual {v0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;->warn(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method
