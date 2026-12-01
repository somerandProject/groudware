.class Lcz/acrobits/softphone/message/MessageDetailActivity$1;
.super Ljava/lang/Object;
.source "MessageDetailActivity.java"

# interfaces
.implements Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessageSendingListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/message/MessageDetailActivity;->sendMessage(Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/message/MessageDetailActivity;

.field final synthetic val$isOptions:Z


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/message/MessageDetailActivity;Z)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 1037
    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$1;->this$0:Lcz/acrobits/softphone/message/MessageDetailActivity;

    iput-boolean p2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$1;->val$isOptions:Z

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onMessageEnqueued(Ljava/lang/String;J)V
    .locals 0

    .line 1043
    iget-object p2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$1;->this$0:Lcz/acrobits/softphone/message/MessageDetailActivity;

    invoke-static {p2}, Lcz/acrobits/softphone/message/MessageDetailActivity;->-$$Nest$fgetmMessageHandler(Lcz/acrobits/softphone/message/MessageDetailActivity;)Lcz/acrobits/softphone/message/handler/MessageHandler;

    move-result-object p2

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->isDraftProcessing(Ljava/lang/String;)Z

    move-result p2

    if-nez p2, :cond_1

    .line 1045
    iget-boolean p2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$1;->val$isOptions:Z

    if-eqz p2, :cond_0

    .line 1046
    iget-object p2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$1;->this$0:Lcz/acrobits/softphone/message/MessageDetailActivity;

    invoke-static {p2}, Lcz/acrobits/softphone/message/MessageDetailActivity;->-$$Nest$mclearComposeView(Lcz/acrobits/softphone/message/MessageDetailActivity;)V

    .line 1048
    :cond_0
    iget-object p2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$1;->this$0:Lcz/acrobits/softphone/message/MessageDetailActivity;

    invoke-static {p2}, Lcz/acrobits/softphone/message/MessageDetailActivity;->-$$Nest$fgetmMessageHandler(Lcz/acrobits/softphone/message/MessageDetailActivity;)Lcz/acrobits/softphone/message/handler/MessageHandler;

    move-result-object p2

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->clearDraft(Ljava/lang/String;)V

    :cond_1
    return-void
.end method

.method public onMessageSendFailed(Ljava/lang/String;JLjava/lang/String;)V
    .locals 1

    .line 1064
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$1;->this$0:Lcz/acrobits/softphone/message/MessageDetailActivity;

    sget p2, Lcz/acrobits/gui/softphone/R$string;->msg_failed_internal_error:I

    const/4 p3, 0x1

    new-array p3, p3, [Ljava/lang/Object;

    const/4 v0, 0x0

    aput-object p4, p3, v0

    invoke-virtual {p1, p2, p3}, Lcz/acrobits/softphone/message/MessageDetailActivity;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    return-void
.end method

.method public onMessageSent(Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 0

    return-void
.end method
