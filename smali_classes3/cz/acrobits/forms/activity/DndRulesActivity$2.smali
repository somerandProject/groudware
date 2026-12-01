.class Lcz/acrobits/forms/activity/DndRulesActivity$2;
.super Ljava/lang/Object;
.source "DndRulesActivity.java"

# interfaces
.implements Lcz/acrobits/forms/activity/DndRuleSwipeController$SwipeControllerActions;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/activity/DndRulesActivity;->onCreate(Landroid/os/Bundle;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/forms/activity/DndRulesActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/activity/DndRulesActivity;)V
    .locals 0

    .line 111
    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$2;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public swipedLeft(I)V
    .locals 2

    .line 132
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity$2;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fgetmDndRules(Lcz/acrobits/forms/activity/DndRulesActivity;)Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/data/dnd/DndRule;

    iget-object v1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$2;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {v1}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fgetmDndRules(Lcz/acrobits/forms/activity/DndRulesActivity;)Ljava/util/ArrayList;

    move-result-object v1

    invoke-virtual {v1, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/data/dnd/DndRule;

    iget-boolean v1, v1, Lcz/acrobits/data/dnd/DndRule;->enabled:Z

    xor-int/lit8 v1, v1, 0x1

    iput-boolean v1, v0, Lcz/acrobits/data/dnd/DndRule;->enabled:Z

    .line 133
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity$2;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fgetmRulesAdapter(Lcz/acrobits/forms/activity/DndRulesActivity;)Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->notifyDataSetChanged()V

    .line 134
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity$2;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fgetmItemTouchHelper(Lcz/acrobits/forms/activity/DndRulesActivity;)Landroidx/recyclerview/widget/ItemTouchHelper;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroidx/recyclerview/widget/ItemTouchHelper;->attachToRecyclerView(Landroidx/recyclerview/widget/RecyclerView;)V

    .line 135
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity$2;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fgetmItemTouchHelper(Lcz/acrobits/forms/activity/DndRulesActivity;)Landroidx/recyclerview/widget/ItemTouchHelper;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$2;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {v1}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fgetmRulesList(Lcz/acrobits/forms/activity/DndRulesActivity;)Landroidx/recyclerview/widget/RecyclerView;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/recyclerview/widget/ItemTouchHelper;->attachToRecyclerView(Landroidx/recyclerview/widget/RecyclerView;)V

    .line 136
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity$2;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fgetmRulesAdapter(Lcz/acrobits/forms/activity/DndRulesActivity;)Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->notifyItemChanged(I)V

    .line 137
    iget-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$2;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {p1}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$msave(Lcz/acrobits/forms/activity/DndRulesActivity;)V

    return-void
.end method

.method public swipedRight(I)V
    .locals 2

    .line 117
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity$2;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fgetmDndRules(Lcz/acrobits/forms/activity/DndRulesActivity;)Ljava/util/ArrayList;

    move-result-object v1

    invoke-virtual {v1, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/data/dnd/DndRule;

    invoke-static {v0, v1}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fputmDeleteRule(Lcz/acrobits/forms/activity/DndRulesActivity;Lcz/acrobits/data/dnd/DndRule;)V

    .line 118
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity$2;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    iput p1, v0, Lcz/acrobits/forms/activity/DndRulesActivity;->mDeletedRulePosition:I

    .line 119
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity$2;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fgetmDndRules(Lcz/acrobits/forms/activity/DndRulesActivity;)Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->remove(I)Ljava/lang/Object;

    .line 120
    iget-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$2;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {p1}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fgetmRulesAdapter(Lcz/acrobits/forms/activity/DndRulesActivity;)Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->notifyDataSetChanged()V

    .line 121
    iget-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$2;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {p1}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fgetmItemTouchHelper(Lcz/acrobits/forms/activity/DndRulesActivity;)Landroidx/recyclerview/widget/ItemTouchHelper;

    move-result-object p1

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Landroidx/recyclerview/widget/ItemTouchHelper;->attachToRecyclerView(Landroidx/recyclerview/widget/RecyclerView;)V

    .line 122
    iget-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$2;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {p1}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fgetmItemTouchHelper(Lcz/acrobits/forms/activity/DndRulesActivity;)Landroidx/recyclerview/widget/ItemTouchHelper;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity$2;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fgetmRulesList(Lcz/acrobits/forms/activity/DndRulesActivity;)Landroidx/recyclerview/widget/RecyclerView;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroidx/recyclerview/widget/ItemTouchHelper;->attachToRecyclerView(Landroidx/recyclerview/widget/RecyclerView;)V

    .line 123
    iget-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$2;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {p1}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$msave(Lcz/acrobits/forms/activity/DndRulesActivity;)V

    .line 124
    iget-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$2;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {p1}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$mshowUndoDelete(Lcz/acrobits/forms/activity/DndRulesActivity;)V

    return-void
.end method
