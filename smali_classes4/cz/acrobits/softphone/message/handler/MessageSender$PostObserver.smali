.class abstract Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;
.super Ljava/lang/Object;
.source "MessageSender.java"

# interfaces
.implements Landroidx/lifecycle/Observer;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/handler/MessageSender;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x402
    name = "PostObserver"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroidx/lifecycle/Observer<",
        "Lcz/acrobits/softphone/message/handler/ProcessingInfo;",
        ">;"
    }
.end annotation


# instance fields
.field mEnqueueNotified:Z

.field mEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

.field mInitialStreamKey:Ljava/lang/String;

.field final synthetic this$0:Lcz/acrobits/softphone/message/handler/MessageSender;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/message/handler/MessageSender;Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 0

    .line 634
    iput-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->this$0:Lcz/acrobits/softphone/message/handler/MessageSender;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 p1, 0x0

    .line 629
    iput-boolean p1, p0, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->mEnqueueNotified:Z

    .line 635
    iput-object p2, p0, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->mEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    .line 636
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStreamKey()Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->mInitialStreamKey:Ljava/lang/String;

    return-void
.end method

.method private notifyEnqueued()V
    .locals 1

    .line 687
    iget-boolean v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->mEnqueueNotified:Z

    if-nez v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->mEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/data/DialActionSet;->hasOptions(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    .line 689
    iput-boolean v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->mEnqueueNotified:Z

    .line 690
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->onEnqueued()V

    :cond_0
    return-void
.end method

.method private unregister()V
    .locals 3

    .line 679
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->this$0:Lcz/acrobits/softphone/message/handler/MessageSender;

    invoke-static {v0}, Lcz/acrobits/softphone/message/handler/MessageSender;->-$$Nest$fgetmMessagesProcessing(Lcz/acrobits/softphone/message/handler/MessageSender;)Lcz/acrobits/util/InternalLiveData;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcz/acrobits/util/InternalLiveData;->removeObserver(Landroidx/lifecycle/Observer;)V

    .line 680
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->this$0:Lcz/acrobits/softphone/message/handler/MessageSender;

    iget-object v1, p0, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->mInitialStreamKey:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->mEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-static {v0, v1, v2}, Lcz/acrobits/softphone/message/handler/MessageSender;->-$$Nest$mremoveMessageProcessing(Lcz/acrobits/softphone/message/handler/MessageSender;Ljava/lang/String;Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    return-void
.end method


# virtual methods
.method public onChanged(Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V
    .locals 1

    .line 644
    invoke-static {}, Lcz/acrobits/softphone/message/handler/MessageSender;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object p1

    const-string v0, "Got onChanged!"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 646
    iget-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->this$0:Lcz/acrobits/softphone/message/handler/MessageSender;

    invoke-static {p1}, Lcz/acrobits/softphone/message/handler/MessageSender;->-$$Nest$fgetmMessagesProcessing(Lcz/acrobits/softphone/message/handler/MessageSender;)Lcz/acrobits/util/InternalLiveData;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/handler/ProcessingInfo;

    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->mInitialStreamKey:Ljava/lang/String;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->hasEvents(Ljava/lang/String;)Z

    move-result p1

    if-nez p1, :cond_0

    return-void

    .line 649
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->mEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getResult()I

    move-result p1

    const/4 v0, 0x2

    if-eq p1, v0, :cond_3

    const/4 v0, 0x4

    if-eq p1, v0, :cond_2

    const/16 v0, 0x8

    if-eq p1, v0, :cond_1

    goto :goto_0

    .line 664
    :cond_1
    invoke-static {}, Lcz/acrobits/softphone/message/handler/MessageSender;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object p1

    const-string v0, "Message sending success!"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 665
    invoke-direct {p0}, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->unregister()V

    .line 666
    invoke-direct {p0}, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->notifyEnqueued()V

    .line 667
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->onSuccess()V

    goto :goto_0

    .line 657
    :cond_2
    invoke-static {}, Lcz/acrobits/softphone/message/handler/MessageSender;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object p1

    const-string v0, "Message sending failed!"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 658
    invoke-direct {p0}, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->unregister()V

    .line 659
    invoke-direct {p0}, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->notifyEnqueued()V

    .line 660
    iget-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->mEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/MessageEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    const-string v0, "transportErrorCode"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->getString(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p1

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->onFailed(Ljava/lang/String;)V

    goto :goto_0

    .line 652
    :cond_3
    invoke-static {}, Lcz/acrobits/softphone/message/handler/MessageSender;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object p1

    const-string v0, "Message sending!"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 653
    invoke-direct {p0}, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->notifyEnqueued()V

    :goto_0
    return-void
.end method

.method public bridge synthetic onChanged(Ljava/lang/Object;)V
    .locals 0

    .line 624
    check-cast p1, Lcz/acrobits/softphone/message/handler/ProcessingInfo;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;->onChanged(Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V

    return-void
.end method

.method public abstract onEnqueued()V
.end method

.method public abstract onFailed(Ljava/lang/String;)V
.end method

.method public abstract onSuccess()V
.end method
