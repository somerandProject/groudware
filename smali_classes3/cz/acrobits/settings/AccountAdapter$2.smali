.class Lcz/acrobits/settings/AccountAdapter$2;
.super Lcom/google/android/material/snackbar/Snackbar$Callback;
.source "AccountAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/settings/AccountAdapter;->showDeleteUndo(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/settings/AccountAdapter;


# direct methods
.method constructor <init>(Lcz/acrobits/settings/AccountAdapter;)V
    .locals 0

    .line 413
    iput-object p1, p0, Lcz/acrobits/settings/AccountAdapter$2;->this$0:Lcz/acrobits/settings/AccountAdapter;

    invoke-direct {p0}, Lcom/google/android/material/snackbar/Snackbar$Callback;-><init>()V

    return-void
.end method


# virtual methods
.method public onDismissed(Lcom/google/android/material/snackbar/Snackbar;I)V
    .locals 0

    .line 419
    invoke-super {p0, p1, p2}, Lcom/google/android/material/snackbar/Snackbar$Callback;->onDismissed(Lcom/google/android/material/snackbar/Snackbar;I)V

    const/4 p1, 0x1

    if-ne p2, p1, :cond_0

    .line 421
    iget-object p1, p0, Lcz/acrobits/settings/AccountAdapter$2;->this$0:Lcz/acrobits/settings/AccountAdapter;

    invoke-static {p1}, Lcz/acrobits/settings/AccountAdapter;->-$$Nest$fgetmDeletedItemPosition(Lcz/acrobits/settings/AccountAdapter;)I

    move-result p2

    invoke-virtual {p1, p2}, Lcz/acrobits/settings/AccountAdapter;->undoDeleteItem(I)V

    :cond_0
    return-void
.end method

.method public bridge synthetic onDismissed(Ljava/lang/Object;I)V
    .locals 0

    .line 413
    check-cast p1, Lcom/google/android/material/snackbar/Snackbar;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/settings/AccountAdapter$2;->onDismissed(Lcom/google/android/material/snackbar/Snackbar;I)V

    return-void
.end method
