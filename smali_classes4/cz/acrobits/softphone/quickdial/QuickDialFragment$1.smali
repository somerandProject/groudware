.class Lcz/acrobits/softphone/quickdial/QuickDialFragment$1;
.super Lcom/google/android/material/snackbar/Snackbar$Callback;
.source "QuickDialFragment.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/quickdial/QuickDialFragment;->showDeleteUndo(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/quickdial/QuickDialFragment;

.field final synthetic val$item:Lcz/acrobits/softphone/quickdial/QuickDialItem;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/quickdial/QuickDialFragment;Lcz/acrobits/softphone/quickdial/QuickDialItem;)V
    .locals 0

    .line 360
    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment$1;->this$0:Lcz/acrobits/softphone/quickdial/QuickDialFragment;

    iput-object p2, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment$1;->val$item:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-direct {p0}, Lcom/google/android/material/snackbar/Snackbar$Callback;-><init>()V

    return-void
.end method


# virtual methods
.method public onDismissed(Lcom/google/android/material/snackbar/Snackbar;I)V
    .locals 5

    const/4 p1, 0x1

    if-eq p2, p1, :cond_1

    .line 368
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment$1;->val$item:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    iget-object p2, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment$1;->this$0:Lcz/acrobits/softphone/quickdial/QuickDialFragment;

    invoke-static {p2}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->-$$Nest$fgetmDeletedItem(Lcz/acrobits/softphone/quickdial/QuickDialFragment;)Lcz/acrobits/softphone/quickdial/QuickDialItem;

    move-result-object p2

    if-ne p1, p2, :cond_0

    .line 370
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccounts()[Ljava/lang/String;

    move-result-object p1

    array-length p2, p1

    const/4 v0, 0x0

    :goto_0
    if-ge v0, p2, :cond_0

    aget-object v1, p1, v0

    .line 371
    iget-object v2, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment$1;->val$item:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-virtual {v2}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getUri()Ljava/lang/String;

    move-result-object v2

    iget-object v3, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment$1;->val$item:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-virtual {v3}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getId()Ljava/lang/String;

    move-result-object v3

    const-string v4, "qd"

    invoke-static {v2, v4, v3, v1}, Lcz/acrobits/blf/BlfHelpers;->removeBlfUri(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    .line 374
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment$1;->this$0:Lcz/acrobits/softphone/quickdial/QuickDialFragment;

    iget-object p2, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment$1;->val$item:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-static {p1, p2}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->-$$Nest$mclearDeletedItem(Lcz/acrobits/softphone/quickdial/QuickDialFragment;Lcz/acrobits/softphone/quickdial/QuickDialItem;)V

    :cond_1
    return-void
.end method

.method public bridge synthetic onDismissed(Ljava/lang/Object;I)V
    .locals 0

    .line 360
    check-cast p1, Lcom/google/android/material/snackbar/Snackbar;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/quickdial/QuickDialFragment$1;->onDismissed(Lcom/google/android/material/snackbar/Snackbar;I)V

    return-void
.end method
