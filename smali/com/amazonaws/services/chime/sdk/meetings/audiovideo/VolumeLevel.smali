.class public final enum Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;
.super Ljava/lang/Enum;
.source "VolumeLevel.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;",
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
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\n\u0008\u0086\u0001\u0018\u0000 \u000c2\u0008\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u000cB\u000f\u0008\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\tj\u0002\u0008\nj\u0002\u0008\u000b\u00a8\u0006\r"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;",
        "",
        "value",
        "",
        "(Ljava/lang/String;II)V",
        "getValue",
        "()I",
        "Muted",
        "NotSpeaking",
        "Low",
        "Medium",
        "High",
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
.field private static final synthetic $VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

.field public static final Companion:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel$Companion;

.field public static final enum High:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

.field public static final enum Low:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

.field public static final enum Medium:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

.field public static final enum Muted:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

.field public static final enum NotSpeaking:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;


# instance fields
.field private final value:I


# direct methods
.method static constructor <clinit>()V
    .locals 5

    const/4 v0, 0x5

    new-array v0, v0, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    const-string v2, "Muted"

    const/4 v3, 0x0

    const/4 v4, -0x1

    .line 15
    invoke-direct {v1, v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;->Muted:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    const-string v2, "NotSpeaking"

    const/4 v4, 0x1

    .line 20
    invoke-direct {v1, v2, v4, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;->NotSpeaking:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    aput-object v1, v0, v4

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    const-string v2, "Low"

    const/4 v3, 0x2

    .line 25
    invoke-direct {v1, v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;->Low:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    const-string v2, "Medium"

    const/4 v4, 0x3

    .line 30
    invoke-direct {v1, v2, v4, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;->Medium:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    aput-object v1, v0, v4

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    const-string v2, "High"

    const/4 v3, 0x4

    .line 35
    invoke-direct {v1, v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;->High:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    aput-object v1, v0, v3

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel$Companion;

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

    iput p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;->value:I

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;
    .locals 1

    const-class v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    return-object p0
.end method

.method public static values()[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;
    .locals 1

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    invoke-virtual {v0}, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;

    return-object v0
.end method


# virtual methods
.method public final getValue()I
    .locals 1

    .line 11
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;->value:I

    return v0
.end method
