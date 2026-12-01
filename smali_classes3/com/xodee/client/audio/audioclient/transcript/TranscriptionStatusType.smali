.class public final enum Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;
.super Ljava/lang/Enum;
.source "TranscriptionStatusType.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

.field public static final enum TranscriptionStatusTypeFailed:Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

.field public static final enum TranscriptionStatusTypeInterrupted:Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

.field public static final enum TranscriptionStatusTypeResumed:Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

.field public static final enum TranscriptionStatusTypeStarted:Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

.field public static final enum TranscriptionStatusTypeStopped:Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;


# instance fields
.field private final value:I


# direct methods
.method static constructor <clinit>()V
    .locals 12

    .line 4
    new-instance v0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

    const-string v1, "TranscriptionStatusTypeStarted"

    const/4 v2, 0x0

    const/4 v3, 0x1

    invoke-direct {v0, v1, v2, v3}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;->TranscriptionStatusTypeStarted:Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

    .line 5
    new-instance v1, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

    const-string v4, "TranscriptionStatusTypeInterrupted"

    const/4 v5, 0x2

    invoke-direct {v1, v4, v3, v5}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;->TranscriptionStatusTypeInterrupted:Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

    .line 6
    new-instance v4, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

    const-string v6, "TranscriptionStatusTypeResumed"

    const/4 v7, 0x3

    invoke-direct {v4, v6, v5, v7}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;-><init>(Ljava/lang/String;II)V

    sput-object v4, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;->TranscriptionStatusTypeResumed:Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

    .line 7
    new-instance v6, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

    const-string v8, "TranscriptionStatusTypeStopped"

    const/4 v9, 0x4

    invoke-direct {v6, v8, v7, v9}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;-><init>(Ljava/lang/String;II)V

    sput-object v6, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;->TranscriptionStatusTypeStopped:Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

    .line 8
    new-instance v8, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

    const-string v10, "TranscriptionStatusTypeFailed"

    const/4 v11, 0x5

    invoke-direct {v8, v10, v9, v11}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;-><init>(Ljava/lang/String;II)V

    sput-object v8, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;->TranscriptionStatusTypeFailed:Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

    new-array v10, v11, [Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

    aput-object v0, v10, v2

    aput-object v1, v10, v3

    aput-object v4, v10, v5

    aput-object v6, v10, v7

    aput-object v8, v10, v9

    .line 3
    sput-object v10, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;->$VALUES:[Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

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

    .line 13
    iput p3, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;->value:I

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;
    .locals 1

    .line 3
    const-class v0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

    return-object p0
.end method

.method public static values()[Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;
    .locals 1

    .line 3
    sget-object v0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;->$VALUES:[Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

    invoke-virtual {v0}, [Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

    return-object v0
.end method


# virtual methods
.method public getValue()I
    .locals 1

    .line 17
    iget v0, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;->value:I

    return v0
.end method
