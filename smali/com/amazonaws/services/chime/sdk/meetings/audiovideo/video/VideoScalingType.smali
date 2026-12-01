.class public final enum Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;
.super Ljava/lang/Enum;
.source "VideoScalingType.kt"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;",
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
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u0007\n\u0002\u0008\u0007\u0008\u0086\u0001\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\u0008\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\t\u00a8\u0006\n"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;",
        "",
        "visibleFraction",
        "",
        "(Ljava/lang/String;IF)V",
        "getVisibleFraction",
        "()F",
        "AspectFit",
        "AspectBalanced",
        "AspectFill",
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
.field private static final synthetic $VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

.field public static final enum AspectBalanced:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

.field public static final enum AspectFill:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

.field public static final enum AspectFit:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;


# instance fields
.field private final visibleFraction:F


# direct methods
.method static constructor <clinit>()V
    .locals 5

    const/4 v0, 0x3

    new-array v0, v0, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    const-string v2, "AspectFit"

    const/4 v3, 0x0

    const/high16 v4, 0x3f800000    # 1.0f

    .line 18
    invoke-direct {v1, v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;-><init>(Ljava/lang/String;IF)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;->AspectFit:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    const-string v2, "AspectBalanced"

    const/4 v3, 0x1

    const/high16 v4, 0x3f100000    # 0.5625f

    .line 24
    invoke-direct {v1, v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;-><init>(Ljava/lang/String;IF)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;->AspectBalanced:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    const-string v2, "AspectFill"

    const/4 v3, 0x2

    const/4 v4, 0x0

    .line 29
    invoke-direct {v1, v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;-><init>(Ljava/lang/String;IF)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;->AspectFill:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    aput-object v1, v0, v3

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;IF)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(F)V"
        }
    .end annotation

    .line 14
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    iput p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;->visibleFraction:F

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;
    .locals 1

    const-class v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    return-object p0
.end method

.method public static values()[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;
    .locals 1

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    invoke-virtual {v0}, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    return-object v0
.end method


# virtual methods
.method public final getVisibleFraction()F
    .locals 1

    .line 14
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;->visibleFraction:F

    return v0
.end method
