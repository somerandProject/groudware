.class public final enum Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;
.super Ljava/lang/Enum;
.source "VideoClient.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/xodee/client/video/VideoClient;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "VideoClientTurnStatus"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;

.field public static final enum VIDEO_CLIENT_TURN_FEATURE_OFF:Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;

.field public static final enum VIDEO_CLIENT_TURN_FEATURE_ON:Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;

.field public static final enum VIDEO_CLIENT_TURN_STATUS_CCP_FAILURE:Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;


# instance fields
.field private value:I


# direct methods
.method static constructor <clinit>()V
    .locals 7

    .line 209
    new-instance v0, Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;

    const-string v1, "VIDEO_CLIENT_TURN_FEATURE_OFF"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2, v2}, Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;->VIDEO_CLIENT_TURN_FEATURE_OFF:Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;

    .line 210
    new-instance v1, Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;

    const-string v3, "VIDEO_CLIENT_TURN_FEATURE_ON"

    const/4 v4, 0x1

    invoke-direct {v1, v3, v4, v4}, Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;->VIDEO_CLIENT_TURN_FEATURE_ON:Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;

    .line 211
    new-instance v3, Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;

    const-string v5, "VIDEO_CLIENT_TURN_STATUS_CCP_FAILURE"

    const/4 v6, 0x2

    invoke-direct {v3, v5, v6, v6}, Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;-><init>(Ljava/lang/String;II)V

    sput-object v3, Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;->VIDEO_CLIENT_TURN_STATUS_CCP_FAILURE:Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;

    const/4 v5, 0x3

    new-array v5, v5, [Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;

    aput-object v0, v5, v2

    aput-object v1, v5, v4

    aput-object v3, v5, v6

    .line 208
    sput-object v5, Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;->$VALUES:[Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 216
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 217
    iput p3, p0, Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;->value:I

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;
    .locals 1

    .line 208
    const-class v0, Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;

    return-object p0
.end method

.method public static values()[Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;
    .locals 1

    .line 208
    sget-object v0, Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;->$VALUES:[Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;

    invoke-virtual {v0}, [Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;

    return-object v0
.end method
