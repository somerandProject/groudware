.class Lcz/acrobits/softphone/widget/DragLinearLayout$2;
.super Ljava/lang/Object;
.source "DragLinearLayout.java"

# interfaces
.implements Landroid/view/ViewTreeObserver$OnPreDrawListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/widget/DragLinearLayout;->onDrag(I)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/widget/DragLinearLayout;

.field final synthetic val$observer:Landroid/view/ViewTreeObserver;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/widget/DragLinearLayout;Landroid/view/ViewTreeObserver;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 460
    iput-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$2;->this$0:Lcz/acrobits/softphone/widget/DragLinearLayout;

    iput-object p2, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$2;->val$observer:Landroid/view/ViewTreeObserver;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onPreDraw()Z
    .locals 2

    .line 466
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$2;->val$observer:Landroid/view/ViewTreeObserver;

    invoke-virtual {v0, p0}, Landroid/view/ViewTreeObserver;->removeOnPreDrawListener(Landroid/view/ViewTreeObserver$OnPreDrawListener;)V

    .line 473
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$2;->this$0:Lcz/acrobits/softphone/widget/DragLinearLayout;

    invoke-static {v0}, Lcz/acrobits/softphone/widget/DragLinearLayout;->-$$Nest$fgetdraggedItem(Lcz/acrobits/softphone/widget/DragLinearLayout;)Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->settling()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 475
    invoke-static {}, Lcz/acrobits/softphone/widget/DragLinearLayout;->-$$Nest$sfgetLOG_TAG()Ljava/lang/String;

    move-result-object v0

    const-string v1, "Updating settle animation"

    invoke-static {v0, v1}, Landroid/util/Log;->d(Ljava/lang/String;Ljava/lang/String;)I

    .line 476
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$2;->this$0:Lcz/acrobits/softphone/widget/DragLinearLayout;

    invoke-static {v0}, Lcz/acrobits/softphone/widget/DragLinearLayout;->-$$Nest$fgetdraggedItem(Lcz/acrobits/softphone/widget/DragLinearLayout;)Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgetsettleAnimation(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)Landroid/animation/ValueAnimator;

    move-result-object v0

    invoke-virtual {v0}, Landroid/animation/ValueAnimator;->removeAllListeners()V

    .line 477
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$2;->this$0:Lcz/acrobits/softphone/widget/DragLinearLayout;

    invoke-static {v0}, Lcz/acrobits/softphone/widget/DragLinearLayout;->-$$Nest$fgetdraggedItem(Lcz/acrobits/softphone/widget/DragLinearLayout;)Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->-$$Nest$fgetsettleAnimation(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)Landroid/animation/ValueAnimator;

    move-result-object v0

    invoke-virtual {v0}, Landroid/animation/ValueAnimator;->cancel()V

    .line 478
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$2;->this$0:Lcz/acrobits/softphone/widget/DragLinearLayout;

    invoke-static {v0}, Lcz/acrobits/softphone/widget/DragLinearLayout;->-$$Nest$monDragStop(Lcz/acrobits/softphone/widget/DragLinearLayout;)V

    :cond_0
    const/4 v0, 0x1

    return v0
.end method
