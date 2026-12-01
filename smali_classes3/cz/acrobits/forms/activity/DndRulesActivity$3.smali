.class Lcz/acrobits/forms/activity/DndRulesActivity$3;
.super Lcom/google/android/material/snackbar/Snackbar$Callback;
.source "DndRulesActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/activity/DndRulesActivity;->showUndoDelete()V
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

    .line 155
    iput-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$3;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-direct {p0}, Lcom/google/android/material/snackbar/Snackbar$Callback;-><init>()V

    return-void
.end method


# virtual methods
.method public onDismissed(Lcom/google/android/material/snackbar/Snackbar;I)V
    .locals 0

    .line 161
    invoke-super {p0, p1, p2}, Lcom/google/android/material/snackbar/Snackbar$Callback;->onDismissed(Lcom/google/android/material/snackbar/Snackbar;I)V

    const/4 p1, 0x1

    if-ne p2, p1, :cond_0

    .line 163
    iget-object p1, p0, Lcz/acrobits/forms/activity/DndRulesActivity$3;->this$0:Lcz/acrobits/forms/activity/DndRulesActivity;

    invoke-static {p1}, Lcz/acrobits/forms/activity/DndRulesActivity;->-$$Nest$mundoDeleteItem(Lcz/acrobits/forms/activity/DndRulesActivity;)V

    :cond_0
    return-void
.end method

.method public bridge synthetic onDismissed(Ljava/lang/Object;I)V
    .locals 0

    .line 155
    check-cast p1, Lcom/google/android/material/snackbar/Snackbar;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/DndRulesActivity$3;->onDismissed(Lcom/google/android/material/snackbar/Snackbar;I)V

    return-void
.end method
