.class Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;
.super Ljava/lang/Object;
.source "DragLinearLayout.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/widget/DragLinearLayout;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x2
    name = "DragItem"
.end annotation


# instance fields
.field private detecting:Z

.field private dragging:Z

.field private position:I

.field private settleAnimation:Landroid/animation/ValueAnimator;

.field private startLeft:I

.field private startRight:I

.field private startVisibility:I

.field private targetDisplacementOffset:I

.field final synthetic this$0:Lcz/acrobits/softphone/widget/DragLinearLayout;

.field private totalDragOffset:I

.field private view:Landroid/view/View;

.field private viewDrawable:Landroid/graphics/drawable/BitmapDrawable;

.field private width:I


# direct methods
.method static bridge synthetic -$$Nest$fgetdetecting(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->detecting:Z

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetdragging(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->dragging:Z

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetposition(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->position:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetsettleAnimation(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)Landroid/animation/ValueAnimator;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->settleAnimation:Landroid/animation/ValueAnimator;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetstartLeft(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->startLeft:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fgettotalDragOffset(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->totalDragOffset:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetview(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)Landroid/view/View;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->view:Landroid/view/View;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetviewDrawable(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)Landroid/graphics/drawable/BitmapDrawable;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->viewDrawable:Landroid/graphics/drawable/BitmapDrawable;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetwidth(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->width:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fputdragging(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;Z)V
    .locals 0

    iput-boolean p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->dragging:Z

    return-void
.end method

.method static bridge synthetic -$$Nest$fputposition(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;I)V
    .locals 0

    iput p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->position:I

    return-void
.end method

.method static bridge synthetic -$$Nest$fputsettleAnimation(Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;Landroid/animation/ValueAnimator;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->settleAnimation:Landroid/animation/ValueAnimator;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/softphone/widget/DragLinearLayout;)V
    .locals 0

    .line 105
    iput-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->this$0:Lcz/acrobits/softphone/widget/DragLinearLayout;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 106
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->stopDetecting()V

    return-void
.end method


# virtual methods
.method public onDragStart()V
    .locals 2

    .line 131
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->view:Landroid/view/View;

    const/4 v1, 0x4

    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    const/4 v0, 0x1

    .line 132
    iput-boolean v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->dragging:Z

    return-void
.end method

.method public onDragStop()V
    .locals 1

    const/4 v0, 0x0

    .line 155
    iput-boolean v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->dragging:Z

    return-void
.end method

.method public setTotalOffset(I)V
    .locals 0

    .line 139
    iput p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->totalDragOffset:I

    .line 140
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->updateTargetTop()V

    return-void
.end method

.method public settling()Z
    .locals 1

    .line 162
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->settleAnimation:Landroid/animation/ValueAnimator;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public startDetectingOnPossibleDrag(Landroid/view/View;I)V
    .locals 1

    .line 113
    iput-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->view:Landroid/view/View;

    .line 114
    invoke-virtual {p1}, Landroid/view/View;->getVisibility()I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->startVisibility:I

    .line 115
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->this$0:Lcz/acrobits/softphone/widget/DragLinearLayout;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/widget/DragLinearLayout;->-$$Nest$mgetDragDrawable(Lcz/acrobits/softphone/widget/DragLinearLayout;Landroid/view/View;)Landroid/graphics/drawable/BitmapDrawable;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->viewDrawable:Landroid/graphics/drawable/BitmapDrawable;

    .line 116
    iput p2, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->position:I

    .line 117
    invoke-virtual {p1}, Landroid/view/View;->getRight()I

    move-result p2

    iput p2, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->startRight:I

    .line 118
    invoke-virtual {p1}, Landroid/view/View;->getLeft()I

    move-result p2

    iput p2, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->startLeft:I

    .line 119
    invoke-virtual {p1}, Landroid/view/View;->getWidth()I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->width:I

    const/4 p1, 0x0

    .line 120
    iput p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->totalDragOffset:I

    .line 121
    iput p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->targetDisplacementOffset:I

    const/4 p1, 0x0

    .line 122
    iput-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->settleAnimation:Landroid/animation/ValueAnimator;

    const/4 p1, 0x1

    .line 124
    iput-boolean p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->detecting:Z

    return-void
.end method

.method public stopDetecting()V
    .locals 3

    const/4 v0, 0x0

    .line 169
    iput-boolean v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->detecting:Z

    .line 170
    iget-object v1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->view:Landroid/view/View;

    if-eqz v1, :cond_0

    iget v2, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->startVisibility:I

    invoke-virtual {v1, v2}, Landroid/view/View;->setVisibility(I)V

    :cond_0
    const/4 v1, 0x0

    .line 171
    iput-object v1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->view:Landroid/view/View;

    const/4 v2, -0x1

    .line 172
    iput v2, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->startVisibility:I

    .line 173
    iput-object v1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->viewDrawable:Landroid/graphics/drawable/BitmapDrawable;

    .line 174
    iput v2, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->position:I

    .line 175
    iput v2, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->width:I

    .line 176
    iput v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->totalDragOffset:I

    .line 177
    iput v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->targetDisplacementOffset:I

    .line 178
    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->settleAnimation:Landroid/animation/ValueAnimator;

    if-eqz v0, :cond_1

    invoke-virtual {v0}, Landroid/animation/ValueAnimator;->end()V

    .line 179
    :cond_1
    iput-object v1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->settleAnimation:Landroid/animation/ValueAnimator;

    return-void
.end method

.method public updateTargetTop()V
    .locals 2

    .line 148
    iget v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->startRight:I

    iget-object v1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->view:Landroid/view/View;

    invoke-virtual {v1}, Landroid/view/View;->getLeft()I

    move-result v1

    sub-int/2addr v0, v1

    iget v1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->totalDragOffset:I

    add-int/2addr v0, v1

    iput v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragItem;->targetDisplacementOffset:I

    return-void
.end method
