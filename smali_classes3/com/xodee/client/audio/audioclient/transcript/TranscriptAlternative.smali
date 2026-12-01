.class public Lcom/xodee/client/audio/audioclient/transcript/TranscriptAlternative;
.super Ljava/lang/Object;
.source "TranscriptAlternative.java"


# instance fields
.field private final items:[Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;

.field private final transcript:Ljava/lang/String;


# direct methods
.method public constructor <init>([Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;Ljava/lang/String;)V
    .locals 0

    .line 7
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 8
    iput-object p1, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptAlternative;->items:[Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;

    .line 9
    iput-object p2, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptAlternative;->transcript:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public getItems()[Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;
    .locals 1

    .line 13
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptAlternative;->items:[Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;

    return-object v0
.end method

.method public getTranscript()Ljava/lang/String;
    .locals 1

    .line 17
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptAlternative;->transcript:Ljava/lang/String;

    return-object v0
.end method
