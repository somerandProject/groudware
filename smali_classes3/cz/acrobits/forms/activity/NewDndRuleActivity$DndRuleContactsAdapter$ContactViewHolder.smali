.class public Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter$ContactViewHolder;
.super Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
.source "NewDndRuleActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "ContactViewHolder"
.end annotation


# instance fields
.field mainView:Landroid/view/View;

.field final synthetic this$1:Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;

.field public title:Landroid/widget/TextView;


# direct methods
.method public constructor <init>(Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;Landroid/view/View;)V
    .locals 0

    .line 398
    iput-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter$ContactViewHolder;->this$1:Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter;

    .line 399
    invoke-direct {p0, p2}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;-><init>(Landroid/view/View;)V

    .line 400
    sget p1, Lcz/acrobits/gui/softphone/R$id;->contact_name:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter$ContactViewHolder;->title:Landroid/widget/TextView;

    .line 401
    sget p1, Lcz/acrobits/gui/softphone/R$id;->main_view:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/activity/NewDndRuleActivity$DndRuleContactsAdapter$ContactViewHolder;->mainView:Landroid/view/View;

    return-void
.end method
