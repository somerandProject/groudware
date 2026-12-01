.class public final Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl;
.super Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.source "SipLogViewMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx<",
        "Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx$Listener;",
        ">;",
        "Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nSipLogViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 SipLogViewMvxImpl.kt\ncz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,110:1\n1851#2,2:111\n*S KotlinDebug\n*F\n+ 1 SipLogViewMvxImpl.kt\ncz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl\n*L\n39#1:111,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\u0008\u0002\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003:\u0001\u0015B\r\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006J\u0010\u0010\u000b\u001a\u00020\u000c2\u0006\u0010\r\u001a\u00020\u000eH\u0016J\u0010\u0010\u000f\u001a\u00020\u000c2\u0006\u0010\u0010\u001a\u00020\u0011H\u0016J\u0012\u0010\u0012\u001a\u0008\u0012\u0004\u0012\u00020\u00140\u0013*\u00020\u0011H\u0002R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0016"
    }
    d2 = {
        "Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl;",
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;",
        "Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx$Listener;",
        "Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "(Landroid/view/LayoutInflater;)V",
        "progressDialog",
        "Landroidx/appcompat/app/AlertDialog;",
        "viewBinding",
        "Lcz/acrobits/gui/databinding/SiplogBinding;",
        "showLoadingProgress",
        "",
        "show",
        "",
        "showLogs",
        "log",
        "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;",
        "toLogList",
        "",
        "",
        "LogListAdapter",
        "GUI_release"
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
.field private final progressDialog:Landroidx/appcompat/app/AlertDialog;

.field private final viewBinding:Lcz/acrobits/gui/databinding/SiplogBinding;


# direct methods
.method public constructor <init>(Landroid/view/LayoutInflater;)V
    .locals 5

    const-string v0, "inflater"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 17
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;-><init>()V

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 21
    invoke-static {p1, v0, v1}, Lcz/acrobits/gui/databinding/SiplogBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/SiplogBinding;

    move-result-object p1

    const-string v1, "inflate(inflater, null, false)"

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl;->viewBinding:Lcz/acrobits/gui/databinding/SiplogBinding;

    .line 28
    invoke-virtual {p1}, Lcz/acrobits/gui/databinding/SiplogBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v1

    check-cast v1, Landroid/view/View;

    invoke-virtual {p0, v1}, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl;->setRootView(Landroid/view/View;)V

    .line 30
    iget-object v1, p1, Lcz/acrobits/gui/databinding/SiplogBinding;->logList:Landroidx/recyclerview/widget/RecyclerView;

    new-instance v2, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter;

    invoke-virtual {p1}, Lcz/acrobits/gui/databinding/SiplogBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v3

    invoke-virtual {v3}, Landroid/widget/LinearLayout;->getContext()Landroid/content/Context;

    move-result-object v3

    const-string v4, "root.context"

    invoke-static {v3, v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {v2, v3}, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter;-><init>(Landroid/content/Context;)V

    check-cast v2, Landroidx/recyclerview/widget/RecyclerView$Adapter;

    invoke-virtual {v1, v2}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 31
    iget-object p1, p1, Lcz/acrobits/gui/databinding/SiplogBinding;->logList:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {p1, v0}, Landroidx/recyclerview/widget/RecyclerView;->setItemAnimator(Landroidx/recyclerview/widget/RecyclerView$ItemAnimator;)V

    .line 35
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object p1

    .line 36
    sget v0, Lcz/acrobits/gui/R$string;->sip_log_loading_title:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 37
    sget v1, Lcz/acrobits/gui/R$string;->sip_log_loading:I

    invoke-virtual {p0, v1}, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl;->getString(I)Ljava/lang/String;

    move-result-object v1

    .line 34
    invoke-static {p1, v0, v1}, Lcz/acrobits/util/ViewUtil;->createProgressDialog(Landroid/content/Context;Ljava/lang/String;Ljava/lang/String;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    const/4 v0, 0x1

    .line 38
    invoke-virtual {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setCancelable(Z)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 39
    new-instance v0, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl;)V

    invoke-virtual {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setOnCancelListener(Landroid/content/DialogInterface$OnCancelListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 40
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    const-string v0, "createProgressDialog(\n  \u2026() } }\n        }.create()"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 34
    iput-object p1, p0, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl;->progressDialog:Landroidx/appcompat/app/AlertDialog;

    return-void
.end method

.method static final lambda$3$lambda$2(Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl;Landroid/content/DialogInterface;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 39
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    const-string p1, "listeners"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Ljava/lang/Iterable;

    .line 111
    invoke-interface {p0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx$Listener;

    .line 39
    invoke-interface {p1}, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx$Listener;->onCancel()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private final toLogList(Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;)Ljava/util/List;
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;",
            ")",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 62
    invoke-virtual {p1}, Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;->getData()Ljava/lang/String;

    move-result-object p1

    move-object v0, p1

    check-cast v0, Ljava/lang/CharSequence;

    const-string p1, "\n"

    filled-new-array {p1}, [Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x6

    const/4 v5, 0x0

    invoke-static/range {v0 .. v5}, Lkotlin/text/StringsKt;->split$default(Ljava/lang/CharSequence;[Ljava/lang/String;ZIILjava/lang/Object;)Ljava/util/List;

    move-result-object p1

    return-object p1
.end method


# virtual methods
.method public showLoadingProgress(Z)V
    .locals 0

    if-eqz p1, :cond_0

    .line 48
    iget-object p1, p0, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl;->progressDialog:Landroidx/appcompat/app/AlertDialog;

    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    goto :goto_0

    .line 50
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl;->progressDialog:Landroidx/appcompat/app/AlertDialog;

    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->dismiss()V

    :goto_0
    return-void
.end method

.method public showLogs(Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;)V
    .locals 2

    const-string v0, "log"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 57
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl;->viewBinding:Lcz/acrobits/gui/databinding/SiplogBinding;

    iget-object v0, v0, Lcz/acrobits/gui/databinding/SiplogBinding;->logList:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {v0}, Landroidx/recyclerview/widget/RecyclerView;->getAdapter()Landroidx/recyclerview/widget/RecyclerView$Adapter;

    move-result-object v0

    const-string v1, "null cannot be cast to non-null type cz.acrobits.forms.activity.mvxview.SipLogViewMvxImpl.LogListAdapter"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter;

    .line 58
    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl;->toLogList(Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;)Ljava/util/List;

    move-result-object p1

    check-cast p1, Ljava/util/Collection;

    invoke-virtual {v0, p1}, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl$LogListAdapter;->refreshData(Ljava/util/Collection;)V

    return-void
.end method
