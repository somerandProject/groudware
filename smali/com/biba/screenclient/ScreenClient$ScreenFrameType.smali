.class public final enum Lcom/biba/screenclient/ScreenClient$ScreenFrameType;
.super Ljava/lang/Enum;
.source "ScreenClient.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/biba/screenclient/ScreenClient;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "ScreenFrameType"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/biba/screenclient/ScreenClient$ScreenFrameType;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcom/biba/screenclient/ScreenClient$ScreenFrameType;

.field public static final enum SCREEN_FRAME_TYPE_CAPTURE:Lcom/biba/screenclient/ScreenClient$ScreenFrameType;

.field public static final enum SCREEN_FRAME_TYPE_CURSOR:Lcom/biba/screenclient/ScreenClient$ScreenFrameType;

.field public static final enum SCREEN_FRAME_TYPE_FRAME_BUFFER:Lcom/biba/screenclient/ScreenClient$ScreenFrameType;

.field public static final enum SCREEN_FRAME_TYPE_UNKNOWN:Lcom/biba/screenclient/ScreenClient$ScreenFrameType;


# direct methods
.method static constructor <clinit>()V
    .locals 9

    .line 21
    new-instance v0, Lcom/biba/screenclient/ScreenClient$ScreenFrameType;

    const-string v1, "SCREEN_FRAME_TYPE_UNKNOWN"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcom/biba/screenclient/ScreenClient$ScreenFrameType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcom/biba/screenclient/ScreenClient$ScreenFrameType;->SCREEN_FRAME_TYPE_UNKNOWN:Lcom/biba/screenclient/ScreenClient$ScreenFrameType;

    .line 22
    new-instance v1, Lcom/biba/screenclient/ScreenClient$ScreenFrameType;

    const-string v3, "SCREEN_FRAME_TYPE_CAPTURE"

    const/4 v4, 0x1

    invoke-direct {v1, v3, v4}, Lcom/biba/screenclient/ScreenClient$ScreenFrameType;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/biba/screenclient/ScreenClient$ScreenFrameType;->SCREEN_FRAME_TYPE_CAPTURE:Lcom/biba/screenclient/ScreenClient$ScreenFrameType;

    .line 23
    new-instance v3, Lcom/biba/screenclient/ScreenClient$ScreenFrameType;

    const-string v5, "SCREEN_FRAME_TYPE_CURSOR"

    const/4 v6, 0x2

    invoke-direct {v3, v5, v6}, Lcom/biba/screenclient/ScreenClient$ScreenFrameType;-><init>(Ljava/lang/String;I)V

    sput-object v3, Lcom/biba/screenclient/ScreenClient$ScreenFrameType;->SCREEN_FRAME_TYPE_CURSOR:Lcom/biba/screenclient/ScreenClient$ScreenFrameType;

    .line 24
    new-instance v5, Lcom/biba/screenclient/ScreenClient$ScreenFrameType;

    const-string v7, "SCREEN_FRAME_TYPE_FRAME_BUFFER"

    const/4 v8, 0x3

    invoke-direct {v5, v7, v8}, Lcom/biba/screenclient/ScreenClient$ScreenFrameType;-><init>(Ljava/lang/String;I)V

    sput-object v5, Lcom/biba/screenclient/ScreenClient$ScreenFrameType;->SCREEN_FRAME_TYPE_FRAME_BUFFER:Lcom/biba/screenclient/ScreenClient$ScreenFrameType;

    const/4 v7, 0x4

    new-array v7, v7, [Lcom/biba/screenclient/ScreenClient$ScreenFrameType;

    aput-object v0, v7, v2

    aput-object v1, v7, v4

    aput-object v3, v7, v6

    aput-object v5, v7, v8

    .line 19
    sput-object v7, Lcom/biba/screenclient/ScreenClient$ScreenFrameType;->$VALUES:[Lcom/biba/screenclient/ScreenClient$ScreenFrameType;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 19
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/biba/screenclient/ScreenClient$ScreenFrameType;
    .locals 1

    .line 19
    const-class v0, Lcom/biba/screenclient/ScreenClient$ScreenFrameType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/biba/screenclient/ScreenClient$ScreenFrameType;

    return-object p0
.end method

.method public static values()[Lcom/biba/screenclient/ScreenClient$ScreenFrameType;
    .locals 1

    .line 19
    sget-object v0, Lcom/biba/screenclient/ScreenClient$ScreenFrameType;->$VALUES:[Lcom/biba/screenclient/ScreenClient$ScreenFrameType;

    invoke-virtual {v0}, [Lcom/biba/screenclient/ScreenClient$ScreenFrameType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/biba/screenclient/ScreenClient$ScreenFrameType;

    return-object v0
.end method
