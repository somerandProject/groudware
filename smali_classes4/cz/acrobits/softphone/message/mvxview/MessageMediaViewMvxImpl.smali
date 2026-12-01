.class public final Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;
.super Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.source "MessageMediaViewMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvx;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;,
        Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaViewHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx<",
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvx;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000@\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0003\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003:\u0002\u0014\u0015B\u0015\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u00a2\u0006\u0002\u0010\u0008J\u0010\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\nH\u0016J\u0016\u0010\u0010\u001a\u00020\u000e2\u000c\u0010\u0011\u001a\u0008\u0012\u0004\u0012\u00020\u00130\u0012H\u0016R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0016"
    }
    d2 = {
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;",
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;",
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvx$Listener;",
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvx;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V",
        "isDisabled",
        "",
        "viewBinding",
        "Lcz/acrobits/gui/softphone/databinding/MessageMediaPreviewViewBinding;",
        "setDisabled",
        "",
        "disabled",
        "showMediaItems",
        "items",
        "",
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
        "MessageMediaAdapter",
        "MessageMediaViewHolder",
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
.field private isDisabled:Z

.field private final viewBinding:Lcz/acrobits/gui/softphone/databinding/MessageMediaPreviewViewBinding;


# direct methods
.method public constructor <init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V
    .locals 2

    const-string v0, "inflater"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "container"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 21
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;-><init>()V

    const/4 v0, 0x1

    .line 24
    invoke-static {p1, p2, v0}, Lcz/acrobits/gui/softphone/databinding/MessageMediaPreviewViewBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/MessageMediaPreviewViewBinding;

    move-result-object p1

    const-string p2, "inflate(inflater, container, true)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;->viewBinding:Lcz/acrobits/gui/softphone/databinding/MessageMediaPreviewViewBinding;

    .line 29
    invoke-virtual {p1}, Lcz/acrobits/gui/softphone/databinding/MessageMediaPreviewViewBinding;->getRoot()Landroidx/constraintlayout/widget/ConstraintLayout;

    move-result-object p2

    check-cast p2, Landroid/view/View;

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;->setRootView(Landroid/view/View;)V

    .line 30
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/MessageMediaPreviewViewBinding;->messageAttachmentsList:Landroidx/recyclerview/widget/RecyclerView;

    new-instance p2, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;->getRootView()Landroid/view/View;

    move-result-object v0

    invoke-virtual {v0}, Landroid/view/View;->getContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "rootView.context"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v1, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$1;-><init>(Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;)V

    check-cast v1, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter$Listener;

    invoke-direct {p2, v0, v1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter$Listener;)V

    check-cast p2, Landroidx/recyclerview/widget/RecyclerView$Adapter;

    invoke-virtual {p1, p2}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    return-void
.end method

.method public static final synthetic access$getListeners(Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;)Ljava/util/Set;
    .locals 0

    .line 21
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$isDisabled$p(Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;)Z
    .locals 0

    .line 21
    iget-boolean p0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;->isDisabled:Z

    return p0
.end method


# virtual methods
.method public setDisabled(Z)V
    .locals 1

    .line 48
    iput-boolean p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;->isDisabled:Z

    .line 49
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;->viewBinding:Lcz/acrobits/gui/softphone/databinding/MessageMediaPreviewViewBinding;

    invoke-virtual {v0}, Lcz/acrobits/gui/softphone/databinding/MessageMediaPreviewViewBinding;->getRoot()Landroidx/constraintlayout/widget/ConstraintLayout;

    move-result-object v0

    if-eqz p1, :cond_0

    const/high16 p1, 0x3f000000    # 0.5f

    goto :goto_0

    :cond_0
    const/high16 p1, 0x3f800000    # 1.0f

    :goto_0
    invoke-virtual {v0, p1}, Landroidx/constraintlayout/widget/ConstraintLayout;->setAlpha(F)V

    return-void
.end method

.method public showMediaItems(Ljava/util/List;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;)V"
        }
    .end annotation

    const-string v0, "items"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 41
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl;->viewBinding:Lcz/acrobits/gui/softphone/databinding/MessageMediaPreviewViewBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/MessageMediaPreviewViewBinding;->messageAttachmentsList:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {v0}, Landroidx/recyclerview/widget/RecyclerView;->getAdapter()Landroidx/recyclerview/widget/RecyclerView$Adapter;

    move-result-object v0

    const-string v1, "null cannot be cast to non-null type cz.acrobits.softphone.message.mvxview.MessageMediaViewMvxImpl.MessageMediaAdapter"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaViewMvxImpl$MessageMediaAdapter;->refreshData(Ljava/util/List;)V

    return-void
.end method
