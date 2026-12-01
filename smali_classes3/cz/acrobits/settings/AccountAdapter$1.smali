.class Lcz/acrobits/settings/AccountAdapter$1;
.super Lcom/google/android/material/snackbar/Snackbar$Callback;
.source "AccountAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/settings/AccountAdapter;->showSectionChangedUndo(Lcz/acrobits/settings/DraggableAdapter$Item;II)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/settings/AccountAdapter;

.field final synthetic val$action:I

.field final synthetic val$item:Lcz/acrobits/settings/DraggableAdapter$Item;

.field final synthetic val$originalPosition:I


# direct methods
.method constructor <init>(Lcz/acrobits/settings/AccountAdapter;ILcz/acrobits/settings/DraggableAdapter$Item;I)V
    .locals 0

    .line 378
    iput-object p1, p0, Lcz/acrobits/settings/AccountAdapter$1;->this$0:Lcz/acrobits/settings/AccountAdapter;

    iput p2, p0, Lcz/acrobits/settings/AccountAdapter$1;->val$action:I

    iput-object p3, p0, Lcz/acrobits/settings/AccountAdapter$1;->val$item:Lcz/acrobits/settings/DraggableAdapter$Item;

    iput p4, p0, Lcz/acrobits/settings/AccountAdapter$1;->val$originalPosition:I

    invoke-direct {p0}, Lcom/google/android/material/snackbar/Snackbar$Callback;-><init>()V

    return-void
.end method


# virtual methods
.method public onDismissed(Lcom/google/android/material/snackbar/Snackbar;I)V
    .locals 1

    .line 384
    invoke-super {p0, p1, p2}, Lcom/google/android/material/snackbar/Snackbar$Callback;->onDismissed(Lcom/google/android/material/snackbar/Snackbar;I)V

    const/4 p1, 0x2

    const/4 v0, 0x1

    if-ne p2, v0, :cond_1

    .line 387
    iget p2, p0, Lcz/acrobits/settings/AccountAdapter$1;->val$action:I

    if-ne p2, p1, :cond_0

    .line 388
    iget-object p1, p0, Lcz/acrobits/settings/AccountAdapter$1;->this$0:Lcz/acrobits/settings/AccountAdapter;

    iget-object p2, p0, Lcz/acrobits/settings/AccountAdapter$1;->val$item:Lcz/acrobits/settings/DraggableAdapter$Item;

    iget v0, p0, Lcz/acrobits/settings/AccountAdapter$1;->val$originalPosition:I

    invoke-virtual {p1, p2, v0}, Lcz/acrobits/settings/AccountAdapter;->moveToDisabled(Lcz/acrobits/settings/DraggableAdapter$Item;I)V

    goto :goto_0

    .line 390
    :cond_0
    iget-object p1, p0, Lcz/acrobits/settings/AccountAdapter$1;->this$0:Lcz/acrobits/settings/AccountAdapter;

    iget-object p2, p0, Lcz/acrobits/settings/AccountAdapter$1;->val$item:Lcz/acrobits/settings/DraggableAdapter$Item;

    iget v0, p0, Lcz/acrobits/settings/AccountAdapter$1;->val$originalPosition:I

    invoke-virtual {p1, p2, v0}, Lcz/acrobits/settings/AccountAdapter;->moveToEnabled(Lcz/acrobits/settings/DraggableAdapter$Item;I)V

    goto :goto_0

    .line 394
    :cond_1
    iget p2, p0, Lcz/acrobits/settings/AccountAdapter$1;->val$action:I

    if-ne p2, p1, :cond_2

    .line 395
    iget-object p1, p0, Lcz/acrobits/settings/AccountAdapter$1;->this$0:Lcz/acrobits/settings/AccountAdapter;

    iget-object p2, p0, Lcz/acrobits/settings/AccountAdapter$1;->val$item:Lcz/acrobits/settings/DraggableAdapter$Item;

    invoke-virtual {p1, p2}, Lcz/acrobits/settings/AccountAdapter;->enableItem(Lcz/acrobits/settings/DraggableAdapter$Item;)V

    goto :goto_0

    .line 397
    :cond_2
    iget-object p1, p0, Lcz/acrobits/settings/AccountAdapter$1;->this$0:Lcz/acrobits/settings/AccountAdapter;

    iget-object p2, p0, Lcz/acrobits/settings/AccountAdapter$1;->val$item:Lcz/acrobits/settings/DraggableAdapter$Item;

    invoke-virtual {p1, p2}, Lcz/acrobits/settings/AccountAdapter;->disableItem(Lcz/acrobits/settings/DraggableAdapter$Item;)V

    :goto_0
    return-void
.end method

.method public bridge synthetic onDismissed(Ljava/lang/Object;I)V
    .locals 0

    .line 378
    check-cast p1, Lcom/google/android/material/snackbar/Snackbar;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/settings/AccountAdapter$1;->onDismissed(Lcom/google/android/material/snackbar/Snackbar;I)V

    return-void
.end method
