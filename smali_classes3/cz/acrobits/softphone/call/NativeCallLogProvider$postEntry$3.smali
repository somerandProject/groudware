.class final Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "NativeCallLogProvider.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/call/NativeCallLogProvider;->postEntry(Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;Landroid/content/ContentValues;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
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
        "Ljava/lang/Comparable<",
        "*>;>;",
        "Ljava/lang/Object;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u000f\n\u0002\u0010\u0001\n\u0002\u0018\u0002\u0010\u0000\u001a\n\u0012\u0004\u0012\u00020\u0002\u0018\u00010\u0001*\u00020\u0003H\u008a@"
    }
    d2 = {
        "<anonymous>",
        "",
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
    c = "cz.acrobits.softphone.call.NativeCallLogProvider$postEntry$3"
    f = "NativeCallLogProvider.kt"
    i = {}
    l = {}
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field final synthetic $entry:Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;

.field final synthetic $values:Landroid/content/ContentValues;

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/call/NativeCallLogProvider;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;Landroid/content/ContentValues;Lcz/acrobits/softphone/call/NativeCallLogProvider;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;",
            "Landroid/content/ContentValues;",
            "Lcz/acrobits/softphone/call/NativeCallLogProvider;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;->$entry:Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;

    iput-object p2, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;->$values:Landroid/content/ContentValues;

    iput-object p3, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;->this$0:Lcz/acrobits/softphone/call/NativeCallLogProvider;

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

    new-instance p1, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;

    iget-object v0, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;->$entry:Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;

    iget-object v1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;->$values:Landroid/content/ContentValues;

    iget-object v2, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;->this$0:Lcz/acrobits/softphone/call/NativeCallLogProvider;

    invoke-direct {p1, v0, v1, v2, p2}, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;-><init>(Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;Landroid/content/ContentValues;Lcz/acrobits/softphone/call/NativeCallLogProvider;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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
            "Ljava/lang/Comparable<",
            "*>;>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 3

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    .line 99
    iget v0, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;->label:I

    if-nez v0, :cond_1

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 100
    iget-object p1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;->$entry:Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;

    if-nez p1, :cond_0

    .line 102
    iget-object p1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;->$values:Landroid/content/ContentValues;

    const/4 v0, 0x1

    invoke-static {v0}, Lkotlin/coroutines/jvm/internal/Boxing;->boxInt(I)Ljava/lang/Integer;

    move-result-object v0

    const-string v1, "new"

    invoke-virtual {p1, v1, v0}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/Integer;)V

    .line 103
    iget-object p1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;->this$0:Lcz/acrobits/softphone/call/NativeCallLogProvider;

    invoke-virtual {p1}, Lcz/acrobits/softphone/call/NativeCallLogProvider;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object p1

    sget-object v0, Landroid/provider/CallLog$Calls;->CONTENT_URI:Landroid/net/Uri;

    iget-object v1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;->$values:Landroid/content/ContentValues;

    invoke-virtual {p1, v0, v1}, Landroid/content/ContentResolver;->insert(Landroid/net/Uri;Landroid/content/ContentValues;)Landroid/net/Uri;

    move-result-object p1

    check-cast p1, Ljava/lang/Comparable;

    goto :goto_0

    .line 107
    :cond_0
    sget-object p1, Landroid/provider/CallLog$Calls;->CONTENT_URI:Landroid/net/Uri;

    iget-object v0, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;->$entry:Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;->getId()I

    move-result v0

    int-to-long v0, v0

    invoke-static {p1, v0, v1}, Landroid/content/ContentUris;->withAppendedId(Landroid/net/Uri;J)Landroid/net/Uri;

    move-result-object p1

    const-string v0, "withAppendedId(CallLog.C\u2026T_URI, entry.id.toLong())"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 108
    iget-object v0, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;->this$0:Lcz/acrobits/softphone/call/NativeCallLogProvider;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/NativeCallLogProvider;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;->$values:Landroid/content/ContentValues;

    const/4 v2, 0x0

    invoke-virtual {v0, p1, v1, v2, v2}, Landroid/content/ContentResolver;->update(Landroid/net/Uri;Landroid/content/ContentValues;Ljava/lang/String;[Ljava/lang/String;)I

    move-result p1

    invoke-static {p1}, Lkotlin/coroutines/jvm/internal/Boxing;->boxInt(I)Ljava/lang/Integer;

    move-result-object p1

    check-cast p1, Ljava/lang/Comparable;

    :goto_0
    return-object p1

    .line 99
    :cond_1
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1
.end method
