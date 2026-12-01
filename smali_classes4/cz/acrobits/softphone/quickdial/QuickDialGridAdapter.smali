.class public Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;
.super Landroidx/recyclerview/widget/RecyclerView$Adapter;
.source "QuickDialGridAdapter.java"

# interfaces
.implements Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;
.implements Lcz/acrobits/softphone/quickdial/QuickDialStorage$ChangeCallback;
.implements Landroidx/lifecycle/LifecycleObserver;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$EditListener;,
        Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/recyclerview/widget/RecyclerView$Adapter<",
        "Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;",
        ">;",
        "Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;",
        "Lcz/acrobits/softphone/quickdial/QuickDialStorage$ChangeCallback;",
        "Landroidx/lifecycle/LifecycleObserver;"
    }
.end annotation


# static fields
.field public static final NUMBER_LINES_OF_NAME:I = 0x2


# instance fields
.field private final mEditListener:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$EditListener;

.field private mEditMode:Z

.field mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field private mMode:I


# direct methods
.method static bridge synthetic -$$Nest$fgetmEditListener(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;)Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$EditListener;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->mEditListener:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$EditListener;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmEditMode(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->mEditMode:Z

    return p0
.end method

.method static bridge synthetic -$$Nest$mdeleteQd(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;Ljava/lang/String;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->deleteQd(Ljava/lang/String;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$mopenEdit(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;I)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->openEdit(I)V

    return-void
.end method

.method static bridge synthetic -$$Nest$mperformAction(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;Lcz/acrobits/libsoftphone/data/DialActionSet;)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->performAction(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$EditListener;Lcz/acrobits/imageloader/ImageLoader;)V
    .locals 1

    .line 48
    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$Adapter;-><init>()V

    const/4 v0, 0x0

    .line 41
    iput-boolean v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->mEditMode:Z

    .line 49
    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->mEditListener:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$EditListener;

    .line 50
    iput-object p2, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    return-void
.end method

.method private deleteQd(Ljava/lang/String;)V
    .locals 1

    .line 270
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->mEditListener:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$EditListener;

    if-eqz v0, :cond_0

    .line 271
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$EditListener;->deleteQd(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method private loadQDPhoto(Lcz/acrobits/softphone/quickdial/QuickDialItem;Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;)V
    .locals 2

    .line 107
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    invoke-static {p2}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v1, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v1, p2}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;)V

    const/4 p2, 0x0

    invoke-interface {v0, p1, p2, v1}, Lcz/acrobits/imageloader/ImageLoader;->loadQuickDialAvatar(Lcz/acrobits/softphone/quickdial/QuickDialItem;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    return-void
.end method

.method private openEdit(I)V
    .locals 1

    .line 262
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->mEditListener:Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$EditListener;

    if-eqz v0, :cond_0

    .line 263
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$EditListener;->openEdit(I)V

    :cond_0
    return-void
.end method

.method private performAction(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;Lcz/acrobits/libsoftphone/data/DialActionSet;)V
    .locals 2

    .line 252
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v0

    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->getAdapterPosition()I

    move-result p1

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->getItem(I)Lcz/acrobits/softphone/quickdial/QuickDialItem;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 254
    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->isClosed()Z

    move-result v0

    if-nez v0, :cond_0

    .line 255
    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getUri()Ljava/lang/String;

    move-result-object p1

    const/4 v0, 0x0

    const-string v1, "contact_detail"

    invoke-static {p1, p2, v1, v0}, Lcz/acrobits/softphone/util/Utils;->performCallAction(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Z

    :cond_0
    return-void
.end method


# virtual methods
.method public getItem(I)Lcz/acrobits/softphone/quickdial/QuickDialItem;
    .locals 1

    .line 122
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->getItem(I)Lcz/acrobits/softphone/quickdial/QuickDialItem;

    move-result-object p1

    return-object p1
.end method

.method public getItemCount()I
    .locals 1

    .line 115
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->getItemCount()I

    move-result v0

    return v0
.end method

.method public getSelectedEvents()Ljava/util/Collection;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Collection<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation

    .line 130
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    return-object v0
.end method

.method public isEditMode()Z
    .locals 1

    .line 137
    iget-boolean v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->mEditMode:Z

    return v0
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 32
    check-cast p1, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->onBindViewHolder(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;I)V
    .locals 3

    .line 69
    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->getItem(I)Lcz/acrobits/softphone/quickdial/QuickDialItem;

    move-result-object p2

    .line 70
    invoke-virtual {p2}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getId()Ljava/lang/String;

    move-result-object v0

    iput-object v0, p1, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->mQdItemId:Ljava/lang/String;

    .line 71
    iget-object v0, p1, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->mName:Landroid/widget/TextView;

    invoke-virtual {p2}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getDisplayName()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 72
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->isEditMode()Z

    move-result v0

    invoke-virtual {p2}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getItemPriority()I

    move-result v1

    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v2

    iget v2, v2, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->priority:I

    if-gt v1, v2, :cond_0

    const/4 v1, 0x1

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    invoke-static {p1, v0, v1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->-$$Nest$mtoggleEditMode(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;ZZ)V

    .line 73
    invoke-virtual {p0, p2, p1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->setPhoto(Lcz/acrobits/softphone/quickdial/QuickDialItem;Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;)V

    const/4 v0, 0x0

    .line 76
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->enableBlf:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Boolean;

    invoke-virtual {v1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v1

    if-eqz v1, :cond_1

    .line 78
    invoke-virtual {p2}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getBusyLampFieldAccount()Ljava/lang/String;

    move-result-object v0

    .line 80
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_1

    .line 81
    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->getItemView()Lcz/acrobits/softphone/quickdial/QuickDialItemView;

    move-result-object v1

    invoke-virtual {p2}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getUri()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {v1, v0, p2}, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->subscribe(Ljava/lang/String;Ljava/lang/String;)V

    .line 84
    :cond_1
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p2

    if-eqz p2, :cond_2

    .line 85
    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->getItemView()Lcz/acrobits/softphone/quickdial/QuickDialItemView;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->unsubscribe()V

    :cond_2
    return-void
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 32
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;

    move-result-object p1

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;
    .locals 1

    .line 59
    new-instance p1, Lcz/acrobits/softphone/quickdial/QuickDialItemView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object p2

    iget v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->mMode:I

    invoke-direct {p1, p2, v0}, Lcz/acrobits/softphone/quickdial/QuickDialItemView;-><init>(Landroid/content/Context;I)V

    .line 61
    new-instance p2, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;

    invoke-direct {p2, p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;-><init>(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;Landroid/view/View;)V

    return-object p2
.end method

.method public onMove(II)V
    .locals 0

    .line 278
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->notifyItemMoved(II)V

    return-void
.end method

.method public onStorageChanged()V
    .locals 0

    .line 304
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->notifyDataSetChanged()V

    return-void
.end method

.method public bridge synthetic onViewRecycled(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;)V
    .locals 0

    .line 32
    check-cast p1, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->onViewRecycled(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;)V

    return-void
.end method

.method public onViewRecycled(Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;)V
    .locals 0

    .line 312
    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->getItemView()Lcz/acrobits/softphone/quickdial/QuickDialItemView;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->unsubscribe()V

    return-void
.end method

.method public setEditMode(Z)V
    .locals 0

    .line 295
    iput-boolean p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->mEditMode:Z

    .line 296
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->notifyDataSetChanged()V

    return-void
.end method

.method public setMode(I)V
    .locals 0

    .line 144
    iput p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->mMode:I

    return-void
.end method

.method public setPhoto(Lcz/acrobits/softphone/quickdial/QuickDialItem;Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;)V
    .locals 2

    .line 93
    invoke-static {p1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getDefaultAvatarForQuickDial(Lcz/acrobits/softphone/quickdial/QuickDialItem;)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;

    move-result-object v0

    .line 94
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getIconSize()I

    move-result v1

    .line 95
    invoke-static {v0, v1, v1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawableToBitmap(Landroid/graphics/drawable/Drawable;II)Landroid/graphics/Bitmap;

    move-result-object v0

    .line 96
    iget-object v1, p2, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;->mPhoto:Lcz/acrobits/softphone/widget/ContactCircleView;

    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/widget/ContactCircleView;->setBitmap(Landroid/graphics/Bitmap;)V

    .line 98
    invoke-static {p1}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getPhotoFile(Lcz/acrobits/softphone/quickdial/QuickDialItem;)Ljava/io/File;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 100
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter;->loadQDPhoto(Lcz/acrobits/softphone/quickdial/QuickDialItem;Lcz/acrobits/softphone/quickdial/QuickDialGridAdapter$QuickDialViewHolder;)V

    :cond_0
    return-void
.end method
