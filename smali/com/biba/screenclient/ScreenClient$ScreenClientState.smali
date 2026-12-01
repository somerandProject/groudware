.class public final enum Lcom/biba/screenclient/ScreenClient$ScreenClientState;
.super Ljava/lang/Enum;
.source "ScreenClient.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/biba/screenclient/ScreenClient;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "ScreenClientState"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/biba/screenclient/ScreenClient$ScreenClientState;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_CLOSE:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_ENUM_END:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_FAIL:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_HEARTBEAT_REQUEST_RECEIVE:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_HEARTBEAT_REQUEST_TIMEOUT:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_HEARTBEAT_REQUEST_TRANSMIT:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_HEARTBEAT_RESPONSE_RECEIVE:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_HEARTBEAT_RESPONSE_TRANSMIT:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_OPEN:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_PRESENTER_END:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_PRESENTER_START:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_PRESENTER_SWITCH:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_PROXY_AUTH_FAIL:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_RECEIVE_CURSOR_CAPTURE:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_RECEIVE_SCREEN_CAPTURE:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_RECONNECTING:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_REMOTE_CONTROLLED_END:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_REMOTE_CONTROLLED_START:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_REMOTE_CONTROLLING_END:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_REMOTE_CONTROLLING_START:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_SELECT_END:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_SELECT_START:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_SHARING_START:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_SHARING_STOP:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

.field public static final enum SCREEN_CLIENT_STATE_UNKNOWN:Lcom/biba/screenclient/ScreenClient$ScreenClientState;


# direct methods
.method static constructor <clinit>()V
    .locals 27

    .line 29
    new-instance v0, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v1, "SCREEN_CLIENT_STATE_UNKNOWN"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_UNKNOWN:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 30
    new-instance v1, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v3, "SCREEN_CLIENT_STATE_OPEN"

    const/4 v4, 0x1

    invoke-direct {v1, v3, v4}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_OPEN:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 31
    new-instance v3, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v5, "SCREEN_CLIENT_STATE_SELECT_START"

    const/4 v6, 0x2

    invoke-direct {v3, v5, v6}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v3, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_SELECT_START:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 32
    new-instance v5, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v7, "SCREEN_CLIENT_STATE_SELECT_END"

    const/4 v8, 0x3

    invoke-direct {v5, v7, v8}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v5, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_SELECT_END:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 33
    new-instance v7, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v9, "SCREEN_CLIENT_STATE_REMOTE_CONTROLLED_START"

    const/4 v10, 0x4

    invoke-direct {v7, v9, v10}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v7, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_REMOTE_CONTROLLED_START:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 34
    new-instance v9, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v11, "SCREEN_CLIENT_STATE_REMOTE_CONTROLLED_END"

    const/4 v12, 0x5

    invoke-direct {v9, v11, v12}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v9, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_REMOTE_CONTROLLED_END:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 35
    new-instance v11, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v13, "SCREEN_CLIENT_STATE_REMOTE_CONTROLLING_START"

    const/4 v14, 0x6

    invoke-direct {v11, v13, v14}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v11, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_REMOTE_CONTROLLING_START:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 36
    new-instance v13, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v15, "SCREEN_CLIENT_STATE_REMOTE_CONTROLLING_END"

    const/4 v14, 0x7

    invoke-direct {v13, v15, v14}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v13, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_REMOTE_CONTROLLING_END:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 37
    new-instance v15, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v14, "SCREEN_CLIENT_STATE_SHARING_START"

    const/16 v12, 0x8

    invoke-direct {v15, v14, v12}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v15, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_SHARING_START:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 38
    new-instance v14, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v12, "SCREEN_CLIENT_STATE_SHARING_STOP"

    const/16 v10, 0x9

    invoke-direct {v14, v12, v10}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v14, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_SHARING_STOP:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 39
    new-instance v12, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v10, "SCREEN_CLIENT_STATE_RECEIVE_SCREEN_CAPTURE"

    const/16 v8, 0xa

    invoke-direct {v12, v10, v8}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v12, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_RECEIVE_SCREEN_CAPTURE:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 40
    new-instance v10, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v8, "SCREEN_CLIENT_STATE_RECEIVE_CURSOR_CAPTURE"

    const/16 v6, 0xb

    invoke-direct {v10, v8, v6}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v10, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_RECEIVE_CURSOR_CAPTURE:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 41
    new-instance v8, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v6, "SCREEN_CLIENT_STATE_PRESENTER_START"

    const/16 v4, 0xc

    invoke-direct {v8, v6, v4}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v8, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_PRESENTER_START:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 42
    new-instance v6, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v4, "SCREEN_CLIENT_STATE_PRESENTER_SWITCH"

    const/16 v2, 0xd

    invoke-direct {v6, v4, v2}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v6, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_PRESENTER_SWITCH:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 43
    new-instance v4, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v2, "SCREEN_CLIENT_STATE_PRESENTER_END"

    move-object/from16 v16, v6

    const/16 v6, 0xe

    invoke-direct {v4, v2, v6}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v4, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_PRESENTER_END:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 44
    new-instance v2, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v6, "SCREEN_CLIENT_STATE_HEARTBEAT_REQUEST_TRANSMIT"

    move-object/from16 v17, v4

    const/16 v4, 0xf

    invoke-direct {v2, v6, v4}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v2, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_HEARTBEAT_REQUEST_TRANSMIT:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 45
    new-instance v6, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v4, "SCREEN_CLIENT_STATE_HEARTBEAT_REQUEST_RECEIVE"

    move-object/from16 v18, v2

    const/16 v2, 0x10

    invoke-direct {v6, v4, v2}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v6, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_HEARTBEAT_REQUEST_RECEIVE:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 46
    new-instance v4, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v2, "SCREEN_CLIENT_STATE_HEARTBEAT_REQUEST_TIMEOUT"

    move-object/from16 v19, v6

    const/16 v6, 0x11

    invoke-direct {v4, v2, v6}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v4, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_HEARTBEAT_REQUEST_TIMEOUT:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 47
    new-instance v2, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v6, "SCREEN_CLIENT_STATE_HEARTBEAT_RESPONSE_TRANSMIT"

    move-object/from16 v20, v4

    const/16 v4, 0x12

    invoke-direct {v2, v6, v4}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v2, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_HEARTBEAT_RESPONSE_TRANSMIT:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 48
    new-instance v6, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v4, "SCREEN_CLIENT_STATE_HEARTBEAT_RESPONSE_RECEIVE"

    move-object/from16 v21, v2

    const/16 v2, 0x13

    invoke-direct {v6, v4, v2}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v6, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_HEARTBEAT_RESPONSE_RECEIVE:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 49
    new-instance v4, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v2, "SCREEN_CLIENT_STATE_CLOSE"

    move-object/from16 v22, v6

    const/16 v6, 0x14

    invoke-direct {v4, v2, v6}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v4, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_CLOSE:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 50
    new-instance v2, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v6, "SCREEN_CLIENT_STATE_FAIL"

    move-object/from16 v23, v4

    const/16 v4, 0x15

    invoke-direct {v2, v6, v4}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v2, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_FAIL:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 51
    new-instance v6, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v4, "SCREEN_CLIENT_STATE_RECONNECTING"

    move-object/from16 v24, v2

    const/16 v2, 0x16

    invoke-direct {v6, v4, v2}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v6, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_RECONNECTING:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 52
    new-instance v2, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v4, "SCREEN_CLIENT_STATE_PROXY_AUTH_FAIL"

    move-object/from16 v25, v6

    const/16 v6, 0x17

    invoke-direct {v2, v4, v6}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v2, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_PROXY_AUTH_FAIL:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    .line 53
    new-instance v4, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const-string v6, "SCREEN_CLIENT_STATE_ENUM_END"

    move-object/from16 v26, v2

    const/16 v2, 0x18

    invoke-direct {v4, v6, v2}, Lcom/biba/screenclient/ScreenClient$ScreenClientState;-><init>(Ljava/lang/String;I)V

    sput-object v4, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->SCREEN_CLIENT_STATE_ENUM_END:Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const/16 v2, 0x19

    new-array v2, v2, [Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    const/4 v6, 0x0

    aput-object v0, v2, v6

    const/4 v0, 0x1

    aput-object v1, v2, v0

    const/4 v0, 0x2

    aput-object v3, v2, v0

    const/4 v0, 0x3

    aput-object v5, v2, v0

    const/4 v0, 0x4

    aput-object v7, v2, v0

    const/4 v0, 0x5

    aput-object v9, v2, v0

    const/4 v0, 0x6

    aput-object v11, v2, v0

    const/4 v0, 0x7

    aput-object v13, v2, v0

    const/16 v0, 0x8

    aput-object v15, v2, v0

    const/16 v0, 0x9

    aput-object v14, v2, v0

    const/16 v0, 0xa

    aput-object v12, v2, v0

    const/16 v0, 0xb

    aput-object v10, v2, v0

    const/16 v0, 0xc

    aput-object v8, v2, v0

    const/16 v0, 0xd

    aput-object v16, v2, v0

    const/16 v0, 0xe

    aput-object v17, v2, v0

    const/16 v0, 0xf

    aput-object v18, v2, v0

    const/16 v0, 0x10

    aput-object v19, v2, v0

    const/16 v0, 0x11

    aput-object v20, v2, v0

    const/16 v0, 0x12

    aput-object v21, v2, v0

    const/16 v0, 0x13

    aput-object v22, v2, v0

    const/16 v0, 0x14

    aput-object v23, v2, v0

    const/16 v0, 0x15

    aput-object v24, v2, v0

    const/16 v0, 0x16

    aput-object v25, v2, v0

    const/16 v0, 0x17

    aput-object v26, v2, v0

    const/16 v0, 0x18

    aput-object v4, v2, v0

    .line 27
    sput-object v2, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->$VALUES:[Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 27
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/biba/screenclient/ScreenClient$ScreenClientState;
    .locals 1

    .line 27
    const-class v0, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    return-object p0
.end method

.method public static values()[Lcom/biba/screenclient/ScreenClient$ScreenClientState;
    .locals 1

    .line 27
    sget-object v0, Lcom/biba/screenclient/ScreenClient$ScreenClientState;->$VALUES:[Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    invoke-virtual {v0}, [Lcom/biba/screenclient/ScreenClient$ScreenClientState;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/biba/screenclient/ScreenClient$ScreenClientState;

    return-object v0
.end method
