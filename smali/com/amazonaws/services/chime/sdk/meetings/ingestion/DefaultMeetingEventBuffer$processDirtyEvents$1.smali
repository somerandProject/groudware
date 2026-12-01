.class final Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "DefaultMeetingEventBuffer.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->processDirtyEvents()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/coroutines/jvm/internal/SuspendLambda;",
        "Lkotlin/jvm/functions/Function2<",
        "Lkotlinx/coroutines/CoroutineScope;",
        "Lkotlin/coroutines/Continuation<",
        "-",
        "Lkotlin/Unit;",
        ">;",
        "Ljava/lang/Object;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultMeetingEventBuffer.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultMeetingEventBuffer.kt\ncom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,173:1\n673#2:174\n746#2,2:175\n1313#2:177\n1382#2,3:178\n1313#2:181\n1382#2,3:182\n*E\n*S KotlinDebug\n*F\n+ 1 DefaultMeetingEventBuffer.kt\ncom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1\n*L\n154#1:174\n154#1,2:175\n154#1:177\n154#1,3:178\n156#1:181\n156#1,3:182\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@\u00a2\u0006\u0004\u0008\u0003\u0010\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "Lkotlinx/coroutines/CoroutineScope;",
        "invoke",
        "(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;"
    }
    k = 0x3
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation

.annotation runtime Lkotlin/coroutines/jvm/internal/DebugMetadata;
    c = "com.amazonaws.services.chime.sdk.meetings.ingestion.DefaultMeetingEventBuffer$processDirtyEvents$1"
    f = "DefaultMeetingEventBuffer.kt"
    i = {
        0x0,
        0x0,
        0x0
    }
    l = {
        0x96
    }
    m = "invokeSuspend"
    n = {
        "$this$launch",
        "dirtyEvents",
        "ingestionRecord"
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

.field private p$:Lkotlinx/coroutines/CoroutineScope;

.field final synthetic this$0:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;


# direct methods
.method constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;Lkotlin/coroutines/Continuation;)V
    .locals 0

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;

    const/4 p1, 0x2

    invoke-direct {p0, p1, p2}, Lkotlin/coroutines/jvm/internal/SuspendLambda;-><init>(ILkotlin/coroutines/Continuation;)V

    return-void
.end method


# virtual methods
.method public final create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Object;",
            "Lkotlin/coroutines/Continuation<",
            "*>;)",
            "Lkotlin/coroutines/Continuation<",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation

    const-string v0, "completion"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;

    invoke-direct {v0, v1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    iput-object p1, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->p$:Lkotlinx/coroutines/CoroutineScope;

    return-object v0
.end method

.method public final invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 13

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 136
    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->label:I

    const/4 v2, 0x1

    if-eqz v1, :cond_1

    if-ne v1, v2, :cond_0

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->L$2:Ljava/lang/Object;

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->L$1:Ljava/lang/Object;

    check-cast v1, Ljava/util/List;

    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->L$0:Ljava/lang/Object;

    check-cast v3, Lkotlinx/coroutines/CoroutineScope;

    :try_start_0
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    move-object v5, p0

    goto :goto_1

    :catch_0
    move-exception p1

    move-object v5, p0

    goto/16 :goto_7

    .line 170
    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 136
    :cond_1
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->p$:Lkotlinx/coroutines/CoroutineScope;

    .line 143
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;

    invoke-static {v1}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->access$getDirtyEventDao$p(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;)Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;

    move-result-object v1

    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;

    invoke-static {v3}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->access$getIngestionConfiguration$p(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;)Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    move-result-object v3

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->getFlushSize()I

    move-result v3

    invoke-interface {v1, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;->listDirtyMeetingEventItems(I)Ljava/util/List;

    move-result-object v1

    .line 145
    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;

    iget-object v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;

    invoke-static {v4}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->access$getIngestionConfiguration$p(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;)Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    move-result-object v4

    invoke-virtual {v3, v1, v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;->fromDirtyMeetingEventItems(Ljava/util/List;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;)Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;

    move-result-object v3

    move-object v5, p0

    move v4, v2

    .line 149
    :goto_0
    :try_start_1
    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;->getEvents()Ljava/util/List;

    move-result-object v6

    check-cast v6, Ljava/util/Collection;

    invoke-interface {v6}, Ljava/util/Collection;->isEmpty()Z

    move-result v6

    xor-int/2addr v6, v2

    if-eqz v6, :cond_9

    if-eqz v4, :cond_9

    .line 150
    iget-object v4, v5, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;

    invoke-static {v4}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->access$getEventSender$p(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;)Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventSender;

    move-result-object v4

    iput-object p1, v5, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->L$0:Ljava/lang/Object;

    iput-object v1, v5, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->L$1:Ljava/lang/Object;

    iput-object v3, v5, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->L$2:Ljava/lang/Object;

    iput v2, v5, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->label:I

    invoke-interface {v4, v3, v5}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventSender;->sendRecord(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object v3

    if-ne v3, v0, :cond_2

    return-object v0

    :cond_2
    move-object v12, v3

    move-object v3, p1

    move-object p1, v12

    .line 136
    :goto_1
    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v4

    const/16 p1, 0xa

    if-nez v4, :cond_7

    .line 153
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object v6

    const-string v7, "Calendar.getInstance()"

    invoke-static {v6, v7}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v6}, Ljava/util/Calendar;->getTimeInMillis()J

    move-result-wide v6

    .line 154
    check-cast v1, Ljava/lang/Iterable;

    .line 174
    new-instance v8, Ljava/util/ArrayList;

    invoke-direct {v8}, Ljava/util/ArrayList;-><init>()V

    check-cast v8, Ljava/util/Collection;

    .line 175
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_3
    :goto_2
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v9

    if-eqz v9, :cond_5

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v9

    move-object v10, v9

    check-cast v10, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;

    .line 154
    invoke-virtual {v10}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;->getTtl()J

    move-result-wide v10

    cmp-long v10, v10, v6

    if-gtz v10, :cond_4

    move v10, v2

    goto :goto_3

    :cond_4
    const/4 v10, 0x0

    :goto_3
    invoke-static {v10}, Lkotlin/coroutines/jvm/internal/Boxing;->boxBoolean(Z)Ljava/lang/Boolean;

    move-result-object v10

    invoke-virtual {v10}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v10

    if-eqz v10, :cond_3

    invoke-interface {v8, v9}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_2

    .line 176
    :cond_5
    check-cast v8, Ljava/util/List;

    check-cast v8, Ljava/lang/Iterable;

    .line 177
    new-instance v1, Ljava/util/ArrayList;

    invoke-static {v8, p1}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result p1

    invoke-direct {v1, p1}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v1, Ljava/util/Collection;

    .line 178
    invoke-interface {v8}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_4
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v6

    if-eqz v6, :cond_6

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v6

    .line 179
    check-cast v6, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;

    .line 154
    invoke-virtual {v6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;->getId()Ljava/lang/String;

    move-result-object v6

    invoke-interface {v1, v6}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_4

    .line 180
    :cond_6
    check-cast v1, Ljava/util/List;

    goto :goto_6

    .line 156
    :cond_7
    check-cast v1, Ljava/lang/Iterable;

    .line 181
    new-instance v6, Ljava/util/ArrayList;

    invoke-static {v1, p1}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result p1

    invoke-direct {v6, p1}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v6, Ljava/util/Collection;

    .line 182
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_5
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_8

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    .line 183
    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;

    .line 156
    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;->getId()Ljava/lang/String;

    move-result-object v1

    invoke-interface {v6, v1}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_5

    .line 184
    :cond_8
    move-object v1, v6

    check-cast v1, Ljava/util/List;

    .line 158
    :goto_6
    iget-object p1, v5, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;

    invoke-static {p1}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->access$getDirtyEventDao$p(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;)Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;

    move-result-object p1

    invoke-interface {p1, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;->deleteDirtyEventsByIds(Ljava/util/List;)I

    .line 159
    iget-object p1, v5, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;

    invoke-static {p1}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->access$getDirtyEventDao$p(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;)Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;

    move-result-object p1

    .line 160
    iget-object v1, v5, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;

    invoke-static {v1}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->access$getIngestionConfiguration$p(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;)Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    move-result-object v1

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->getFlushSize()I

    move-result v1

    .line 159
    invoke-interface {p1, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;->listDirtyMeetingEventItems(I)Ljava/util/List;

    move-result-object v1

    .line 163
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;

    .line 164
    iget-object v6, v5, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;

    invoke-static {v6}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->access$getIngestionConfiguration$p(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;)Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    move-result-object v6

    .line 163
    invoke-virtual {p1, v1, v6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;->fromDirtyMeetingEventItems(Ljava/util/List;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;)Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;

    move-result-object p1
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_1

    move-object v12, v3

    move-object v3, p1

    move-object p1, v12

    goto/16 :goto_0

    :catch_1
    move-exception p1

    .line 168
    :goto_7
    iget-object v0, v5, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;

    invoke-static {v0}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->access$getLogger$p(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;)Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    move-result-object v0

    iget-object v1, v5, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;

    invoke-static {v1}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->access$getTAG$p(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;)Ljava/lang/String;

    move-result-object v1

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Unable to create URL "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-interface {v0, v1, p1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->error(Ljava/lang/String;Ljava/lang/String;)V

    .line 170
    :cond_9
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method
