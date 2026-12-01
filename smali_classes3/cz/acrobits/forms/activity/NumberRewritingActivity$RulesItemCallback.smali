.class public Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;
.super Landroidx/recyclerview/widget/ItemTouchHelper$Callback;
.source "NumberRewritingActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/activity/NumberRewritingActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "RulesItemCallback"
.end annotation


# instance fields
.field mBackground:Landroid/graphics/drawable/ColorDrawable;

.field mIconLeft:Landroid/graphics/drawable/Drawable;

.field mIconRight:Landroid/graphics/drawable/Drawable;

.field final synthetic this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;


# direct methods
.method public constructor <init>(Lcz/acrobits/forms/activity/NumberRewritingActivity;)V
    .locals 1

    .line 508
    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;->this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    invoke-direct {p0}, Landroidx/recyclerview/widget/ItemTouchHelper$Callback;-><init>()V

    .line 511
    sget p1, Lcz/acrobits/gui/R$drawable;->ic_delete_white:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;->mIconRight:Landroid/graphics/drawable/Drawable;

    .line 512
    sget p1, Lcz/acrobits/gui/R$drawable;->ic_delete_white:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;->mIconLeft:Landroid/graphics/drawable/Drawable;

    .line 513
    new-instance p1, Landroid/graphics/drawable/ColorDrawable;

    const/high16 v0, -0x10000

    invoke-direct {p1, v0}, Landroid/graphics/drawable/ColorDrawable;-><init>(I)V

    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;->mBackground:Landroid/graphics/drawable/ColorDrawable;

    return-void
.end method


# virtual methods
.method public getMovementFlags(Landroidx/recyclerview/widget/RecyclerView;Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)I
    .locals 0

    const/4 p1, 0x3

    const/16 p2, 0x30

    .line 520
    invoke-static {p1, p2}, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;->makeMovementFlags(II)I

    move-result p1

    return p1
.end method

.method public onChildDraw(Landroid/graphics/Canvas;Landroidx/recyclerview/widget/RecyclerView;Landroidx/recyclerview/widget/RecyclerView$ViewHolder;FFIZ)V
    .locals 2

    .line 553
    invoke-super/range {p0 .. p7}, Landroidx/recyclerview/widget/ItemTouchHelper$Callback;->onChildDraw(Landroid/graphics/Canvas;Landroidx/recyclerview/widget/RecyclerView;Landroidx/recyclerview/widget/RecyclerView$ViewHolder;FFIZ)V

    const/4 p2, 0x0

    cmpl-float p2, p4, p2

    if-nez p2, :cond_0

    .line 557
    iget-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;->mBackground:Landroid/graphics/drawable/ColorDrawable;

    const/4 p2, 0x0

    invoke-virtual {p1, p2, p2, p2, p2}, Landroid/graphics/drawable/ColorDrawable;->setBounds(IIII)V

    return-void

    .line 561
    :cond_0
    iget-object p3, p3, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->itemView:Landroid/view/View;

    .line 564
    invoke-virtual {p3}, Landroid/view/View;->getHeight()I

    move-result p5

    iget-object p6, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;->mIconRight:Landroid/graphics/drawable/Drawable;

    invoke-virtual {p6}, Landroid/graphics/drawable/Drawable;->getIntrinsicHeight()I

    move-result p6

    sub-int/2addr p5, p6

    div-int/lit8 p5, p5, 0x2

    .line 565
    invoke-virtual {p3}, Landroid/view/View;->getTop()I

    move-result p6

    invoke-virtual {p3}, Landroid/view/View;->getHeight()I

    move-result p7

    iget-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;->mIconRight:Landroid/graphics/drawable/Drawable;

    invoke-virtual {v0}, Landroid/graphics/drawable/Drawable;->getIntrinsicHeight()I

    move-result v0

    sub-int/2addr p7, v0

    div-int/lit8 p7, p7, 0x2

    add-int/2addr p6, p7

    .line 566
    iget-object p7, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;->mIconRight:Landroid/graphics/drawable/Drawable;

    invoke-virtual {p7}, Landroid/graphics/drawable/Drawable;->getIntrinsicHeight()I

    move-result p7

    add-int/2addr p7, p6

    if-lez p2, :cond_1

    .line 568
    invoke-virtual {p3}, Landroid/view/View;->getLeft()I

    move-result v0

    add-int/2addr v0, p5

    iget-object v1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;->mIconRight:Landroid/graphics/drawable/Drawable;

    invoke-virtual {v1}, Landroid/graphics/drawable/Drawable;->getIntrinsicWidth()I

    move-result v1

    add-int/2addr v0, v1

    goto :goto_0

    .line 569
    :cond_1
    invoke-virtual {p3}, Landroid/view/View;->getRight()I

    move-result v0

    sub-int/2addr v0, p5

    iget-object v1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;->mIconRight:Landroid/graphics/drawable/Drawable;

    invoke-virtual {v1}, Landroid/graphics/drawable/Drawable;->getIntrinsicWidth()I

    move-result v1

    sub-int/2addr v0, v1

    :goto_0
    if-lez p2, :cond_2

    .line 571
    invoke-virtual {p3}, Landroid/view/View;->getLeft()I

    move-result v1

    add-int/2addr v1, p5

    goto :goto_1

    .line 572
    :cond_2
    invoke-virtual {p3}, Landroid/view/View;->getRight()I

    move-result v1

    sub-int/2addr v1, p5

    .line 574
    :goto_1
    iget-object p5, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;->mIconRight:Landroid/graphics/drawable/Drawable;

    invoke-virtual {p5, v0, p6, v1, p7}, Landroid/graphics/drawable/Drawable;->setBounds(IIII)V

    .line 575
    iget-object p5, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;->mIconLeft:Landroid/graphics/drawable/Drawable;

    invoke-virtual {p5, v1, p6, v0, p7}, Landroid/graphics/drawable/Drawable;->setBounds(IIII)V

    .line 577
    iget-object p5, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;->mBackground:Landroid/graphics/drawable/ColorDrawable;

    if-lez p2, :cond_3

    .line 578
    invoke-virtual {p3}, Landroid/view/View;->getLeft()I

    move-result p6

    goto :goto_2

    .line 579
    :cond_3
    invoke-virtual {p3}, Landroid/view/View;->getRight()I

    move-result p6

    float-to-int p7, p4

    add-int/2addr p6, p7

    add-int/lit8 p6, p6, -0x14

    .line 580
    :goto_2
    invoke-virtual {p3}, Landroid/view/View;->getTop()I

    move-result p7

    if-lez p2, :cond_4

    .line 581
    invoke-virtual {p3}, Landroid/view/View;->getLeft()I

    move-result p2

    float-to-int p4, p4

    add-int/2addr p2, p4

    add-int/lit8 p2, p2, 0x14

    goto :goto_3

    .line 582
    :cond_4
    invoke-virtual {p3}, Landroid/view/View;->getRight()I

    move-result p2

    .line 583
    :goto_3
    invoke-virtual {p3}, Landroid/view/View;->getBottom()I

    move-result p3

    .line 577
    invoke-virtual {p5, p6, p7, p2, p3}, Landroid/graphics/drawable/ColorDrawable;->setBounds(IIII)V

    .line 585
    iget-object p2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;->mBackground:Landroid/graphics/drawable/ColorDrawable;

    invoke-virtual {p2, p1}, Landroid/graphics/drawable/ColorDrawable;->draw(Landroid/graphics/Canvas;)V

    .line 586
    iget-object p2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;->mIconRight:Landroid/graphics/drawable/Drawable;

    invoke-virtual {p2, p1}, Landroid/graphics/drawable/Drawable;->draw(Landroid/graphics/Canvas;)V

    .line 587
    iget-object p2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;->mIconLeft:Landroid/graphics/drawable/Drawable;

    invoke-virtual {p2, p1}, Landroid/graphics/drawable/Drawable;->draw(Landroid/graphics/Canvas;)V

    return-void
.end method

.method public onMove(Landroidx/recyclerview/widget/RecyclerView;Landroidx/recyclerview/widget/RecyclerView$ViewHolder;Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)Z
    .locals 0

    .line 529
    iget-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;->this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    invoke-virtual {p2}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->getAdapterPosition()I

    move-result p2

    invoke-virtual {p3}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->getAdapterPosition()I

    move-result p3

    invoke-static {p1, p2, p3}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->-$$Nest$mmoveRule(Lcz/acrobits/forms/activity/NumberRewritingActivity;II)V

    const/4 p1, 0x1

    return p1
.end method

.method public onSwiped(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 539
    iget-object p2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesItemCallback;->this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    check-cast p1, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;

    invoke-static {p2, p1}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->-$$Nest$mdeleteRule(Lcz/acrobits/forms/activity/NumberRewritingActivity;Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;)V

    return-void
.end method
