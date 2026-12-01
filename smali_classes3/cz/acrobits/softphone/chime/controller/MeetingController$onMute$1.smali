.class final Lcz/acrobits/softphone/chime/controller/MeetingController$onMute$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "MeetingController.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/controller/MeetingController;->onMute([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Z)V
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
    value = "SMAP\nMeetingController.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MeetingController.kt\ncz/acrobits/softphone/chime/controller/MeetingController$onMute$1\n+ 2 _Arrays.kt\nkotlin/collections/ArraysKt___ArraysKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,1774:1\n11335#2:1775\n11670#2,3:1776\n1851#3,2:1779\n*S KotlinDebug\n*F\n+ 1 MeetingController.kt\ncz/acrobits/softphone/chime/controller/MeetingController$onMute$1\n*L\n1100#1:1775\n1100#1:1776,3\n1101#1:1779,2\n*E\n"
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
    c = "cz.acrobits.softphone.chime.controller.MeetingController$onMute$1"
    f = "MeetingController.kt"
    i = {}
    l = {}
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field final synthetic $attendeeInfo:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

.field final synthetic $muted:Z

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;


# direct methods
.method constructor <init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Lcz/acrobits/softphone/chime/controller/MeetingController;ZLkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "([",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;",
            "Lcz/acrobits/softphone/chime/controller/MeetingController;",
            "Z",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/controller/MeetingController$onMute$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onMute$1;->$attendeeInfo:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onMute$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    iput-boolean p3, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onMute$1;->$muted:Z

    const/4 p1, 0x2

    invoke-direct {p0, p1, p4}, Lkotlin/coroutines/jvm/internal/SuspendLambda;-><init>(ILkotlin/coroutines/Continuation;)V

    return-void
.end method


# virtual methods
.method public final create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;
    .locals 3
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

    new-instance p1, Lcz/acrobits/softphone/chime/controller/MeetingController$onMute$1;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onMute$1;->$attendeeInfo:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onMute$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    iget-boolean v2, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onMute$1;->$muted:Z

    invoke-direct {p1, v0, v1, v2, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onMute$1;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Lcz/acrobits/softphone/chime/controller/MeetingController;ZLkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onMute$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onMute$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/controller/MeetingController$onMute$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onMute$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 24

    move-object/from16 v0, p0

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    .line 1098
    iget v1, v0, Lcz/acrobits/softphone/chime/controller/MeetingController$onMute$1;->label:I

    if-nez v1, :cond_6

    invoke-static/range {p1 .. p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 1099
    new-instance v1, Lkotlin/jvm/internal/Ref$BooleanRef;

    invoke-direct {v1}, Lkotlin/jvm/internal/Ref$BooleanRef;-><init>()V

    .line 1100
    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController$onMute$1;->$attendeeInfo:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    .line 1775
    new-instance v3, Ljava/util/ArrayList;

    array-length v4, v2

    invoke-direct {v3, v4}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v3, Ljava/util/Collection;

    const/4 v4, 0x0

    .line 1776
    array-length v5, v2

    :goto_0
    if-ge v4, v5, :cond_0

    aget-object v6, v2, v4

    .line 1100
    invoke-virtual {v6}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;->getAttendeeId()Ljava/lang/String;

    move-result-object v6

    .line 1777
    invoke-interface {v3, v6}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    add-int/lit8 v4, v4, 0x1

    goto :goto_0

    .line 1778
    :cond_0
    check-cast v3, Ljava/util/List;

    .line 1775
    check-cast v3, Ljava/lang/Iterable;

    .line 1100
    invoke-static {v3}, Lkotlin/collections/CollectionsKt;->toSet(Ljava/lang/Iterable;)Ljava/util/Set;

    move-result-object v2

    .line 1101
    move-object v3, v2

    check-cast v3, Ljava/lang/Iterable;

    iget-object v4, v0, Lcz/acrobits/softphone/chime/controller/MeetingController$onMute$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    iget-boolean v15, v0, Lcz/acrobits/softphone/chime/controller/MeetingController$onMute$1;->$muted:Z

    .line 1779
    invoke-interface {v3}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v3

    :goto_1
    invoke-interface {v3}, Ljava/util/Iterator;->hasNext()Z

    move-result v5

    if-eqz v5, :cond_4

    invoke-interface {v3}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v5

    move-object v14, v5

    check-cast v14, Ljava/lang/String;

    .line 1102
    invoke-static {v4}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$getMeetingModel$p(Lcz/acrobits/softphone/chime/controller/MeetingController;)Lcz/acrobits/softphone/chime/model/MeetingModel;

    move-result-object v5

    const/4 v6, 0x0

    const-string v7, "meetingModel"

    if-nez v5, :cond_1

    invoke-static {v7}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v5, v6

    :cond_1
    invoke-virtual {v5}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v5

    invoke-interface {v5, v14}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-eqz v5, :cond_3

    .line 1105
    invoke-static {v4}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$getMeetingModel$p(Lcz/acrobits/softphone/chime/controller/MeetingController;)Lcz/acrobits/softphone/chime/model/MeetingModel;

    move-result-object v8

    if-nez v8, :cond_2

    invoke-static {v7}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_2

    :cond_2
    move-object v6, v8

    :goto_2
    invoke-virtual {v6}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v13

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/4 v9, 0x0

    const/4 v10, 0x0

    const/4 v11, 0x0

    const/4 v12, 0x0

    const/16 v16, 0x0

    const/16 v17, 0x0

    const/16 v18, 0x0

    const/16 v19, 0x77f

    const/16 v20, 0x0

    move-object/from16 v21, v13

    move v13, v15

    move-object/from16 v22, v14

    move/from16 v14, v16

    move/from16 v23, v15

    move/from16 v15, v17

    move/from16 v16, v18

    move/from16 v17, v19

    move-object/from16 v18, v20

    invoke-static/range {v5 .. v18}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->copy$default(Lcz/acrobits/softphone/chime/data/RosterAttendee;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/role/UserRole;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;ZZZZZILjava/lang/Object;)Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v5

    move-object/from16 v7, v21

    move-object/from16 v6, v22

    invoke-interface {v7, v6, v5}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    const/4 v5, 0x1

    .line 1106
    iput-boolean v5, v1, Lkotlin/jvm/internal/Ref$BooleanRef;->element:Z

    goto :goto_3

    :cond_3
    move/from16 v23, v15

    :goto_3
    move/from16 v15, v23

    goto :goto_1

    .line 1110
    :cond_4
    iget-boolean v1, v1, Lkotlin/jvm/internal/Ref$BooleanRef;->element:Z

    if-eqz v1, :cond_5

    .line 1112
    new-instance v1, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;

    sget-object v3, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->ATTENDEE:Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    invoke-direct {v1, v3}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;-><init>(Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;)V

    .line 1113
    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;->setChanged(Ljava/util/Set;)V

    .line 1115
    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController$onMute$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-static {v2, v1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$triggerChangedAttendees(Lcz/acrobits/softphone/chime/controller/MeetingController;Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;)V

    .line 1117
    :cond_5
    sget-object v1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object v1

    .line 1098
    :cond_6
    new-instance v1, Ljava/lang/IllegalStateException;

    const-string v2, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {v1, v2}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v1
.end method
