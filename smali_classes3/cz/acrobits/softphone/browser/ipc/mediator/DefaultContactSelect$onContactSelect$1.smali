.class final Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect$onContactSelect$1;
.super Lkotlin/jvm/internal/Lambda;
.source "DefaultContactSelect.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect;->onContactSelect(Lcz/acrobits/softphone/contact/NativeContactsContract;Lcz/acrobits/softphone/contact/NativeContactsCallback;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Ljava/util/List<",
        "+",
        "Lcz/acrobits/softphone/message/data/Participant;",
        ">;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u000e\u0010\u0002\u001a\n\u0012\u0004\u0012\u00020\u0004\u0018\u00010\u0003H\n\u00a2\u0006\u0002\u0008\u0005"
    }
    d2 = {
        "<anonymous>",
        "",
        "selection",
        "",
        "Lcz/acrobits/softphone/message/data/Participant;",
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
.field final synthetic $callback:Lcz/acrobits/softphone/contact/NativeContactsCallback;

.field final synthetic $contract:Lcz/acrobits/softphone/contact/NativeContactsContract;

.field final synthetic this$0:Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/contact/NativeContactsCallback;Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect;Lcz/acrobits/softphone/contact/NativeContactsContract;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect$onContactSelect$1;->$callback:Lcz/acrobits/softphone/contact/NativeContactsCallback;

    iput-object p2, p0, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect$onContactSelect$1;->this$0:Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect;

    iput-object p3, p0, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect$onContactSelect$1;->$contract:Lcz/acrobits/softphone/contact/NativeContactsContract;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 20
    check-cast p1, Ljava/util/List;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect$onContactSelect$1;->invoke(Ljava/util/List;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Ljava/util/List;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "+",
            "Lcz/acrobits/softphone/message/data/Participant;",
            ">;)V"
        }
    .end annotation

    .line 21
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect$onContactSelect$1;->$callback:Lcz/acrobits/softphone/contact/NativeContactsCallback;

    check-cast v0, Ljava/io/Closeable;

    iget-object v1, p0, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect$onContactSelect$1;->this$0:Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect;

    iget-object v2, p0, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect$onContactSelect$1;->$contract:Lcz/acrobits/softphone/contact/NativeContactsContract;

    :try_start_0
    move-object v3, v0

    check-cast v3, Lcz/acrobits/softphone/contact/NativeContactsCallback;

    if-eqz p1, :cond_0

    .line 22
    invoke-static {v1, p1}, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect;->access$toStreamParties(Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect;Ljava/util/List;)[Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object p1

    if-nez p1, :cond_1

    :cond_0
    invoke-virtual {v2}, Lcz/acrobits/softphone/contact/NativeContactsContract;->getDefaultSelection()[Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object p1

    :cond_1
    invoke-virtual {v3, p1}, Lcz/acrobits/softphone/contact/NativeContactsCallback;->onContactsSelected([Lcz/acrobits/libsoftphone/event/StreamParty;)V

    .line 23
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    const/4 p1, 0x0

    .line 21
    invoke-static {v0, p1}, Lkotlin/io/CloseableKt;->closeFinally(Ljava/io/Closeable;Ljava/lang/Throwable;)V

    return-void

    :catchall_0
    move-exception p1

    :try_start_1
    throw p1
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    :catchall_1
    move-exception v1

    invoke-static {v0, p1}, Lkotlin/io/CloseableKt;->closeFinally(Ljava/io/Closeable;Ljava/lang/Throwable;)V

    throw v1
.end method
