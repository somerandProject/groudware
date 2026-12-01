.class public final Lcz/acrobits/forms/activity/ProviderListActivity;
.super Lcz/acrobits/forms/activity/Activity;
.source "ProviderListActivity.kt"

# interfaces
.implements Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$Listener;
.implements Landroidx/appcompat/widget/SearchView$OnQueryTextListener;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nProviderListActivity.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ProviderListActivity.kt\ncz/acrobits/forms/activity/ProviderListActivity\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,138:1\n1#2:139\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000X\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u000e\n\u0002\u0008\u0003\u0018\u00002\u00020\u00012\u00020\u00022\u00020\u0003B\u0005\u00a2\u0006\u0002\u0010\u0004J\u0012\u0010\u000b\u001a\u00020\u000c2\u0008\u0010\r\u001a\u0004\u0018\u00010\u000eH\u0014J\u0010\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012H\u0017J\u0008\u0010\u0013\u001a\u00020\u000cH\u0016J\u0008\u0010\u0014\u001a\u00020\u000cH\u0016J\u0010\u0010\u0015\u001a\u00020\u00102\u0006\u0010\u0016\u001a\u00020\u0017H\u0017J\u0008\u0010\u0018\u001a\u00020\u000cH\u0002J\u0010\u0010\u0019\u001a\u00020\u000c2\u0006\u0010\u001a\u001a\u00020\u001bH\u0016J\u0008\u0010\u001c\u001a\u00020\u000cH\u0016J\u0012\u0010\u001d\u001a\u00020\u00102\u0008\u0010\u001e\u001a\u0004\u0018\u00010\u001fH\u0016J\u0012\u0010 \u001a\u00020\u00102\u0008\u0010!\u001a\u0004\u0018\u00010\u001fH\u0016R\u0010\u0010\u0005\u001a\u0004\u0018\u00010\u0006X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082.\u00a2\u0006\u0002\n\u0000\u00a8\u0006\""
    }
    d2 = {
        "Lcz/acrobits/forms/activity/ProviderListActivity;",
        "Lcz/acrobits/forms/activity/Activity;",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$Listener;",
        "Landroidx/appcompat/widget/SearchView$OnQueryTextListener;",
        "()V",
        "mSearchView",
        "Landroidx/appcompat/widget/SearchView;",
        "presenter",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;",
        "viewMvx",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx;",
        "onCreate",
        "",
        "savedState",
        "Landroid/os/Bundle;",
        "onCreateOptionsMenu",
        "",
        "menu",
        "Landroid/view/Menu;",
        "onNewGsmAccountClicked",
        "onNewSipAccountClicked",
        "onOptionsItemSelected",
        "item",
        "Landroid/view/MenuItem;",
        "onProviderListUpdate",
        "onProviderSelected",
        "provider",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;",
        "onProvidersRefreshRequested",
        "onQueryTextChange",
        "newText",
        "",
        "onQueryTextSubmit",
        "query",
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
.field private mSearchView:Landroidx/appcompat/widget/SearchView;

.field private presenter:Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;

.field private viewMvx:Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx;


# direct methods
.method public static synthetic $r8$lambda$BGeyYy4_An5yd6PE_cN8AGYAG-E(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/forms/activity/ProviderListActivity;->onCreate$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method public static synthetic $r8$lambda$de92DGRJsMJwpjWp0aKG6bzciWQ(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/forms/activity/ProviderListActivity;->onCreate$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 22
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    return-void
.end method

.method public static final synthetic access$onProviderListUpdate(Lcz/acrobits/forms/activity/ProviderListActivity;)V
    .locals 0

    .line 22
    invoke-direct {p0}, Lcz/acrobits/forms/activity/ProviderListActivity;->onProviderListUpdate()V

    return-void
.end method

.method private static final onCreate$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 39
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private static final onCreate$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 40
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private final onProviderListUpdate()V
    .locals 4

    .line 82
    iget-object v0, p0, Lcz/acrobits/forms/activity/ProviderListActivity;->mSearchView:Landroidx/appcompat/widget/SearchView;

    if-eqz v0, :cond_2

    iget-object v1, p0, Lcz/acrobits/forms/activity/ProviderListActivity;->viewMvx:Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx;

    const/4 v2, 0x0

    if-nez v1, :cond_0

    const-string v1, "viewMvx"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v1, v2

    :cond_0
    iget-object v3, p0, Lcz/acrobits/forms/activity/ProviderListActivity;->presenter:Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;

    if-nez v3, :cond_1

    const-string v3, "presenter"

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v2, v3

    :goto_0
    invoke-virtual {v0}, Landroidx/appcompat/widget/SearchView;->getQuery()Ljava/lang/CharSequence;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v2, v0}, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->searchProviders(Ljava/lang/String;)Ljava/util/List;

    move-result-object v0

    check-cast v0, Ljava/util/Collection;

    invoke-interface {v1, v0}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx;->showProviders(Ljava/util/Collection;)V

    :cond_2
    return-void
.end method


# virtual methods
.method protected onCreate(Landroid/os/Bundle;)V
    .locals 6

    .line 33
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 34
    new-instance p1, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;

    invoke-virtual {p0}, Lcz/acrobits/forms/activity/ProviderListActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v0

    const-string v1, "layoutInflater"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {p1, v0}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;-><init>(Landroid/view/LayoutInflater;)V

    check-cast p1, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx;

    iput-object p1, p0, Lcz/acrobits/forms/activity/ProviderListActivity;->viewMvx:Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx;

    .line 35
    invoke-interface {p1, p0}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 36
    iget-object p1, p0, Lcz/acrobits/forms/activity/ProviderListActivity;->viewMvx:Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx;

    const-string v0, "viewMvx"

    const/4 v1, 0x0

    if-nez p1, :cond_0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v1

    :cond_0
    invoke-interface {p1}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/ProviderListActivity;->setContentView(Landroid/view/View;)V

    .line 38
    new-instance p1, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;

    move-object v2, p0

    check-cast v2, Landroidx/lifecycle/LifecycleOwner;

    invoke-direct {p1, v2}, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    iput-object p1, p0, Lcz/acrobits/forms/activity/ProviderListActivity;->presenter:Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;

    .line 39
    invoke-virtual {p1}, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->getProviderList()Landroidx/lifecycle/LiveData;

    move-result-object p1

    new-instance v3, Lcz/acrobits/forms/activity/ProviderListActivity$onCreate$1;

    invoke-direct {v3, p0}, Lcz/acrobits/forms/activity/ProviderListActivity$onCreate$1;-><init>(Lcz/acrobits/forms/activity/ProviderListActivity;)V

    check-cast v3, Lkotlin/jvm/functions/Function1;

    new-instance v4, Lcz/acrobits/forms/activity/ProviderListActivity$$ExternalSyntheticLambda1;

    invoke-direct {v4, v3}, Lcz/acrobits/forms/activity/ProviderListActivity$$ExternalSyntheticLambda1;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, v2, v4}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 40
    iget-object p1, p0, Lcz/acrobits/forms/activity/ProviderListActivity;->presenter:Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;

    const-string v3, "presenter"

    if-nez p1, :cond_1

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v1

    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->getLoadingProgress()Landroidx/lifecycle/LiveData;

    move-result-object p1

    new-instance v4, Lcz/acrobits/forms/activity/ProviderListActivity$onCreate$2;

    iget-object v5, p0, Lcz/acrobits/forms/activity/ProviderListActivity;->viewMvx:Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx;

    if-nez v5, :cond_2

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v5, v1

    :cond_2
    invoke-direct {v4, v5}, Lcz/acrobits/forms/activity/ProviderListActivity$onCreate$2;-><init>(Ljava/lang/Object;)V

    check-cast v4, Lkotlin/jvm/functions/Function1;

    new-instance v0, Lcz/acrobits/forms/activity/ProviderListActivity$$ExternalSyntheticLambda0;

    invoke-direct {v0, v4}, Lcz/acrobits/forms/activity/ProviderListActivity$$ExternalSyntheticLambda0;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, v2, v0}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 42
    iget-object p1, p0, Lcz/acrobits/forms/activity/ProviderListActivity;->presenter:Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;

    if-nez p1, :cond_3

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_3
    move-object v1, p1

    :goto_0
    invoke-virtual {v1}, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->loadProviders()V

    return-void
.end method

.method public onCreateOptionsMenu(Landroid/view/Menu;)Z
    .locals 3

    const-string v0, "menu"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 48
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/ProviderListActivity;->getMenuInflater()Landroid/view/MenuInflater;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$menu;->search_menu:I

    invoke-virtual {v0, v1, p1}, Landroid/view/MenuInflater;->inflate(ILandroid/view/Menu;)V

    const-string v0, "search"

    .line 50
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/ProviderListActivity;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    const-string v1, "null cannot be cast to non-null type android.app.SearchManager"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Landroid/app/SearchManager;

    .line 52
    sget v1, Lcz/acrobits/gui/R$id;->menu_item_search:I

    invoke-interface {p1, v1}, Landroid/view/Menu;->findItem(I)Landroid/view/MenuItem;

    move-result-object v1

    invoke-interface {v1}, Landroid/view/MenuItem;->getActionView()Landroid/view/View;

    move-result-object v1

    const-string v2, "null cannot be cast to non-null type androidx.appcompat.widget.SearchView"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v1, Landroidx/appcompat/widget/SearchView;

    iput-object v1, p0, Lcz/acrobits/forms/activity/ProviderListActivity;->mSearchView:Landroidx/appcompat/widget/SearchView;

    if-eqz v1, :cond_0

    .line 54
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/ProviderListActivity;->getComponentName()Landroid/content/ComponentName;

    move-result-object v2

    invoke-virtual {v0, v2}, Landroid/app/SearchManager;->getSearchableInfo(Landroid/content/ComponentName;)Landroid/app/SearchableInfo;

    move-result-object v0

    invoke-virtual {v1, v0}, Landroidx/appcompat/widget/SearchView;->setSearchableInfo(Landroid/app/SearchableInfo;)V

    .line 55
    move-object v0, p0

    check-cast v0, Landroidx/appcompat/widget/SearchView$OnQueryTextListener;

    invoke-virtual {v1, v0}, Landroidx/appcompat/widget/SearchView;->setOnQueryTextListener(Landroidx/appcompat/widget/SearchView$OnQueryTextListener;)V

    const/4 v0, 0x0

    .line 56
    invoke-virtual {v1, v0}, Landroidx/appcompat/widget/SearchView;->setSubmitButtonEnabled(Z)V

    .line 57
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v2, Lcz/acrobits/gui/R$string;->search:I

    invoke-virtual {v0, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    check-cast v0, Ljava/lang/CharSequence;

    invoke-virtual {v1, v0}, Landroidx/appcompat/widget/SearchView;->setQueryHint(Ljava/lang/CharSequence;)V

    .line 59
    sget v0, Lcz/acrobits/gui/R$id;->search_src_text:I

    invoke-virtual {v1, v0}, Landroidx/appcompat/widget/SearchView;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    if-eqz v0, :cond_0

    const/4 v1, -0x1

    .line 62
    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setTextColor(I)V

    .line 63
    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setHintTextColor(I)V

    .line 67
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreateOptionsMenu(Landroid/view/Menu;)Z

    move-result p1

    return p1
.end method

.method public onNewGsmAccountClicked()V
    .locals 3

    .line 113
    new-instance v0, Landroid/content/Intent;

    move-object v1, p0

    check-cast v1, Landroid/content/Context;

    const-class v2, Lcz/acrobits/forms/activity/AccountActivity;

    invoke-direct {v0, v1, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const-string v1, "FORM_NAME"

    const-string v2, "newaccount_gsm"

    .line 114
    invoke-virtual {v0, v1, v2}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 115
    sget v1, Lcz/acrobits/gui/R$string;->new_gsm_account:I

    invoke-static {v1}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "LABEL"

    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 117
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/ProviderListActivity;->startActivity(Landroid/content/Intent;)V

    const/4 v0, -0x1

    .line 118
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/ProviderListActivity;->setResult(I)V

    .line 119
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/ProviderListActivity;->finish()V

    return-void
.end method

.method public onNewSipAccountClicked()V
    .locals 3

    .line 103
    move-object v0, p0

    check-cast v0, Landroid/content/Context;

    const/4 v1, 0x0

    const/4 v2, 0x0

    invoke-static {v0, v1, v2}, Lcz/acrobits/forms/activity/AccountActivity;->getAccountActivityIntent(Landroid/content/Context;Ljava/lang/String;I)Landroid/content/Intent;

    move-result-object v0

    .line 104
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/ProviderListActivity;->startActivity(Landroid/content/Intent;)V

    const/4 v0, -0x1

    .line 105
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/ProviderListActivity;->setResult(I)V

    .line 106
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/ProviderListActivity;->finish()V

    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    const-string v0, "item"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 73
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-ne v0, v1, :cond_0

    .line 74
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/ProviderListActivity;->finish()V

    .line 75
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method

.method public onProviderSelected(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;)V
    .locals 3

    const-string v0, "provider"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 130
    new-instance v0, Landroid/content/Intent;

    move-object v1, p0

    check-cast v1, Landroid/content/Context;

    const-class v2, Lcz/acrobits/forms/activity/AccountActivity;

    invoke-direct {v0, v1, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 131
    invoke-virtual {p1}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;->getXml()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/AccountUtil;->getAccountWithTemplateDefaults(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v1

    const/4 v2, 0x0

    invoke-virtual {v1, v2}, Lcz/acrobits/libsoftphone/account/AccountXml;->toString(Z)Ljava/lang/String;

    move-result-object v1

    const-string v2, "ACCOUNT_XML"

    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 132
    invoke-virtual {p1}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;->getJson()Ljava/lang/String;

    move-result-object v1

    const-string v2, "FORM_JSON"

    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 133
    new-instance v1, Lcz/acrobits/ali/Json;

    invoke-virtual {p1}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;->getTitle()Ljava/lang/String;

    move-result-object p1

    invoke-direct {v1, p1}, Lcz/acrobits/ali/Json;-><init>(Ljava/lang/String;)V

    invoke-virtual {v1}, Lcz/acrobits/ali/Json;->toString()Ljava/lang/String;

    move-result-object p1

    const-string v1, "LABEL"

    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 135
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/ProviderListActivity;->startActivity(Landroid/content/Intent;)V

    .line 136
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/ProviderListActivity;->finish()V

    return-void
.end method

.method public onProvidersRefreshRequested()V
    .locals 1

    .line 123
    iget-object v0, p0, Lcz/acrobits/forms/activity/ProviderListActivity;->presenter:Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;

    if-nez v0, :cond_0

    const-string v0, "presenter"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->loadProviders()V

    return-void
.end method

.method public onQueryTextChange(Ljava/lang/String;)Z
    .locals 4

    .line 89
    iget-object v0, p0, Lcz/acrobits/forms/activity/ProviderListActivity;->presenter:Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;

    const-string v1, "presenter"

    const/4 v2, 0x0

    if-nez v0, :cond_0

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->getLoadingProgress()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-nez v0, :cond_3

    .line 90
    iget-object v0, p0, Lcz/acrobits/forms/activity/ProviderListActivity;->viewMvx:Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx;

    if-nez v0, :cond_1

    const-string v0, "viewMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_1
    iget-object v3, p0, Lcz/acrobits/forms/activity/ProviderListActivity;->presenter:Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;

    if-nez v3, :cond_2

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_2
    move-object v2, v3

    :goto_0
    invoke-virtual {v2, p1}, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->searchProviders(Ljava/lang/String;)Ljava/util/List;

    move-result-object p1

    check-cast p1, Ljava/util/Collection;

    invoke-interface {v0, p1}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx;->showProviders(Ljava/util/Collection;)V

    :cond_3
    const/4 p1, 0x1

    return p1
.end method

.method public onQueryTextSubmit(Ljava/lang/String;)Z
    .locals 0

    const/4 p1, 0x0

    return p1
.end method
