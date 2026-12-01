.class public abstract Lcz/acrobits/softphone/app/EditModeFragment;
.super Lcz/acrobits/softphone/app/HomeFragment;
.source "EditModeFragment.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/app/EditModeFragment$OnGroupCheckedChanged;,
        Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;,
        Lcz/acrobits/softphone/app/EditModeFragment$EditModeActivity;,
        Lcz/acrobits/softphone/app/EditModeFragment$OnPhotoLongClickListener;
    }
.end annotation


# static fields
.field public static final MENU_EDIT_MODE:I = 0x1


# instance fields
.field private mAddContactLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private mEditBarListener:Lcz/acrobits/softphone/widget/EditModeBar$Listener;

.field private mEditMode:Z

.field private mEditModeBar:Lcz/acrobits/softphone/widget/EditModeBar;

.field private mOnCheckedChangedListener:Lcz/acrobits/softphone/app/EditModeFragment$OnGroupCheckedChanged;


# direct methods
.method static bridge synthetic -$$Nest$fgetmAddContactLauncher(Lcz/acrobits/softphone/app/EditModeFragment;)Landroidx/activity/result/ActivityResultLauncher;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/app/EditModeFragment;->mAddContactLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-object p0
.end method

.method public constructor <init>()V
    .locals 0

    .line 25
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeFragment;-><init>()V

    return-void
.end method

.method static synthetic lambda$createDeleteDialog$3(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 152
    invoke-interface {p0}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method static synthetic lambda$onCreate$1(Ljava/lang/Boolean;)V
    .locals 0

    return-void
.end method

.method private shouldShowAddContactIcon()Z
    .locals 4

    .line 171
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->getAdapter()Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;->getSelectedEvents()Ljava/util/Collection;

    move-result-object v0

    .line 172
    invoke-interface {v0}, Ljava/util/Collection;->isEmpty()Z

    move-result v1

    const/4 v2, 0x0

    if-eqz v1, :cond_0

    return v2

    .line 174
    :cond_0
    invoke-interface {v0}, Ljava/util/Collection;->size()I

    move-result v1

    const/4 v3, 0x1

    if-le v1, v3, :cond_1

    return v2

    .line 176
    :cond_1
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->isAddressBookEnabled()Z

    move-result v1

    if-nez v1, :cond_2

    return v2

    .line 178
    :cond_2
    invoke-interface {v0}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object v0

    .line 179
    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    .line 180
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/EditModeFragment;->shouldShowAddContactIconForEvent(Ljava/lang/Integer;)Z

    move-result v1

    if-nez v1, :cond_3

    return v2

    .line 182
    :cond_3
    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/EditModeFragment;->getEventForId(I)Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v0

    if-eqz v0, :cond_4

    .line 183
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v0

    if-nez v0, :cond_4

    move v2, v3

    :cond_4
    return v2
.end method


# virtual methods
.method protected addEditModeOption(Landroid/view/Menu;)V
    .locals 4

    .line 117
    sget v0, Lcz/acrobits/gui/softphone/R$string;->edit_mode:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/EditModeFragment;->getString(I)Ljava/lang/String;

    move-result-object v0

    const/high16 v1, 0x30000

    const/4 v2, 0x1

    const/4 v3, 0x0

    invoke-interface {p1, v1, v2, v3, v0}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    return-void
.end method

.method public createDeleteDialog()Landroidx/appcompat/app/AlertDialog$Builder;
    .locals 3

    .line 143
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v1, Lcz/acrobits/gui/softphone/R$string;->delete_selected_items:I

    .line 144
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/app/EditModeFragment$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/app/EditModeFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/app/EditModeFragment;)V

    const v2, 0x104000a

    .line 145
    invoke-virtual {v0, v2, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/app/EditModeFragment$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/softphone/app/EditModeFragment$$ExternalSyntheticLambda1;

    const/high16 v2, 0x1040000

    .line 152
    invoke-virtual {v0, v2, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    return-object v0
.end method

.method protected abstract deleteSelectedItems()V
.end method

.method protected exitEditMode()V
    .locals 3

    .line 243
    iget-boolean v0, p0, Lcz/acrobits/softphone/app/EditModeFragment;->mEditMode:Z

    if-nez v0, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x0

    .line 245
    iput-boolean v0, p0, Lcz/acrobits/softphone/app/EditModeFragment;->mEditMode:Z

    .line 246
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->getAdapter()Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;

    move-result-object v1

    .line 247
    invoke-interface {v1}, Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;->getSelectedEvents()Ljava/util/Collection;

    move-result-object v2

    invoke-interface {v2}, Ljava/util/Collection;->clear()V

    .line 248
    invoke-interface {v1, v0}, Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;->setEditMode(Z)V

    .line 249
    invoke-interface {v1}, Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;->notifyDataSetChanged()V

    .line 250
    iget-object v0, p0, Lcz/acrobits/softphone/app/EditModeFragment;->mEditModeBar:Lcz/acrobits/softphone/widget/EditModeBar;

    if-eqz v0, :cond_1

    const/4 v1, 0x1

    .line 251
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/EditModeBar;->setMode(I)V

    .line 252
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->notifyModeChange()V

    return-void
.end method

.method protected abstract getAdapter()Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;
.end method

.method protected abstract getEditModeType()I
.end method

.method protected abstract getEventForId(I)Lcz/acrobits/libsoftphone/event/RemoteUser;
.end method

.method public getOnCheckedChangedListener()Lcz/acrobits/softphone/app/EditModeFragment$OnGroupCheckedChanged;
    .locals 1

    .line 307
    iget-object v0, p0, Lcz/acrobits/softphone/app/EditModeFragment;->mOnCheckedChangedListener:Lcz/acrobits/softphone/app/EditModeFragment$OnGroupCheckedChanged;

    return-object v0
.end method

.method public isEditMode()Z
    .locals 1

    .line 300
    iget-boolean v0, p0, Lcz/acrobits/softphone/app/EditModeFragment;->mEditMode:Z

    return v0
.end method

.method public synthetic lambda$createDeleteDialog$2$cz-acrobits-softphone-app-EditModeFragment(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 147
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->deleteSelectedItems()V

    .line 148
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->getAdapter()Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;

    move-result-object p2

    invoke-interface {p2}, Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;->getSelectedEvents()Ljava/util/Collection;

    move-result-object p2

    invoke-interface {p2}, Ljava/util/Collection;->clear()V

    .line 149
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->exitEditMode()V

    .line 150
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method public synthetic lambda$onCreate$0$cz-acrobits-softphone-app-EditModeFragment(Z)V
    .locals 1

    if-eqz p1, :cond_0

    .line 103
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->getAdapter()Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;

    move-result-object p1

    invoke-interface {p1}, Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;->getSelectedEvents()Ljava/util/Collection;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Collection;->size()I

    move-result p1

    const/4 v0, 0x1

    if-ne p1, v0, :cond_0

    iget-boolean p1, p0, Lcz/acrobits/softphone/app/EditModeFragment;->mEditMode:Z

    if-nez p1, :cond_0

    .line 104
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->startEditMode()V

    .line 105
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->showHideIcons()V

    return-void
.end method

.method protected markReadSelectedItems()V
    .locals 0

    return-void
.end method

.method public notifyModeChange()V
    .locals 2

    .line 283
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    instance-of v0, v0, Lcz/acrobits/softphone/app/EditModeFragment$EditModeActivity;

    if-eqz v0, :cond_0

    .line 284
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/app/EditModeFragment$EditModeActivity;

    iget-boolean v1, p0, Lcz/acrobits/softphone/app/EditModeFragment;->mEditMode:Z

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/app/EditModeFragment$EditModeActivity;->onEditModeChange(Z)V

    :cond_0
    return-void
.end method

.method public onBackPressed()Z
    .locals 1

    .line 270
    iget-boolean v0, p0, Lcz/acrobits/softphone/app/EditModeFragment;->mEditMode:Z

    if-eqz v0, :cond_0

    .line 272
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->exitEditMode()V

    const/4 v0, 0x1

    return v0

    .line 275
    :cond_0
    invoke-super {p0}, Lcz/acrobits/softphone/app/HomeFragment;->onBackPressed()Z

    move-result v0

    return v0
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 42
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/HomeFragment;->onCreate(Landroid/os/Bundle;)V

    .line 44
    new-instance p1, Lcz/acrobits/softphone/app/EditModeFragment$1;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/app/EditModeFragment$1;-><init>(Lcz/acrobits/softphone/app/EditModeFragment;)V

    iput-object p1, p0, Lcz/acrobits/softphone/app/EditModeFragment;->mEditBarListener:Lcz/acrobits/softphone/widget/EditModeBar$Listener;

    .line 101
    new-instance p1, Lcz/acrobits/softphone/app/EditModeFragment$$ExternalSyntheticLambda3;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/app/EditModeFragment$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/app/EditModeFragment;)V

    iput-object p1, p0, Lcz/acrobits/softphone/app/EditModeFragment;->mOnCheckedChangedListener:Lcz/acrobits/softphone/app/EditModeFragment$OnGroupCheckedChanged;

    .line 108
    new-instance p1, Lcz/acrobits/softphone/contact/ContactContract$AddContact;

    invoke-direct {p1}, Lcz/acrobits/softphone/contact/ContactContract$AddContact;-><init>()V

    sget-object v0, Lcz/acrobits/softphone/app/EditModeFragment$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/softphone/app/EditModeFragment$$ExternalSyntheticLambda2;

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/app/EditModeFragment;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/app/EditModeFragment;->mAddContactLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-void
.end method

.method public onCreateOptionsMenu(Landroid/view/Menu;Landroid/view/MenuInflater;)V
    .locals 0

    .line 125
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/EditModeFragment;->addEditModeOption(Landroid/view/Menu;)V

    .line 126
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/app/HomeFragment;->onCreateOptionsMenu(Landroid/view/Menu;Landroid/view/MenuInflater;)V

    return-void
.end method

.method protected onDeselected()V
    .locals 0

    .line 292
    invoke-super {p0}, Lcz/acrobits/softphone/app/HomeFragment;->onDeselected()V

    .line 293
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->exitEditMode()V

    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 134
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const/4 v1, 0x1

    if-ne v0, v1, :cond_0

    .line 135
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->toggleEditMode()V

    .line 136
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/HomeFragment;->onContextItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method

.method protected onQDModeChanged(I)V
    .locals 0

    return-void
.end method

.method protected shouldShowAddContactIconForEvent(Ljava/lang/Integer;)Z
    .locals 0

    const/4 p1, 0x1

    return p1
.end method

.method protected shouldShowMarkReadIcon()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method protected showHideIcons()V
    .locals 2

    .line 159
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->isEditMode()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 161
    iget-object v0, p0, Lcz/acrobits/softphone/app/EditModeFragment;->mEditModeBar:Lcz/acrobits/softphone/widget/EditModeBar;

    invoke-direct {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->shouldShowAddContactIcon()Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/EditModeBar;->showAddToContactIcon(Z)V

    .line 162
    iget-object v0, p0, Lcz/acrobits/softphone/app/EditModeFragment;->mEditModeBar:Lcz/acrobits/softphone/widget/EditModeBar;

    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->shouldShowMarkReadIcon()Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/EditModeBar;->showMarkReadIcon(Z)V

    .line 163
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->getAdapter()Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;->notifyDataSetChanged()V

    :cond_0
    return-void
.end method

.method protected startEditMode()V
    .locals 4

    const/4 v0, 0x1

    .line 212
    iput-boolean v0, p0, Lcz/acrobits/softphone/app/EditModeFragment;->mEditMode:Z

    .line 213
    iget-object v1, p0, Lcz/acrobits/softphone/app/EditModeFragment;->mEditModeBar:Lcz/acrobits/softphone/widget/EditModeBar;

    if-nez v1, :cond_0

    .line 215
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v1

    check-cast v1, Lcz/acrobits/app/Activity;

    invoke-virtual {v1}, Lcz/acrobits/app/Activity;->getContentView()Landroid/view/View;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$id;->edit_bar:I

    invoke-virtual {v1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/widget/EditModeBar;

    iput-object v1, p0, Lcz/acrobits/softphone/app/EditModeFragment;->mEditModeBar:Lcz/acrobits/softphone/widget/EditModeBar;

    if-nez v1, :cond_0

    .line 218
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->exitEditMode()V

    return-void

    .line 222
    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/app/EditModeFragment;->mEditModeBar:Lcz/acrobits/softphone/widget/EditModeBar;

    iget-object v2, p0, Lcz/acrobits/softphone/app/EditModeFragment;->mEditBarListener:Lcz/acrobits/softphone/widget/EditModeBar$Listener;

    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->getEditModeType()I

    move-result v3

    invoke-virtual {v1, v2, v3}, Lcz/acrobits/softphone/widget/EditModeBar;->setListener(Lcz/acrobits/softphone/widget/EditModeBar$Listener;I)V

    .line 223
    iget-object v1, p0, Lcz/acrobits/softphone/app/EditModeFragment;->mEditModeBar:Lcz/acrobits/softphone/widget/EditModeBar;

    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->getEditModeType()I

    move-result v2

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/EditModeBar;->setMode(I)V

    .line 225
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->getAdapter()Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;

    move-result-object v1

    invoke-interface {v1, v0}, Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;->setEditMode(Z)V

    .line 226
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->notifyModeChange()V

    return-void
.end method

.method protected toggleEditMode()V
    .locals 1

    .line 259
    iget-boolean v0, p0, Lcz/acrobits/softphone/app/EditModeFragment;->mEditMode:Z

    if-eqz v0, :cond_0

    .line 260
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->exitEditMode()V

    goto :goto_0

    .line 262
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->startEditMode()V

    :goto_0
    return-void
.end method
