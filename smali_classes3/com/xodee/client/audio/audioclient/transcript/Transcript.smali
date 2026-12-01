.class public Lcom/xodee/client/audio/audioclient/transcript/Transcript;
.super Ljava/lang/Object;
.source "Transcript.java"

# interfaces
.implements Lcom/xodee/client/audio/audioclient/transcript/TranscriptEvent;


# instance fields
.field private final results:[Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;


# direct methods
.method public constructor <init>([Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;)V
    .locals 0

    .line 6
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 7
    iput-object p1, p0, Lcom/xodee/client/audio/audioclient/transcript/Transcript;->results:[Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;

    return-void
.end method


# virtual methods
.method public getResults()[Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;
    .locals 1

    .line 11
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/transcript/Transcript;->results:[Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;

    return-object v0
.end method
