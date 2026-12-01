.class final Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "MeetingController.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/controller/MeetingController;->onAttendeesJoined([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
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
    value = "SMAP\nMeetingController.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MeetingController.kt\ncz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1\n+ 2 _Arrays.kt\nkotlin/collections/ArraysKt___ArraysKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 4 fake.kt\nkotlin/jvm/internal/FakeKt\n+ 5 Maps.kt\nkotlin/collections/MapsKt__MapsKt\n*L\n1#1,1774:1\n3792#2:1775\n4307#2,2:1776\n1851#3:1778\n1852#3:1787\n1743#3,3:1788\n1#4:1779\n359#5,7:1780\n*S KotlinDebug\n*F\n+ 1 MeetingController.kt\ncz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1\n*L\n737#1:1775\n737#1:1776,2\n737#1:1778\n737#1:1787\n755#1:1788,3\n743#1:1780,7\n*E\n"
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
    c = "cz.acrobits.softphone.chime.controller.MeetingController$onAttendeesJoined$1"
    f = "MeetingController.kt"
    i = {}
    l = {}
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field final synthetic $attendeeInfo:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;


# direct methods
.method constructor <init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Lcz/acrobits/softphone/chime/controller/MeetingController;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "([",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;",
            "Lcz/acrobits/softphone/chime/controller/MeetingController;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;->$attendeeInfo:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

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

    new-instance p1, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;->$attendeeInfo:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-direct {p1, v0, v1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Lcz/acrobits/softphone/chime/controller/MeetingController;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 12

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    .line 733
    iget v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;->label:I

    if-nez v0, :cond_12

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 735
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast p1, Ljava/util/Set;

    .line 737
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;->$attendeeInfo:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    .line 1775
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/Collection;

    .line 1776
    array-length v2, v0

    const/4 v3, 0x0

    move v4, v3

    :goto_0
    const/4 v5, 0x1

    if-ge v4, v2, :cond_2

    aget-object v6, v0, v4

    .line 737
    sget-object v7, Lcz/acrobits/softphone/chime/role/UserRole;->Companion:Lcz/acrobits/softphone/chime/role/UserRole$Companion;

    invoke-virtual {v6}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;->getExternalUserId()Ljava/lang/String;

    move-result-object v8

    invoke-virtual {v7, v8}, Lcz/acrobits/softphone/chime/role/UserRole$Companion;->from(Ljava/lang/String;)Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v7

    sget-object v8, Lcz/acrobits/softphone/chime/role/UserRole;->RECORDER:Lcz/acrobits/softphone/chime/role/UserRole;

    if-eq v7, v8, :cond_0

    goto :goto_1

    :cond_0
    move v5, v3

    :goto_1
    if-eqz v5, :cond_1

    .line 1776
    invoke-interface {v1, v6}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    :cond_1
    add-int/lit8 v4, v4, 0x1

    goto :goto_0

    .line 1777
    :cond_2
    check-cast v1, Ljava/util/List;

    .line 1775
    check-cast v1, Ljava/lang/Iterable;

    .line 737
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    .line 1778
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_3
    :goto_2
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    const-string v4, "meetingModel"

    const/4 v6, 0x0

    if-eqz v2, :cond_b

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    .line 738
    sget-object v7, Lcz/acrobits/softphone/chime/data/RosterAttendee;->Companion:Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion;

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;->getAttendeeId()Ljava/lang/String;

    move-result-object v8

    invoke-virtual {v7, v8}, Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion;->getAttendeeId(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v7

    .line 739
    invoke-static {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$getMeetingModel$p(Lcz/acrobits/softphone/chime/controller/MeetingController;)Lcz/acrobits/softphone/chime/model/MeetingModel;

    move-result-object v8

    if-nez v8, :cond_4

    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v8, v6

    :cond_4
    invoke-virtual {v8}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getInitialSetUp()Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;

    move-result-object v8

    invoke-virtual {v8}, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->getAttendees()Ljava/util/List;

    move-result-object v8

    check-cast v8, Ljava/lang/Iterable;

    invoke-interface {v8}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v8

    :cond_5
    invoke-interface {v8}, Ljava/util/Iterator;->hasNext()Z

    move-result v9

    if-eqz v9, :cond_6

    invoke-interface {v8}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v9

    move-object v10, v9

    check-cast v10, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;

    invoke-virtual {v10}, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v10

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;->getAttendeeId()Ljava/lang/String;

    move-result-object v11

    invoke-static {v10, v11}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v10

    if-eqz v10, :cond_5

    goto :goto_3

    :cond_6
    move-object v9, v6

    :goto_3
    check-cast v9, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;

    if-eqz v9, :cond_7

    invoke-virtual {v9}, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;->getDisplayName()Ljava/lang/String;

    move-result-object v8

    if-nez v8, :cond_8

    :cond_7
    const-string v8, ""

    .line 740
    :cond_8
    invoke-static {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$getMeetingModel$p(Lcz/acrobits/softphone/chime/controller/MeetingController;)Lcz/acrobits/softphone/chime/model/MeetingModel;

    move-result-object v9

    if-nez v9, :cond_9

    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v9, v6

    :cond_9
    invoke-virtual {v9}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getSelfAttendeeId()Ljava/lang/String;

    move-result-object v9

    invoke-static {v7, v9}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v9

    .line 742
    invoke-interface {p1, v7}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 743
    invoke-static {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$getMeetingModel$p(Lcz/acrobits/softphone/chime/controller/MeetingController;)Lcz/acrobits/softphone/chime/model/MeetingModel;

    move-result-object v10

    if-nez v10, :cond_a

    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_4

    :cond_a
    move-object v6, v10

    :goto_4
    invoke-virtual {v6}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v4

    .line 1780
    invoke-interface {v4, v7}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v6

    if-nez v6, :cond_3

    .line 743
    sget-object v6, Lcz/acrobits/softphone/chime/data/RosterAttendee;->Companion:Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion;

    invoke-virtual {v6, v8, v9, v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion;->create(Ljava/lang/String;ZLcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v2

    .line 1783
    invoke-interface {v4, v7, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto/16 :goto_2

    .line 746
    :cond_b
    invoke-interface {p1}, Ljava/util/Set;->size()I

    move-result v0

    if-lez v0, :cond_11

    .line 748
    new-instance v0, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;

    sget-object v1, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->ATTENDEE:Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;-><init>(Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;)V

    .line 749
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;->setAdded(Ljava/util/Set;)V

    .line 751
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-static {v1, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$triggerChangedAttendees(Lcz/acrobits/softphone/chime/controller/MeetingController;Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;)V

    .line 752
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$checkIfModeratorJoined(Lcz/acrobits/softphone/chime/controller/MeetingController;)V

    .line 753
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$updateRecordingStatus(Lcz/acrobits/softphone/chime/controller/MeetingController;)V

    .line 755
    check-cast p1, Ljava/lang/Iterable;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    .line 1788
    instance-of v1, p1, Ljava/util/Collection;

    if-eqz v1, :cond_c

    move-object v1, p1

    check-cast v1, Ljava/util/Collection;

    invoke-interface {v1}, Ljava/util/Collection;->isEmpty()Z

    move-result v1

    if-eqz v1, :cond_c

    goto :goto_5

    .line 1789
    :cond_c
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_d
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_f

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    .line 755
    invoke-static {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$getMeetingModel$p(Lcz/acrobits/softphone/chime/controller/MeetingController;)Lcz/acrobits/softphone/chime/model/MeetingModel;

    move-result-object v2

    if-nez v2, :cond_e

    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v2, v6

    :cond_e
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getSelfAttendeeId()Ljava/lang/String;

    move-result-object v2

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    xor-int/2addr v1, v5

    if-eqz v1, :cond_d

    move v3, v5

    :cond_f
    :goto_5
    if-eqz v3, :cond_10

    .line 756
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$getMeetingSFX$p(Lcz/acrobits/softphone/chime/controller/MeetingController;)Lcz/acrobits/softphone/chime/controller/MeetingSFX;

    move-result-object p1

    const-string v0, "attendee_joins"

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/chime/controller/MeetingSFX;->play(Ljava/lang/String;)V

    .line 760
    :cond_10
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$refreshAttendeesInfo(Lcz/acrobits/softphone/chime/controller/MeetingController;)V

    .line 762
    :cond_11
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1

    .line 733
    :cond_12
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1
.end method
