.class public abstract Lcz/acrobits/softphone/message/handler/ResultMessageObserver;
.super Ljava/lang/Object;
.source "ResultMessageObserver.kt"

# interfaces
.implements Landroidx/lifecycle/Observer;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;",
        "Landroidx/lifecycle/Observer<",
        "TT;>;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000*\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010\u0002\n\u0002\u0008\u0004\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\u0008&\u0018\u0000*\u0004\u0008\u0000\u0010\u00012\u0008\u0012\u0004\u0012\u0002H\u00010\u0002B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u00a2\u0006\u0002\u0010\u0005J\u0015\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00028\u0000H\u0016\u00a2\u0006\u0002\u0010\u000cJ\u0010\u0010\r\u001a\u00020\n2\u0006\u0010\u000e\u001a\u00020\u000fH&J\u0016\u0010\u0010\u001a\u00020\n2\u000c\u0010\u0011\u001a\u0008\u0012\u0004\u0012\u00028\u00000\u0012H\u0004R\u001a\u0010\u0003\u001a\u00020\u0004X\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0006\u0010\u0007\"\u0004\u0008\u0008\u0010\u0005\u00a8\u0006\u0013"
    }
    d2 = {
        "Lcz/acrobits/softphone/message/handler/ResultMessageObserver;",
        "T",
        "Landroidx/lifecycle/Observer;",
        "resultMessage",
        "Lcz/acrobits/libsoftphone/event/MessageEvent;",
        "(Lcz/acrobits/libsoftphone/event/MessageEvent;)V",
        "getResultMessage",
        "()Lcz/acrobits/libsoftphone/event/MessageEvent;",
        "setResultMessage",
        "onChanged",
        "",
        "update",
        "(Ljava/lang/Object;)V",
        "onComplete",
        "success",
        "",
        "unregister",
        "observable",
        "Landroidx/lifecycle/LiveData;",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private resultMessage:Lcz/acrobits/libsoftphone/event/MessageEvent;


# direct methods
.method public constructor <init>(Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 1

    const-string v0, "resultMessage"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 8
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/handler/ResultMessageObserver;->resultMessage:Lcz/acrobits/libsoftphone/event/MessageEvent;

    return-void
.end method


# virtual methods
.method public final getResultMessage()Lcz/acrobits/libsoftphone/event/MessageEvent;
    .locals 1

    .line 8
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ResultMessageObserver;->resultMessage:Lcz/acrobits/libsoftphone/event/MessageEvent;

    return-object v0
.end method

.method public onChanged(Ljava/lang/Object;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;)V"
        }
    .end annotation

    .line 15
    iget-object p1, p0, Lcz/acrobits/softphone/message/handler/ResultMessageObserver;->resultMessage:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getResult()I

    move-result p1

    const/4 v0, 0x4

    if-eq p1, v0, :cond_1

    const/16 v0, 0x8

    if-eq p1, v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 p1, 0x1

    .line 17
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/handler/ResultMessageObserver;->onComplete(Z)V

    goto :goto_0

    :cond_1
    const/4 p1, 0x0

    .line 18
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/handler/ResultMessageObserver;->onComplete(Z)V

    :goto_0
    return-void
.end method

.method public abstract onComplete(Z)V
.end method

.method public final setResultMessage(Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 1

    const-string v0, "<set-?>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 8
    iput-object p1, p0, Lcz/acrobits/softphone/message/handler/ResultMessageObserver;->resultMessage:Lcz/acrobits/libsoftphone/event/MessageEvent;

    return-void
.end method

.method protected final unregister(Landroidx/lifecycle/LiveData;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroidx/lifecycle/LiveData<",
            "TT;>;)V"
        }
    .end annotation

    const-string v0, "observable"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 24
    move-object v0, p0

    check-cast v0, Landroidx/lifecycle/Observer;

    invoke-virtual {p1, v0}, Landroidx/lifecycle/LiveData;->removeObserver(Landroidx/lifecycle/Observer;)V

    return-void
.end method
