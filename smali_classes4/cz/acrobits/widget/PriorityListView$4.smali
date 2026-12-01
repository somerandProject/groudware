.class Lcz/acrobits/widget/PriorityListView$4;
.super Ljava/lang/Object;
.source "PriorityListView.java"

# interfaces
.implements Landroid/view/ViewTreeObserver$OnPreDrawListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/widget/PriorityListView;->handleCellSwitch()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/widget/PriorityListView;

.field final synthetic val$deltaY:I

.field final synthetic val$observer:Landroid/view/ViewTreeObserver;

.field final synthetic val$switchItemID:J

.field final synthetic val$switchViewStartTop:I


# direct methods
.method constructor <init>(Lcz/acrobits/widget/PriorityListView;Landroid/view/ViewTreeObserver;JII)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 622
    iput-object p1, p0, Lcz/acrobits/widget/PriorityListView$4;->this$0:Lcz/acrobits/widget/PriorityListView;

    iput-object p2, p0, Lcz/acrobits/widget/PriorityListView$4;->val$observer:Landroid/view/ViewTreeObserver;

    iput-wide p3, p0, Lcz/acrobits/widget/PriorityListView$4;->val$switchItemID:J

    iput p5, p0, Lcz/acrobits/widget/PriorityListView$4;->val$deltaY:I

    iput p6, p0, Lcz/acrobits/widget/PriorityListView$4;->val$switchViewStartTop:I

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onPreDraw()Z
    .locals 6

    .line 627
    iget-object v0, p0, Lcz/acrobits/widget/PriorityListView$4;->val$observer:Landroid/view/ViewTreeObserver;

    invoke-virtual {v0, p0}, Landroid/view/ViewTreeObserver;->removeOnPreDrawListener(Landroid/view/ViewTreeObserver$OnPreDrawListener;)V

    .line 629
    iget-object v0, p0, Lcz/acrobits/widget/PriorityListView$4;->this$0:Lcz/acrobits/widget/PriorityListView;

    invoke-static {v0}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$fgetmMobileItemId(Lcz/acrobits/widget/PriorityListView;)J

    move-result-wide v1

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/widget/PriorityListView;->getViewForID(J)Landroid/view/View;

    move-result-object v0

    if-eqz v0, :cond_0

    const/4 v1, 0x4

    .line 632
    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    .line 634
    :cond_0
    iget-object v0, p0, Lcz/acrobits/widget/PriorityListView$4;->this$0:Lcz/acrobits/widget/PriorityListView;

    iget-wide v1, p0, Lcz/acrobits/widget/PriorityListView$4;->val$switchItemID:J

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/widget/PriorityListView;->getViewForID(J)Landroid/view/View;

    move-result-object v0

    .line 636
    iget-object v1, p0, Lcz/acrobits/widget/PriorityListView$4;->this$0:Lcz/acrobits/widget/PriorityListView;

    invoke-static {v1}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$fgetmTotalOffset(Lcz/acrobits/widget/PriorityListView;)I

    move-result v2

    iget v3, p0, Lcz/acrobits/widget/PriorityListView$4;->val$deltaY:I

    add-int/2addr v2, v3

    invoke-static {v1, v2}, Lcz/acrobits/widget/PriorityListView;->-$$Nest$fputmTotalOffset(Lcz/acrobits/widget/PriorityListView;I)V

    .line 638
    invoke-virtual {v0}, Landroid/view/View;->getTop()I

    move-result v1

    .line 639
    iget v2, p0, Lcz/acrobits/widget/PriorityListView$4;->val$switchViewStartTop:I

    sub-int/2addr v2, v1

    int-to-float v1, v2

    .line 641
    invoke-virtual {v0, v1}, Landroid/view/View;->setTranslationY(F)V

    .line 643
    sget-object v1, Landroid/view/View;->TRANSLATION_Y:Landroid/util/Property;

    const/4 v2, 0x1

    new-array v3, v2, [F

    const/4 v4, 0x0

    const/4 v5, 0x0

    aput v5, v3, v4

    .line 644
    invoke-static {v0, v1, v3}, Landroid/animation/ObjectAnimator;->ofFloat(Ljava/lang/Object;Landroid/util/Property;[F)Landroid/animation/ObjectAnimator;

    move-result-object v0

    const-wide/16 v3, 0x96

    .line 645
    invoke-virtual {v0, v3, v4}, Landroid/animation/ObjectAnimator;->setDuration(J)Landroid/animation/ObjectAnimator;

    .line 646
    invoke-virtual {v0}, Landroid/animation/ObjectAnimator;->start()V

    return v2
.end method
