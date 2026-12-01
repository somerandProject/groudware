.class public Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;
.super Landroidx/recyclerview/widget/RecyclerView$Adapter;
.source "NumberRewritingActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/activity/NumberRewritingActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "RulesListAdapter"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/recyclerview/widget/RecyclerView$Adapter<",
        "Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;",
        ">;"
    }
.end annotation


# instance fields
.field mRules:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/data/nrewrite/Rule;",
            ">;"
        }
    .end annotation
.end field

.field final synthetic this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;


# direct methods
.method public constructor <init>(Lcz/acrobits/forms/activity/NumberRewritingActivity;)V
    .locals 0

    .line 417
    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;->this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$Adapter;-><init>()V

    .line 420
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;->mRules:Ljava/util/List;

    return-void
.end method


# virtual methods
.method public getItemCount()I
    .locals 1

    .line 476
    iget-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;->mRules:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    return v0
.end method

.method public synthetic lambda$onBindViewHolder$0$cz-acrobits-forms-activity-NumberRewritingActivity$RulesListAdapter(ILandroid/view/View;)V
    .locals 1

    .line 464
    iget-object p2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;->this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    invoke-static {p2}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->-$$Nest$mcreateIntent(Lcz/acrobits/forms/activity/NumberRewritingActivity;)Landroid/content/Intent;

    move-result-object p2

    const-string v0, "edit_rule"

    .line 465
    invoke-virtual {p2, v0, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;I)Landroid/content/Intent;

    .line 467
    iget-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;->this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    invoke-static {p1}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->-$$Nest$fgetmRewritingRuleLauncher(Lcz/acrobits/forms/activity/NumberRewritingActivity;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    invoke-virtual {p1, p2}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    return-void
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 417
    check-cast p1, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;->onBindViewHolder(Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;I)V
    .locals 2

    .line 446
    iget-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;->this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    iget-object v1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;->mRules:Ljava/util/List;

    invoke-interface {v1, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/data/nrewrite/Rule;

    invoke-static {v0, p1, v1}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->-$$Nest$mpresentRule(Lcz/acrobits/forms/activity/NumberRewritingActivity;Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;Lcz/acrobits/data/nrewrite/Rule;)V

    .line 448
    iget-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;->mRules:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    add-int/lit8 v0, v0, -0x1

    if-nez p2, :cond_1

    .line 451
    iget-object v1, p1, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;->itemView:Landroid/view/View;

    if-lez v0, :cond_0

    .line 452
    sget v0, Lcz/acrobits/gui/R$drawable;->top_rounded_bg:I

    goto :goto_0

    .line 453
    :cond_0
    sget v0, Lcz/acrobits/gui/R$drawable;->rounded_bg:I

    .line 451
    :goto_0
    invoke-virtual {v1, v0}, Landroid/view/View;->setBackgroundResource(I)V

    goto :goto_2

    .line 457
    :cond_1
    iget-object v1, p1, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;->itemView:Landroid/view/View;

    if-ne p2, v0, :cond_2

    .line 458
    sget v0, Lcz/acrobits/gui/R$drawable;->bottom_rounded_bg:I

    goto :goto_1

    .line 459
    :cond_2
    sget v0, Lcz/acrobits/gui/R$drawable;->no_rounded_bg:I

    .line 457
    :goto_1
    invoke-virtual {v1, v0}, Landroid/view/View;->setBackgroundResource(I)V

    .line 462
    :goto_2
    iget-object p1, p1, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;->itemView:Landroid/view/View;

    new-instance v0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;I)V

    invoke-virtual {p1, v0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 417
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;

    move-result-object p1

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;
    .locals 2

    .line 437
    new-instance p1, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;

    iget-object p2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;->this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    invoke-virtual {p2}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/R$layout;->number_rewriting_rule_recycler_item:I

    const/4 v1, 0x0

    invoke-virtual {p2, v0, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p2

    invoke-direct {p1, p0, p2}, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter$ViewHolder;-><init>(Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;Landroid/view/View;)V

    return-object p1
.end method

.method public setRules(Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/data/nrewrite/Rule;",
            ">;)V"
        }
    .end annotation

    .line 426
    iget-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;->mRules:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 427
    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;->mRules:Ljava/util/List;

    .line 428
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/NumberRewritingActivity$RulesListAdapter;->notifyDataSetChanged()V

    return-void
.end method
