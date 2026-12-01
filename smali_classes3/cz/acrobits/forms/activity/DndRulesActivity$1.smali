.class Lcz/acrobits/forms/activity/DndRulesActivity$1;
.super Landroidx/recyclerview/widget/RecyclerView$AdapterDataObserver;
.source "DndRulesActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/activity/DndRulesActivity;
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

    .line 58
    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$1;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$AdapterDataObserver;-><init>()V

    return-void
.end method


# virtual methods
.method public onChanged()V
    .locals 2

    .line 64
    invoke-super {p0}, Landroidx/recyclerview/widget/RecyclerView$AdapterDataObserver;->onChanged()V

    .line 65
    iget-object v0, p0, Lcz/acrobits/forms/activity/DndRulesActivity$1;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fgetmEmptyView(Lcz/acrobits/forms/activity/DndRulesActivity;)Landroid/widget/TextView;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$1;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {v1}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$fgetmRulesAdapter(Lcz/acrobits/forms/activity/DndRulesActivity;)Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/forms/activity/DndRulesActivity$DndRulesAdapter;->getItemCount()I

    move-result v1

    if-nez v1, :cond_0

    const/4 v1, 0x0

    goto :goto_0

    :cond_0
    const/16 v1, 0x8

    :goto_0
    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    return-void
.end method
