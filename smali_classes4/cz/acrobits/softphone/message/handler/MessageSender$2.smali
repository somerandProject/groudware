.class Lcz/acrobits/softphone/message/handler/MessageSender$2;
.super Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;
.source "MessageSender.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/message/handler/MessageSender;->sendMessage(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/util/List;Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessageSendingListener;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/message/handler/MessageSender;

.field final synthetic val$listener:Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessageSendingListener;

.field final synthetic val$messageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/message/handler/MessageSender;Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessageSendingListener;Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 0

    .line 410
    iput-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageSender$2;->this$0:Lcz/acrobits/softphone/message/handler/MessageSender;

    iput-object p3, p0, Lcz/acrobits/softphone/message/handler/MessageSender$2;->val$listener:Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessageSendingListener;

    iput-object p4, p0, Lcz/acrobits/softphone/message/handler/MessageSender$2;->val$messageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/handler/MessageSender$PostObserver;-><init>(Lcz/acrobits/softphone/message/handler/MessageSender;Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    return-void
.end method


# virtual methods
.method public onEnqueued()V
    .locals 4

    .line 416
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$2;->val$listener:Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessageSendingListener;

    if-eqz v0, :cond_0

    .line 417
    iget-object v1, p0, Lcz/acrobits/softphone/message/handler/MessageSender$2;->val$messageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStreamKey()Ljava/lang/String;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/softphone/message/handler/MessageSender$2;->val$messageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v2

    invoke-interface {v0, v1, v2, v3}, Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessageSendingListener;->onMessageEnqueued(Ljava/lang/String;J)V

    :cond_0
    return-void
.end method

.method public onFailed(Ljava/lang/String;)V
    .locals 4

    .line 434
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$2;->val$listener:Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessageSendingListener;

    if-eqz v0, :cond_0

    .line 435
    iget-object v1, p0, Lcz/acrobits/softphone/message/handler/MessageSender$2;->val$messageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStreamKey()Ljava/lang/String;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/softphone/message/handler/MessageSender$2;->val$messageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v2

    invoke-interface {v0, v1, v2, v3, p1}, Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessageSendingListener;->onMessageSendFailed(Ljava/lang/String;JLjava/lang/String;)V

    .line 437
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageSender$2;->val$messageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getEventId()J

    move-result-wide v0

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/Instance$Events;->remove(J)V

    return-void
.end method

.method public onSuccess()V
    .locals 2

    .line 425
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$2;->val$listener:Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessageSendingListener;

    if-eqz v0, :cond_0

    .line 426
    iget-object v1, p0, Lcz/acrobits/softphone/message/handler/MessageSender$2;->val$messageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessageSendingListener;->onMessageSent(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    :cond_0
    return-void
.end method
