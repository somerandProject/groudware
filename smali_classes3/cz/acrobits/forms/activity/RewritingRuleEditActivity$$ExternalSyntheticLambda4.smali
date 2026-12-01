.class public final synthetic Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda4;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/view/View$OnLongClickListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/forms/activity/RewritingRuleEditActivity;

.field public final synthetic f$1:Lcz/acrobits/data/nrewrite/RuleCondition;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/forms/activity/RewritingRuleEditActivity;Lcz/acrobits/data/nrewrite/RuleCondition;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda4;->f$0:Lcz/acrobits/forms/activity/RewritingRuleEditActivity;

    iput-object p2, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda4;->f$1:Lcz/acrobits/data/nrewrite/RuleCondition;

    return-void
.end method


# virtual methods
.method public final onLongClick(Landroid/view/View;)Z
    .locals 2

    iget-object v0, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda4;->f$0:Lcz/acrobits/forms/activity/RewritingRuleEditActivity;

    iget-object v1, p0, Lcz/acrobits/forms/activity/RewritingRuleEditActivity$$ExternalSyntheticLambda4;->f$1:Lcz/acrobits/data/nrewrite/RuleCondition;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/forms/activity/RewritingRuleEditActivity;->lambda$addConditionView$4$cz-acrobits-forms-activity-RewritingRuleEditActivity(Lcz/acrobits/data/nrewrite/RuleCondition;Landroid/view/View;)Z

    move-result p1

    return p1
.end method
