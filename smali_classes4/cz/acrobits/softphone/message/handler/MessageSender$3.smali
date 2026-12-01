.class Lcz/acrobits/softphone/message/handler/MessageSender$3;
.super Lcz/acrobits/softphone/message/handler/MessageSender$AttachmentsObserver;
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

.field final synthetic val$attachmentResults:Landroidx/lifecycle/LiveData;

.field final synthetic val$messageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/message/handler/MessageSender;Lcz/acrobits/libsoftphone/event/MessageEvent;Landroidx/lifecycle/LiveData;)V
    .locals 0

    .line 456
    iput-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageSender$3;->this$0:Lcz/acrobits/softphone/message/handler/MessageSender;

    iput-object p2, p0, Lcz/acrobits/softphone/message/handler/MessageSender$3;->val$messageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    iput-object p3, p0, Lcz/acrobits/softphone/message/handler/MessageSender$3;->val$attachmentResults:Landroidx/lifecycle/LiveData;

    const/4 p1, 0x0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageSender$AttachmentsObserver;-><init>(Lcz/acrobits/softphone/message/handler/MessageSender$AttachmentsObserver-IA;)V

    return-void
.end method


# virtual methods
.method public onAttached(IZ)V
    .locals 4

    .line 462
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$3;->this$0:Lcz/acrobits/softphone/message/handler/MessageSender;

    invoke-static {v0}, Lcz/acrobits/softphone/message/handler/MessageSender;->-$$Nest$fgetmMessagesProcessing(Lcz/acrobits/softphone/message/handler/MessageSender;)Lcz/acrobits/util/InternalLiveData;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/util/InternalLiveData;->notifyObservers()V

    if-eqz p2, :cond_0

    .line 465
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/softphone/R$string;->lbl_not_valid_file_with_filename:I

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    iget-object v3, p0, Lcz/acrobits/softphone/message/handler/MessageSender$3;->val$messageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    .line 466
    invoke-virtual {v3, p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object p1

    invoke-virtual {p1}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v1, v2

    invoke-virtual {p2, v0, v1}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    .line 465
    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method public onComplete()V
    .locals 5

    .line 475
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$3;->val$attachmentResults:Landroidx/lifecycle/LiveData;

    invoke-virtual {v0, p0}, Landroidx/lifecycle/LiveData;->removeObserver(Landroidx/lifecycle/Observer;)V

    .line 476
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$3;->mErrors:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_1

    .line 478
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$3;->mErrors:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    .line 480
    iget-object v2, p0, Lcz/acrobits/softphone/message/handler/MessageSender$3;->val$messageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v2, v1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v1

    .line 481
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object v2

    if-eqz v2, :cond_0

    .line 482
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v2

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object v3

    invoke-interface {v2, v3}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->delete(Ljava/io/File;)Z

    .line 483
    :cond_0
    iget-object v2, p0, Lcz/acrobits/softphone/message/handler/MessageSender$3;->val$messageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getId()J

    move-result-wide v3

    invoke-virtual {v2, v3, v4}, Lcz/acrobits/libsoftphone/event/MessageEvent;->removeAttachment(J)V

    goto :goto_0

    .line 486
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$3;->this$0:Lcz/acrobits/softphone/message/handler/MessageSender;

    iget-object v1, p0, Lcz/acrobits/softphone/message/handler/MessageSender$3;->val$messageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-static {v0, v1}, Lcz/acrobits/softphone/message/handler/MessageSender;->-$$Nest$mpost(Lcz/acrobits/softphone/message/handler/MessageSender;Lcz/acrobits/libsoftphone/event/MessageEvent;)I

    return-void
.end method
