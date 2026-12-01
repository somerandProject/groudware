.class public final Lcz/acrobits/libsoftphone/internal/service/network/NetworkLog;
.super Ljava/lang/Object;
.source "NetworkLog.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 9
    new-instance v0, Lcz/acrobits/ali/Log;

    const/4 v1, 0x0

    new-array v1, v1, [Ljava/lang/String;

    const-string v2, "Network"

    invoke-direct {v0, v2, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/String;[Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkLog;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 21
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "*>;)",
            "Lcz/acrobits/ali/Log;"
        }
    .end annotation

    .line 15
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkLog;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {v0, p0}, Lcz/acrobits/ali/Log;->scopedFor(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object p0

    return-object p0
.end method
