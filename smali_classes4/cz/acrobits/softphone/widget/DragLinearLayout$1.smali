.class Lcz/acrobits/softphone/widget/DragLinearLayout$1;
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

.field final synthetic val$originalPosition:I

.field final synthetic val$switchView:Landroid/view/View;

.field final synthetic val$switchViewObserver:Landroid/view/ViewTreeObserver;

.field final synthetic val$switchViewStartX:F


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/widget/DragLinearLayout;Landroid/view/ViewTreeObserver;Landroid/view/View;FI)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 420
    iput-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$1;->this$0:Lcz/acrobits/softphone/widget/DragLinearLayout;

    iput-object p2, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$1;->val$switchViewObserver:Landroid/view/ViewTreeObserver;

    iput-object p3, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$1;->val$switchView:Landroid/view/View;

    iput p4, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$1;->val$switchViewStartX:F

    iput p5, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$1;->val$originalPosition:I

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onPreDraw()Z
    .locals 5

    .line 426
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$1;->val$switchViewObserver:Landroid/view/ViewTreeObserver;

    invoke-virtual {v0, p0}, Landroid/view/ViewTreeObserver;->removeOnPreDrawListener(Landroid/view/ViewTreeObserver$OnPreDrawListener;)V

    .line 427
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$1;->val$switchView:Landroid/view/View;

    const/4 v1, 0x2

    new-array v1, v1, [F

    iget v2, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$1;->val$switchViewStartX:F

    const/4 v3, 0x0

    aput v2, v1, v3

    invoke-virtual {v0}, Landroid/view/View;->getLeft()I

    move-result v2

    int-to-float v2, v2

    const/4 v3, 0x1

    aput v2, v1, v3

    const-string v2, "x"

    invoke-static {v0, v2, v1}, Landroid/animation/ObjectAnimator;->ofFloat(Ljava/lang/Object;Ljava/lang/String;[F)Landroid/animation/ObjectAnimator;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$1;->this$0:Lcz/acrobits/softphone/widget/DragLinearLayout;

    iget-object v2, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$1;->val$switchView:Landroid/view/View;

    .line 429
    invoke-virtual {v2}, Landroid/view/View;->getLeft()I

    move-result v2

    int-to-float v2, v2

    iget v4, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$1;->val$switchViewStartX:F

    sub-float/2addr v2, v4

    .line 428
    invoke-static {v1, v2}, Lcz/acrobits/softphone/widget/DragLinearLayout;->-$$Nest$mgetTranslateAnimationDuration(Lcz/acrobits/softphone/widget/DragLinearLayout;F)J

    move-result-wide v1

    invoke-virtual {v0, v1, v2}, Landroid/animation/ObjectAnimator;->setDuration(J)Landroid/animation/ObjectAnimator;

    move-result-object v0

    .line 431
    new-instance v1, Lcz/acrobits/softphone/widget/DragLinearLayout$1$1;

    invoke-direct {v1, p0, v0}, Lcz/acrobits/softphone/widget/DragLinearLayout$1$1;-><init>(Lcz/acrobits/softphone/widget/DragLinearLayout$1;Landroid/animation/ObjectAnimator;)V

    invoke-virtual {v0, v1}, Landroid/animation/ObjectAnimator;->addListener(Landroid/animation/Animator$AnimatorListener;)V

    .line 452
    invoke-virtual {v0}, Landroid/animation/ObjectAnimator;->start()V

    return v3
.end method
