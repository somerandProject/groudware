.class public final enum Lcom/biba/screenclient/ScreenClient$ScreenClientResult;
.super Ljava/lang/Enum;
.source "ScreenClient.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/biba/screenclient/ScreenClient;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "ScreenClientResult"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/biba/screenclient/ScreenClient$ScreenClientResult;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcom/biba/screenclient/ScreenClient$ScreenClientResult;

.field public static final enum SCREEN_CLIENT_EAGAIN:Lcom/biba/screenclient/ScreenClient$ScreenClientResult;

.field public static final enum SCREEN_CLIENT_EUNKNOWN:Lcom/biba/screenclient/ScreenClient$ScreenClientResult;

.field public static final enum SCREEN_CLIENT_OK:Lcom/biba/screenclient/ScreenClient$ScreenClientResult;


# direct methods
.method static constructor <clinit>()V
    .locals 7

    .line 14
    new-instance v0, Lcom/biba/screenclient/ScreenClient$ScreenClientResult;

    const-string v1, "SCREEN_CLIENT_EUNKNOWN"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcom/biba/screenclient/ScreenClient$ScreenClientResult;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcom/biba/screenclient/ScreenClient$ScreenClientResult;->SCREEN_CLIENT_EUNKNOWN:Lcom/biba/screenclient/ScreenClient$ScreenClientResult;

    .line 15
    new-instance v1, Lcom/biba/screenclient/ScreenClient$ScreenClientResult;

    const-string v3, "SCREEN_CLIENT_OK"

    const/4 v4, 0x1

    invoke-direct {v1, v3, v4}, Lcom/biba/screenclient/ScreenClient$ScreenClientResult;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/biba/screenclient/ScreenClient$ScreenClientResult;->SCREEN_CLIENT_OK:Lcom/biba/screenclient/ScreenClient$ScreenClientResult;

    .line 16
    new-instance v3, Lcom/biba/screenclient/ScreenClient$ScreenClientResult;

    const-string v5, "SCREEN_CLIENT_EAGAIN"

    const/4 v6, 0x2

    invoke-direct {v3, v5, v6}, Lcom/biba/screenclient/ScreenClient$ScreenClientResult;-><init>(Ljava/lang/String;I)V

    sput-object v3, Lcom/biba/screenclient/ScreenClient$ScreenClientResult;->SCREEN_CLIENT_EAGAIN:Lcom/biba/screenclient/ScreenClient$ScreenClientResult;

    const/4 v5, 0x3

    new-array v5, v5, [Lcom/biba/screenclient/ScreenClient$ScreenClientResult;

    aput-object v0, v5, v2

    aput-object v1, v5, v4

    aput-object v3, v5, v6

    .line 12
    sput-object v5, Lcom/biba/screenclient/ScreenClient$ScreenClientResult;->$VALUES:[Lcom/biba/screenclient/ScreenClient$ScreenClientResult;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 12
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/biba/screenclient/ScreenClient$ScreenClientResult;
    .locals 1

    .line 12
    const-class v0, Lcom/biba/screenclient/ScreenClient$ScreenClientResult;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/biba/screenclient/ScreenClient$ScreenClientResult;

    return-object p0
.end method

.method public static values()[Lcom/biba/screenclient/ScreenClient$ScreenClientResult;
    .locals 1

    .line 12
    sget-object v0, Lcom/biba/screenclient/ScreenClient$ScreenClientResult;->$VALUES:[Lcom/biba/screenclient/ScreenClient$ScreenClientResult;

    invoke-virtual {v0}, [Lcom/biba/screenclient/ScreenClient$ScreenClientResult;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/biba/screenclient/ScreenClient$ScreenClientResult;

    return-object v0
.end method
