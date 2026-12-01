.class public final Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;
.super Landroidx/fragment/app/DialogFragment;
.source "ChimeInitializationDialog.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx$Listener;


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000T\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0010\u000b\n\u0000\u0018\u00002\u00020\u00012\u00020\u0002B\u0005\u00a2\u0006\u0002\u0010\u0003J\u0016\u0010\u0008\u001a\u00020\t2\u000c\u0010\n\u001a\u0008\u0012\u0004\u0012\u00020\u000c0\u000bH\u0002J&\u0010\r\u001a\u0004\u0018\u00010\u000e2\u0006\u0010\u000f\u001a\u00020\u00102\u0008\u0010\u0011\u001a\u0004\u0018\u00010\u00122\u0008\u0010\u0013\u001a\u0004\u0018\u00010\u0014H\u0016J\u0010\u0010\u0015\u001a\u00020\t2\u0006\u0010\u0016\u001a\u00020\u0017H\u0016J\u0008\u0010\u0018\u001a\u00020\tH\u0016J\u0010\u0010\u0019\u001a\u00020\t2\u0006\u0010\u001a\u001a\u00020\u001bH\u0002R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u001c"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;",
        "Landroidx/fragment/app/DialogFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx$Listener;",
        "()V",
        "presenter",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;",
        "viewMvx",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx;",
        "onAccountResult",
        "",
        "result",
        "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;",
        "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
        "onCreateView",
        "Landroid/view/View;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "savedInstanceState",
        "Landroid/os/Bundle;",
        "onDisplayNameEdit",
        "displayName",
        "",
        "onRefresh",
        "showLoading",
        "loading",
        "",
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
.field private presenter:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;

.field private viewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx;


# direct methods
.method public static synthetic $r8$lambda$W5QHF-BRIWeG8DuKov7KgHUe1IM(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;->onCreateView$lambda$2$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method public static synthetic $r8$lambda$a5HBdwtp2pLEapmoRX49vLd3gUc(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;->onCreateView$lambda$2$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 15
    invoke-direct {p0}, Landroidx/fragment/app/DialogFragment;-><init>()V

    return-void
.end method

.method public static final synthetic access$onAccountResult(Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;)V
    .locals 0

    .line 15
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;->onAccountResult(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;)V

    return-void
.end method

.method public static final synthetic access$showLoading(Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;Z)V
    .locals 0

    .line 15
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;->showLoading(Z)V

    return-void
.end method

.method private final onAccountResult(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result<",
            "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
            ">;)V"
        }
    .end annotation

    .line 50
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;->getInfo()Lcz/acrobits/softphone/chime/data/StatusInfo;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result v0

    const-string v1, "viewMvx"

    const/4 v2, 0x1

    const/4 v3, 0x0

    if-eqz v0, :cond_4

    .line 52
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;->getData()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/data/ChimeAccount;

    .line 53
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeAccount;->getDisplayName()Ljava/lang/String;

    move-result-object v0

    check-cast v0, Ljava/lang/CharSequence;

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    if-nez v0, :cond_0

    move v0, v2

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    if-ne v0, v2, :cond_2

    .line 55
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;->viewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx;

    if-nez p1, :cond_1

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_1

    :cond_1
    move-object v3, p1

    :goto_1
    invoke-interface {v3}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx;->showDisplayNameEdit()V

    goto :goto_3

    :cond_2
    if-nez v0, :cond_6

    .line 58
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;->presenter:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;

    if-nez v0, :cond_3

    const-string v0, "presenter"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_2

    :cond_3
    move-object v3, v0

    :goto_2
    invoke-virtual {v3, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->saveAccount(Lcz/acrobits/softphone/chime/data/ChimeAccount;)V

    .line 59
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;->dismiss()V

    goto :goto_3

    .line 64
    :cond_4
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;->viewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx;

    if-nez p1, :cond_5

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v3

    :cond_5
    invoke-static {p1, v3, v2, v3}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx$DefaultImpls;->showError$default(Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx;Ljava/lang/String;ILjava/lang/Object;)V

    :cond_6
    :goto_3
    return-void
.end method

.method private static final onCreateView$lambda$2$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 30
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private static final onCreateView$lambda$2$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 31
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private final showLoading(Z)V
    .locals 1

    .line 68
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;->viewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx;

    if-nez v0, :cond_0

    const-string v0, "viewMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx;->showLoading(Z)V

    return-void
.end method


# virtual methods
.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 4

    const-string p3, "inflater"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 25
    new-instance p3, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;

    invoke-direct {p3, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V

    check-cast p3, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;->viewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx;

    .line 26
    new-instance p1, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;

    move-object p2, p0

    check-cast p2, Landroidx/lifecycle/LifecycleOwner;

    invoke-direct {p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;->presenter:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;

    .line 27
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;->viewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx;

    const-string p2, "viewMvx"

    const/4 p3, 0x0

    if-nez p1, :cond_0

    invoke-static {p2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, p3

    :cond_0
    invoke-interface {p1, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 29
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;->presenter:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;

    if-nez p1, :cond_1

    const-string p1, "presenter"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, p3

    .line 30
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->getAccount()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog$onCreateView$1$1;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog$onCreateView$1$1;-><init>(Ljava/lang/Object;)V

    check-cast v2, Lkotlin/jvm/functions/Function1;

    new-instance v3, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog$$ExternalSyntheticLambda0;

    invoke-direct {v3, v2}, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog$$ExternalSyntheticLambda0;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {v0, v1, v3}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 31
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->getFetching()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog$onCreateView$1$2;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog$onCreateView$1$2;-><init>(Ljava/lang/Object;)V

    check-cast v2, Lkotlin/jvm/functions/Function1;

    new-instance v3, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog$$ExternalSyntheticLambda1;

    invoke-direct {v3, v2}, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog$$ExternalSyntheticLambda1;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {v0, v1, v3}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 32
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->initAccount()V

    .line 35
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;->viewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx;

    if-nez p1, :cond_2

    invoke-static {p2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_2
    move-object p3, p1

    :goto_0
    invoke-interface {p3}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public onDisplayNameEdit(Ljava/lang/String;)V
    .locals 1

    const-string v0, "displayName"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 43
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;->presenter:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;

    if-nez v0, :cond_0

    const-string v0, "presenter"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->updateDisplayName(Ljava/lang/String;)V

    return-void
.end method

.method public onRefresh()V
    .locals 1

    .line 39
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeInitializationDialog;->presenter:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;

    if-nez v0, :cond_0

    const-string v0, "presenter"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->initAccount()V

    return-void
.end method
