.class public final enum Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;
.super Ljava/lang/Enum;
.source "VideoPriority.kt"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;",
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
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\t\u0008\u0086\u0001\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\u0008\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\tj\u0002\u0008\nj\u0002\u0008\u000b\u00a8\u0006\u000c"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;",
        "",
        "value",
        "",
        "(Ljava/lang/String;II)V",
        "getValue",
        "()I",
        "Lowest",
        "Low",
        "Medium",
        "High",
        "Highest",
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
.field private static final synthetic $VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

.field public static final enum High:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

.field public static final enum Highest:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

.field public static final enum Low:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

.field public static final enum Lowest:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

.field public static final enum Medium:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;


# instance fields
.field private final value:I


# direct methods
.method static constructor <clinit>()V
    .locals 5

    const/4 v0, 0x5

    new-array v0, v0, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

    const-string v2, "Lowest"

    const/4 v3, 0x0

    .line 8
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;->Lowest:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

    const-string v2, "Low"

    const/4 v3, 0x1

    const/16 v4, 0xa

    .line 9
    invoke-direct {v1, v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;->Low:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

    const-string v2, "Medium"

    const/4 v3, 0x2

    const/16 v4, 0x14

    .line 10
    invoke-direct {v1, v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;->Medium:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

    const-string v2, "High"

    const/4 v3, 0x3

    const/16 v4, 0x1e

    .line 11
    invoke-direct {v1, v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;->High:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

    const-string v2, "Highest"

    const/4 v3, 0x4

    const/16 v4, 0x28

    .line 12
    invoke-direct {v1, v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;->Highest:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

    aput-object v1, v0, v3

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 7
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    iput p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;->value:I

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;
    .locals 1

    const-class v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

    return-object p0
.end method

.method public static values()[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;
    .locals 1

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

    invoke-virtual {v0}, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;

    return-object v0
.end method


# virtual methods
.method public final getValue()I
    .locals 1

    .line 7
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPriority;->value:I

    return v0
.end method
