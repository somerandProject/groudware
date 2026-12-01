.class Lcz/acrobits/softphone/app/EditModeFragment$1;
.super Ljava/lang/Object;
.source "EditModeFragment.java"

# interfaces
.implements Lcz/acrobits/softphone/widget/EditModeBar$Listener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/app/EditModeFragment;->onCreate(Landroid/os/Bundle;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/app/EditModeFragment;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/app/EditModeFragment;)V
    .locals 0

    .line 45
    iput-object p1, p0, Lcz/acrobits/softphone/app/EditModeFragment$1;->this$0:Lcz/acrobits/softphone/app/EditModeFragment;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onAddToContactsClicked()V
    .locals 2

    .line 51
    iget-object v0, p0, Lcz/acrobits/softphone/app/EditModeFragment$1;->this$0:Lcz/acrobits/softphone/app/EditModeFragment;

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/EditModeFragment;->getAdapter()Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;->getSelectedEvents()Ljava/util/Collection;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Collection;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 53
    iget-object v0, p0, Lcz/acrobits/softphone/app/EditModeFragment$1;->this$0:Lcz/acrobits/softphone/app/EditModeFragment;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->select_items_to_add:I

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/app/EditModeFragment;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    return-void

    .line 56
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/app/EditModeFragment$1;->this$0:Lcz/acrobits/softphone/app/EditModeFragment;

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/EditModeFragment;->getAdapter()Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;

    move-result-object v1

    invoke-interface {v1}, Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;->getSelectedEvents()Ljava/util/Collection;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/app/EditModeFragment;->getEventForId(I)Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 58
    iget-object v1, p0, Lcz/acrobits/softphone/app/EditModeFragment$1;->this$0:Lcz/acrobits/softphone/app/EditModeFragment;

    invoke-static {v1}, Lcz/acrobits/softphone/app/EditModeFragment;->-$$Nest$fgetmAddContactLauncher(Lcz/acrobits/softphone/app/EditModeFragment;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object v1

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    :cond_1
    return-void
.end method

.method public onDeleteClicked()V
    .locals 2

    .line 66
    iget-object v0, p0, Lcz/acrobits/softphone/app/EditModeFragment$1;->this$0:Lcz/acrobits/softphone/app/EditModeFragment;

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/EditModeFragment;->getAdapter()Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;->getSelectedEvents()Ljava/util/Collection;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Collection;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 68
    iget-object v0, p0, Lcz/acrobits/softphone/app/EditModeFragment$1;->this$0:Lcz/acrobits/softphone/app/EditModeFragment;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->select_items_to_delete:I

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/app/EditModeFragment;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    return-void

    .line 71
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/app/EditModeFragment$1;->this$0:Lcz/acrobits/softphone/app/EditModeFragment;

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/EditModeFragment;->createDeleteDialog()Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    .line 72
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 73
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method public onDismissClicked()V
    .locals 1

    .line 89
    iget-object v0, p0, Lcz/acrobits/softphone/app/EditModeFragment$1;->this$0:Lcz/acrobits/softphone/app/EditModeFragment;

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/EditModeFragment;->exitEditMode()V

    return-void
.end method

.method public onMarkReadClicked()V
    .locals 1

    .line 81
    iget-object v0, p0, Lcz/acrobits/softphone/app/EditModeFragment$1;->this$0:Lcz/acrobits/softphone/app/EditModeFragment;

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/EditModeFragment;->markReadSelectedItems()V

    return-void
.end method

.method public onQDViewModeSwitch(I)V
    .locals 1

    .line 97
    iget-object v0, p0, Lcz/acrobits/softphone/app/EditModeFragment$1;->this$0:Lcz/acrobits/softphone/app/EditModeFragment;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/app/EditModeFragment;->onQDModeChanged(I)V

    return-void
.end method
