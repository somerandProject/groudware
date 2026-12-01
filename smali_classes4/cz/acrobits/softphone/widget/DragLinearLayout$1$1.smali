.class Lcz/acrobits/softphone/widget/DragLinearLayout$1$1;
.super Landroid/animation/AnimatorListenerAdapter;
.source "DragLinearLayout.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/widget/DragLinearLayout$1;->onPreDraw()Z
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$1:Lcz/acrobits/softphone/widget/DragLinearLayout$1;

.field final synthetic val$switchAnimator:Landroid/animation/ObjectAnimator;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/widget/DragLinearLayout$1;Landroid/animation/ObjectAnimator;)V
    .locals 0

    .line 432
    iput-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$1$1;->this$1:Lcz/acrobits/softphone/widget/DragLinearLayout$1;

    iput-object p2, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$1$1;->val$switchAnimator:Landroid/animation/ObjectAnimator;

    invoke-direct {p0}, Landroid/animation/AnimatorListenerAdapter;-><init>()V

    return-void
.end method


# virtual methods
.method public onAnimationEnd(Landroid/animation/Animator;)V
    .locals 1

    .line 447
    iget-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$1$1;->this$1:Lcz/acrobits/softphone/widget/DragLinearLayout$1;

    iget-object p1, p1, Lcz/acrobits/softphone/widget/DragLinearLayout$1;->this$0:Lcz/acrobits/softphone/widget/DragLinearLayout;

    invoke-static {p1}, Lcz/acrobits/softphone/widget/DragLinearLayout;->-$$Nest$fgetdraggableChildren(Lcz/acrobits/softphone/widget/DragLinearLayout;)Landroid/util/SparseArray;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$1$1;->this$1:Lcz/acrobits/softphone/widget/DragLinearLayout$1;

    iget v0, v0, Lcz/acrobits/softphone/widget/DragLinearLayout$1;->val$originalPosition:I

    invoke-virtual {p1, v0}, Landroid/util/SparseArray;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild;

    const/4 v0, 0x0

    invoke-static {p1, v0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild;->-$$Nest$fputswapAnimation(Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild;Landroid/animation/ValueAnimator;)V

    .line 448
    iget-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$1$1;->this$1:Lcz/acrobits/softphone/widget/DragLinearLayout$1;

    iget-object p1, p1, Lcz/acrobits/softphone/widget/DragLinearLayout$1;->this$0:Lcz/acrobits/softphone/widget/DragLinearLayout;

    invoke-static {p1}, Lcz/acrobits/softphone/widget/DragLinearLayout;->-$$Nest$fgettabOrderChangedListener(Lcz/acrobits/softphone/widget/DragLinearLayout;)Lcz/acrobits/softphone/widget/DragLinearLayout$OnTabOrderChanged;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 449
    iget-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$1$1;->this$1:Lcz/acrobits/softphone/widget/DragLinearLayout$1;

    iget-object p1, p1, Lcz/acrobits/softphone/widget/DragLinearLayout$1;->this$0:Lcz/acrobits/softphone/widget/DragLinearLayout;

    invoke-static {p1}, Lcz/acrobits/softphone/widget/DragLinearLayout;->-$$Nest$fgettabOrderChangedListener(Lcz/acrobits/softphone/widget/DragLinearLayout;)Lcz/acrobits/softphone/widget/DragLinearLayout$OnTabOrderChanged;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$1$1;->this$1:Lcz/acrobits/softphone/widget/DragLinearLayout$1;

    iget v0, v0, Lcz/acrobits/softphone/widget/DragLinearLayout$1;->val$originalPosition:I

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/widget/DragLinearLayout$OnTabOrderChanged;->updateTabOrder(I)V

    :cond_0
    return-void
.end method

.method public onAnimationStart(Landroid/animation/Animator;)V
    .locals 1

    .line 438
    iget-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$1$1;->this$1:Lcz/acrobits/softphone/widget/DragLinearLayout$1;

    iget-object p1, p1, Lcz/acrobits/softphone/widget/DragLinearLayout$1;->this$0:Lcz/acrobits/softphone/widget/DragLinearLayout;

    invoke-static {p1}, Lcz/acrobits/softphone/widget/DragLinearLayout;->-$$Nest$fgetdraggableChildren(Lcz/acrobits/softphone/widget/DragLinearLayout;)Landroid/util/SparseArray;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$1$1;->this$1:Lcz/acrobits/softphone/widget/DragLinearLayout$1;

    iget v0, v0, Lcz/acrobits/softphone/widget/DragLinearLayout$1;->val$originalPosition:I

    invoke-virtual {p1, v0}, Landroid/util/SparseArray;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild;

    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$1$1;->val$switchAnimator:Landroid/animation/ObjectAnimator;

    invoke-static {p1, v0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild;->-$$Nest$fputswapAnimation(Lcz/acrobits/softphone/widget/DragLinearLayout$DraggableChild;Landroid/animation/ValueAnimator;)V

    return-void
.end method
