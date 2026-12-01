.class Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder$1;
.super Ljava/lang/Object;
.source "QuickDialGridAdapter.java"

# interfaces
.implements Lcz/acrobits/util/GestureDetector$GestureListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;-><init>(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;Landroid/view/View;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$1:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;

.field final synthetic val$this$0:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 171
    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder$1;->this$1:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;

    iput-object p2, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder$1;->val$this$0:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onClick(Landroid/view/View;)V
    .locals 2

    .line 177
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder$1;->this$1:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;

    iget-object p1, p1, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->this$0:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    invoke-static {p1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->-$$Nest$fgetmEditMode(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 178
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder$1;->this$1:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;

    iget-object p1, p1, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->this$0:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder$1;->this$1:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;

    invoke-virtual {v0}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->getAdapterPosition()I

    move-result v0

    invoke-static {p1, v0}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->-$$Nest$mopenEdit(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;I)V

    goto :goto_0

    .line 180
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder$1;->this$1:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;

    iget-object p1, p1, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->this$0:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder$1;->this$1:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;

    .line 181
    invoke-static {}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForSingleTap()Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object v1

    .line 180
    invoke-static {p1, v0, v1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->-$$Nest$mperformAction(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    :goto_0
    return-void
.end method

.method public onDoubleClick(Landroid/view/View;)V
    .locals 2

    .line 189
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder$1;->this$1:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;

    iget-object p1, p1, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->this$0:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    invoke-static {p1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->-$$Nest$fgetmEditMode(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;)Z

    move-result p1

    if-nez p1, :cond_0

    .line 190
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder$1;->this$1:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;

    iget-object p1, p1, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->this$0:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder$1;->this$1:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;

    .line 191
    invoke-static {}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForDoubleTap()Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object v1

    .line 190
    invoke-static {p1, v0, v1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->-$$Nest$mperformAction(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    :cond_0
    return-void
.end method

.method public onLongClick(Landroid/view/View;)Z
    .locals 2

    .line 199
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder$1;->this$1:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;

    iget-object p1, p1, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->this$0:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    invoke-static {p1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->-$$Nest$fgetmEditMode(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 200
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder$1;->this$1:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;

    iget-object p1, p1, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->this$0:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    invoke-static {p1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->-$$Nest$fgetmEditListener(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;)Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$EditListener;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder$1;->this$1:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$EditListener;->startDrag(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V

    goto :goto_0

    .line 202
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder$1;->this$1:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;

    iget-object p1, p1, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->this$0:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder$1;->this$1:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;

    .line 204
    invoke-static {}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForLongPress()Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object v1

    .line 202
    invoke-static {p1, v0, v1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->-$$Nest$mperformAction(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    :goto_0
    const/4 p1, 0x1

    return p1
.end method
