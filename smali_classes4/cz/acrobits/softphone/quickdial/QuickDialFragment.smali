.class public Lcz/acrobits/softphone/quickdial/QuickDialFragment;
.super Lcz/acrobits/softphone/app/EditModeFragment;
.source "QuickDialFragment.java"

# interfaces
.implements Lcz/acrobits/settings/AccountAdapter$OnAccountsChanged;
.implements Lcz/acrobits/softphone/quickdial/QuickDialStorage$ChangeCallback;
.implements Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$EditListener;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final MENU_IMPORT:I = 0x3

.field public static final MENU_VIEW_SWITCH_MODE:I = 0x2


# instance fields
.field private mAdapter:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

.field private mAddQdButton:Landroid/view/View;

.field private final mBackUpFileName:Ljava/lang/String;

.field mDefaultMode:I

.field private mDeletedItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

.field private mDeletedItemPosition:I

.field private mDragCallback:Lcz/acrobits/softphone/quickdial/DragCallback;

.field private mEmptyView:Landroid/view/ViewGroup;

.field private mOptionsMenuString:Ljava/lang/String;

.field private mPermissionRequestLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private mQuickDialRecycler:Landroidx/recyclerview/widget/RecyclerView;

.field private mTouchHelper:Landroidx/recyclerview/widget/ItemTouchHelper;


# direct methods
.method public static synthetic $r8$lambda$QljPwIUPquxOypXxttXczBrC8Pk(Lcz/acrobits/softphone/quickdial/QuickDialFragment;Z)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->onPermissionGrantedResult(Z)V

    return-void
.end method

.method static bridge synthetic -$$Nest$fgetmDeletedItem(Lcz/acrobits/softphone/quickdial/QuickDialFragment;)Lcz/acrobits/softphone/quickdial/QuickDialItem;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDeletedItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$mclearDeletedItem(Lcz/acrobits/softphone/quickdial/QuickDialFragment;Lcz/acrobits/softphone/quickdial/QuickDialItem;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->clearDeletedItem(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 63
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/quickdial/QuickDialFragment;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 2

    .line 58
    invoke-direct {p0}, Lcz/acrobits/softphone/app/EditModeFragment;-><init>()V

    const-string v0, "QD_BACKUP.png"

    .line 70
    iput-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mBackUpFileName:Ljava/lang/String;

    .line 81
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->quick_dial_mode_list:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mOptionsMenuString:Ljava/lang/String;

    return-void
.end method

.method private clearDeletedItem(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V
    .locals 3

    .line 413
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDeletedItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    if-eq p1, v0, :cond_0

    return-void

    :cond_0
    const/4 p1, 0x0

    .line 415
    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDeletedItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    const/4 p1, 0x0

    .line 416
    iput p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDeletedItemPosition:I

    .line 418
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object p1

    const/4 v0, 0x6

    const/4 v1, 0x2

    const-string v2, "QD_BACKUP.png"

    invoke-interface {p1, v2, v0, v1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getFile(Ljava/lang/String;II)Ljava/io/File;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 420
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->delete(Ljava/io/File;)Z

    :cond_1
    return-void
.end method

.method private confirmImporting()V
    .locals 3

    .line 317
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v1

    invoke-direct {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v1, Lcz/acrobits/gui/softphone/R$string;->import_fav:I

    .line 318
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->confirm_dialog_msg:I

    .line 319
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    const v1, 0x1040009

    const/4 v2, 0x0

    .line 320
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/quickdial/QuickDialFragment$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/quickdial/QuickDialFragment;)V

    const v2, 0x104000a

    .line 321
    invoke-virtual {v0, v2, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 322
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    .line 323
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 324
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method private getColumnCount()I
    .locals 2

    .line 331
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getIconSize()I

    move-result v0

    int-to-float v0, v0

    const v1, 0x3faa3d71    # 1.33f

    mul-float/2addr v0, v1

    const/high16 v1, 0x3f800000    # 1.0f

    add-float/2addr v0, v1

    float-to-int v0, v0

    .line 333
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result v1

    div-int/2addr v1, v0

    return v1
.end method

.method private getLayoutManager(I)Landroidx/recyclerview/widget/RecyclerView$LayoutManager;
    .locals 4

    const/4 v0, 0x1

    if-eq p1, v0, :cond_0

    .line 154
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v1, Lcz/acrobits/gui/softphone/R$string;->quick_dial_mode_list:I

    invoke-virtual {p1, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mOptionsMenuString:Ljava/lang/String;

    .line 155
    new-instance p1, Landroidx/recyclerview/widget/GridLayoutManager;

    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->getColumnCount()I

    move-result v2

    const/4 v3, 0x0

    invoke-direct {p1, v1, v2, v0, v3}, Landroidx/recyclerview/widget/GridLayoutManager;-><init>(Landroid/content/Context;IIZ)V

    return-object p1

    .line 150
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->quick_dial_mode_grid:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mOptionsMenuString:Ljava/lang/String;

    .line 151
    new-instance p1, Landroidx/recyclerview/widget/LinearLayoutManager;

    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-direct {p1, v0}, Landroidx/recyclerview/widget/LinearLayoutManager;-><init>(Landroid/content/Context;)V

    return-object p1
.end method

.method private importFavouriteContacts()V
    .locals 10

    .line 250
    sget-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ADDRESS_BOOK:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->isContactSourceConfigured(Lcz/acrobits/libsoftphone/contacts/ContactSource;)Z

    move-result v0

    if-nez v0, :cond_0

    .line 252
    sget-object v0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Address book is not configured"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 256
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->getStarredContacts()Ljava/util/List;

    move-result-object v0

    .line 258
    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v1

    if-eqz v1, :cond_1

    .line 260
    sget v0, Lcz/acrobits/gui/softphone/R$string;->fav_import_no_contacts:I

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->shortToast(I)V

    return-void

    .line 264
    :cond_1
    new-instance v1, Lcz/acrobits/libsoftphone/contacts/ContactQuery;

    const/4 v2, 0x0

    new-array v3, v2, [Ljava/lang/String;

    invoke-interface {v0, v3}, Ljava/util/List;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Ljava/lang/String;

    invoke-direct {v1, v0}, Lcz/acrobits/libsoftphone/contacts/ContactQuery;-><init>([Ljava/lang/String;)V

    .line 265
    sget-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ADDRESS_BOOK:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/Instance$Contacts;->iterateAlphabetically(Lcz/acrobits/libsoftphone/contacts/ContactSource;Lcz/acrobits/libsoftphone/contacts/ContactQuery;)Lcz/acrobits/libsoftphone/contacts/ContactIterator;

    move-result-object v0

    .line 267
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    move v3, v2

    .line 268
    :goto_0
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v4

    invoke-virtual {v4}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->getItemCount()I

    move-result v4

    if-ge v3, v4, :cond_3

    .line 270
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v4

    invoke-virtual {v4, v3}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->getItem(I)Lcz/acrobits/softphone/quickdial/QuickDialItem;

    move-result-object v4

    .line 271
    invoke-virtual {v4}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->isImported()Z

    move-result v5

    if-eqz v5, :cond_2

    .line 272
    invoke-interface {v1, v4}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_2
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_3
    const/4 v3, 0x1

    move v4, v2

    .line 276
    :goto_1
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/contacts/ContactIterator;->hasNext()Z

    move-result v5

    if-eqz v5, :cond_8

    .line 278
    new-instance v5, Lcz/acrobits/contact/Contact;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/contacts/ContactIterator;->next()Lcz/acrobits/ali/Json$Dict;

    move-result-object v6

    invoke-direct {v5, v6}, Lcz/acrobits/contact/Contact;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    .line 279
    new-instance v6, Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v7

    invoke-direct {v6, v7}, Lcz/acrobits/softphone/quickdial/QuickDialItem;-><init>(Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    .line 280
    invoke-virtual {v5}, Lcz/acrobits/contact/Contact;->getFirstPhone()Lcz/acrobits/contact/Contact$Entry;

    move-result-object v7

    if-nez v7, :cond_4

    const-string v7, ""

    goto :goto_2

    :cond_4
    invoke-virtual {v5}, Lcz/acrobits/contact/Contact;->getFirstPhone()Lcz/acrobits/contact/Contact$Entry;

    move-result-object v7

    iget-object v7, v7, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    .line 282
    :goto_2
    invoke-virtual {v5}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v5

    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v8

    const-string v9, "displayName"

    invoke-virtual {v6, v9, v5, v8}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->mergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    .line 283
    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v5

    const-string v8, "uri"

    invoke-virtual {v6, v8, v7, v5}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->mergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    .line 284
    invoke-static {v3}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v5

    invoke-static {v5}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v5

    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v7

    const-string v8, "imported"

    invoke-virtual {v6, v8, v5, v7}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->mergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    move v5, v2

    .line 287
    :goto_3
    invoke-interface {v1}, Ljava/util/List;->size()I

    move-result v7

    if-ge v5, v7, :cond_6

    .line 289
    invoke-interface {v1, v5}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v7

    check-cast v7, Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-virtual {v7}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getUri()Ljava/lang/String;

    move-result-object v7

    invoke-virtual {v6}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getUri()Ljava/lang/String;

    move-result-object v8

    invoke-virtual {v7, v8}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v7

    if-eqz v7, :cond_5

    .line 290
    invoke-interface {v1, v5}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v7

    check-cast v7, Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-virtual {v7}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getDisplayName()Ljava/lang/String;

    move-result-object v7

    invoke-virtual {v6}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getDisplayName()Ljava/lang/String;

    move-result-object v8

    invoke-virtual {v7, v8}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v7

    if-eqz v7, :cond_5

    move v5, v3

    goto :goto_4

    :cond_5
    add-int/lit8 v5, v5, 0x1

    goto :goto_3

    :cond_6
    move v5, v2

    :goto_4
    if-eqz v5, :cond_7

    goto/16 :goto_1

    .line 300
    :cond_7
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v4

    invoke-virtual {v4, v6}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->mergeItem(Lcz/acrobits/softphone/quickdial/QuickDialItem;)Z

    move v4, v3

    goto/16 :goto_1

    :cond_8
    if-eqz v4, :cond_9

    .line 306
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->save()V

    .line 307
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->onStorageChanged()V

    .line 310
    :cond_9
    sget v0, Lcz/acrobits/gui/softphone/R$string;->fav_import_done:I

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->shortToast(I)V

    return-void
.end method

.method private onPermissionGrantedResult(Z)V
    .locals 0

    if-eqz p1, :cond_0

    .line 241
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->importFavouriteContacts()V

    goto :goto_0

    .line 243
    :cond_0
    sget p1, Lcz/acrobits/gui/softphone/R$string;->fav_import_read_contact_denied:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->shortToast(I)V

    :goto_0
    return-void
.end method

.method private showDeleteUndo(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V
    .locals 2

    .line 355
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/softphone/quickdial/QuickDialFragment$$ExternalSyntheticLambda6;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialFragment$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/softphone/quickdial/QuickDialFragment;Lcz/acrobits/softphone/quickdial/QuickDialItem;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method private tryToImportFavouriteContacts()V
    .locals 2

    .line 230
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "android.permission.READ_CONTACTS"

    invoke-static {v0, v1}, Landroidx/core/content/ContextCompat;->checkSelfPermission(Landroid/content/Context;Ljava/lang/String;)I

    move-result v0

    if-eqz v0, :cond_0

    .line 231
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mPermissionRequestLauncher:Landroidx/activity/result/ActivityResultLauncher;

    invoke-virtual {v0, v1}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    goto :goto_0

    .line 233
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->importFavouriteContacts()V

    :goto_0
    return-void
.end method

.method private undoDelete()V
    .locals 3

    .line 387
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDeletedItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    if-eqz v0, :cond_1

    .line 389
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v0

    .line 390
    iget-object v1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDeletedItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->restoreQdPhoto(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V

    .line 391
    iget-object v1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDeletedItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->mergeItem(Lcz/acrobits/softphone/quickdial/QuickDialItem;)Z

    .line 392
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->save()V

    .line 393
    iget v1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDeletedItemPosition:I

    if-ltz v1, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->getItemCount()I

    move-result v2

    if-ge v1, v2, :cond_0

    .line 395
    invoke-virtual {v0}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->getItemCount()I

    move-result v1

    add-int/lit8 v1, v1, -0x1

    iget v2, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDeletedItemPosition:I

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->moveItem(II)V

    .line 397
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mAdapter:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    iget v1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDeletedItemPosition:I

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->notifyItemInserted(I)V

    goto :goto_0

    .line 401
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mAdapter:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->notifyDataSetChanged()V

    .line 403
    :goto_0
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->updateEmptyViewState()V

    .line 404
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDeletedItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->clearDeletedItem(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V

    :cond_1
    return-void
.end method

.method private unsubscribe()V
    .locals 3

    const/4 v0, 0x0

    .line 613
    :goto_0
    iget-object v1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mQuickDialRecycler:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {v1}, Landroidx/recyclerview/widget/RecyclerView;->getChildCount()I

    move-result v1

    if-ge v0, v1, :cond_0

    .line 615
    iget-object v1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mQuickDialRecycler:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {v1, v0}, Landroidx/recyclerview/widget/RecyclerView;->getChildAt(I)Landroid/view/View;

    move-result-object v2

    invoke-virtual {v1, v2}, Landroidx/recyclerview/widget/RecyclerView;->getChildViewHolder(Landroid/view/View;)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;

    .line 616
    invoke-virtual {v1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->getItemView()Lcz/acrobits/softphone/quickdial/QuickDialItemView;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->unsubscribe()V

    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_0
    return-void
.end method

.method private updateEmptyViewState()V
    .locals 2

    .line 452
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mEmptyView:Landroid/view/ViewGroup;

    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->getItemCount()I

    move-result v1

    if-nez v1, :cond_0

    const/4 v1, 0x0

    goto :goto_0

    :cond_0
    const/16 v1, 0x8

    :goto_0
    invoke-virtual {v0, v1}, Landroid/view/ViewGroup;->setVisibility(I)V

    return-void
.end method


# virtual methods
.method public accountChanged()V
    .locals 1

    .line 436
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mAdapter:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->notifyDataSetChanged()V

    return-void
.end method

.method protected addEditModeOption(Landroid/view/Menu;)V
    .locals 1

    .line 181
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->showQuickDialEdit()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 182
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/EditModeFragment;->addEditModeOption(Landroid/view/Menu;)V

    :cond_0
    return-void
.end method

.method public backupQdPhoto(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V
    .locals 5

    .line 499
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getPhotoFileInputStream(Landroid/content/Context;Lcz/acrobits/softphone/quickdial/QuickDialItem;)Ljava/io/FileInputStream;

    move-result-object p1

    .line 501
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    const-string v1, "QD_BACKUP.png"

    const/4 v2, 0x6

    const/4 v3, 0x2

    invoke-interface {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getFile(Ljava/lang/String;II)Ljava/io/File;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 503
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v4

    invoke-interface {v4, v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->delete(Ljava/io/File;)Z

    :cond_0
    if-eqz p1, :cond_1

    .line 507
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    invoke-interface {v0, p1, v1, v2, v3}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->save(Ljava/io/InputStream;Ljava/lang/String;II)Landroid/net/Uri;

    .line 510
    :try_start_0
    invoke-virtual {p1}, Ljava/io/FileInputStream;->close()V
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :cond_1
    return-void
.end method

.method public deleteQd(Ljava/lang/String;)V
    .locals 1

    .line 470
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->getItemIndex(Ljava/lang/String;)I

    move-result p1

    const/4 v0, -0x1

    if-eq p1, v0, :cond_0

    .line 473
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDeletedItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->clearDeletedItem(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V

    .line 474
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->getItem(I)Lcz/acrobits/softphone/quickdial/QuickDialItem;

    move-result-object v0

    .line 475
    invoke-virtual {v0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->clone()Lcz/acrobits/softphone/quickdial/QuickDialItem;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDeletedItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    .line 476
    iput p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDeletedItemPosition:I

    .line 477
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->backupQdPhoto(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V

    .line 478
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDeletedItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-static {p1}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->deleteQuickDial(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V

    .line 479
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->save()V

    .line 480
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mAdapter:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    iget v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDeletedItemPosition:I

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->notifyItemRemoved(I)V

    .line 481
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v0, Lcz/acrobits/softphone/quickdial/QuickDialFragment$$ExternalSyntheticLambda5;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/quickdial/QuickDialFragment;)V

    invoke-virtual {p1, v0}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    .line 482
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->updateEmptyViewState()V

    :cond_0
    return-void
.end method

.method protected deleteSelectedItems()V
    .locals 0

    return-void
.end method

.method protected getAdapter()Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;
    .locals 1

    .line 592
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mAdapter:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    return-object v0
.end method

.method public getDefaultMode()I
    .locals 1

    .line 599
    iget v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDefaultMode:I

    return v0
.end method

.method protected getEditModeType()I
    .locals 1

    const/4 v0, 0x2

    return v0
.end method

.method protected getEventForId(I)Lcz/acrobits/libsoftphone/event/RemoteUser;
    .locals 0

    const/4 p1, 0x0

    return-object p1
.end method

.method protected getSoftInputMode()I
    .locals 1

    const/16 v0, 0x20

    return v0
.end method

.method public synthetic lambda$confirmImporting$2$cz-acrobits-softphone-quickdial-QuickDialFragment(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 321
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->tryToImportFavouriteContacts()V

    return-void
.end method

.method public synthetic lambda$deleteQd$5$cz-acrobits-softphone-quickdial-QuickDialFragment()V
    .locals 1

    .line 481
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDeletedItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->showDeleteUndo(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V

    return-void
.end method

.method public synthetic lambda$onCreateView$0$cz-acrobits-softphone-quickdial-QuickDialFragment(Landroid/view/View;)V
    .locals 0

    .line 110
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->openAddQuickDial()V

    return-void
.end method

.method public synthetic lambda$onCreateView$1$cz-acrobits-softphone-quickdial-QuickDialFragment(Landroid/view/View;)V
    .locals 0

    .line 114
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->openAddQuickDial()V

    return-void
.end method

.method public synthetic lambda$showDeleteUndo$3$cz-acrobits-softphone-quickdial-QuickDialFragment(Landroid/view/View;)V
    .locals 0

    .line 358
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->undoDelete()V

    return-void
.end method

.method public synthetic lambda$showDeleteUndo$4$cz-acrobits-softphone-quickdial-QuickDialFragment(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V
    .locals 3

    .line 357
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->getView()Landroid/view/View;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->quickdial_entry_deleted:I

    const/4 v2, 0x0

    invoke-static {v0, v1, v2}, Lcom/google/android/material/snackbar/Snackbar;->make(Landroid/view/View;II)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->undo:I

    new-instance v2, Lcz/acrobits/softphone/quickdial/QuickDialFragment$$ExternalSyntheticLambda3;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/quickdial/QuickDialFragment;)V

    .line 358
    invoke-virtual {v0, v1, v2}, Lcom/google/android/material/snackbar/Snackbar;->setAction(ILandroid/view/View$OnClickListener;)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/quickdial/QuickDialFragment$1;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialFragment$1;-><init>(Lcz/acrobits/softphone/quickdial/QuickDialFragment;Lcz/acrobits/softphone/quickdial/QuickDialItem;)V

    .line 359
    invoke-virtual {v0, v1}, Lcom/google/android/material/snackbar/Snackbar;->addCallback(Lcom/google/android/material/snackbar/BaseTransientBottomBar$BaseCallback;)Lcom/google/android/material/snackbar/BaseTransientBottomBar;

    move-result-object p1

    check-cast p1, Lcom/google/android/material/snackbar/Snackbar;

    .line 378
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->applyFontToSnackbar(Lcom/google/android/material/snackbar/Snackbar;)V

    .line 379
    invoke-virtual {p1}, Lcom/google/android/material/snackbar/Snackbar;->show()V

    return-void
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 90
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/EditModeFragment;->onCreate(Landroid/os/Bundle;)V

    const/4 p1, 0x0

    .line 91
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->clearDeletedItem(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V

    const/4 p1, 0x1

    .line 92
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->setHasOptionsMenu(Z)V

    .line 94
    new-instance p1, Landroidx/activity/result/contract/ActivityResultContracts$RequestPermission;

    invoke-direct {p1}, Landroidx/activity/result/contract/ActivityResultContracts$RequestPermission;-><init>()V

    new-instance v0, Lcz/acrobits/softphone/quickdial/QuickDialFragment$$ExternalSyntheticLambda4;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/quickdial/QuickDialFragment;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mPermissionRequestLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-void
.end method

.method public onCreateOptionsMenu(Landroid/view/Menu;Landroid/view/MenuInflater;)V
    .locals 4

    .line 164
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mOptionsMenuString:Ljava/lang/String;

    const/high16 v1, 0x30000

    const/4 v2, 0x2

    const/4 v3, 0x0

    invoke-interface {p1, v1, v2, v3, v0}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 166
    sget-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ADDRESS_BOOK:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->isContactSourceConfigured(Lcz/acrobits/libsoftphone/contacts/ContactSource;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 167
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->importFavorites:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 168
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->showQuickDialEdit()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x3

    .line 170
    sget v2, Lcz/acrobits/gui/softphone/R$string;->import_fav:I

    invoke-interface {p1, v1, v0, v3, v2}, Landroid/view/Menu;->add(IIII)Landroid/view/MenuItem;

    .line 173
    :cond_0
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/app/EditModeFragment;->onCreateOptionsMenu(Landroid/view/Menu;Landroid/view/MenuInflater;)V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 1

    .line 107
    sget p3, Lcz/acrobits/gui/softphone/R$layout;->fragment_quickdial:I

    const/4 v0, 0x0

    invoke-virtual {p1, p3, p2, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 109
    sget p2, Lcz/acrobits/gui/softphone/R$id;->action_button:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    iput-object p2, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mAddQdButton:Landroid/view/View;

    .line 110
    new-instance p3, Lcz/acrobits/softphone/quickdial/QuickDialFragment$$ExternalSyntheticLambda1;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/quickdial/QuickDialFragment;)V

    invoke-virtual {p2, p3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 111
    iget-object p2, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mAddQdButton:Landroid/view/View;

    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->showQuickDialEdit()Z

    move-result p3

    if-eqz p3, :cond_0

    move p3, v0

    goto :goto_0

    :cond_0
    const/16 p3, 0x8

    :goto_0
    invoke-virtual {p2, p3}, Landroid/view/View;->setVisibility(I)V

    .line 113
    sget p2, Lcz/acrobits/gui/softphone/R$id;->no_qd_view:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/view/ViewGroup;

    iput-object p2, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mEmptyView:Landroid/view/ViewGroup;

    .line 114
    sget p2, Lcz/acrobits/gui/softphone/R$id;->no_qd_textview:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    new-instance p3, Lcz/acrobits/softphone/quickdial/QuickDialFragment$$ExternalSyntheticLambda2;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/quickdial/QuickDialFragment;)V

    invoke-virtual {p2, p3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 115
    sget p2, Lcz/acrobits/gui/softphone/R$id;->qd_recycler:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroidx/recyclerview/widget/RecyclerView;

    iput-object p2, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mQuickDialRecycler:Landroidx/recyclerview/widget/RecyclerView;

    .line 116
    invoke-virtual {p2, v0}, Landroidx/recyclerview/widget/RecyclerView;->setHasFixedSize(Z)V

    .line 118
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getLastUsedQDMode()I

    move-result p2

    iput p2, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDefaultMode:I

    .line 119
    iget-object p3, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mQuickDialRecycler:Landroidx/recyclerview/widget/RecyclerView;

    invoke-direct {p0, p2}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->getLayoutManager(I)Landroidx/recyclerview/widget/RecyclerView$LayoutManager;

    move-result-object p2

    invoke-virtual {p3, p2}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    .line 120
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->requireContext()Landroid/content/Context;

    move-result-object p2

    invoke-static {p2}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object p2

    .line 121
    new-instance p3, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    invoke-direct {p3, p0, p2}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;-><init>(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$EditListener;Lcz/acrobits/imageloader/ImageLoader;)V

    iput-object p3, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mAdapter:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    .line 122
    iget p2, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDefaultMode:I

    invoke-virtual {p3, p2}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->setMode(I)V

    .line 123
    iget-object p2, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mQuickDialRecycler:Landroidx/recyclerview/widget/RecyclerView;

    iget-object p3, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mAdapter:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    invoke-virtual {p2, p3}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 124
    new-instance p2, Lcz/acrobits/softphone/quickdial/DragCallback;

    iget-object p3, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mAdapter:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    invoke-direct {p2, p3}, Lcz/acrobits/softphone/quickdial/DragCallback;-><init>(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;)V

    iput-object p2, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDragCallback:Lcz/acrobits/softphone/quickdial/DragCallback;

    .line 125
    new-instance p2, Landroidx/recyclerview/widget/ItemTouchHelper;

    iget-object p3, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDragCallback:Lcz/acrobits/softphone/quickdial/DragCallback;

    invoke-direct {p2, p3}, Landroidx/recyclerview/widget/ItemTouchHelper;-><init>(Landroidx/recyclerview/widget/ItemTouchHelper$Callback;)V

    iput-object p2, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mTouchHelper:Landroidx/recyclerview/widget/ItemTouchHelper;

    .line 126
    iget-object p3, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mQuickDialRecycler:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {p2, p3}, Landroidx/recyclerview/widget/ItemTouchHelper;->attachToRecyclerView(Landroidx/recyclerview/widget/RecyclerView;)V

    .line 127
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->getQuickDialStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object p2

    invoke-virtual {p2, p0}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->registerCallback(Lcz/acrobits/softphone/quickdial/QuickDialStorage$ChangeCallback;)V

    .line 128
    invoke-static {p0}, Lcz/acrobits/settings/AccountAdapter;->addOnAccountsChangedListener(Lcz/acrobits/settings/AccountAdapter$OnAccountsChanged;)V

    .line 129
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->updateEmptyViewState()V

    return-object p1
.end method

.method public onDestroyView()V
    .locals 0

    .line 138
    invoke-super {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->onDestroyView()V

    .line 139
    invoke-static {p0}, Lcz/acrobits/settings/AccountAdapter;->removeOnAccountsChangedListener(Lcz/acrobits/settings/AccountAdapter$OnAccountsChanged;)V

    .line 140
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->unsubscribe()V

    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 190
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const/4 v1, 0x1

    if-eq v0, v1, :cond_2

    const/4 v1, 0x2

    if-eq v0, v1, :cond_1

    const/4 v1, 0x3

    if-eq v0, v1, :cond_0

    goto :goto_0

    .line 199
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->confirmImporting()V

    goto :goto_0

    .line 193
    :cond_1
    iget v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDefaultMode:I

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->setViewMode(ILandroid/view/MenuItem;)V

    goto :goto_0

    .line 196
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->toggleEditMode()V

    .line 202
    :goto_0
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/EditModeFragment;->onContextItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method

.method protected onQDModeChanged(I)V
    .locals 1

    .line 341
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/EditModeFragment;->onQDModeChanged(I)V

    .line 342
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mAdapter:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    if-eqz v0, :cond_0

    .line 343
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->setMode(I)V

    .line 345
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mQuickDialRecycler:Landroidx/recyclerview/widget/RecyclerView;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->getLayoutManager(I)Landroidx/recyclerview/widget/RecyclerView$LayoutManager;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    .line 346
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mQuickDialRecycler:Landroidx/recyclerview/widget/RecyclerView;

    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mAdapter:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    invoke-virtual {p1, v0}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 347
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object p1

    invoke-virtual {p1}, Landroidx/fragment/app/FragmentActivity;->invalidateOptionsMenu()V

    .line 348
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->updateEmptyViewState()V

    return-void
.end method

.method public onStorageChanged()V
    .locals 1

    .line 444
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mAdapter:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->notifyDataSetChanged()V

    .line 445
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->updateEmptyViewState()V

    return-void
.end method

.method public openAddQuickDial()V
    .locals 3

    .line 558
    new-instance v0, Landroid/content/Intent;

    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v1

    const-class v2, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;

    invoke-direct {v0, v1, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const-string v1, "new_item"

    const/4 v2, 0x1

    .line 559
    invoke-virtual {v0, v1, v2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Z)Landroid/content/Intent;

    .line 560
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public openEdit(I)V
    .locals 3

    .line 460
    new-instance v0, Landroid/content/Intent;

    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v1

    const-class v2, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;

    invoke-direct {v0, v1, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const-string v1, "id"

    .line 461
    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;I)Landroid/content/Intent;

    .line 462
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public restoreQdPhoto(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V
    .locals 8

    .line 522
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    const-string v1, "QD_BACKUP.png"

    const/4 v2, 0x6

    const/4 v3, 0x2

    .line 523
    invoke-interface {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getFile(Ljava/lang/String;II)Ljava/io/File;

    move-result-object v1

    .line 525
    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getFileId()Ljava/lang/String;

    move-result-object v4

    invoke-static {v4}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v4

    if-eqz v4, :cond_1

    if-eqz v1, :cond_0

    .line 528
    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->delete(Ljava/io/File;)Z

    :cond_0
    return-void

    :cond_1
    if-nez v1, :cond_2

    const-string v0, "portrait"

    const-string v1, ""

    .line 534
    invoke-virtual {p1, v0, v1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->mergeValue(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    .line 540
    :cond_2
    :try_start_0
    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object v1

    if-eqz v1, :cond_3

    const-string v4, "%s.%s"

    new-array v5, v3, [Ljava/lang/Object;

    const/4 v6, 0x0

    .line 544
    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getFileId()Ljava/lang/String;

    move-result-object v7

    aput-object v7, v5, v6

    const/4 v6, 0x1

    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getFileExt()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v5, v6

    invoke-static {v4, v5}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    .line 545
    invoke-interface {v0, v1, p1, v2, v3}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->save(Landroid/net/Uri;Ljava/lang/String;II)Landroid/net/Uri;

    goto :goto_0

    .line 542
    :cond_3
    new-instance p1, Ljava/io/IOException;

    invoke-direct {p1}, Ljava/io/IOException;-><init>()V

    throw p1
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    move-exception p1

    .line 549
    sget-object v0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Exception while making qd photo backup: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method public setDefaultMode(I)V
    .locals 0

    .line 606
    iput p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDefaultMode:I

    return-void
.end method

.method public setViewMode(ILandroid/view/MenuItem;)V
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x1

    if-nez p1, :cond_0

    move p1, v1

    goto :goto_0

    :cond_0
    move p1, v0

    .line 209
    :goto_0
    iput p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDefaultMode:I

    if-eqz p1, :cond_2

    if-eq p1, v1, :cond_1

    goto :goto_1

    .line 218
    :cond_1
    iput v1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDefaultMode:I

    .line 219
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->quick_dial_mode_grid:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-interface {p2, p1}, Landroid/view/MenuItem;->setTitle(Ljava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 220
    iget p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDefaultMode:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->onQDModeChanged(I)V

    goto :goto_1

    .line 213
    :cond_2
    iput v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDefaultMode:I

    .line 214
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->quick_dial_mode_list:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-interface {p2, p1}, Landroid/view/MenuItem;->setTitle(Ljava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 215
    iget p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDefaultMode:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->onQDModeChanged(I)V

    .line 223
    :goto_1
    iget p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mDefaultMode:I

    invoke-static {p1}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->setLastUsedQDMode(I)V

    return-void
.end method

.method public startDrag(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V
    .locals 1

    .line 492
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->mTouchHelper:Landroidx/recyclerview/widget/ItemTouchHelper;

    invoke-virtual {v0, p1}, Landroidx/recyclerview/widget/ItemTouchHelper;->startDrag(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V

    return-void
.end method
