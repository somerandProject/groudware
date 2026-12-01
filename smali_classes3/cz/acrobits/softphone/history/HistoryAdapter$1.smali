.class Lcz/acrobits/softphone/history/HistoryAdapter$1;
.super Ljava/lang/Object;
.source "HistoryAdapter.java"

# interfaces
.implements Lcz/acrobits/util/GestureDetector$GestureListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/history/HistoryAdapter;->getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/history/HistoryAdapter;

.field final synthetic val$viewHolder:Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/history/HistoryAdapter;Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 112
    iput-object p1, p0, Lcz/acrobits/softphone/history/HistoryAdapter$1;->this$0:Lcz/acrobits/softphone/history/HistoryAdapter;

    iput-object p2, p0, Lcz/acrobits/softphone/history/HistoryAdapter$1;->val$viewHolder:Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onClick(Landroid/view/View;)V
    .locals 2

    .line 118
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter$1;->this$0:Lcz/acrobits/softphone/history/HistoryAdapter;

    invoke-static {v0}, Lcz/acrobits/softphone/history/HistoryAdapter;->-$$Nest$fgetmEditMode(Lcz/acrobits/softphone/history/HistoryAdapter;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 119
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter$1;->this$0:Lcz/acrobits/softphone/history/HistoryAdapter;

    iget-object v1, p0, Lcz/acrobits/softphone/history/HistoryAdapter$1;->val$viewHolder:Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;

    iget v1, v1, Lcz/acrobits/softphone/history/HistoryAdapter$HistoryGroupViewHolder;->position:I

    invoke-static {v0, p1, v1}, Lcz/acrobits/softphone/history/HistoryAdapter;->-$$Nest$monEditModeClick(Lcz/acrobits/softphone/history/HistoryAdapter;Landroid/view/View;I)V

    goto :goto_0

    .line 121
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter$1;->this$0:Lcz/acrobits/softphone/history/HistoryAdapter;

    invoke-static {}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForSingleTap()Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object v1

    invoke-static {v0, p1, v1}, Lcz/acrobits/softphone/history/HistoryAdapter;->-$$Nest$mperformCallActionForView(Lcz/acrobits/softphone/history/HistoryAdapter;Landroid/view/View;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    :goto_0
    return-void
.end method

.method public onDoubleClick(Landroid/view/View;)V
    .locals 2

    .line 129
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter$1;->this$0:Lcz/acrobits/softphone/history/HistoryAdapter;

    invoke-static {v0}, Lcz/acrobits/softphone/history/HistoryAdapter;->-$$Nest$fgetmEditMode(Lcz/acrobits/softphone/history/HistoryAdapter;)Z

    move-result v0

    if-nez v0, :cond_0

    .line 130
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter$1;->this$0:Lcz/acrobits/softphone/history/HistoryAdapter;

    invoke-static {}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForDoubleTap()Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object v1

    invoke-static {v0, p1, v1}, Lcz/acrobits/softphone/history/HistoryAdapter;->-$$Nest$mperformCallActionForView(Lcz/acrobits/softphone/history/HistoryAdapter;Landroid/view/View;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    :cond_0
    return-void
.end method

.method public onLongClick(Landroid/view/View;)Z
    .locals 2

    .line 138
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter$1;->this$0:Lcz/acrobits/softphone/history/HistoryAdapter;

    invoke-static {v0}, Lcz/acrobits/softphone/history/HistoryAdapter;->-$$Nest$fgetmEditMode(Lcz/acrobits/softphone/history/HistoryAdapter;)Z

    move-result v0

    if-nez v0, :cond_0

    .line 139
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryAdapter$1;->this$0:Lcz/acrobits/softphone/history/HistoryAdapter;

    invoke-static {}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForLongPress()Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object v1

    invoke-static {v0, p1, v1}, Lcz/acrobits/softphone/history/HistoryAdapter;->-$$Nest$mperformCallActionForView(Lcz/acrobits/softphone/history/HistoryAdapter;Landroid/view/View;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    :cond_0
    const/4 p1, 0x1

    return p1
.end method
