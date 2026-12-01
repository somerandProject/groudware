.class public final Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Companion;
.super Ljava/lang/Object;
.source "MeetingLogger.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u0015\u0010\u0007\u001a\u0008\u0012\u0004\u0012\u00020\t0\u0008*\u00020\n\u00a2\u0006\u0002\u0010\u000bJ\n\u0010\u000c\u001a\u00020\r*\u00020\u000eR\u0011\u0010\u0003\u001a\u00020\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006\u00a8\u0006\u000f"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Companion;",
        "",
        "()V",
        "LOG",
        "Lcz/acrobits/ali/Log;",
        "getLOG",
        "()Lcz/acrobits/ali/Log;",
        "getLogLevel",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;",
        "Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;",
        "(Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;)[Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;",
        "getLogger",
        "Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;",
        "Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;",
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


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 19
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Companion;-><init>()V

    return-void
.end method


# virtual methods
.method public final getLOG()Lcz/acrobits/ali/Log;
    .locals 1

    .line 21
    invoke-static {}, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;->access$getLOG$cp()Lcz/acrobits/ali/Log;

    move-result-object v0

    return-object v0
.end method

.method public final getLogLevel(Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;)[Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;
    .locals 2

    const-string v0, "<this>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 28
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;->getEventLoggingEnabled()Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-static {}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->values()[Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x1

    new-array p1, p1, [Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    const/4 v0, 0x0

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->DEBUG:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    aput-object v1, p1, v0

    :goto_0
    return-object p1
.end method

.method public final getLogger(Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;)Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;
    .locals 1

    const-string v0, "<this>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 24
    new-instance v0, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->getLoggingConfig()Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;

    move-result-object p1

    invoke-direct {v0, p1}, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;-><init>(Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Config;)V

    return-object v0
.end method
