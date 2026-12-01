.class Lcz/acrobits/softphone/message/ConversationAdapter$1;
.super Ljava/lang/Object;
.source "ConversationAdapter.java"

# interfaces
.implements Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder$ViewHolderClickListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/message/ConversationAdapter;->getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/message/ConversationAdapter;

.field final synthetic val$position:I


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/message/ConversationAdapter;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 174
    iput-object p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter$1;->this$0:Lcz/acrobits/softphone/message/ConversationAdapter;

    iput p2, p0, Lcz/acrobits/softphone/message/ConversationAdapter$1;->val$position:I

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onClick(Landroid/view/View;)V
    .locals 2

    .line 180
    iget-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$1;->this$0:Lcz/acrobits/softphone/message/ConversationAdapter;

    iget v1, p0, Lcz/acrobits/softphone/message/ConversationAdapter$1;->val$position:I

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/ConversationAdapter;->isEnabled(I)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 182
    invoke-virtual {p1}, Landroid/view/View;->getId()I

    move-result p1

    sget v0, Lcz/acrobits/gui/softphone/R$id;->attachment_view:I

    if-ne p1, v0, :cond_0

    .line 183
    iget-object p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter$1;->this$0:Lcz/acrobits/softphone/message/ConversationAdapter;

    invoke-static {p1}, Lcz/acrobits/softphone/message/ConversationAdapter;->-$$Nest$fgetmAdapterListener(Lcz/acrobits/softphone/message/ConversationAdapter;)Lcz/acrobits/softphone/message/ConversationAdapter$OnAdapterListener;

    move-result-object p1

    iget v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$1;->val$position:I

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/message/ConversationAdapter$OnAdapterListener;->onAttachmentClick(I)V

    goto :goto_0

    .line 185
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter$1;->this$0:Lcz/acrobits/softphone/message/ConversationAdapter;

    invoke-static {p1}, Lcz/acrobits/softphone/message/ConversationAdapter;->-$$Nest$fgetmAdapterListener(Lcz/acrobits/softphone/message/ConversationAdapter;)Lcz/acrobits/softphone/message/ConversationAdapter$OnAdapterListener;

    move-result-object p1

    iget v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$1;->val$position:I

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/message/ConversationAdapter$OnAdapterListener;->onItemClick(I)V

    :cond_1
    :goto_0
    return-void
.end method

.method public onLongClick(Landroid/view/View;)Z
    .locals 1

    .line 194
    iget-object p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter$1;->this$0:Lcz/acrobits/softphone/message/ConversationAdapter;

    iget v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$1;->val$position:I

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/ConversationAdapter;->isEnabled(I)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 195
    iget-object p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter$1;->this$0:Lcz/acrobits/softphone/message/ConversationAdapter;

    invoke-static {p1}, Lcz/acrobits/softphone/message/ConversationAdapter;->-$$Nest$fgetmAdapterListener(Lcz/acrobits/softphone/message/ConversationAdapter;)Lcz/acrobits/softphone/message/ConversationAdapter$OnAdapterListener;

    move-result-object p1

    iget v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$1;->val$position:I

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/message/ConversationAdapter$OnAdapterListener;->onItemLongClick(I)V

    :cond_0
    const/4 p1, 0x1

    return p1
.end method
