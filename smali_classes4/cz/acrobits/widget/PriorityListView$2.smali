.class Lcz/acrobits/widget/PriorityListView$2;
.super Landroid/animation/AnimatorListenerAdapter;
.source "PriorityListView.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/widget/PriorityListView;->touchEventsEnded()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/widget/PriorityListView;

.field final synthetic val$mobileView:Landroid/view/View;


# direct methods
.method constructor <init>(Lcz/acrobits/widget/PriorityListView;Landroid/view/View;)V
    .locals 0

    .line 497
    iput-object p1, p0, Lcz/acrobits/widget/PriorityListView$2;->this$0:Lcz/acrobits/widget/PriorityListView;

    iput-object p2, p0, Lcz/acrobits/widget/PriorityListView$2;->val$mobileView:Landroid/view/View;

    invoke-direct {p0}, Landroid/animation/AnimatorListenerAdapter;-><init>()V

    return-void
.end method


# virtual methods
.method public onAnimationEnd(Landroid/animation/Animator;)V
    .locals 2

    .line 511
    iget-object p1, p0, Lcz/acrobits/widget/PriorityListView$2;->this$0:Lcz/acrobits/widget/PriorityListView;

    const-wide/16 v0, -0x1

    invoke-static {p1, v0, v1}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$fputmAboveItemId(Lcz/acrobits/widget/PriorityListView;J)V

    .line 512
    iget-object p1, p0, Lcz/acrobits/widget/PriorityListView$2;->this$0:Lcz/acrobits/widget/PriorityListView;

    invoke-static {p1, v0, v1}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$fputmMobileItemId(Lcz/acrobits/widget/PriorityListView;J)V

    .line 513
    iget-object p1, p0, Lcz/acrobits/widget/PriorityListView$2;->this$0:Lcz/acrobits/widget/PriorityListView;

    invoke-static {p1, v0, v1}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$fputmBelowItemId(Lcz/acrobits/widget/PriorityListView;J)V

    .line 514
    iget-object p1, p0, Lcz/acrobits/widget/PriorityListView$2;->val$mobileView:Landroid/view/View;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Landroid/view/View;->setVisibility(I)V

    .line 515
    iget-object p1, p0, Lcz/acrobits/widget/PriorityListView$2;->this$0:Lcz/acrobits/widget/PriorityListView;

    const/4 v0, 0x0

    invoke-static {p1, v0}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$fputmHoverCell(Lcz/acrobits/widget/PriorityListView;Landroid/graphics/drawable/BitmapDrawable;)V

    .line 516
    iget-object p1, p0, Lcz/acrobits/widget/PriorityListView$2;->this$0:Lcz/acrobits/widget/PriorityListView;

    const/4 v0, 0x1

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/PriorityListView;->setEnabled(Z)V

    .line 517
    iget-object p1, p0, Lcz/acrobits/widget/PriorityListView$2;->this$0:Lcz/acrobits/widget/PriorityListView;

    invoke-virtual {p1}, Lcz/acrobits/widget/PriorityListView;->invalidate()V

    return-void
.end method

.method public onAnimationStart(Landroid/animation/Animator;)V
    .locals 1

    .line 503
    iget-object p1, p0, Lcz/acrobits/widget/PriorityListView$2;->this$0:Lcz/acrobits/widget/PriorityListView;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Lcz/acrobits/widget/PriorityListView;->setEnabled(Z)V

    return-void
.end method
