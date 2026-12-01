.class final Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender$sendRecord$1;
.super Lkotlin/coroutines/jvm/internal/ContinuationImpl;
.source "DefaultEventSender.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;->sendRecord(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {}
    d1 = {
        "\u0000\u0016\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\u0010\u0006\u001a\u0004\u0018\u00010\u00052\u0006\u0010\u0001\u001a\u00020\u00002\u000c\u0010\u0004\u001a\u0008\u0012\u0004\u0012\u00020\u00030\u0002H\u0096@"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;",
        "record",
        "Lkotlin/coroutines/Continuation;",
        "",
        "continuation",
        "",
        "sendRecord"
    }
    k = 0x3
    mv = {
        0x1,
        0x4,
        0x0
    }
.end annotation

.annotation runtime Lkotlin/coroutines/jvm/internal/DebugMetadata;
    c = "com.amazonaws.services.chime.sdk.meetings.ingestion.DefaultEventSender"
    f = "DefaultEventSender.kt"
    i = {
        0x0,
        0x0,
        0x0
    }
    l = {
        0x2d
    }
    m = "sendRecord"
    n = {
        "this",
        "record",
        "body"
    }
    s = {
        "L$0",
        "L$1",
        "L$2"
    }
.end annotation


# instance fields
.field L$0:Ljava/lang/Object;

.field L$1:Ljava/lang/Object;

.field L$2:Ljava/lang/Object;

.field label:I

.field synthetic result:Ljava/lang/Object;

.field final synthetic this$0:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;


# direct methods
.method constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;Lkotlin/coroutines/Continuation;)V
    .locals 0

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender$sendRecord$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;

    invoke-direct {p0, p2}, Lkotlin/coroutines/jvm/internal/ContinuationImpl;-><init>(Lkotlin/coroutines/Continuation;)V

    return-void
.end method


# virtual methods
.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 1

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender$sendRecord$1;->result:Ljava/lang/Object;

    iget p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender$sendRecord$1;->label:I

    const/high16 v0, -0x80000000

    or-int/2addr p1, v0

    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender$sendRecord$1;->label:I

    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender$sendRecord$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;

    const/4 v0, 0x0

    invoke-virtual {p1, v0, p0}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;->sendRecord(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method
