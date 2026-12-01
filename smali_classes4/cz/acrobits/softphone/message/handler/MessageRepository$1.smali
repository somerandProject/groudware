.class Lcz/acrobits/softphone/message/handler/MessageRepository$1;
.super Lcz/acrobits/softphone/message/handler/ResultMessageObserver;
.source "MessageRepository.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/message/handler/MessageRepository;->deleteStreamRemotely(Ljava/lang/String;ZLcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/message/handler/ResultMessageObserver<",
        "Ljava/util/Set<",
        "Ljava/lang/String;",
        ">;>;"
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/message/handler/MessageRepository;

.field final synthetic val$listener:Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;

.field final synthetic val$streamKey:Ljava/lang/String;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/message/handler/MessageRepository;Lcz/acrobits/libsoftphone/event/MessageEvent;Ljava/lang/String;Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;)V
    .locals 0

    .line 167
    iput-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$1;->this$0:Lcz/acrobits/softphone/message/handler/MessageRepository;

    iput-object p3, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$1;->val$streamKey:Ljava/lang/String;

    iput-object p4, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$1;->val$listener:Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;

    invoke-direct {p0, p2}, Lcz/acrobits/softphone/message/handler/ResultMessageObserver;-><init>(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    return-void
.end method


# virtual methods
.method public onComplete(Z)V
    .locals 2

    .line 173
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$1;->this$0:Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-static {v0}, Lcz/acrobits/softphone/message/handler/MessageRepository;->-$$Nest$fgetmStreamsDelete(Lcz/acrobits/softphone/message/handler/MessageRepository;)Lcz/acrobits/util/InternalLiveData;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/handler/MessageRepository$1;->unregister(Landroidx/lifecycle/LiveData;)V

    .line 174
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$1;->this$0:Lcz/acrobits/softphone/message/handler/MessageRepository;

    iget-object v1, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$1;->val$streamKey:Ljava/lang/String;

    invoke-static {v0, v1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->-$$Nest$mremoveStreamDelete(Lcz/acrobits/softphone/message/handler/MessageRepository;Ljava/lang/String;)V

    .line 176
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$1;->val$listener:Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;

    if-eqz v0, :cond_1

    if-eqz p1, :cond_0

    .line 179
    iget-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$1;->val$streamKey:Ljava/lang/String;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;->onStreamDeleted(Ljava/lang/String;)V

    goto :goto_0

    .line 182
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$1;->val$streamKey:Ljava/lang/String;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;->onDeleteFailed(Ljava/lang/String;)V

    .line 183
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
