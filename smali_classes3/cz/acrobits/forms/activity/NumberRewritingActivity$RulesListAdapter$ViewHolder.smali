.class Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;
.super Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
.source "NumberRewritingActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x2
    name = "ViewHolder"
.end annotation


# instance fields
.field mTextAction:Landroid/widget/TextView;

.field mTextCondition:Landroid/widget/TextView;

.field final synthetic this$1:Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;


# direct methods
.method public constructor <init>(Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;Landroid/view/View;)V
    .locals 0

    .line 490
    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;->this$1:Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;

    .line 491
    invoke-direct {p0, p2}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;-><init>(Landroid/view/View;)V

    .line 492
    sget p1, Lcz/acrobits/gui/R$id;->number_rewriting_rule_condition:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;->mTextCondition:Landroid/widget/TextView;

    .line 493
    sget p1, Lcz/acrobits/gui/R$id;->number_rewriting_rule_action:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;->mTextAction:Landroid/widget/TextView;

    .line 495
    sget p1, Lcz/acrobits/gui/R$id;->number_rewriting_rule_drag_image:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    new-instance p2, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;)V

    invoke-virtual {p1, p2}, Landroid/view/View;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    return-void
.end method


# virtual methods
.method public synthetic lambda$new$0$cz-acrobits-forms-activity-NumberRewritingActivity$RulesListAdapter$ViewHolder(Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 0

    .line 498
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getAction()I

    move-result p1

    if-eqz p1, :cond_0

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getAction()I

    move-result p1

    const/4 p2, 0x2

    if-ne p1, p2, :cond_1

    .line 499
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;->this$1:Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;

    iget-object p1, p1, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;->this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    invoke-static {p1}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->-$$Nest$fgetmRulesTouchHelper(Lcz/acrobits/forms/activity/NumberRewritingActivity;)Landroidx/recyclerview/widget/ItemTouchHelper;

    move-result-object p1

    invoke-virtual {p1, p0}, Landroidx/recyclerview/widget/ItemTouchHelper;->startDrag(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V

    :cond_1
    const/4 p1, 0x0

    return p1
.end method
