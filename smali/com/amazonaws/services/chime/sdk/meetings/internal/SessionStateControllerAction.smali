.class public final enum Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;
.super Ljava/lang/Enum;
.source "SessionStateControllerAction.kt"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;",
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
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u000e\u0008\u0086\u0001\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\u0008\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\tj\u0002\u0008\nj\u0002\u0008\u000bj\u0002\u0008\u000cj\u0002\u0008\rj\u0002\u0008\u000ej\u0002\u0008\u000fj\u0002\u0008\u0010\u00a8\u0006\u0011"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;",
        "",
        "value",
        "",
        "(Ljava/lang/String;II)V",
        "getValue",
        "()I",
        "Unknown",
        "Init",
        "Connecting",
        "FinishConnecting",
        "Updating",
        "FinishUpdating",
        "Reconnecting",
        "Disconnecting",
        "FinishDisconnecting",
        "Fail",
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
.field private static final synthetic $VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

.field public static final enum Connecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

.field public static final enum Disconnecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

.field public static final enum Fail:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

.field public static final enum FinishConnecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

.field public static final enum FinishDisconnecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

.field public static final enum FinishUpdating:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

.field public static final enum Init:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

.field public static final enum Reconnecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

.field public static final enum Unknown:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

.field public static final enum Updating:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;


# instance fields
.field private final value:I


# direct methods
.method static constructor <clinit>()V
    .locals 5

    const/16 v0, 0xa

    new-array v0, v0, [Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    const-string v2, "Unknown"

    const/4 v3, 0x0

    const/4 v4, -0x1

    .line 12
    invoke-direct {v1, v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Unknown:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    const-string v2, "Init"

    const/4 v4, 0x1

    .line 13
    invoke-direct {v1, v2, v4, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Init:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    aput-object v1, v0, v4

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    const-string v2, "Connecting"

    const/4 v3, 0x2

    .line 14
    invoke-direct {v1, v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Connecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    const-string v2, "FinishConnecting"

    const/4 v4, 0x3

    .line 15
    invoke-direct {v1, v2, v4, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->FinishConnecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    aput-object v1, v0, v4

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    const-string v2, "Updating"

    const/4 v3, 0x4

    .line 16
    invoke-direct {v1, v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Updating:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    const-string v2, "FinishUpdating"

    const/4 v4, 0x5

    .line 17
    invoke-direct {v1, v2, v4, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->FinishUpdating:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    aput-object v1, v0, v4

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    const-string v2, "Reconnecting"

    const/4 v3, 0x6

    .line 18
    invoke-direct {v1, v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Reconnecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    const-string v2, "Disconnecting"

    const/4 v4, 0x7

    .line 19
    invoke-direct {v1, v2, v4, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Disconnecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    aput-object v1, v0, v4

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    const-string v2, "FinishDisconnecting"

    const/16 v3, 0x8

    .line 20
    invoke-direct {v1, v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->FinishDisconnecting:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    const-string v2, "Fail"

    const/16 v4, 0x9

    .line 21
    invoke-direct {v1, v2, v4, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->Fail:Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    aput-object v1, v0, v4

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 11
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    iput p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->value:I

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;
    .locals 1

    const-class v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    return-object p0
.end method

.method public static values()[Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;
    .locals 1

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    invoke-virtual {v0}, [Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;

    return-object v0
.end method


# virtual methods
.method public final getValue()I
    .locals 1

    .line 11
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;->value:I

    return v0
.end method
