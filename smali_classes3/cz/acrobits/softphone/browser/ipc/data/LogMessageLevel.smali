.class public final enum Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;
.super Ljava/lang/Enum;
.source "LogMessageLevel.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

.field public static final enum Debug:Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

.field public static final enum Error:Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

.field public static final enum Info:Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

.field public static final enum Warn:Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;
    .locals 3

    const/4 v0, 0x4

    new-array v0, v0, [Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

    .line 6
    sget-object v1, Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;->Debug:Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;->Info:Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;->Warn:Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;->Error:Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 11
    new-instance v0, Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

    const-string v1, "Debug"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;->Debug:Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

    .line 12
    new-instance v0, Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

    const-string v1, "Info"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;->Info:Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

    .line 13
    new-instance v0, Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

    const-string v1, "Warn"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;->Warn:Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

    .line 14
    new-instance v0, Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

    const-string v1, "Error"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;->Error:Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

    .line 6
    invoke-static {}, Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;->$values()[Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;->$VALUES:[Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 8
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;
    .locals 1

    .line 6
    const-class v0, Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;
    .locals 1

    .line 6
    sget-object v0, Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;->$VALUES:[Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/browser/ipc/data/LogMessageLevel;

    return-object v0
.end method
