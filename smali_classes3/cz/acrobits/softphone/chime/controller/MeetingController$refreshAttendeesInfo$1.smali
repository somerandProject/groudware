.class final Lcz/acrobits/softphone/chime/controller/MeetingController$refreshAttendeesInfo$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "MeetingController.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/controller/MeetingController;->refreshAttendeesInfo()V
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
    value = "SMAP\nMeetingController.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MeetingController.kt\ncz/acrobits/softphone/chime/controller/MeetingController$refreshAttendeesInfo$1\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 _Arrays.kt\nkotlin/collections/ArraysKt___ArraysKt\n+ 4 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,1774:1\n766#2:1775\n857#2,2:1776\n1549#2:1778\n1620#2,3:1779\n13543#3,2:1782\n1#4:1784\n*S KotlinDebug\n*F\n+ 1 MeetingController.kt\ncz/acrobits/softphone/chime/controller/MeetingController$refreshAttendeesInfo$1\n*L\n775#1:1775\n775#1:1776,2\n775#1:1778\n775#1:1779,3\n787#1:1782,2\n*E\n"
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
    c = "cz.acrobits.softphone.chime.controller.MeetingController$refreshAttendeesInfo$1"
    f = "MeetingController.kt"
    i = {}
    l = {
        0x30b
    }
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/controller/MeetingController;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/controller/MeetingController;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/controller/MeetingController$refreshAttendeesInfo$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$refreshAttendeesInfo$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    const/4 p1, 0x2

    invoke-direct {p0, p1, p2}, Lkotlin/coroutines/jvm/internal/SuspendLambda;-><init>(ILkotlin/coroutines/Continuation;)V

    return-void
.end method


# virtual methods
.method public final create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;
    .locals 1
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

    new-instance p1, Lcz/acrobits/softphone/chime/controller/MeetingController$refreshAttendeesInfo$1;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$refreshAttendeesInfo$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-direct {p1, v0, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController$refreshAttendeesInfo$1;-><init>(Lcz/acrobits/softphone/chime/controller/MeetingController;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController$refreshAttendeesInfo$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController$refreshAttendeesInfo$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/controller/MeetingController$refreshAttendeesInfo$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController$refreshAttendeesInfo$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 25

    move-object/from16 v0, p0

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v1

    .line 773
    iget v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController$refreshAttendeesInfo$1;->label:I

    const/4 v3, 0x0

    const-string v4, "meetingModel"

    const/4 v5, 0x0

    const/4 v6, 0x1

    if-eqz v2, :cond_1

    if-ne v2, v6, :cond_0

    invoke-static/range {p1 .. p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    move-object/from16 v2, p1

    goto/16 :goto_3

    :cond_0
    new-instance v1, Ljava/lang/IllegalStateException;

    const-string v2, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {v1, v2}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v1

    :cond_1
    invoke-static/range {p1 .. p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 775
    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController$refreshAttendeesInfo$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-static {v2}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$getMeetingModel$p(Lcz/acrobits/softphone/chime/controller/MeetingController;)Lcz/acrobits/softphone/chime/model/MeetingModel;

    move-result-object v2

    if-nez v2, :cond_2

    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v2, v5

    :cond_2
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v2

    invoke-interface {v2}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v2

    check-cast v2, Ljava/lang/Iterable;

    .line 1775
    new-instance v7, Ljava/util/ArrayList;

    invoke-direct {v7}, Ljava/util/ArrayList;-><init>()V

    check-cast v7, Ljava/util/Collection;

    .line 1776
    invoke-interface {v2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :cond_3
    :goto_0
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v8

    if-eqz v8, :cond_5

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v8

    move-object v9, v8

    check-cast v9, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 775
    invoke-virtual {v9}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeName()Ljava/lang/String;

    move-result-object v9

    check-cast v9, Ljava/lang/CharSequence;

    invoke-interface {v9}, Ljava/lang/CharSequence;->length()I

    move-result v9

    if-nez v9, :cond_4

    move v9, v6

    goto :goto_1

    :cond_4
    move v9, v3

    :goto_1
    if-eqz v9, :cond_3

    .line 1776
    invoke-interface {v7, v8}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 1777
    :cond_5
    check-cast v7, Ljava/util/List;

    .line 1775
    check-cast v7, Ljava/lang/Iterable;

    .line 1778
    new-instance v2, Ljava/util/ArrayList;

    const/16 v8, 0xa

    invoke-static {v7, v8}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v8

    invoke-direct {v2, v8}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v2, Ljava/util/Collection;

    .line 1779
    invoke-interface {v7}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v7

    :goto_2
    invoke-interface {v7}, Ljava/util/Iterator;->hasNext()Z

    move-result v8

    if-eqz v8, :cond_6

    invoke-interface {v7}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v8

    .line 1780
    check-cast v8, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 775
    invoke-virtual {v8}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v8

    .line 1780
    invoke-interface {v2, v8}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_2

    .line 1781
    :cond_6
    check-cast v2, Ljava/util/List;

    .line 776
    invoke-interface {v2}, Ljava/util/List;->isEmpty()Z

    move-result v7

    if-eqz v7, :cond_7

    .line 777
    sget-object v1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object v1

    .line 779
    :cond_7
    sget-object v7, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->Companion:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;

    invoke-virtual {v7}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;->getInstance()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object v7

    iget-object v8, v0, Lcz/acrobits/softphone/chime/controller/MeetingController$refreshAttendeesInfo$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-static {v8}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$getMeetingModel$p(Lcz/acrobits/softphone/chime/controller/MeetingController;)Lcz/acrobits/softphone/chime/model/MeetingModel;

    move-result-object v8

    if-nez v8, :cond_8

    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v8, v5

    :cond_8
    invoke-virtual {v8}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getSessionId()Ljava/lang/String;

    move-result-object v8

    check-cast v2, Ljava/util/Collection;

    move-object v9, v0

    check-cast v9, Lkotlin/coroutines/Continuation;

    iput v6, v0, Lcz/acrobits/softphone/chime/controller/MeetingController$refreshAttendeesInfo$1;->label:I

    invoke-virtual {v7, v8, v2, v9}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getAttendeesSuspend(Ljava/lang/String;Ljava/util/Collection;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object v2

    if-ne v2, v1, :cond_9

    return-object v1

    .line 773
    :cond_9
    :goto_3
    check-cast v2, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;

    .line 780
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;->getInfo()Lcz/acrobits/softphone/chime/data/StatusInfo;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result v1

    if-eqz v1, :cond_11

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;->getData()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, [Ljava/lang/Object;

    array-length v1, v1

    if-nez v1, :cond_a

    move v1, v6

    goto :goto_4

    :cond_a
    move v1, v3

    :goto_4
    if-eqz v1, :cond_b

    goto/16 :goto_7

    .line 783
    :cond_b
    new-instance v1, Ljava/util/LinkedHashSet;

    invoke-direct {v1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast v1, Ljava/util/Set;

    .line 785
    iget-object v7, v0, Lcz/acrobits/softphone/chime/controller/MeetingController$refreshAttendeesInfo$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-static {v7}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$getMeetingModel$p(Lcz/acrobits/softphone/chime/controller/MeetingController;)Lcz/acrobits/softphone/chime/model/MeetingModel;

    move-result-object v7

    if-nez v7, :cond_c

    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v7, v5

    :cond_c
    invoke-virtual {v7}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v4

    .line 787
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;->getData()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, [Ljava/lang/Object;

    .line 1782
    array-length v7, v2

    :goto_5
    if-ge v3, v7, :cond_f

    aget-object v8, v2, v3

    check-cast v8, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;

    .line 788
    sget-object v9, Lcz/acrobits/softphone/chime/data/RosterAttendee;->Companion:Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion;

    invoke-virtual {v8}, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v10

    invoke-virtual {v9, v10}, Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion;->getAttendeeId(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v9

    .line 789
    invoke-interface {v4, v9}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v10

    move-object v11, v10

    check-cast v11, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-eqz v11, :cond_d

    const/4 v12, 0x0

    invoke-virtual {v8}, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;->getDisplayName()Ljava/lang/String;

    move-result-object v13

    const/4 v14, 0x0

    const/4 v15, 0x0

    const/16 v16, 0x0

    const/16 v17, 0x0

    const/16 v18, 0x0

    const/16 v19, 0x0

    const/16 v20, 0x0

    const/16 v21, 0x0

    const/16 v22, 0x0

    const/16 v23, 0x7fd

    const/16 v24, 0x0

    invoke-static/range {v11 .. v24}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->copy$default(Lcz/acrobits/softphone/chime/data/RosterAttendee;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/role/UserRole;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;ZZZZZILjava/lang/Object;)Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v8

    goto :goto_6

    :cond_d
    move-object v8, v5

    :goto_6
    if-eqz v8, :cond_e

    .line 792
    invoke-static {v4, v9, v8}, Lj$/util/Map$-EL;->replace(Ljava/util/Map;Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 793
    invoke-interface {v1, v9}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    :cond_e
    add-int/lit8 v3, v3, 0x1

    goto :goto_5

    .line 798
    :cond_f
    move-object v2, v1

    check-cast v2, Ljava/util/Collection;

    invoke-interface {v2}, Ljava/util/Collection;->isEmpty()Z

    move-result v2

    xor-int/2addr v2, v6

    if-eqz v2, :cond_10

    .line 799
    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController$refreshAttendeesInfo$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    new-instance v3, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;

    sget-object v4, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->ATTENDEE:Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    invoke-direct {v3, v4}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;-><init>(Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;)V

    invoke-virtual {v3, v1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;->setChanged(Ljava/util/Set;)V

    invoke-static {v2, v3}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$triggerChangedAttendees(Lcz/acrobits/softphone/chime/controller/MeetingController;Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;)V

    .line 800
    :cond_10
    sget-object v1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object v1

    .line 781
    :cond_11
    :goto_7
    sget-object v1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object v1
.end method
