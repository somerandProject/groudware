.class public Lcz/acrobits/forms/activity/DndRuleSwipeController;
.super Landroidx/recyclerview/widget/ItemTouchHelper$Callback;
.source "DndRuleSwipeController.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/DndRuleSwipeController$SwipeControllerActions;
    }
.end annotation


# instance fields
.field private final mSwipeActions:Lcz/acrobits/forms/activity/DndRuleSwipeController$SwipeControllerActions;


# direct methods
.method public constructor <init>(Lcz/acrobits/forms/activity/DndRuleSwipeController$SwipeControllerActions;)V
    .locals 0

    .line 25
    invoke-direct {p0}, Landroidx/recyclerview/widget/ItemTouchHelper$Callback;-><init>()V

    .line 26
    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRuleSwipeController;->mSwipeActions:Lcz/acrobits/forms/activity/DndRuleSwipeController$SwipeControllerActions;

    return-void
.end method


# virtual methods
.method public clearView(Landroidx/recyclerview/widget/RecyclerView;Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V
    .locals 1

    .line 115
    invoke-super {p0, p1, p2}, Landroidx/recyclerview/widget/ItemTouchHelper$Callback;->clearView(Landroidx/recyclerview/widget/RecyclerView;Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V

    .line 116
    iget-object p1, p2, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->itemView:Landroid/view/View;

    sget v0, Lcz/acrobits/gui/softphone/R$id;->main_view:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 118
    iget-object p1, p2, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->itemView:Landroid/view/View;

    sget p2, Lcz/acrobits/gui/softphone/R$id;->main_view:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    const/4 p2, 0x0

    invoke-virtual {p1, p2}, Landroid/view/View;->setTranslationX(F)V

    :cond_0
    return-void
.end method

.method public getMovementFlags(Landroidx/recyclerview/widget/RecyclerView;Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)I
    .locals 0

    const/4 p1, 0x0

    const/16 p2, 0xc

    .line 34
    invoke-static {p1, p2}, Lcz/acrobits/forms/activity/DndRuleSwipeController;->makeMovementFlags(II)I

    move-result p1

    return p1
.end method

.method public getSwipeEscapeVelocity(F)F
    .locals 1

    const/high16 v0, 0x41000000    # 8.0f

    mul-float/2addr p1, v0

    return p1
.end method

.method public onChildDraw(Landroid/graphics/Canvas;Landroidx/recyclerview/widget/RecyclerView;Landroidx/recyclerview/widget/RecyclerView$ViewHolder;FFIZ)V
    .locals 2

    const/4 v0, 0x1

    if-ne p6, v0, :cond_2

    .line 70
    iget-object v0, p3, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->itemView:Landroid/view/View;

    sget v1, Lcz/acrobits/gui/softphone/R$id;->main_view:I

    .line 71
    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    if-eqz v0, :cond_2

    .line 73
    iget-object p1, p3, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->itemView:Landroid/view/View;

    sget p2, Lcz/acrobits/gui/softphone/R$id;->main_view:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    invoke-virtual {p1, p4}, Landroid/view/View;->setTranslationX(F)V

    const/4 p1, 0x0

    cmpl-float p2, p4, p1

    const/4 p5, 0x0

    const/4 p6, 0x4

    if-lez p2, :cond_0

    .line 76
    iget-object p1, p3, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->itemView:Landroid/view/View;

    sget p2, Lcz/acrobits/gui/softphone/R$id;->dnd_rule_swipe_l_icon:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    .line 77
    invoke-virtual {p1, p5}, Landroid/view/View;->setVisibility(I)V

    .line 78
    iget-object p1, p3, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->itemView:Landroid/view/View;

    sget p2, Lcz/acrobits/gui/softphone/R$id;->dnd_rule_swipe_r_icon:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    .line 79
    invoke-virtual {p1, p6}, Landroid/view/View;->setVisibility(I)V

    goto :goto_0

    :cond_0
    cmpg-float p1, p4, p1

    if-gez p1, :cond_1

    .line 83
    iget-object p1, p3, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->itemView:Landroid/view/View;

    sget p2, Lcz/acrobits/gui/softphone/R$id;->dnd_rule_swipe_l_icon:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    .line 84
    invoke-virtual {p1, p6}, Landroid/view/View;->setVisibility(I)V

    .line 85
    iget-object p1, p3, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->itemView:Landroid/view/View;

    sget p2, Lcz/acrobits/gui/softphone/R$id;->dnd_rule_swipe_r_icon:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    .line 86
    invoke-virtual {p1, p5}, Landroid/view/View;->setVisibility(I)V

    goto :goto_0

    .line 90
    :cond_1
    iget-object p1, p3, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->itemView:Landroid/view/View;

    sget p2, Lcz/acrobits/gui/softphone/R$id;->dnd_rule_swipe_l_icon:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    .line 91
    invoke-virtual {p1, p6}, Landroid/view/View;->setVisibility(I)V

    .line 92
    iget-object p1, p3, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->itemView:Landroid/view/View;

    sget p2, Lcz/acrobits/gui/softphone/R$id;->dnd_rule_swipe_r_icon:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    .line 93
    invoke-virtual {p1, p6}, Landroid/view/View;->setVisibility(I)V

    :goto_0
    return-void

    .line 97
    :cond_2
    invoke-super/range {p0 .. p7}, Landroidx/recyclerview/widget/ItemTouchHelper$Callback;->onChildDraw(Landroid/graphics/Canvas;Landroidx/recyclerview/widget/RecyclerView;Landroidx/recyclerview/widget/RecyclerView$ViewHolder;FFIZ)V

    return-void
.end method

.method public onMove(Landroidx/recyclerview/widget/RecyclerView;Landroidx/recyclerview/widget/RecyclerView$ViewHolder;Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)Z
    .locals 0

    const/4 p1, 0x0

    return p1
.end method

.method public onSwiped(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 2

    const/4 v0, 0x4

    if-ne p2, v0, :cond_0

    .line 52
    iget-object p2, p0, Lcz/acrobits/forms/activity/DndRuleSwipeController;->mSwipeActions:Lcz/acrobits/forms/activity/DndRuleSwipeController$SwipeControllerActions;

    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->getAdapterPosition()I

    move-result v1

    invoke-interface {p2, v1}, Lcz/acrobits/forms/activity/DndRuleSwipeController$SwipeControllerActions;->swipedLeft(I)V

    goto :goto_0

    .line 56
    :cond_0
    iget-object p2, p0, Lcz/acrobits/forms/activity/DndRuleSwipeController;->mSwipeActions:Lcz/acrobits/forms/activity/DndRuleSwipeController$SwipeControllerActions;

    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->getAdapterPosition()I

    move-result v1

    invoke-interface {p2, v1}, Lcz/acrobits/forms/activity/DndRuleSwipeController$SwipeControllerActions;->swipedRight(I)V

    .line 58
    :goto_0
    iget-object p2, p1, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->itemView:Landroid/view/View;

    sget v1, Lcz/acrobits/gui/softphone/R$id;->dnd_rule_swipe_l_icon:I

    invoke-virtual {p2, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    invoke-virtual {p2, v0}, Landroid/view/View;->setVisibility(I)V

    .line 59
    iget-object p1, p1, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;->itemView:Landroid/view/View;

    sget p2, Lcz/acrobits/gui/softphone/R$id;->dnd_rule_swipe_r_icon:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    invoke-virtual {p1, v0}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method
