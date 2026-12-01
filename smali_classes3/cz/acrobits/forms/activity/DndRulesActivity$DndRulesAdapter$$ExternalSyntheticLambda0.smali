.class public final synthetic Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/view/View$OnLayoutChangeListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

.field public final synthetic f$1:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;

.field public final synthetic f$2:Lcz/acrobits/data/dnd/DndRule;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;Lcz/acrobits/data/dnd/DndRule;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    iput-object p2, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;

    iput-object p3, p0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$$ExternalSyntheticLambda0;->f$2:Lcz/acrobits/data/dnd/DndRule;

    return-void
.end method


# virtual methods
.method public final onLayoutChange(Landroid/view/View;IIIIIIII)V
    .locals 13

    move-object v0, p0

    iget-object v1, v0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    iget-object v2, v0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;

    iget-object v3, v0, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$$ExternalSyntheticLambda0;->f$2:Lcz/acrobits/data/dnd/DndRule;

    move-object v4, p1

    move v5, p2

    move/from16 v6, p3

    move/from16 v7, p4

    move/from16 v8, p5

    move/from16 v9, p6

    move/from16 v10, p7

    move/from16 v11, p8

    move/from16 v12, p9

    invoke-virtual/range {v1 .. v12}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->lambda$onBindViewHolder$1$cz-acrobits-forms-activity-DndRulesActivity$DndRulesAdapter(Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter$DndRuleViewHolder;Lcz/acrobits/data/dnd/DndRule;Landroid/view/View;IIIIIIII)V

    return-void
.end method
