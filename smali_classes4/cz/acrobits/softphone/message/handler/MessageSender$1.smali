.class Lcz/acrobits/softphone/message/handler/MessageSender$1;
.super Lcz/acrobits/softphone/message/handler/MessageSender$AttachmentsObserver;
.source "MessageSender.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/message/handler/MessageSender;->saveDraft(Ljava/lang/String;Ljava/lang/String;Ljava/util/List;Lcz/acrobits/softphone/message/handler/MessageHandler$OnDraftSavedCallback;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/message/handler/MessageSender;

.field final synthetic val$attachmentsResults:Landroidx/lifecycle/LiveData;

.field final synthetic val$callback:Lcz/acrobits/softphone/message/handler/MessageHandler$OnDraftSavedCallback;

.field final synthetic val$messageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

.field final synthetic val$streamKey:Ljava/lang/String;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/message/handler/MessageSender;Landroidx/lifecycle/LiveData;Lcz/acrobits/libsoftphone/event/MessageEvent;Ljava/lang/String;Lcz/acrobits/softphone/message/handler/MessageHandler$OnDraftSavedCallback;)V
    .locals 0

    .line 186
    iput-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageSender$1;->this$0:Lcz/acrobits/softphone/message/handler/MessageSender;

    iput-object p2, p0, Lcz/acrobits/softphone/message/handler/MessageSender$1;->val$attachmentsResults:Landroidx/lifecycle/LiveData;

    iput-object p3, p0, Lcz/acrobits/softphone/message/handler/MessageSender$1;->val$messageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    iput-object p4, p0, Lcz/acrobits/softphone/message/handler/MessageSender$1;->val$streamKey:Ljava/lang/String;

    iput-object p5, p0, Lcz/acrobits/softphone/message/handler/MessageSender$1;->val$callback:Lcz/acrobits/softphone/message/handler/MessageHandler$OnDraftSavedCallback;

    const/4 p1, 0x0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/handler/MessageSender$AttachmentsObserver;-><init>(Lcz/acrobits/softphone/message/handler/MessageSender$AttachmentsObserver-IA;)V

    return-void
.end method


# virtual methods
.method public onAttached(IZ)V
    .locals 0

    return-void
.end method

.method public onComplete()V
    .locals 5

    .line 198
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$1;->val$attachmentsResults:Landroidx/lifecycle/LiveData;

    invoke-virtual {v0, p0}, Landroidx/lifecycle/LiveData;->removeObserver(Landroidx/lifecycle/Observer;)V

    .line 200
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$1;->mErrors:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_1

    .line 202
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$1;->mErrors:Ljava/util/ArrayList;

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

    .line 204
    iget-object v2, p0, Lcz/acrobits/softphone/message/handler/MessageSender$1;->val$messageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v2, v1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v1

    .line 205
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object v2

    if-eqz v2, :cond_0

    .line 206
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v2

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object v3

    invoke-interface {v2, v3}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->delete(Ljava/io/File;)Z

    .line 207
    :cond_0
    iget-object v2, p0, Lcz/acrobits/softphone/message/handler/MessageSender$1;->val$messageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getId()J

    move-result-wide v3

    invoke-virtual {v2, v3, v4}, Lcz/acrobits/libsoftphone/event/MessageEvent;->removeAttachment(J)V

    goto :goto_0

    .line 211
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$1;->val$streamKey:Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->removeDraft(Ljava/lang/String;)V

    .line 212
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$1;->val$messageEvent:Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->saveDraft(Lcz/acrobits/libsoftphone/event/Event;)V

    .line 213
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$1;->this$0:Lcz/acrobits/softphone/message/handler/MessageSender;

    iget-object v1, p0, Lcz/acrobits/softphone/message/handler/MessageSender$1;->val$streamKey:Ljava/lang/String;

    invoke-static {v0, v1}, Lcz/acrobits/softphone/message/handler/MessageSender;->-$$Nest$mremoveDraftProcessing(Lcz/acrobits/softphone/message/handler/MessageSender;Ljava/lang/String;)V

    .line 214
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$1;->val$callback:Lcz/acrobits/softphone/message/handler/MessageHandler$OnDraftSavedCallback;

    if-eqz v0, :cond_2

    .line 215
    invoke-interface {v0}, Lcz/acrobits/softphone/message/handler/MessageHandler$OnDraftSavedCallback;->onDraftSaved()V

    .line 217
    :cond_2
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->message_saved_in_draft:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    return-void
.end method
