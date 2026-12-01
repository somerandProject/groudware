.class public final synthetic Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

.field public final synthetic f$1:Lcz/acrobits/data/dnd/DndRule;

.field public final synthetic f$2:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;Lcz/acrobits/data/dnd/DndRule;Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    iput-object p2, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$$ExternalSyntheticLambda1;->f$1:Lcz/acrobits/data/dnd/DndRule;

    iput-object p3, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$$ExternalSyntheticLambda1;->f$2:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    iget-object v1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$$ExternalSyntheticLambda1;->f$1:Lcz/acrobits/data/dnd/DndRule;

    iget-object v2, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$$ExternalSyntheticLambda1;->f$2:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->lambda$onBindViewHolder$0$cz-acrobits-forms-activity-DndRulesActivity$DndRulesAdapter(Lcz/acrobits/data/dnd/DndRule;Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;)V

    return-void
.end method
