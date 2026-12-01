.class public final enum Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;
.super Ljava/lang/Enum;
.source "LogLevel.kt"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\n\u0008\u0086\u0001\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\u0008\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\tj\u0002\u0008\nj\u0002\u0008\u000bj\u0002\u0008\u000c\u00a8\u0006\r"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;",
        "",
        "priority",
        "",
        "(Ljava/lang/String;II)V",
        "getPriority",
        "()I",
        "VERBOSE",
        "DEBUG",
        "INFO",
        "WARN",
        "ERROR",
        "OFF",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

.field public static final enum DEBUG:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

.field public static final enum ERROR:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

.field public static final enum INFO:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

.field public static final enum OFF:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

.field public static final enum VERBOSE:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

.field public static final enum WARN:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;


# instance fields
.field private final priority:I


# direct methods
.method static constructor <clinit>()V
    .locals 4

    const/4 v0, 0x6

    new-array v0, v0, [Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    const-string v2, "VERBOSE"

    const/4 v3, 0x0

    .line 9
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->VERBOSE:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    const-string v2, "DEBUG"

    const/4 v3, 0x1

    .line 10
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->DEBUG:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    const-string v2, "INFO"

    const/4 v3, 0x2

    .line 11
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->INFO:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    const-string v2, "WARN"

    const/4 v3, 0x3

    .line 12
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->WARN:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    const-string v2, "ERROR"

    const/4 v3, 0x4

    .line 13
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->ERROR:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    const-string v2, "OFF"

    const/4 v3, 0x5

    .line 14
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->OFF:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    aput-object v1, v0, v3

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 8
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    iput p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->priority:I

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;
    .locals 1

    const-class v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    return-object p0
.end method

.method public static values()[Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;
    .locals 1

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    invoke-virtual {v0}, [Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;

    return-object v0
.end method


# virtual methods
.method public final getPriority()I
    .locals 1

    .line 8
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/LogLevel;->priority:I

    return v0
.end method
