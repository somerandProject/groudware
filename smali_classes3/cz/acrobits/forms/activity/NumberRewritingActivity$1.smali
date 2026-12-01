.class Lcz/acrobits/forms/activity/NumberRewritingActivity$1;
.super Landroidx/recyclerview/widget/RecyclerView$OnScrollListener;
.source "NumberRewritingActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/activity/NumberRewritingActivity;->createContent()Landroid/view/View;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/activity/NumberRewritingActivity;)V
    .locals 0

    .line 242
    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$1;->this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$OnScrollListener;-><init>()V

    return-void
.end method


# virtual methods
.method public onScrolled(Landroidx/recyclerview/widget/RecyclerView;II)V
    .locals 0

    .line 248
    invoke-super {p0, p1, p2, p3}, Landroidx/recyclerview/widget/RecyclerView$OnScrollListener;->onScrolled(Landroidx/recyclerview/widget/RecyclerView;II)V

    if-nez p3, :cond_0

    .line 252
    iget-object p2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$1;->this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    invoke-static {p2}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->-$$Nest$fgetmListViewRules(Lcz/acrobits/forms/activity/NumberRewritingActivity;)Landroidx/recyclerview/widget/RecyclerView;

    move-result-object p2

    invoke-virtual {p2}, Landroidx/recyclerview/widget/RecyclerView;->getLayoutManager()Landroidx/recyclerview/widget/RecyclerView$LayoutManager;

    move-result-object p2

    check-cast p2, Landroidx/recyclerview/widget/LinearLayoutManager;

    invoke-virtual {p2}, Landroidx/recyclerview/widget/LinearLayoutManager;->findFirstVisibleItemPosition()I

    move-result p2

    if-nez p2, :cond_2

    .line 253
    iget-object p2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$1;->this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    invoke-static {p2}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->-$$Nest$fgetmAddRuleButton(Lcz/acrobits/forms/activity/NumberRewritingActivity;)Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;

    move-result-object p2

    invoke-virtual {p2}, Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;->isShown()Z

    move-result p2

    if-nez p2, :cond_2

    .line 254
    iget-object p2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$1;->this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    invoke-static {p2}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->-$$Nest$fgetmAddRuleButton(Lcz/acrobits/forms/activity/NumberRewritingActivity;)Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;

    move-result-object p2

    invoke-virtual {p2}, Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;->show()V

    goto :goto_0

    :cond_0
    const/4 p2, 0x1

    .line 256
    invoke-virtual {p1, p2}, Landroidx/recyclerview/widget/RecyclerView;->canScrollVertically(I)Z

    move-result p2

    if-nez p2, :cond_1

    .line 258
    iget-object p2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$1;->this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    invoke-static {p2}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->-$$Nest$fgetmAddRuleButton(Lcz/acrobits/forms/activity/NumberRewritingActivity;)Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;

    move-result-object p2

    invoke-virtual {p2}, Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;->isShown()Z

    move-result p2

    if-eqz p2, :cond_2

    .line 259
    iget-object p2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$1;->this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    invoke-static {p2}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->-$$Nest$fgetmAddRuleButton(Lcz/acrobits/forms/activity/NumberRewritingActivity;)Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;

    move-result-object p2

    invoke-virtual {p2}, Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;->hide()V

    goto :goto_0

    .line 263
    :cond_1
    iget-object p2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$1;->this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    invoke-static {p2}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->-$$Nest$fgetmAddRuleButton(Lcz/acrobits/forms/activity/NumberRewritingActivity;)Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;

    move-result-object p2

    invoke-virtual {p2}, Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;->isShown()Z

    move-result p2

    if-nez p2, :cond_2

    .line 264
    iget-object p2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$1;->this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    invoke-static {p2}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->-$$Nest$fgetmAddRuleButton(Lcz/acrobits/forms/activity/NumberRewritingActivity;)Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;

    move-result-object p2

    invoke-virtual {p2}, Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;->show()V

    :cond_2
    :goto_0
    const/4 p2, -0x1

    .line 267
    invoke-virtual {p1, p2}, Landroidx/recyclerview/widget/RecyclerView;->canScrollVertically(I)Z

    move-result p1

    if-eqz p1, :cond_3

    .line 269
    iget-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$1;->this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    invoke-static {p1}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->-$$Nest$fgetmAddRuleButton(Lcz/acrobits/forms/activity/NumberRewritingActivity;)Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;

    move-result-object p1

    invoke-virtual {p1}, Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;->isExtended()Z

    move-result p1

    if-eqz p1, :cond_4

    .line 270
    iget-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$1;->this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    invoke-static {p1}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->-$$Nest$fgetmAddRuleButton(Lcz/acrobits/forms/activity/NumberRewritingActivity;)Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;

    move-result-object p1

    invoke-virtual {p1}, Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;->shrink()V

    goto :goto_1

    .line 274
    :cond_3
    iget-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$1;->this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    invoke-static {p1}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->-$$Nest$fgetmAddRuleButton(Lcz/acrobits/forms/activity/NumberRewritingActivity;)Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;

    move-result-object p1

    invoke-virtual {p1}, Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;->isExtended()Z

    move-result p1

    if-nez p1, :cond_4

    .line 275
    iget-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$1;->this$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    invoke-static {p1}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->-$$Nest$fgetmAddRuleButton(Lcz/acrobits/forms/activity/NumberRewritingActivity;)Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;

    move-result-object p1

    invoke-virtual {p1}, Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;->extend()V

    :cond_4
    :goto_1
    return-void
.end method
