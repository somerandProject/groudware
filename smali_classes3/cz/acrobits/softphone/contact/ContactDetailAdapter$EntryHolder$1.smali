.class Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder$1;
.super Ljava/lang/Object;
.source "ContactDetailAdapter.java"

# interfaces
.implements Lcz/acrobits/util/GestureDetector$GestureListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;-><init>(Lcz/acrobits/softphone/contact/ContactDetailAdapter;Landroid/view/View;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$1:Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;

.field final synthetic val$this$0:Lcz/acrobits/softphone/contact/ContactDetailAdapter;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;Lcz/acrobits/softphone/contact/ContactDetailAdapter;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 413
    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder$1;->this$1:Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;

    iput-object p2, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder$1;->val$this$0:Lcz/acrobits/softphone/contact/ContactDetailAdapter;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onClick(Landroid/view/View;)V
    .locals 2

    .line 419
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder$1;->this$1:Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;

    iget-object p1, p1, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->this$0:Lcz/acrobits/softphone/contact/ContactDetailAdapter;

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder$1;->this$1:Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;

    iget-object v0, v0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->entry:Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;

    invoke-static {}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForSingleTap()Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object v1

    invoke-static {p1, v0, v1}, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->-$$Nest$mperformAction(Lcz/acrobits/softphone/contact/ContactDetailAdapter;Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    return-void
.end method

.method public onDoubleClick(Landroid/view/View;)V
    .locals 2

    .line 427
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder$1;->this$1:Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;

    iget-object p1, p1, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->this$0:Lcz/acrobits/softphone/contact/ContactDetailAdapter;

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder$1;->this$1:Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;

    iget-object v0, v0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->entry:Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;

    invoke-static {}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForDoubleTap()Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object v1

    invoke-static {p1, v0, v1}, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->-$$Nest$mperformAction(Lcz/acrobits/softphone/contact/ContactDetailAdapter;Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    return-void
.end method

.method public onLongClick(Landroid/view/View;)Z
    .locals 2

    .line 435
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder$1;->this$1:Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;

    iget-object p1, p1, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->this$0:Lcz/acrobits/softphone/contact/ContactDetailAdapter;

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder$1;->this$1:Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;

    iget-object v0, v0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->entry:Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;

    invoke-static {}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForLongPress()Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object v1

    invoke-static {p1, v0, v1}, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->-$$Nest$mperformAction(Lcz/acrobits/softphone/contact/ContactDetailAdapter;Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    const/4 p1, 0x1

    return p1
.end method
