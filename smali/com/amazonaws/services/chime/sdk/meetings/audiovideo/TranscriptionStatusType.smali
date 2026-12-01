.class public final enum Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;
.super Ljava/lang/Enum;
.source "Transcript.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;",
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
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u000b\u0008\u0086\u0001\u0018\u0000 \r2\u0008\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\rB\u000f\u0008\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\tj\u0002\u0008\nj\u0002\u0008\u000bj\u0002\u0008\u000c\u00a8\u0006\u000e"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;",
        "",
        "value",
        "",
        "(Ljava/lang/String;II)V",
        "getValue",
        "()I",
        "Unknown",
        "Started",
        "Interrupted",
        "Resumed",
        "Stopped",
        "Failed",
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
.field private static final synthetic $VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

.field public static final Companion:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType$Companion;

.field public static final enum Failed:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

.field public static final enum Interrupted:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

.field public static final enum Resumed:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

.field public static final enum Started:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

.field public static final enum Stopped:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

.field public static final enum Unknown:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;


# instance fields
.field private final value:I


# direct methods
.method static constructor <clinit>()V
    .locals 4

    const/4 v0, 0x6

    new-array v0, v0, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    const-string v2, "Unknown"

    const/4 v3, 0x0

    .line 113
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;->Unknown:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    const-string v2, "Started"

    const/4 v3, 0x1

    .line 114
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;->Started:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    const-string v2, "Interrupted"

    const/4 v3, 0x2

    .line 115
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;->Interrupted:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    const-string v2, "Resumed"

    const/4 v3, 0x3

    .line 116
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;->Resumed:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    const-string v2, "Stopped"

    const/4 v3, 0x4

    .line 117
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;->Stopped:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    const-string v2, "Failed"

    const/4 v3, 0x5

    .line 118
    invoke-direct {v1, v2, v3, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;->Failed:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    aput-object v1, v0, v3

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType$Companion;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 112
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    iput p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;->value:I

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;
    .locals 1

    const-class v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    return-object p0
.end method

.method public static values()[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;
    .locals 1

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    invoke-virtual {v0}, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    return-object v0
.end method


# virtual methods
.method public final getValue()I
    .locals 1

    .line 112
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;->value:I

    return v0
.end method
