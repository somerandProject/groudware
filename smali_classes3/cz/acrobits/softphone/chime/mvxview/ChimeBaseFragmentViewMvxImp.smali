.class public Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvxImp;
.super Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.source "ChimeBaseFragmentViewMvxImp.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvx;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "<",
        "ListenerType::Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvx$Listener;",
        ">",
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx<",
        "T",
        "ListenerType;",
        ">;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvx;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\u0008\u0016\u0018\u0000*\u0008\u0008\u0000\u0010\u0001*\u00020\u00022\u0008\u0012\u0004\u0012\u0002H\u00010\u00032\u00020\u0004B\r\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u00a2\u0006\u0002\u0010\u0007J\u0010\u0010\u0008\u001a\u00020\u000c2\u0006\u0010\r\u001a\u00020\u000eH\u0016R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0005\u001a\u00020\u0006X\u0084\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\n\u0010\u000b\u00a8\u0006\u000f"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvxImp;",
        "ListenerType",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvx$Listener;",
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvx;",
        "viewBinding",
        "Landroidx/viewbinding/ViewBinding;",
        "(Landroidx/viewbinding/ViewBinding;)V",
        "progressDialog",
        "Landroid/app/ProgressDialog;",
        "getViewBinding",
        "()Landroidx/viewbinding/ViewBinding;",
        "",
        "show",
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
.field private final progressDialog:Landroid/app/ProgressDialog;

.field private final viewBinding:Landroidx/viewbinding/ViewBinding;


# direct methods
.method public constructor <init>(Landroidx/viewbinding/ViewBinding;)V
    .locals 1

    const-string v0, "viewBinding"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 11
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;-><init>()V

    .line 10
    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvxImp;->viewBinding:Landroidx/viewbinding/ViewBinding;

    .line 18
    invoke-interface {p1}, Landroidx/viewbinding/ViewBinding;->getRoot()Landroid/view/View;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvxImp;->setRootView(Landroid/view/View;)V

    .line 19
    new-instance p1, Landroid/app/ProgressDialog;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvxImp;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-direct {p1, v0}, Landroid/app/ProgressDialog;-><init>(Landroid/content/Context;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvxImp;->progressDialog:Landroid/app/ProgressDialog;

    .line 20
    sget v0, Lcz/acrobits/gui/softphone/R$string;->please_wait:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvxImp;->getString(I)Ljava/lang/String;

    move-result-object v0

    check-cast v0, Ljava/lang/CharSequence;

    invoke-virtual {p1, v0}, Landroid/app/ProgressDialog;->setMessage(Ljava/lang/CharSequence;)V

    const/4 v0, 0x0

    .line 21
    invoke-virtual {p1, v0}, Landroid/app/ProgressDialog;->setCancelable(Z)V

    const/4 v0, 0x1

    .line 22
    invoke-virtual {p1, v0}, Landroid/app/ProgressDialog;->setIndeterminate(Z)V

    return-void
.end method


# virtual methods
.method protected final getViewBinding()Landroidx/viewbinding/ViewBinding;
    .locals 1

    .line 10
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvxImp;->viewBinding:Landroidx/viewbinding/ViewBinding;

    return-object v0
.end method

.method public progressDialog(Z)V
    .locals 1

    const/4 v0, 0x1

    if-ne p1, v0, :cond_0

    .line 31
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvxImp;->progressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {p1}, Landroid/app/ProgressDialog;->isShowing()Z

    move-result p1

    if-nez p1, :cond_1

    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvxImp;->progressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {p1}, Landroid/app/ProgressDialog;->show()V

    goto :goto_0

    :cond_0
    if-nez p1, :cond_1

    .line 32
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvxImp;->progressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {p1}, Landroid/app/ProgressDialog;->isShowing()Z

    move-result p1

    if-eqz p1, :cond_1

    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeBaseFragmentViewMvxImp;->progressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {p1}, Landroid/app/ProgressDialog;->dismiss()V

    :cond_1
    :goto_0
    return-void
.end method
