.class public final synthetic Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger$WhenMappings;
.super Ljava/lang/Object;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    k = 0x3
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# static fields
.field public static final synthetic $EnumSwitchMapping$0:[I


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 3

    invoke-static {}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->values()[Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/ConsoleLogger$WhenMappings;->$EnumSwitchMapping$0:[I

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->VERBOSE:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->ordinal()I

    move-result v1

    const/4 v2, 0x1

    aput v2, v0, v1

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->DEBUG:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->ordinal()I

    move-result v1

    const/4 v2, 0x2

    aput v2, v0, v1

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->INFO:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->ordinal()I

    move-result v1

    const/4 v2, 0x3

    aput v2, v0, v1

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->WARN:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->ordinal()I

    move-result v1

    const/4 v2, 0x4

    aput v2, v0, v1

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->ERROR:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->ordinal()I

    move-result v1

    const/4 v2, 0x5

    aput v2, v0, v1

    return-void
.end method
