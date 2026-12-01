.class public final Lcz/acrobits/softphone/message/MessageMediaErrorDialog;
.super Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;
.source "MessageMediaErrorDialog.kt"

# interfaces
.implements Lcz/acrobits/app/ClientFragment;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesAdapter;,
        Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesViewHolder;,
        Lcz/acrobits/softphone/message/MessageMediaErrorDialog$DialogInterface;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;",
        "Lcz/acrobits/app/ClientFragment<",
        "Lcz/acrobits/softphone/message/MessageMediaErrorDialog$DialogInterface;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nMessageMediaErrorDialog.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MessageMediaErrorDialog.kt\ncz/acrobits/softphone/message/MessageMediaErrorDialog\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,182:1\n766#2:183\n857#2,2:184\n1549#2:186\n1620#2,3:187\n*S KotlinDebug\n*F\n+ 1 MessageMediaErrorDialog.kt\ncz/acrobits/softphone/message/MessageMediaErrorDialog\n*L\n85#1:183\n85#1:184,2\n86#1:186\n86#1:187,3\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000T\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0008\u0006\u0018\u00002\u00020\u00012\u0008\u0012\u0004\u0012\u00020\u00030\u0002:\u0003\u001d\u001e\u001fB\u0005\u00a2\u0006\u0002\u0010\u0004J\n\u0010\n\u001a\u0004\u0018\u00010\u0003H\u0016J$\u0010\u000b\u001a\u00020\u000c2\u0006\u0010\r\u001a\u00020\u000e2\u0008\u0010\u000f\u001a\u0004\u0018\u00010\u00102\u0008\u0010\u0011\u001a\u0004\u0018\u00010\u0012H\u0016J\u0010\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u0016H\u0016J\u0016\u0010\u0017\u001a\u00020\u00142\u000c\u0010\u0018\u001a\u0008\u0012\u0004\u0012\u00020\u001a0\u0019H\u0002J\u001a\u0010\u001b\u001a\u00020\u00142\u0006\u0010\u001c\u001a\u00020\u000c2\u0008\u0010\u0011\u001a\u0004\u0018\u00010\u0012H\u0016R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0008X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006 "
    }
    d2 = {
        "Lcz/acrobits/softphone/message/MessageMediaErrorDialog;",
        "Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;",
        "Lcz/acrobits/app/ClientFragment;",
        "Lcz/acrobits/softphone/message/MessageMediaErrorDialog$DialogInterface;",
        "()V",
        "binding",
        "Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorDialogBinding;",
        "maxFileSize",
        "",
        "maxImageSize",
        "getParentInterface",
        "onCreateView",
        "Landroid/view/View;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "savedInstanceState",
        "Landroid/os/Bundle;",
        "onDismiss",
        "",
        "dialog",
        "Landroid/content/DialogInterface;",
        "onMediaItemsUpdate",
        "update",
        "",
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
        "onViewCreated",
        "view",
        "DialogInterface",
        "FilesAdapter",
        "FilesViewHolder",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private binding:Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorDialogBinding;

.field private maxFileSize:I

.field private maxImageSize:I


# direct methods
.method public static synthetic $r8$lambda$Ga-GJlfb_7CshhBXrvxLj9DjNJ8(Lcz/acrobits/softphone/message/MessageMediaErrorDialog;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->onCreateView$lambda$0(Lcz/acrobits/softphone/message/MessageMediaErrorDialog;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$coeNPWD9bAUG3XVIS1E9z0YSjGI(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->onViewCreated$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 23
    invoke-direct {p0}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;-><init>()V

    const/4 v0, -0x1

    .line 27
    iput v0, p0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->maxFileSize:I

    .line 28
    iput v0, p0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->maxImageSize:I

    return-void
.end method

.method public static final synthetic access$getMaxFileSize$p(Lcz/acrobits/softphone/message/MessageMediaErrorDialog;)I
    .locals 0

    .line 23
    iget p0, p0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->maxFileSize:I

    return p0
.end method

.method public static final synthetic access$getMaxImageSize$p(Lcz/acrobits/softphone/message/MessageMediaErrorDialog;)I
    .locals 0

    .line 23
    iget p0, p0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->maxImageSize:I

    return p0
.end method

.method public static final synthetic access$onMediaItemsUpdate(Lcz/acrobits/softphone/message/MessageMediaErrorDialog;Ljava/util/List;)V
    .locals 0

    .line 23
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->onMediaItemsUpdate(Ljava/util/List;)V

    return-void
.end method

.method private static final onCreateView$lambda$0(Lcz/acrobits/softphone/message/MessageMediaErrorDialog;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 36
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->dismiss()V

    return-void
.end method

.method private final onMediaItemsUpdate(Ljava/util/List;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;)V"
        }
    .end annotation

    .line 84
    check-cast p1, Ljava/lang/Iterable;

    .line 183
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/Collection;

    .line 184
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    move-object v2, v1

    check-cast v2, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    .line 85
    invoke-virtual {v2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->getProcessState()Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    move-result-object v2

    sget-object v3, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->ERROR:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    if-ne v2, v3, :cond_1

    const/4 v2, 0x1

    goto :goto_1

    :cond_1
    const/4 v2, 0x0

    :goto_1
    if-eqz v2, :cond_0

    .line 184
    invoke-interface {v0, v1}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 185
    :cond_2
    check-cast v0, Ljava/util/List;

    .line 183
    check-cast v0, Ljava/lang/Iterable;

    .line 186
    new-instance p1, Ljava/util/ArrayList;

    const/16 v1, 0xa

    invoke-static {v0, v1}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v1

    invoke-direct {p1, v1}, Ljava/util/ArrayList;-><init>(I)V

    check-cast p1, Ljava/util/Collection;

    .line 187
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_2
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_3

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    .line 188
    check-cast v1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    .line 86
    invoke-virtual {v1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->getMediaItem()Lcz/acrobits/softphone/message/data/MediaItem;

    move-result-object v1

    .line 188
    invoke-interface {p1, v1}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_2

    .line 189
    :cond_3
    check-cast p1, Ljava/util/List;

    .line 186
    check-cast p1, Ljava/lang/Iterable;

    .line 87
    invoke-static {p1}, Lkotlin/collections/CollectionsKt;->toList(Ljava/lang/Iterable;)Ljava/util/List;

    move-result-object p1

    .line 89
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->binding:Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorDialogBinding;

    if-nez v0, :cond_4

    const-string v0, "binding"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_4
    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorDialogBinding;->dialogItems:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {v0}, Landroidx/recyclerview/widget/RecyclerView;->getAdapter()Landroidx/recyclerview/widget/RecyclerView$Adapter;

    move-result-object v0

    const-string v1, "null cannot be cast to non-null type cz.acrobits.softphone.message.MessageMediaErrorDialog.FilesAdapter"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesAdapter;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesAdapter;->refreshData(Ljava/util/List;)V

    return-void
.end method

.method private static final onViewCreated$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 59
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method


# virtual methods
.method public getParentInterface()Lcz/acrobits/softphone/message/MessageMediaErrorDialog$DialogInterface;
    .locals 2

    .line 69
    const-class v0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$DialogInterface;

    move-object v1, p0

    check-cast v1, Landroidx/fragment/app/Fragment;

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$DialogInterface;

    return-object v0
.end method

.method public getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/message/MessageMediaErrorDialog$DialogInterface;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "Lcz/acrobits/softphone/message/MessageMediaErrorDialog$DialogInterface;",
            ">;",
            "Landroidx/fragment/app/Fragment;",
            ")",
            "Lcz/acrobits/softphone/message/MessageMediaErrorDialog$DialogInterface;"
        }
    .end annotation

    .line 23
    invoke-static {p0, p1, p2}, Lcz/acrobits/app/ClientFragment$DefaultImpls;->getParentInterface(Lcz/acrobits/app/ClientFragment;Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$DialogInterface;

    return-object p1
.end method

.method public bridge synthetic getParentInterface()Ljava/lang/Object;
    .locals 1

    .line 23
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->getParentInterface()Lcz/acrobits/softphone/message/MessageMediaErrorDialog$DialogInterface;

    move-result-object v0

    return-object v0
.end method

.method public bridge synthetic getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;
    .locals 0

    .line 23
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/message/MessageMediaErrorDialog$DialogInterface;

    move-result-object p1

    return-object p1
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 3

    const-string p3, "inflater"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 p3, 0x0

    .line 34
    invoke-static {p1, p2, p3}, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorDialogBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorDialogBinding;

    move-result-object p1

    const-string p2, "inflate(inflater, container, false)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->binding:Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorDialogBinding;

    const/4 p2, 0x0

    const-string p3, "binding"

    if-nez p1, :cond_0

    .line 35
    invoke-static {p3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, p2

    :cond_0
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorDialogBinding;->dialogItems:Landroidx/recyclerview/widget/RecyclerView;

    new-instance v0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesAdapter;

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->binding:Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorDialogBinding;

    if-nez v1, :cond_1

    invoke-static {p3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v1, p2

    :cond_1
    invoke-virtual {v1}, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorDialogBinding;->getRoot()Landroidx/appcompat/widget/LinearLayoutCompat;

    move-result-object v1

    invoke-virtual {v1}, Landroidx/appcompat/widget/LinearLayoutCompat;->getContext()Landroid/content/Context;

    move-result-object v1

    const-string v2, "binding.root.context"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {v0, p0, v1}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$FilesAdapter;-><init>(Lcz/acrobits/softphone/message/MessageMediaErrorDialog;Landroid/content/Context;)V

    check-cast v0, Landroidx/recyclerview/widget/RecyclerView$Adapter;

    invoke-virtual {p1, v0}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 36
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->binding:Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorDialogBinding;

    if-nez p1, :cond_2

    invoke-static {p3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, p2

    :cond_2
    invoke-virtual {p1}, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorDialogBinding;->getRoot()Landroidx/appcompat/widget/LinearLayoutCompat;

    move-result-object p1

    new-instance v0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/MessageMediaErrorDialog;)V

    invoke-virtual {p1, v0}, Landroidx/appcompat/widget/LinearLayoutCompat;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 38
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->binding:Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorDialogBinding;

    if-nez p1, :cond_3

    invoke-static {p3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_3
    move-object p2, p1

    :goto_0
    invoke-virtual {p2}, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorDialogBinding;->getRoot()Landroidx/appcompat/widget/LinearLayoutCompat;

    move-result-object p1

    const-string p2, "binding.root"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroid/view/View;

    return-object p1
.end method

.method public onDismiss(Landroid/content/DialogInterface;)V
    .locals 1

    const-string v0, "dialog"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 76
    invoke-super {p0, p1}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;->onDismiss(Landroid/content/DialogInterface;)V

    .line 77
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->getParentInterface()Lcz/acrobits/softphone/message/MessageMediaErrorDialog$DialogInterface;

    move-result-object p1

    if-eqz p1, :cond_0

    invoke-interface {p1}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$DialogInterface;->onMediaErrorDialogDismiss()V

    :cond_0
    return-void
.end method

.method public onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V
    .locals 4

    const-string v0, "view"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 45
    invoke-super {p0, p1, p2}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;->onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V

    .line 47
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->getParentInterface()Lcz/acrobits/softphone/message/MessageMediaErrorDialog$DialogInterface;

    move-result-object p1

    const/4 p2, 0x0

    if-eqz p1, :cond_0

    invoke-interface {p1}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$DialogInterface;->onShowMediaErrorDialog()Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    move-result-object p1

    goto :goto_0

    :cond_0
    move-object p1, p2

    :goto_0
    if-eqz p1, :cond_1

    .line 48
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->getMaxUploadSize()I

    move-result v0

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    goto :goto_1

    :cond_1
    move-object v0, p2

    :goto_1
    if-eqz p1, :cond_2

    .line 49
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->getMaxImageUploadSize()I

    move-result v1

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    goto :goto_2

    :cond_2
    move-object v1, p2

    :goto_2
    if-nez v0, :cond_3

    if-eqz v1, :cond_6

    :cond_3
    const/4 v2, 0x0

    if-eqz v0, :cond_4

    .line 52
    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v3

    goto :goto_3

    :cond_4
    move v3, v2

    :goto_3
    if-gtz v3, :cond_7

    if-eqz v1, :cond_5

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v2

    :cond_5
    if-gtz v2, :cond_7

    .line 53
    :cond_6
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->dismiss()V

    :cond_7
    if-eqz v0, :cond_9

    .line 55
    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v2

    if-lez v2, :cond_9

    .line 57
    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->maxFileSize:I

    .line 58
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->binding:Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorDialogBinding;

    if-nez v0, :cond_8

    const-string v0, "binding"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_4

    :cond_8
    move-object p2, v0

    :goto_4
    iget-object p2, p2, Lcz/acrobits/gui/softphone/databinding/MessageMediaErrorDialogBinding;->dialogTitle:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v2, Lcz/acrobits/gui/softphone/R$string;->message_media_error_dialog_title:I

    invoke-virtual {v0, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    check-cast v0, Ljava/lang/CharSequence;

    invoke-virtual {p2, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 59
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->getMediaItemsInfoLiveData()Landroidx/lifecycle/LiveData;

    move-result-object p1

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object p2

    new-instance v0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$onViewCreated$1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$onViewCreated$1;-><init>(Ljava/lang/Object;)V

    check-cast v0, Lkotlin/jvm/functions/Function1;

    new-instance v2, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$$ExternalSyntheticLambda1;

    invoke-direct {v2, v0}, Lcz/acrobits/softphone/message/MessageMediaErrorDialog$$ExternalSyntheticLambda1;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, p2, v2}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    :cond_9
    if-eqz v1, :cond_a

    .line 62
    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    if-lez p1, :cond_a

    .line 64
    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/message/MessageMediaErrorDialog;->maxImageSize:I

    :cond_a
    return-void
.end method
