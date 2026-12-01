.class public final Lcz/acrobits/forms/SipLogProvider;
.super Ljava/lang/Object;
.source "SipLogProvider.kt"

# interfaces
.implements Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider;


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u00002\u00020\u0001B\u0005\u00a2\u0006\u0002\u0010\u0002J\u0008\u0010\u0003\u001a\u00020\u0004H\u0016J\u0017\u0010\u0005\u001a\u0008\u0012\u0004\u0012\u00020\u00070\u0006H\u0096@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010\u0008\u0082\u0002\u0004\n\u0002\u0008\u0019\u00a8\u0006\t"
    }
    d2 = {
        "Lcz/acrobits/forms/SipLogProvider;",
        "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider;",
        "()V",
        "clearLogs",
        "",
        "provideLogs",
        "",
        "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;",
        "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "GUI_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 13
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public clearLogs()V
    .locals 0

    .line 31
    invoke-static {}, Lcz/acrobits/util/DeviceLogUtilKt;->clearDeviceLog()V

    return-void
.end method

.method public provideLogs(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Ljava/util/List<",
            "+",
            "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;",
            ">;>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 18
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getDefault()Lkotlinx/coroutines/CoroutineDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    new-instance v1, Lcz/acrobits/forms/SipLogProvider$provideLogs$2;

    const/4 v2, 0x0

    invoke-direct {v1, v2}, Lcz/acrobits/forms/SipLogProvider$provideLogs$2;-><init>(Lkotlin/coroutines/Continuation;)V

    check-cast v1, Lkotlin/jvm/functions/Function2;

    invoke-static {v0, v1, p1}, Lkotlinx/coroutines/BuildersKt;->withContext(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method
