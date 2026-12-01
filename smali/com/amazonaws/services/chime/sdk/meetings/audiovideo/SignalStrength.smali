.class public final enum Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;
.super Ljava/lang/Enum;
.source "SignalStrength.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;",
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
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0008\u0008\u0086\u0001\u0018\u0000 \n2\u0008\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\nB\u000f\u0008\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\t\u00a8\u0006\u000b"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;",
        "",
        "value",
        "",
        "(Ljava/lang/String;II)V",
        "getValue",
        "()I",
        "None",
        "Low",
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
.field private static final synthetic $VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

.field public static final Companion:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength$Companion;

.field public static final enum High:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

.field public static final enum Low:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

.field public static final enum None:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;


# instance fields
.field private final value:I


# direct methods
.method static constructor <clinit>()V
    .locals 4

    const/4 v0, 0x3

    new-array v0, v0, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    const-string v2, "None"

    const/4 v3, 0x0

    .line 15
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;->None:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    const-string v2, "Low"

    const/4 v3, 0x1

    .line 20
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;->Low:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    const-string v2, "High"

    const/4 v3, 0x2

    .line 25
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;->High:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    aput-object v1, v0, v3

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength$Companion;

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

    iput p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;->value:I

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;
    .locals 1

    const-class v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    return-object p0
.end method

.method public static values()[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;
    .locals 1

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    invoke-virtual {v0}, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    return-object v0
.end method


# virtual methods
.method public final getValue()I
    .locals 1

    .line 11
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;->value:I

    return v0
.end method
