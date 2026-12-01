.class Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;
.super Landroidx/recyclerview/widget/RecyclerView$Adapter;
.source "NewDndRuleActivity.java"

# interfaces
.implements Landroid/view/View$OnClickListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/activity/NewDndRuleActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x2
    name = "DndRuleContactsAdapter"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter$ContactViewHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/recyclerview/widget/RecyclerView$Adapter<",
        "Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter$ContactViewHolder;",
        ">;",
        "Landroid/view/View$OnClickListener;"
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/forms/activity/NewDndRuleActivity;


# direct methods
.method private constructor <init>(Lcz/acrobits/forms/activity/NewDndRuleActivity;)V
    .locals 0

    .line 330
    iput-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;->this$0:Lcz/acrobits/forms/activity/NewDndRuleActivity;

    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$Adapter;-><init>()V

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/forms/activity/NewDndRuleActivity;Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;-><init>(Lcz/acrobits/forms/activity/NewDndRuleActivity;)V

    return-void
.end method


# virtual methods
.method public getItemCount()I
    .locals 1

    .line 368
    iget-object v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;->this$0:Lcz/acrobits/forms/activity/NewDndRuleActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->-$$Nest$fgetmDndRule(Lcz/acrobits/forms/activity/NewDndRuleActivity;)Lcz/acrobits/data/dnd/DndRule;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/data/dnd/DndRule;->getContacts()Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v0

    return v0
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 330
    check-cast p1, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter$ContactViewHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;->onBindViewHolder(Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter$ContactViewHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter$ContactViewHolder;I)V
    .locals 2

    .line 354
    iget-object v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;->this$0:Lcz/acrobits/forms/activity/NewDndRuleActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->-$$Nest$fgetmDndRule(Lcz/acrobits/forms/activity/NewDndRuleActivity;)Lcz/acrobits/data/dnd/DndRule;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/data/dnd/DndRule;->getContacts()Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0, p2}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;

    .line 355
    iget-object v1, p1, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter$ContactViewHolder;->title:Landroid/widget/TextView;

    iget-object v0, v0, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->name:Ljava/lang/String;

    invoke-virtual {v1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 357
    iget-object v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;->this$0:Lcz/acrobits/forms/activity/NewDndRuleActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->-$$Nest$fgetmDndRule(Lcz/acrobits/forms/activity/NewDndRuleActivity;)Lcz/acrobits/data/dnd/DndRule;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/data/dnd/DndRule;->getContacts()Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0, p2}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;

    iget-boolean p2, p2, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->isSelected:Z

    if-eqz p2, :cond_0

    .line 358
    iget-object p1, p1, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter$ContactViewHolder;->mainView:Landroid/view/View;

    sget p2, Lcz/acrobits/gui/softphone/R$color;->disabled_text_color:I

    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result p2

    invoke-virtual {p1, p2}, Landroid/view/View;->setBackgroundColor(I)V

    goto :goto_0

    .line 360
    :cond_0
    iget-object p1, p1, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter$ContactViewHolder;->mainView:Landroid/view/View;

    sget p2, Lcz/acrobits/gui/softphone/R$color;->settings_background_color:I

    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result p2

    invoke-virtual {p1, p2}, Landroid/view/View;->setBackgroundColor(I)V

    :goto_0
    return-void
.end method

.method public onClick(Landroid/view/View;)V
    .locals 1

    .line 376
    iget-object v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;->this$0:Lcz/acrobits/forms/activity/NewDndRuleActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->-$$Nest$fgetmContactsListView(Lcz/acrobits/forms/activity/NewDndRuleActivity;)Landroidx/recyclerview/widget/RecyclerView;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroidx/recyclerview/widget/RecyclerView;->getChildLayoutPosition(Landroid/view/View;)I

    move-result p1

    .line 377
    iget-object v0, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;->this$0:Lcz/acrobits/forms/activity/NewDndRuleActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->-$$Nest$fgetmDndRule(Lcz/acrobits/forms/activity/NewDndRuleActivity;)Lcz/acrobits/data/dnd/DndRule;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/data/dnd/DndRule;->getContacts()Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;

    .line 378
    iget-boolean v0, p1, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->isSelected:Z

    xor-int/lit8 v0, v0, 0x1

    iput-boolean v0, p1, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->isSelected:Z

    .line 379
    iget-boolean p1, p1, Lcz/acrobits/data/dnd/DndRule$DndContactInfo;->isSelected:Z

    if-eqz p1, :cond_0

    .line 380
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;->this$0:Lcz/acrobits/forms/activity/NewDndRuleActivity;

    invoke-static {p1}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->-$$Nest$fgetnumSelectedContacts(Lcz/acrobits/forms/activity/NewDndRuleActivity;)I

    move-result v0

    add-int/lit8 v0, v0, 0x1

    invoke-static {p1, v0}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->-$$Nest$fputnumSelectedContacts(Lcz/acrobits/forms/activity/NewDndRuleActivity;I)V

    goto :goto_0

    .line 382
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;->this$0:Lcz/acrobits/forms/activity/NewDndRuleActivity;

    invoke-static {p1}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->-$$Nest$fgetnumSelectedContacts(Lcz/acrobits/forms/activity/NewDndRuleActivity;)I

    move-result v0

    add-int/lit8 v0, v0, -0x1

    invoke-static {p1, v0}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->-$$Nest$fputnumSelectedContacts(Lcz/acrobits/forms/activity/NewDndRuleActivity;I)V

    .line 384
    :goto_0
    iget-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;->this$0:Lcz/acrobits/forms/activity/NewDndRuleActivity;

    invoke-static {p1}, Lcz/acrobits/forms/activity/NewDndRuleActivity;->-$$Nest$mcheckDeleteIconVisibility(Lcz/acrobits/forms/activity/NewDndRuleActivity;)V

    .line 385
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;->notifyDataSetChanged()V

    return-void
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 330
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter$ContactViewHolder;

    move-result-object p1

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter$ContactViewHolder;
    .locals 2

    .line 343
    invoke-virtual {p1}, Landroid/view/ViewGroup;->getContext()Landroid/content/Context;

    move-result-object p2

    .line 342
    invoke-static {p2}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/softphone/R$layout;->dnd_rule_contact_item:I

    const/4 v1, 0x0

    .line 343
    invoke-virtual {p2, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 344
    invoke-virtual {p1, p0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 346
    new-instance p2, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter$ContactViewHolder;

    invoke-direct {p2, p0, p1}, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter$ContactViewHolder;-><init>(Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;Landroid/view/View;)V

    return-object p2
.end method
