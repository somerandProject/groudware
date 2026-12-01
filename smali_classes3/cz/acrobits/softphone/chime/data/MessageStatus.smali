.class public final enum Lcz/acrobits/softphone/chime/data/MessageStatus;
.super Ljava/lang/Enum;
.source "MessageStatus.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/data/MessageStatus$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/chime/data/MessageStatus;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\n\u0008\u0086\u0001\u0018\u0000 \u000c2\u0008\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u000cB\u000f\u0008\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\tj\u0002\u0008\nj\u0002\u0008\u000b\u00a8\u0006\r"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/data/MessageStatus;",
        "",
        "value",
        "",
        "(Ljava/lang/String;II)V",
        "getValue",
        "()I",
        "UNKNOWN",
        "FAILED",
        "SENDING",
        "SENT",
        "RECEIVED",
        "Companion",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/chime/data/MessageStatus;

.field public static final Companion:Lcz/acrobits/softphone/chime/data/MessageStatus$Companion;

.field public static final enum FAILED:Lcz/acrobits/softphone/chime/data/MessageStatus;

.field public static final enum RECEIVED:Lcz/acrobits/softphone/chime/data/MessageStatus;

.field public static final enum SENDING:Lcz/acrobits/softphone/chime/data/MessageStatus;

.field public static final enum SENT:Lcz/acrobits/softphone/chime/data/MessageStatus;

.field public static final enum UNKNOWN:Lcz/acrobits/softphone/chime/data/MessageStatus;


# instance fields
.field private final value:I


# direct methods
.method private static final synthetic $values()[Lcz/acrobits/softphone/chime/data/MessageStatus;
    .locals 3

    const/4 v0, 0x5

    new-array v0, v0, [Lcz/acrobits/softphone/chime/data/MessageStatus;

    sget-object v1, Lcz/acrobits/softphone/chime/data/MessageStatus;->UNKNOWN:Lcz/acrobits/softphone/chime/data/MessageStatus;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/data/MessageStatus;->FAILED:Lcz/acrobits/softphone/chime/data/MessageStatus;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/data/MessageStatus;->SENDING:Lcz/acrobits/softphone/chime/data/MessageStatus;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/data/MessageStatus;->SENT:Lcz/acrobits/softphone/chime/data/MessageStatus;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/data/MessageStatus;->RECEIVED:Lcz/acrobits/softphone/chime/data/MessageStatus;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 5
    new-instance v0, Lcz/acrobits/softphone/chime/data/MessageStatus;

    const-string v1, "UNKNOWN"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/softphone/chime/data/MessageStatus;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/softphone/chime/data/MessageStatus;->UNKNOWN:Lcz/acrobits/softphone/chime/data/MessageStatus;

    .line 6
    new-instance v0, Lcz/acrobits/softphone/chime/data/MessageStatus;

    const-string v1, "FAILED"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/softphone/chime/data/MessageStatus;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/softphone/chime/data/MessageStatus;->FAILED:Lcz/acrobits/softphone/chime/data/MessageStatus;

    .line 7
    new-instance v0, Lcz/acrobits/softphone/chime/data/MessageStatus;

    const-string v1, "SENDING"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/softphone/chime/data/MessageStatus;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/softphone/chime/data/MessageStatus;->SENDING:Lcz/acrobits/softphone/chime/data/MessageStatus;

    .line 8
    new-instance v0, Lcz/acrobits/softphone/chime/data/MessageStatus;

    const-string v1, "SENT"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/softphone/chime/data/MessageStatus;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/softphone/chime/data/MessageStatus;->SENT:Lcz/acrobits/softphone/chime/data/MessageStatus;

    .line 9
    new-instance v0, Lcz/acrobits/softphone/chime/data/MessageStatus;

    const-string v1, "RECEIVED"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/softphone/chime/data/MessageStatus;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/softphone/chime/data/MessageStatus;->RECEIVED:Lcz/acrobits/softphone/chime/data/MessageStatus;

    invoke-static {}, Lcz/acrobits/softphone/chime/data/MessageStatus;->$values()[Lcz/acrobits/softphone/chime/data/MessageStatus;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/chime/data/MessageStatus;->$VALUES:[Lcz/acrobits/softphone/chime/data/MessageStatus;

    new-instance v0, Lcz/acrobits/softphone/chime/data/MessageStatus$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/data/MessageStatus$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/data/MessageStatus;->Companion:Lcz/acrobits/softphone/chime/data/MessageStatus$Companion;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 3
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    iput p3, p0, Lcz/acrobits/softphone/chime/data/MessageStatus;->value:I

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/chime/data/MessageStatus;
    .locals 1

    const-class v0, Lcz/acrobits/softphone/chime/data/MessageStatus;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/chime/data/MessageStatus;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/chime/data/MessageStatus;
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/chime/data/MessageStatus;->$VALUES:[Lcz/acrobits/softphone/chime/data/MessageStatus;

    invoke-virtual {v0}, [Ljava/lang/Object;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/chime/data/MessageStatus;

    return-object v0
.end method


# virtual methods
.method public final getValue()I
    .locals 1

    .line 3
    iget v0, p0, Lcz/acrobits/softphone/chime/data/MessageStatus;->value:I

    return v0
.end method
