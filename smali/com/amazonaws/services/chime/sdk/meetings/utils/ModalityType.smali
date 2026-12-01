.class public final enum Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;
.super Ljava/lang/Enum;
.source "ModalityType.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;",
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
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0006\u0008\u0086\u0001\u0018\u0000 \u00082\u0008\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u0008B\u000f\u0008\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006j\u0002\u0008\u0007\u00a8\u0006\t"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;",
        "",
        "value",
        "",
        "(Ljava/lang/String;ILjava/lang/String;)V",
        "getValue",
        "()Ljava/lang/String;",
        "Content",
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
.field private static final synthetic $VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;

.field public static final Companion:Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType$Companion;

.field public static final enum Content:Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;


# instance fields
.field private final value:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 5

    const/4 v0, 0x1

    new-array v0, v0, [Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;

    const-string v2, "Content"

    const/4 v3, 0x0

    const-string v4, "content"

    .line 9
    invoke-direct {v1, v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;->Content:Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;

    aput-object v1, v0, v3

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType$Companion;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;ILjava/lang/String;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")V"
        }
    .end annotation

    .line 8
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;->value:Ljava/lang/String;

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;
    .locals 1

    const-class v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;

    return-object p0
.end method

.method public static values()[Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;
    .locals 1

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;

    invoke-virtual {v0}, [Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;

    return-object v0
.end method


# virtual methods
.method public final getValue()Ljava/lang/String;
    .locals 1

    .line 8
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;->value:Ljava/lang/String;

    return-object v0
.end method
