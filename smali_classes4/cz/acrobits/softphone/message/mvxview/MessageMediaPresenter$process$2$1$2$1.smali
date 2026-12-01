.class final Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2$1$2$1;
.super Lkotlin/jvm/internal/Lambda;
.source "MessageMediaPresenter.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Ljava/lang/Throwable;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0003\n\u0000\u0010\u0000\u001a\u00020\u00012\u0008\u0010\u0002\u001a\u0004\u0018\u00010\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "cancel",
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
.field final synthetic $id:Ljava/lang/String;

.field final synthetic $it:Lkotlinx/coroutines/Deferred;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlinx/coroutines/Deferred<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;"
        }
    .end annotation
.end field

.field final synthetic this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Ljava/lang/String;Lkotlinx/coroutines/Deferred;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;",
            "Ljava/lang/String;",
            "Lkotlinx/coroutines/Deferred<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2$1$2$1;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    iput-object p2, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2$1$2$1;->$id:Ljava/lang/String;

    iput-object p3, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2$1$2$1;->$it:Lkotlinx/coroutines/Deferred;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 238
    check-cast p1, Ljava/lang/Throwable;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2$1$2$1;->invoke(Ljava/lang/Throwable;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Ljava/lang/Throwable;)V
    .locals 2

    .line 239
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2$1$2$1;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    invoke-static {v0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->access$getProcessingJobs$p(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;)Ljava/util/Map;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2$1$2$1;->$id:Ljava/lang/String;

    invoke-interface {v0, v1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    if-nez p1, :cond_0

    .line 243
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2$1$2$1;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    invoke-static {p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->access$getMediaMap$p(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;)Ljava/util/LinkedHashMap;

    move-result-object p1

    check-cast p1, Ljava/util/Map;

    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2$1$2$1;->$id:Ljava/lang/String;

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2$1$2$1;->$it:Lkotlinx/coroutines/Deferred;

    invoke-interface {v1}, Lkotlinx/coroutines/Deferred;->getCompleted()Ljava/lang/Object;

    move-result-object v1

    invoke-interface {p1, v0, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 244
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2$1$2$1;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    invoke-static {p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->access$updateMediaItemsData(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;)V

    :cond_0
    return-void
.end method
