.class public final enum Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;
.super Ljava/lang/Enum;
.source "TranscriptItemType.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;

.field public static final enum TranscriptItemTypePronunciation:Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;

.field public static final enum TranscriptItemTypePunctuation:Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;


# instance fields
.field private final value:I


# direct methods
.method static constructor <clinit>()V
    .locals 6

    .line 4
    new-instance v0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;

    const-string v1, "TranscriptItemTypePronunciation"

    const/4 v2, 0x0

    const/4 v3, 0x1

    invoke-direct {v0, v1, v2, v3}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;->TranscriptItemTypePronunciation:Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;

    .line 5
    new-instance v1, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;

    const-string v4, "TranscriptItemTypePunctuation"

    const/4 v5, 0x2

    invoke-direct {v1, v4, v3, v5}, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;-><init>(Ljava/lang/String;II)V

    sput-object v1, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;->TranscriptItemTypePunctuation:Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;

    new-array v4, v5, [Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;

    aput-object v0, v4, v2

    aput-object v1, v4, v3

    .line 3
    sput-object v4, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;->$VALUES:[Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 9
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 10
    iput p3, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;->value:I

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;
    .locals 1

    .line 3
    const-class v0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;

    return-object p0
.end method

.method public static values()[Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;
    .locals 1

    .line 3
    sget-object v0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;->$VALUES:[Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;

    invoke-virtual {v0}, [Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;

    return-object v0
.end method


# virtual methods
.method public getValue()I
    .locals 1

    .line 14
    iget v0, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;->value:I

    return v0
.end method
