.class public Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;
.super Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
.source "DndRulesActivity.java"

# interfaces
.implements Landroid/view/View$OnClickListener;
.implements Landroid/view/View$OnLongClickListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "DndRuleViewHolder"
.end annotation


# instance fields
.field public comment:Landroid/widget/TextView;

.field public daysIndicator:Lcz/acrobits/forms/widget/DndItemDaysIndicator;

.field public details:Landroid/widget/TextView;

.field public mainView:Landroid/view/View;

.field public name:Landroid/widget/TextView;

.field public nameOverflow:Landroid/widget/TextView;

.field public rightAction:Landroid/widget/TextView;

.field public selectedIndicator:Landroid/widget/CheckBox;

.field final synthetic this$1:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;


# direct methods
.method public constructor <init>(Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;Landroid/view/View;)V
    .locals 0

    .line 428
    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->this$1:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    .line 429
    invoke-direct {p0, p2}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;-><init>(Landroid/view/View;)V

    .line 430
    sget p1, Lcz/acrobits/gui/softphone/R$id;->dnd_rule_name:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->name:Landroid/widget/TextView;

    .line 431
    sget p1, Lcz/acrobits/gui/softphone/R$id;->dnd_rule_name_overflow:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->nameOverflow:Landroid/widget/TextView;

    .line 432
    sget p1, Lcz/acrobits/gui/softphone/R$id;->dnd_rules_detail:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->details:Landroid/widget/TextView;

    .line 433
    sget p1, Lcz/acrobits/gui/softphone/R$id;->main_view:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->mainView:Landroid/view/View;

    .line 434
    sget p1, Lcz/acrobits/gui/softphone/R$id;->days_indicator:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/forms/widget/DndItemDaysIndicator;

    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->daysIndicator:Lcz/acrobits/forms/widget/DndItemDaysIndicator;

    .line 435
    sget p1, Lcz/acrobits/gui/softphone/R$id;->dnd_rule_comment:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->comment:Landroid/widget/TextView;

    .line 436
    sget p1, Lcz/acrobits/gui/softphone/R$id;->selected_rule_indicator:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/CheckBox;

    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->selectedIndicator:Landroid/widget/CheckBox;

    .line 437
    sget p1, Lcz/acrobits/gui/softphone/R$id;->dnd_rule_swipe_r_icon:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->rightAction:Landroid/widget/TextView;

    .line 438
    iget-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->mainView:Landroid/view/View;

    invoke-virtual {p1, p0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 439
    iget-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->mainView:Landroid/view/View;

    invoke-virtual {p1, p0}, Landroid/view/View;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    return-void
.end method

.method private handleClick(Lcz/acrobits/data/dnd/DndRule;)V
    .locals 3

    .line 475
    iget-boolean v0, p1, Lcz/acrobits/data/dnd/DndRule;->isSelected:Z

    const/4 v1, 0x1

    xor-int/2addr v0, v1

    iput-boolean v0, p1, Lcz/acrobits/data/dnd/DndRule;->isSelected:Z

    .line 476
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->this$1:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    iget-object v0, v0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fgetmNumSelectedContacts(Lcz/acrobits/forms/activity/DndRulesActivity;)I

    move-result v2

    iget-boolean p1, p1, Lcz/acrobits/data/dnd/DndRule;->isSelected:Z

    if-eqz p1, :cond_0

    move p1, v1

    goto :goto_0

    :cond_0
    const/4 p1, -0x1

    :goto_0
    add-int/2addr v2, p1

    invoke-static {v0, v2}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fputmNumSelectedContacts(Lcz/acrobits/forms/activity/DndRulesActivity;I)V

    .line 477
    iget-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->this$1:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    iget-object v0, p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fgetmNumSelectedContacts(Lcz/acrobits/forms/activity/DndRulesActivity;)I

    move-result v0

    if-lez v0, :cond_1

    goto :goto_1

    :cond_1
    const/4 v1, 0x0

    :goto_1
    invoke-static {p1, v1}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->-$$Nest$fputmEditMode(Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;Z)V

    .line 478
    iget-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->this$1:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    iget-object p1, p1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {p1}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$mcheckDeleteIconVisibility(Lcz/acrobits/forms/activity/DndRulesActivity;)V

    .line 479
    iget-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->this$1:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    invoke-virtual {p1}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->notifyDataSetChanged()V

    return-void
.end method


# virtual methods
.method public onClick(Landroid/view/View;)V
    .locals 3

    .line 446
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->getAdapterPosition()I

    move-result p1

    .line 447
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->this$1:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    iget-object v0, v0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fgetmDndRules(Lcz/acrobits/forms/activity/DndRulesActivity;)Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/data/dnd/DndRule;

    .line 448
    iget-object v1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->this$1:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    invoke-static {v1}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->-$$Nest$fgetmEditMode(Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 450
    invoke-direct {p0, v0}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->handleClick(Lcz/acrobits/data/dnd/DndRule;)V

    goto :goto_0

    .line 454
    :cond_0
    iget-object v1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->this$1:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    iget-object v1, v1, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {v1}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fgetmCreateEditRuleLauncher(Lcz/acrobits/forms/activity/DndRulesActivity;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object v1

    new-instance v2, Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;

    invoke-direct {v2, p1, v0}, Lcz/acrobits/forms/activity/NewDndRuleActivity$Contract$DndRuleEntry;-><init>(ILcz/acrobits/data/dnd/DndRule;)V

    invoke-virtual {v1, v2}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method public onLongClick(Landroid/view/View;)Z
    .locals 1

    .line 464
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->getAdapterPosition()I

    move-result p1

    .line 465
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->this$1:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    iget-object v0, v0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fgetmDndRules(Lcz/acrobits/forms/activity/DndRulesActivity;)Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/data/dnd/DndRule;

    .line 467
    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;->handleClick(Lcz/acrobits/data/dnd/DndRule;)V

    const/4 p1, 0x1

    return p1
.end method
