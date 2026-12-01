.class final Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1$statusResult$1$1;
.super Lkotlin/jvm/internal/Lambda;
.source "ChimeMeetingHandler.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function3;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function3<",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "Lcz/acrobits/softphone/chime/data/RecordingStatus;",
        "Ljava/lang/String;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u001a\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\n\u00a2\u0006\u0002\u0008\u0008"
    }
    d2 = {
        "<anonymous>",
        "",
        "info",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "status",
        "Lcz/acrobits/softphone/chime/data/RecordingStatus;",
        "userId",
        "",
        "invoke"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field final synthetic $cont:Lkotlin/coroutines/Continuation;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/coroutines/Continuation<",
            "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result<",
            "Lcz/acrobits/softphone/chime/controller/RecordingInfo;",
            ">;>;"
        }
    .end annotation
.end field


# direct methods
.method constructor <init>(Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result<",
            "Lcz/acrobits/softphone/chime/controller/RecordingInfo;",
            ">;>;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1$statusResult$1$1;->$cont:Lkotlin/coroutines/Continuation;

    const/4 p1, 0x3

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 218
    check-cast p1, Lcz/acrobits/softphone/chime/data/StatusInfo;

    check-cast p2, Lcz/acrobits/softphone/chime/data/RecordingStatus;

    check-cast p3, Ljava/lang/String;

    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1$statusResult$1$1;->invoke(Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V
    .locals 9

    const-string v0, "info"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "status"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "userId"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 218
    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1$statusResult$1$1;->$cont:Lkotlin/coroutines/Continuation;

    sget-object v1, Lkotlin/Result;->Companion:Lkotlin/Result$Companion;

    new-instance v1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;

    new-instance v8, Lcz/acrobits/softphone/chime/controller/RecordingInfo;

    const/4 v4, 0x0

    const/4 v6, 0x2

    const/4 v7, 0x0

    move-object v2, v8

    move-object v3, p3

    move-object v5, p2

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/softphone/chime/controller/RecordingInfo;-><init>(Ljava/lang/String;ZLcz/acrobits/softphone/chime/data/RecordingStatus;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    invoke-direct {v1, v8, p1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;-><init>(Ljava/lang/Object;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    invoke-static {v1}, Lkotlin/Result;->constructor-impl(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    invoke-interface {v0, p1}, Lkotlin/coroutines/Continuation;->resumeWith(Ljava/lang/Object;)V

    return-void
.end method
