.class public final enum Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;
.super Ljava/lang/Enum;
.source "VideoRotation.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;",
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
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\t\u0008\u0086\u0001\u0018\u0000 \u000b2\u0008\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u000bB\u000f\u0008\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\tj\u0002\u0008\n\u00a8\u0006\u000c"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;",
        "",
        "degrees",
        "",
        "(Ljava/lang/String;II)V",
        "getDegrees",
        "()I",
        "Rotation0",
        "Rotation90",
        "Rotation180",
        "Rotation270",
        "Companion",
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
.field private static final synthetic $VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

.field public static final Companion:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation$Companion;

.field public static final enum Rotation0:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

.field public static final enum Rotation180:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

.field public static final enum Rotation270:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

.field public static final enum Rotation90:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;


# instance fields
.field private final degrees:I


# direct methods
.method static constructor <clinit>()V
    .locals 5

    const/4 v0, 0x4

    new-array v0, v0, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    const-string v2, "Rotation0"

    const/4 v3, 0x0

    .line 19
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->Rotation0:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    const-string v2, "Rotation90"

    const/4 v3, 0x1

    const/16 v4, 0x5a

    .line 24
    invoke-direct {v1, v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->Rotation90:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    const-string v2, "Rotation180"

    const/4 v3, 0x2

    const/16 v4, 0xb4

    .line 29
    invoke-direct {v1, v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->Rotation180:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    const-string v2, "Rotation270"

    const/4 v3, 0x3

    const/16 v4, 0x10e

    .line 34
    invoke-direct {v1, v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->Rotation270:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    aput-object v1, v0, v3

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation$Companion;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 15
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    iput p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->degrees:I

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;
    .locals 1

    const-class v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    return-object p0
.end method

.method public static values()[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;
    .locals 1

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    invoke-virtual {v0}, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;

    return-object v0
.end method


# virtual methods
.method public final getDegrees()I
    .locals 1

    .line 15
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRotation;->degrees:I

    return v0
.end method
