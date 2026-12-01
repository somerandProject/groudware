.class final Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "MeetingController.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/controller/MeetingController;->onVideoTileRemoved(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;)V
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
    value = "SMAP\nMeetingController.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MeetingController.kt\ncz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,1774:1\n1#2:1775\n*E\n"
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
    c = "cz.acrobits.softphone.chime.controller.MeetingController$onVideoTileRemoved$1"
    f = "MeetingController.kt"
    i = {}
    l = {}
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field final synthetic $tileState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;


# direct methods
.method constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;Lcz/acrobits/softphone/chime/controller/MeetingController;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;",
            "Lcz/acrobits/softphone/chime/controller/MeetingController;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;->$tileState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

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

    new-instance p1, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;->$tileState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-direct {p1, v0, v1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;Lcz/acrobits/softphone/chime/controller/MeetingController;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 2

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    .line 1023
    iget v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;->label:I

    if-nez v0, :cond_2

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 1024
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;->$tileState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getTileId()I

    move-result p1

    .line 1026
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->unbindVideo(I)V

    .line 1028
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;->$tileState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->isLocalTile()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 1029
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$isCameraOnData$p(Lcz/acrobits/softphone/chime/controller/MeetingController;)Landroidx/lifecycle/MutableLiveData;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    if-eqz v0, :cond_0

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {v1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$isCameraOnData$p(Lcz/acrobits/softphone/chime/controller/MeetingController;)Landroidx/lifecycle/MutableLiveData;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {v1}, Lkotlin/coroutines/jvm/internal/Boxing;->boxBoolean(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 1031
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$getMeetingModel$p(Lcz/acrobits/softphone/chime/controller/MeetingController;)Lcz/acrobits/softphone/chime/model/MeetingModel;

    move-result-object v0

    if-nez v0, :cond_1

    const-string v0, "meetingModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_1
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getVideoTileStates()Ljava/util/Set;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    new-instance v1, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1$2;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1$2;-><init>(I)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    invoke-static {v0, v1}, Lkotlin/collections/CollectionsKt;->removeAll(Ljava/lang/Iterable;Lkotlin/jvm/functions/Function1;)Z

    .line 1033
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    sget-object v0, Lcz/acrobits/softphone/chime/data/RosterAttendee;->Companion:Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;->$tileState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getAttendeeId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion;->getAttendeeId(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-static {p1, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$onVideoRemovedUpdate(Lcz/acrobits/softphone/chime/controller/MeetingController;Ljava/lang/String;)V

    .line 1034
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1

    .line 1023
    :cond_2
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1
.end method
