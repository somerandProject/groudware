.class final Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "NativeCallLogProvider.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/call/NativeCallLogProvider;->postEntry(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V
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
    value = "SMAP\nNativeCallLogProvider.kt\nKotlin\n*S Kotlin\n*F\n+ 1 NativeCallLogProvider.kt\ncz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1\n+ 2 Mutex.kt\nkotlinx/coroutines/sync/MutexKt\n*L\n1#1,204:1\n107#2,10:205\n*S KotlinDebug\n*F\n+ 1 NativeCallLogProvider.kt\ncz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1\n*L\n80#1:205,10\n*E\n"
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
    c = "cz.acrobits.softphone.call.NativeCallLogProvider$postEntry$1"
    f = "NativeCallLogProvider.kt"
    i = {
        0x0,
        0x1,
        0x1,
        0x2,
        0x2
    }
    l = {
        0xd2,
        0x54,
        0x58
    }
    m = "invokeSuspend"
    n = {
        "$this$withLock_u24default$iv",
        "$this$withLock_u24default$iv",
        "entryValues",
        "$this$withLock_u24default$iv",
        "entryValues"
    }
    s = {
        "L$0",
        "L$0",
        "L$2",
        "L$0",
        "L$1"
    }
.end annotation


# instance fields
.field final synthetic $event:Lcz/acrobits/libsoftphone/event/CallEvent;

.field final synthetic $state:Lcz/acrobits/libsoftphone/data/Call$State;

.field L$0:Ljava/lang/Object;

.field L$1:Ljava/lang/Object;

.field L$2:Ljava/lang/Object;

.field L$3:Ljava/lang/Object;

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/call/NativeCallLogProvider;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/call/NativeCallLogProvider;Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/call/NativeCallLogProvider;",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            "Lcz/acrobits/libsoftphone/data/Call$State;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->this$0:Lcz/acrobits/softphone/call/NativeCallLogProvider;

    iput-object p2, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->$event:Lcz/acrobits/libsoftphone/event/CallEvent;

    iput-object p3, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->$state:Lcz/acrobits/libsoftphone/data/Call$State;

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

    new-instance p1, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;

    iget-object v0, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->this$0:Lcz/acrobits/softphone/call/NativeCallLogProvider;

    iget-object v1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->$event:Lcz/acrobits/libsoftphone/event/CallEvent;

    iget-object v2, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->$state:Lcz/acrobits/libsoftphone/data/Call$State;

    invoke-direct {p1, v0, v1, v2, p2}, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;-><init>(Lcz/acrobits/softphone/call/NativeCallLogProvider;Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 14

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 80
    iget v1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->label:I

    const/4 v2, 0x0

    const/4 v3, 0x3

    const/4 v4, 0x2

    const/4 v5, 0x1

    const/4 v6, 0x0

    if-eqz v1, :cond_3

    if-eq v1, v5, :cond_2

    if-eq v1, v4, :cond_1

    if-ne v1, v3, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->L$1:Ljava/lang/Object;

    check-cast v0, Landroid/content/ContentValues;

    iget-object v1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->L$0:Ljava/lang/Object;

    check-cast v1, Lkotlinx/coroutines/sync/Mutex;

    :try_start_0
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto/16 :goto_2

    :catchall_0
    move-exception p1

    goto/16 :goto_3

    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->L$2:Ljava/lang/Object;

    check-cast v1, Landroid/content/ContentValues;

    iget-object v4, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->L$1:Ljava/lang/Object;

    check-cast v4, Lcz/acrobits/softphone/call/NativeCallLogProvider;

    iget-object v7, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->L$0:Ljava/lang/Object;

    check-cast v7, Lkotlinx/coroutines/sync/Mutex;

    :try_start_1
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    goto/16 :goto_1

    :catchall_1
    move-exception p1

    move-object v1, v7

    goto/16 :goto_3

    :cond_2
    iget-object v1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->L$3:Ljava/lang/Object;

    check-cast v1, Lcz/acrobits/libsoftphone/data/Call$State;

    iget-object v7, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->L$2:Ljava/lang/Object;

    check-cast v7, Lcz/acrobits/softphone/call/NativeCallLogProvider;

    iget-object v8, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->L$1:Ljava/lang/Object;

    check-cast v8, Lcz/acrobits/libsoftphone/event/CallEvent;

    iget-object v9, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->L$0:Ljava/lang/Object;

    check-cast v9, Lkotlinx/coroutines/sync/Mutex;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    move-object p1, v9

    goto :goto_0

    :cond_3
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    iget-object p1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->this$0:Lcz/acrobits/softphone/call/NativeCallLogProvider;

    invoke-static {p1}, Lcz/acrobits/softphone/call/NativeCallLogProvider;->access$getMutex$p(Lcz/acrobits/softphone/call/NativeCallLogProvider;)Lkotlinx/coroutines/sync/Mutex;

    move-result-object p1

    iget-object v8, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->$event:Lcz/acrobits/libsoftphone/event/CallEvent;

    iget-object v1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->this$0:Lcz/acrobits/softphone/call/NativeCallLogProvider;

    iget-object v7, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->$state:Lcz/acrobits/libsoftphone/data/Call$State;

    .line 210
    move-object v9, p0

    check-cast v9, Lkotlin/coroutines/Continuation;

    iput-object p1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->L$0:Ljava/lang/Object;

    iput-object v8, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->L$1:Ljava/lang/Object;

    iput-object v1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->L$2:Ljava/lang/Object;

    iput-object v7, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->L$3:Ljava/lang/Object;

    iput v5, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->label:I

    invoke-interface {p1, v6, v9}, Lkotlinx/coroutines/sync/Mutex;->lock(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object v9

    if-ne v9, v0, :cond_4

    return-object v0

    :cond_4
    move-object v13, v7

    move-object v7, v1

    move-object v1, v13

    .line 82
    :goto_0
    :try_start_2
    invoke-virtual {v8}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v9

    if-nez v9, :cond_5

    sget-object v0, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_2

    .line 214
    invoke-interface {p1, v6}, Lkotlinx/coroutines/sync/Mutex;->unlock(Ljava/lang/Object;)V

    return-object v0

    .line 83
    :cond_5
    :try_start_3
    invoke-static {v7, v8, v1}, Lcz/acrobits/softphone/call/NativeCallLogProvider;->access$createEntryValues(Lcz/acrobits/softphone/call/NativeCallLogProvider;Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)Landroid/content/ContentValues;

    move-result-object v1

    const-string v10, "number = ? AND date = ?"

    new-array v11, v4, [Ljava/lang/String;

    .line 85
    new-instance v12, Lcz/acrobits/ali/PeerAddress;

    invoke-virtual {v9}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v9

    invoke-direct {v12, v9}, Lcz/acrobits/ali/PeerAddress;-><init>(Ljava/lang/String;)V

    invoke-virtual {v12}, Lcz/acrobits/ali/PeerAddress;->get()Ljava/lang/String;

    move-result-object v9

    const-string v12, "PeerAddress(remoteUser.transportUri).get()"

    invoke-static {v9, v12}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    aput-object v9, v11, v2

    invoke-virtual {v8}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDate()Ljava/util/Date;

    move-result-object v8

    invoke-virtual {v8}, Ljava/util/Date;->getTime()J

    move-result-wide v8

    invoke-static {v8, v9}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object v8

    aput-object v8, v11, v5

    .line 86
    invoke-static {v5}, Lkotlin/coroutines/jvm/internal/Boxing;->boxInt(I)Ljava/lang/Integer;

    move-result-object v8

    .line 84
    iput-object p1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->L$0:Ljava/lang/Object;

    iput-object v7, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->L$1:Ljava/lang/Object;

    iput-object v1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->L$2:Ljava/lang/Object;

    iput-object v6, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->L$3:Ljava/lang/Object;

    iput v4, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->label:I

    invoke-static {v7, v10, v11, v8, p0}, Lcz/acrobits/softphone/call/NativeCallLogProvider;->access$queryCallLog(Lcz/acrobits/softphone/call/NativeCallLogProvider;Ljava/lang/String;[Ljava/lang/String;Ljava/lang/Integer;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object v4
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_2

    if-ne v4, v0, :cond_6

    return-object v0

    :cond_6
    move-object v13, v7

    move-object v7, p1

    move-object p1, v4

    move-object v4, v13

    .line 80
    :goto_1
    :try_start_4
    check-cast p1, Ljava/util/List;

    .line 86
    invoke-static {p1}, Lkotlin/collections/CollectionsKt;->firstOrNull(Ljava/util/List;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;

    .line 88
    iput-object v7, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->L$0:Ljava/lang/Object;

    iput-object v1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->L$1:Ljava/lang/Object;

    iput-object v6, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->L$2:Ljava/lang/Object;

    iput v3, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;->label:I

    invoke-static {v4, p1, v1, p0}, Lcz/acrobits/softphone/call/NativeCallLogProvider;->access$postEntry(Lcz/acrobits/softphone/call/NativeCallLogProvider;Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;Landroid/content/ContentValues;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_1

    if-ne p1, v0, :cond_7

    return-object v0

    :cond_7
    move-object v0, v1

    move-object v1, v7

    .line 90
    :goto_2
    :try_start_5
    invoke-static {}, Lcz/acrobits/softphone/call/NativeCallLogProvider;->access$getLOG$cp()Lcz/acrobits/ali/Log;

    move-result-object p1

    const-string v3, "Posted entry to native call history : %s"

    new-array v4, v5, [Ljava/lang/Object;

    aput-object v0, v4, v2

    invoke-virtual {p1, v3, v4}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 91
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_5
    .catchall {:try_start_5 .. :try_end_5} :catchall_0

    .line 214
    invoke-interface {v1, v6}, Lkotlinx/coroutines/sync/Mutex;->unlock(Ljava/lang/Object;)V

    .line 91
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1

    :catchall_2
    move-exception v0

    move-object v1, p1

    move-object p1, v0

    .line 214
    :goto_3
    invoke-interface {v1, v6}, Lkotlinx/coroutines/sync/Mutex;->unlock(Ljava/lang/Object;)V

    throw p1
.end method
