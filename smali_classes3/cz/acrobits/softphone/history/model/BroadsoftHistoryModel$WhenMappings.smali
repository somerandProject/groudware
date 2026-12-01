.class public final synthetic Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel$WhenMappings;
.super Ljava/lang/Object;
.source "BroadsoftHistoryModel.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1001
    name = "WhenMappings"
.end annotation

.annotation runtime Lkotlin/Metadata;
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field public static final synthetic $EnumSwitchMapping$0:[I

.field public static final synthetic $EnumSwitchMapping$1:[I


# direct methods
.method static constructor <clinit>()V
    .locals 6

    invoke-static {}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->values()[Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    const/4 v1, 0x1

    :try_start_0
    sget-object v2, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->PLACED:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    invoke-virtual {v2}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->ordinal()I

    move-result v2

    aput v1, v0, v2
    :try_end_0
    .catch Ljava/lang/NoSuchFieldError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    const/4 v2, 0x2

    :try_start_1
    sget-object v3, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->RECEIVED:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    invoke-virtual {v3}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->ordinal()I

    move-result v3

    aput v2, v0, v3
    :try_end_1
    .catch Ljava/lang/NoSuchFieldError; {:try_start_1 .. :try_end_1} :catch_1

    :catch_1
    const/4 v3, 0x3

    :try_start_2
    sget-object v4, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->MISSED:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    invoke-virtual {v4}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->ordinal()I

    move-result v4

    aput v3, v0, v4
    :try_end_2
    .catch Ljava/lang/NoSuchFieldError; {:try_start_2 .. :try_end_2} :catch_2

    :catch_2
    :try_start_3
    sget-object v4, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->NONE:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    invoke-virtual {v4}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->ordinal()I

    move-result v4

    const/4 v5, 0x4

    aput v5, v0, v4
    :try_end_3
    .catch Ljava/lang/NoSuchFieldError; {:try_start_3 .. :try_end_3} :catch_3

    :catch_3
    :try_start_4
    sget-object v4, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->ALL:Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;

    invoke-virtual {v4}, Lcz/acrobits/softphone/history/data/BroadsoftHistoryFilter;->ordinal()I

    move-result v4

    const/4 v5, 0x5

    aput v5, v0, v4
    :try_end_4
    .catch Ljava/lang/NoSuchFieldError; {:try_start_4 .. :try_end_4} :catch_4

    :catch_4
    sput-object v0, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-static {}, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;->values()[Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    :try_start_5
    sget-object v4, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;->Placed:Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    invoke-virtual {v4}, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;->ordinal()I

    move-result v4

    aput v1, v0, v4
    :try_end_5
    .catch Ljava/lang/NoSuchFieldError; {:try_start_5 .. :try_end_5} :catch_5

    :catch_5
    :try_start_6
    sget-object v1, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;->Received:Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    invoke-virtual {v1}, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;->ordinal()I

    move-result v1

    aput v2, v0, v1
    :try_end_6
    .catch Ljava/lang/NoSuchFieldError; {:try_start_6 .. :try_end_6} :catch_6

    :catch_6
    :try_start_7
    sget-object v1, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;->Missed:Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    invoke-virtual {v1}, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;->ordinal()I

    move-result v1

    aput v3, v0, v1
    :try_end_7
    .catch Ljava/lang/NoSuchFieldError; {:try_start_7 .. :try_end_7} :catch_7

    :catch_7
    sput-object v0, Lcz/acrobits/softphone/history/model/BroadsoftHistoryModel$WhenMappings;->$EnumSwitchMapping$1:[I

    return-void
.end method
