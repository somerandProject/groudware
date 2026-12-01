.class Lcz/acrobits/softphone/message/handler/MessageRepository$3;
.super Lcz/acrobits/softphone/message/handler/ResultMessageObserver;
.source "MessageRepository.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/message/handler/MessageRepository;->deleteAttachmentRemotely(JJZLcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/message/handler/ResultMessageObserver<",
        "Lcz/acrobits/softphone/message/handler/ProcessingInfo;",
        ">;"
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/message/handler/MessageRepository;

.field final synthetic val$attachmentId:J

.field final synthetic val$event:Lcz/acrobits/libsoftphone/event/MessageEvent;

.field final synthetic val$listener:Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/message/handler/MessageRepository;Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;J)V
    .locals 0

    .line 269
    iput-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$3;->this$0:Lcz/acrobits/softphone/message/handler/MessageRepository;

    iput-object p3, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$3;->val$event:Lcz/acrobits/libsoftphone/event/MessageEvent;

    iput-object p4, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$3;->val$listener:Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;

    iput-wide p5, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$3;->val$attachmentId:J

    invoke-direct {p0, p2}, Lcz/acrobits/softphone/message/handler/ResultMessageObserver;-><init>(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    return-void
.end method


# virtual methods
.method public onComplete(Z)V
    .locals 3

    .line 275
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$3;->this$0:Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-static {v0}, Lcz/acrobits/softphone/message/handler/MessageRepository;->-$$Nest$fgetmMessagesDelete(Lcz/acrobits/softphone/message/handler/MessageRepository;)Lcz/acrobits/util/InternalLiveData;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/handler/MessageRepository$3;->unregister(Landroidx/lifecycle/LiveData;)V

    .line 276
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$3;->this$0:Lcz/acrobits/softphone/message/handler/MessageRepository;

    iget-object v1, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$3;->val$event:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-static {v1}, Ljava/util/Collections;->singleton(Ljava/lang/Object;)Ljava/util/Set;

    move-result-object v1

    invoke-static {v0, v1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->-$$Nest$mremoveMessagesDelete(Lcz/acrobits/softphone/message/handler/MessageRepository;Ljava/util/Collection;)V

    .line 278
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$3;->val$listener:Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;

    if-eqz v0, :cond_1

    if-eqz p1, :cond_0

    .line 281
    iget-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$3;->val$event:Lcz/acrobits/libsoftphone/event/MessageEvent;

    iget-wide v1, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$3;->val$attachmentId:J

    invoke-interface {v0, p1, v1, v2}, Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;->onAttachmentDeleted(Lcz/acrobits/libsoftphone/event/MessageEvent;J)V

    goto :goto_0

    .line 284
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$3;->val$event:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-static {p1}, Ljava/util/Collections;->singleton(Ljava/lang/Object;)Ljava/util/Set;

    move-result-object p1

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;->onDeleteFailed(Ljava/util/Collection;)V

    .line 285
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->msg_attachment_delete_failed:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    :cond_1
    :goto_0
    return-void
.end method
