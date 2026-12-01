.class public final Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;
.super Ljava/lang/Object;
.source "ConsoleLogger.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\n\u0018\u00002\u00020\u0001B\u000f\u0012\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\u0018\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u00082\u0006\u0010\t\u001a\u00020\u0008H\u0016J\u0018\u0010\n\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u00082\u0006\u0010\t\u001a\u00020\u0008H\u0016J\u0008\u0010\u000b\u001a\u00020\u0003H\u0016J\u0018\u0010\u000c\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u00082\u0006\u0010\t\u001a\u00020\u0008H\u0016J \u0010\r\u001a\u00020\u00062\u0006\u0010\u000e\u001a\u00020\u00032\u0006\u0010\u0007\u001a\u00020\u00082\u0006\u0010\t\u001a\u00020\u0008H\u0002J\u0010\u0010\u000f\u001a\u00020\u00062\u0006\u0010\u0002\u001a\u00020\u0003H\u0016J\u0018\u0010\u0010\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u00082\u0006\u0010\t\u001a\u00020\u0008H\u0016J\u0018\u0010\u0011\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u00082\u0006\u0010\t\u001a\u00020\u0008H\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0012"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "level",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;)V",
        "debug",
        "",
        "tag",
        "",
        "msg",
        "error",
        "getLogLevel",
        "info",
        "log",
        "type",
        "setLogLevel",
        "verbose",
        "warn",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field private level:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;


# direct methods
.method public constructor <init>()V
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x1

    invoke-direct {p0, v0, v1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;)V
    .locals 1

    const-string v0, "level"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 28
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;->level:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    return-void
.end method

.method public synthetic constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p2, p2, 0x1

    if-eqz p2, :cond_0

    .line 28
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->INFO:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    :cond_0
    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;)V

    return-void
.end method

.method private final log(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;Ljava/lang/String;Ljava/lang/String;)V
    .locals 2

    .line 59
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->getPriority()I

    move-result v0

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;->level:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->getPriority()I

    move-result v1

    if-ge v0, v1, :cond_0

    return-void

    .line 61
    :cond_0
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_5

    const/4 v0, 0x2

    if-eq p1, v0, :cond_4

    const/4 v0, 0x3

    if-eq p1, v0, :cond_3

    const/4 v0, 0x4

    if-eq p1, v0, :cond_2

    const/4 v0, 0x5

    if-eq p1, v0, :cond_1

    goto :goto_0

    .line 66
    :cond_1
    invoke-static {p2, p3}, Landroid/util/Log;->e(Ljava/lang/String;Ljava/lang/String;)I

    goto :goto_0

    .line 65
    :cond_2
    invoke-static {p2, p3}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/String;)I

    goto :goto_0

    .line 64
    :cond_3
    invoke-static {p2, p3}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I

    goto :goto_0

    .line 63
    :cond_4
    invoke-static {p2, p3}, Landroid/util/Log;->d(Ljava/lang/String;Ljava/lang/String;)I

    goto :goto_0

    .line 62
    :cond_5
    invoke-static {p2, p3}, Landroid/util/Log;->v(Ljava/lang/String;Ljava/lang/String;)I

    :goto_0
    return-void
.end method


# virtual methods
.method public debug(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    const-string v0, "tag"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "msg"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 35
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->DEBUG:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    invoke-direct {p0, v0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;->log(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public error(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    const-string v0, "tag"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "msg"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 47
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->ERROR:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    invoke-direct {p0, v0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;->log(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public getLogLevel()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;
    .locals 1

    .line 55
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;->level:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    return-object v0
.end method

.method public info(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    const-string v0, "tag"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "msg"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 39
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->INFO:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    invoke-direct {p0, v0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;->log(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public setLogLevel(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;)V
    .locals 1

    const-string v0, "level"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 51
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;->level:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    return-void
.end method

.method public verbose(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    const-string v0, "tag"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "msg"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 31
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->VERBOSE:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    invoke-direct {p0, v0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;->log(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public warn(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    const-string v0, "tag"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "msg"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 43
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->WARN:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    invoke-direct {p0, v0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger;->log(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method
