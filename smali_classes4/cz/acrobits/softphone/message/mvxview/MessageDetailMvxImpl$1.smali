.class Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$1;
.super Ljava/lang/Object;
.source "MessageDetailMvxImpl.java"

# interfaces
.implements Landroid/widget/AbsListView$OnScrollListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V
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

    .line 142
    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$1;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onScroll(Landroid/widget/AbsListView;III)V
    .locals 0

    return-void
.end method

.method public onScrollStateChanged(Landroid/widget/AbsListView;I)V
    .locals 1

    if-nez p2, :cond_0

    .line 150
    invoke-virtual {p1}, Landroid/widget/AbsListView;->getLastVisiblePosition()I

    move-result p1

    iget-object p2, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$1;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;

    invoke-static {p2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->-$$Nest$fgetmConversationAdapter(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;)Lcz/acrobits/softphone/message/ConversationAdapter;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/softphone/message/ConversationAdapter;->getCount()I

    move-result p2

    add-int/lit8 p2, p2, -0x1

    invoke-static {p1, p2}, Ljava/lang/Math;->min(II)I

    move-result p1

    .line 151
    iget-object p2, p0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl$1;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;

    invoke-static {p2}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;->access$000(Lcz/acrobits/softphone/message/mvxview/MessageDetailMvxImpl;)Ljava/util/Set;

    move-result-object p2

    invoke-interface {p2}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p2

    :goto_0
    invoke-interface {p2}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;

    .line 152
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;->onScrollStateChanged(I)V

    goto :goto_0

    :cond_0
    return-void
.end method
