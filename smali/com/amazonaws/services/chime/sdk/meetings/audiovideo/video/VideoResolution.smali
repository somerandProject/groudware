.class public final enum Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;
.super Ljava/lang/Enum;
.source "VideoResolution.kt"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;",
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
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\t\u0008\u0086\u0001\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00000\u0001B\u0017\u0008\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0005R\u0011\u0010\u0004\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0006\u0010\u0007R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0008\u0010\u0007j\u0002\u0008\tj\u0002\u0008\nj\u0002\u0008\u000b\u00a8\u0006\u000c"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;",
        "",
        "width",
        "",
        "height",
        "(Ljava/lang/String;III)V",
        "getHeight",
        "()I",
        "getWidth",
        "Low",
        "Medium",
        "High",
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
.field private static final synthetic $VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;

.field public static final enum High:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;

.field public static final enum Low:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;

.field public static final enum Medium:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;


# instance fields
.field private final height:I

.field private final width:I


# direct methods
.method static constructor <clinit>()V
    .locals 6

    const/4 v0, 0x3

    new-array v0, v0, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;

    const-string v2, "Low"

    const/4 v3, 0x0

    const/16 v4, 0x168

    const/16 v5, 0xf0

    .line 7
    invoke-direct {v1, v2, v3, v4, v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;-><init>(Ljava/lang/String;III)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;->Low:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;

    const-string v2, "Medium"

    const/4 v3, 0x1

    const/16 v4, 0x280

    const/16 v5, 0x1e0

    .line 8
    invoke-direct {v1, v2, v3, v4, v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;-><init>(Ljava/lang/String;III)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;->Medium:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;

    const-string v2, "High"

    const/4 v3, 0x2

    const/16 v4, 0x3c0

    const/16 v5, 0x2d0

    .line 9
    invoke-direct {v1, v2, v3, v4, v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;-><init>(Ljava/lang/String;III)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;->High:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;

    aput-object v1, v0, v3

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;III)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(II)V"
        }
    .end annotation

    .line 6
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    iput p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;->width:I

    iput p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;->height:I

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;
    .locals 1

    const-class v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;

    return-object p0
.end method

.method public static values()[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;
    .locals 1

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;

    invoke-virtual {v0}, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;

    return-object v0
.end method


# virtual methods
.method public final getHeight()I
    .locals 1

    .line 6
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;->height:I

    return v0
.end method

.method public final getWidth()I
    .locals 1

    .line 6
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoResolution;->width:I

    return v0
.end method
