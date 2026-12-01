.class Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$2;
.super Landroid/view/GestureDetector$SimpleOnGestureListener;
.source "MessageDetailMvxImpl.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;)V
    .locals 0

    .line 598
    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$2;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;

    invoke-direct {p0}, Landroid/view/GestureDetector$SimpleOnGestureListener;-><init>()V

    return-void
.end method


# virtual methods
.method public onDoubleTap(Landroid/view/MotionEvent;)Z
    .locals 1

    .line 615
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$2;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;

    invoke-static {p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->access$200(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;)Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;

    .line 616
    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;->onSendMessageDoubleTap()V

    goto :goto_0

    :cond_0
    const/4 p1, 0x1

    return p1
.end method

.method public onLongPress(Landroid/view/MotionEvent;)V
    .locals 2

    .line 604
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$2;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;

    invoke-static {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->access$100(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;)Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;

    .line 605
    invoke-interface {v1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;->onSendMessageLongPressed()V

    goto :goto_0

    .line 607
    :cond_0
    invoke-super {p0, p1}, Landroid/view/GestureDetector$SimpleOnGestureListener;->onLongPress(Landroid/view/MotionEvent;)V

    return-void
.end method

.method public onSingleTapConfirmed(Landroid/view/MotionEvent;)Z
    .locals 1

    .line 625
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$2;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;

    invoke-static {p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->-$$Nest$fgetmMessageTextView(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;)Lcz/acrobits/softphone/message/MessageTextView;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/MessageTextView;->isDisabled()Z

    move-result p1

    if-nez p1, :cond_0

    .line 627
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$2;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;

    invoke-static {p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->access$300(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;)Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;

    .line 628
    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;->onSendMessageSingleTap()V

    goto :goto_0

    :cond_0
    const/4 p1, 0x1

    return p1
.end method
