.class public final Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter$start$1;
.super Ljava/util/TimerTask;
.source "DefaultEventReporter.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;->start()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = null
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u0011\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000*\u0001\u0000\u0008\n\u0018\u00002\u00020\u0001J\u0008\u0010\u0002\u001a\u00020\u0003H\u0016\u00a8\u0006\u0004"
    }
    d2 = {
        "com/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter$start$1",
        "Ljava/util/TimerTask;",
        "run",
        "",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;


# direct methods
.method constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 53
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter$start$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;

    invoke-direct {p0}, Ljava/util/TimerTask;-><init>()V

    return-void
.end method


# virtual methods
.method public run()V
    .locals 1

    .line 54
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter$start$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;

    invoke-static {v0}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;->access$getEventBuffer$p(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;)Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventBuffer;

    move-result-object v0

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventBuffer;->process()V

    return-void
.end method
