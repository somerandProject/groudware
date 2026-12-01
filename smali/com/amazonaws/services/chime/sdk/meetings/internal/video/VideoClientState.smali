.class public final enum Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;
.super Ljava/lang/Enum;
.source "VideoClientState.kt"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;",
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
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0008\u0008\u0086\u0001\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\u0008\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\tj\u0002\u0008\n\u00a8\u0006\u000b"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;",
        "",
        "value",
        "",
        "(Ljava/lang/String;II)V",
        "getValue",
        "()I",
        "UNINITIALIZED",
        "INITIALIZED",
        "STOPPED",
        "STARTED",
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
.field private static final synthetic $VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

.field public static final enum INITIALIZED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

.field public static final enum STARTED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

.field public static final enum STOPPED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

.field public static final enum UNINITIALIZED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;


# instance fields
.field private final value:I


# direct methods
.method static constructor <clinit>()V
    .locals 6

    const/4 v0, 0x4

    new-array v0, v0, [Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    const-string v2, "UNINITIALIZED"

    const/4 v3, 0x0

    const/4 v4, -0x1

    .line 13
    invoke-direct {v1, v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->UNINITIALIZED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    const-string v2, "INITIALIZED"

    const/4 v4, 0x1

    .line 14
    invoke-direct {v1, v2, v4, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->INITIALIZED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    aput-object v1, v0, v4

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    const-string v2, "STOPPED"

    const/4 v5, 0x2

    .line 15
    invoke-direct {v1, v2, v5, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->STOPPED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    aput-object v1, v0, v5

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    const-string v2, "STARTED"

    const/4 v3, 0x3

    .line 16
    invoke-direct {v1, v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->STARTED:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    aput-object v1, v0, v3

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 12
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    iput p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->value:I

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;
    .locals 1

    const-class v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    return-object p0
.end method

.method public static values()[Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;
    .locals 1

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    invoke-virtual {v0}, [Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;

    return-object v0
.end method


# virtual methods
.method public final getValue()I
    .locals 1

    .line 12
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;->value:I

    return v0
.end method
