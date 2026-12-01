.class final Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "ActiveSpeakerHandler.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->onActiveSpeakerScoreChanged(Ljava/util/Map;)V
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
    value = "SMAP\nActiveSpeakerHandler.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ActiveSpeakerHandler.kt\ncz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1\n+ 2 _Maps.kt\nkotlin/collections/MapsKt___MapsKt\n*L\n1#1,145:1\n211#2,2:146\n*S KotlinDebug\n*F\n+ 1 ActiveSpeakerHandler.kt\ncz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1\n*L\n48#1:146,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"
    }
    d2 = {
        "<anonymous>",
        "",
        "Lkotlinx/coroutines/CoroutineScope;"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation

.annotation runtime Lkotlin/coroutines/jvm/internal/DebugMetadata;
    c = "cz.acrobits.softphone.chime.controller.ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1"
    f = "ActiveSpeakerHandler.kt"
    i = {}
    l = {}
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field final synthetic $scores:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;",
            "Ljava/lang/Double;",
            ">;"
        }
    .end annotation
.end field

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;Ljava/util/Map;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;",
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;",
            "Ljava/lang/Double;",
            ">;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1;->this$0:Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1;->$scores:Ljava/util/Map;

    const/4 p1, 0x2

    invoke-direct {p0, p1, p3}, Lkotlin/coroutines/jvm/internal/SuspendLambda;-><init>(ILkotlin/coroutines/Continuation;)V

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

    new-instance p1, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1;->this$0:Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1;->$scores:Ljava/util/Map;

    invoke-direct {p1, v0, v1, p2}, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1;-><init>(Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;Ljava/util/Map;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlinx/coroutines/CoroutineScope;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lkotlin/Unit;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 4

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    .line 43
    iget v0, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1;->label:I

    if-nez v0, :cond_3

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 45
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1;->this$0:Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->access$getAudioFocusMap$p(Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;)Ljava/util/HashMap;

    move-result-object p1

    invoke-virtual {p1}, Ljava/util/HashMap;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 46
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1

    .line 48
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1;->$scores:Ljava/util/Map;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1;->this$0:Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;

    .line 146
    invoke-interface {p1}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_1
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Map$Entry;

    .line 49
    invoke-static {v0}, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->access$getAudioFocusMap$p(Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;)Ljava/util/HashMap;

    move-result-object v2

    invoke-interface {v1}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;->getAttendeeId()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Ljava/util/HashMap;->containsKey(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_1

    .line 50
    invoke-static {v0}, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->access$getAudioFocusMap$p(Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;)Ljava/util/HashMap;

    move-result-object v2

    check-cast v2, Ljava/util/Map;

    invoke-interface {v1}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;->getAttendeeId()Ljava/lang/String;

    move-result-object v3

    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v1

    invoke-interface {v2, v3, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_0

    .line 53
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1;->this$0:Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->access$updateActiveSpeaker(Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;)V

    .line 54
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1

    .line 43
    :cond_3
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1
.end method
