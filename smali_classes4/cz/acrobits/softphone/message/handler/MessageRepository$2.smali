.class Lcz/acrobits/softphone/message/handler/MessageRepository$2;
.super Lcz/acrobits/softphone/message/handler/ResultMessageObserver;
.source "MessageRepository.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/message/handler/MessageRepository;->deleteMessagesRemotely(Ljava/util/Set;ZLcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V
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

.field final synthetic val$events:Ljava/util/Collection;

.field final synthetic val$listener:Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/message/handler/MessageRepository;Lcz/acrobits/libsoftphone/event/MessageEvent;Ljava/util/Collection;Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V
    .locals 0

    .line 216
    iput-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$2;->this$0:Lcz/acrobits/softphone/message/handler/MessageRepository;

    iput-object p3, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$2;->val$events:Ljava/util/Collection;

    iput-object p4, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$2;->val$listener:Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;

    invoke-direct {p0, p2}, Lcz/acrobits/softphone/message/handler/ResultMessageObserver;-><init>(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    return-void
.end method


# virtual methods
.method public onComplete(Z)V
    .locals 2

    .line 222
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$2;->this$0:Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-static {v0}, Lcz/acrobits/softphone/message/handler/MessageRepository;->-$$Nest$fgetmMessagesDelete(Lcz/acrobits/softphone/message/handler/MessageRepository;)Lcz/acrobits/util/InternalLiveData;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/handler/MessageRepository$2;->unregister(Landroidx/lifecycle/LiveData;)V

    .line 223
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$2;->this$0:Lcz/acrobits/softphone/message/handler/MessageRepository;

    iget-object v1, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$2;->val$events:Ljava/util/Collection;

    invoke-static {v0, v1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->-$$Nest$mremoveMessagesDelete(Lcz/acrobits/softphone/message/handler/MessageRepository;Ljava/util/Collection;)V

    .line 225
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$2;->val$listener:Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;

    if-eqz v0, :cond_1

    if-eqz p1, :cond_0

    .line 228
    iget-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$2;->val$events:Ljava/util/Collection;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;->onMessagesDeleted(Ljava/util/Collection;)V

    goto :goto_0

    .line 231
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$2;->val$events:Ljava/util/Collection;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;->onDeleteFailed(Ljava/util/Collection;)V

    .line 232
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->msg_delete_failed:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    :cond_1
    :goto_0
    return-void
.end method
