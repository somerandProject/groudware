.class final Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesDropped$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "MeetingController.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/controller/MeetingController;->onAttendeesDropped([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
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
    value = "SMAP\nMeetingController.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MeetingController.kt\ncz/acrobits/softphone/chime/controller/MeetingController$onAttendeesDropped$1\n+ 2 _Arrays.kt\nkotlin/collections/ArraysKt___ArraysKt\n*L\n1#1,1774:1\n13543#2,2:1775\n*S KotlinDebug\n*F\n+ 1 MeetingController.kt\ncz/acrobits/softphone/chime/controller/MeetingController$onAttendeesDropped$1\n*L\n715#1:1775,2\n*E\n"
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
    c = "cz.acrobits.softphone.chime.controller.MeetingController$onAttendeesDropped$1"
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
            "Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesDropped$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesDropped$1;->$attendeeInfo:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesDropped$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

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

    new-instance p1, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesDropped$1;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesDropped$1;->$attendeeInfo:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesDropped$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-direct {p1, v0, v1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesDropped$1;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Lcz/acrobits/softphone/chime/controller/MeetingController;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesDropped$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesDropped$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesDropped$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesDropped$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 6

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    .line 712
    iget v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesDropped$1;->label:I

    if-nez v0, :cond_2

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 714
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast p1, Ljava/util/Set;

    .line 715
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesDropped$1;->$attendeeInfo:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesDropped$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    const/4 v2, 0x0

    .line 1775
    array-length v3, v0

    :goto_0
    if-ge v2, v3, :cond_1

    aget-object v4, v0, v2

    .line 715
    invoke-virtual {v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;->component1()Ljava/lang/String;

    move-result-object v4

    .line 716
    invoke-interface {p1, v4}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 717
    invoke-static {v1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$getMeetingModel$p(Lcz/acrobits/softphone/chime/controller/MeetingController;)Lcz/acrobits/softphone/chime/model/MeetingModel;

    move-result-object v5

    if-nez v5, :cond_0

    const-string v5, "meetingModel"

    invoke-static {v5}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v5, 0x0

    :cond_0
    invoke-virtual {v5}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v5

    invoke-interface {v5, v4}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 720
    :cond_1
    new-instance v0, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;

    sget-object v1, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->ATTENDEE:Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;-><init>(Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;)V

    .line 721
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;->setRemoved(Ljava/util/Set;)V

    .line 723
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesDropped$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-static {p1, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$triggerChangedAttendees(Lcz/acrobits/softphone/chime/controller/MeetingController;Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;)V

    .line 724
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesDropped$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$updateRecordingStatus(Lcz/acrobits/softphone/chime/controller/MeetingController;)V

    .line 725
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesDropped$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$endMeetingIfNoModeratorExists(Lcz/acrobits/softphone/chime/controller/MeetingController;)V

    .line 726
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1

    .line 712
    :cond_2
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1
.end method
