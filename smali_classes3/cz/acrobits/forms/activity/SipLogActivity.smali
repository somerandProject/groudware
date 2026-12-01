.class public final Lcz/acrobits/forms/activity/SipLogActivity;
.super Lcz/acrobits/forms/activity/Activity;
.source "SipLogActivity.kt"

# interfaces
.implements Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx$Listener;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nSipLogActivity.kt\nKotlin\n*S Kotlin\n*F\n+ 1 SipLogActivity.kt\ncz/acrobits/forms/activity/SipLogActivity\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,85:1\n800#2,11:86\n1#3:97\n*S KotlinDebug\n*F\n+ 1 SipLogActivity.kt\ncz/acrobits/forms/activity/SipLogActivity\n*L\n82#1:86,11\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000J\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u00012\u00020\u0002B\u0005\u00a2\u0006\u0002\u0010\u0003J\u0008\u0010\u0008\u001a\u00020\tH\u0016J\u0012\u0010\n\u001a\u00020\t2\u0008\u0010\u000b\u001a\u0004\u0018\u00010\u000cH\u0014J\u0010\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0010H\u0017J\u001d\u0010\u0011\u001a\u0004\u0018\u00010\t2\u000c\u0010\u0012\u001a\u0008\u0012\u0004\u0012\u00020\u00140\u0013H\u0002\u00a2\u0006\u0002\u0010\u0015J\u0010\u0010\u0016\u001a\u00020\u000e2\u0006\u0010\u0017\u001a\u00020\u0018H\u0017R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0019"
    }
    d2 = {
        "Lcz/acrobits/forms/activity/SipLogActivity;",
        "Lcz/acrobits/forms/activity/Activity;",
        "Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx$Listener;",
        "()V",
        "presenter",
        "Lcz/acrobits/forms/activity/mvxview/LogPresenter;",
        "viewMvx",
        "Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx;",
        "onCancel",
        "",
        "onCreate",
        "savedState",
        "Landroid/os/Bundle;",
        "onCreateOptionsMenu",
        "",
        "menu",
        "Landroid/view/Menu;",
        "onDisplayLogs",
        "logs",
        "",
        "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;",
        "(Ljava/util/List;)Lkotlin/Unit;",
        "onOptionsItemSelected",
        "item",
        "Landroid/view/MenuItem;",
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
.field private presenter:Lcz/acrobits/forms/activity/mvxview/LogPresenter;

.field private viewMvx:Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx;


# direct methods
.method public static synthetic $r8$lambda$HdC1hy5JDHHO3lb63OkE6Mio2Ws(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/forms/activity/SipLogActivity;->onCreate$lambda$2$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method public static synthetic $r8$lambda$pb7XoIeQlFCRzxEcHV840WypNoA(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/forms/activity/SipLogActivity;->onCreate$lambda$2$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 19
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    return-void
.end method

.method public static final synthetic access$onDisplayLogs(Lcz/acrobits/forms/activity/SipLogActivity;Ljava/util/List;)Lkotlin/Unit;
    .locals 0

    .line 19
    invoke-direct {p0, p1}, Lcz/acrobits/forms/activity/SipLogActivity;->onDisplayLogs(Ljava/util/List;)Lkotlin/Unit;

    move-result-object p0

    return-object p0
.end method

.method private static final onCreate$lambda$2$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 38
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private static final onCreate$lambda$2$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 39
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private final onDisplayLogs(Ljava/util/List;)Lkotlin/Unit;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "+",
            "Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;",
            ">;)",
            "Lkotlin/Unit;"
        }
    .end annotation

    .line 81
    check-cast p1, Ljava/lang/Iterable;

    .line 86
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/Collection;

    .line 95
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    instance-of v2, v1, Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData$Sip;

    if-eqz v2, :cond_0

    invoke-interface {v0, v1}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 96
    :cond_1
    check-cast v0, Ljava/util/List;

    .line 83
    invoke-static {v0}, Lkotlin/collections/CollectionsKt;->firstOrNull(Ljava/util/List;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData$Sip;

    const/4 v0, 0x0

    if-eqz p1, :cond_3

    .line 84
    iget-object v1, p0, Lcz/acrobits/forms/activity/SipLogActivity;->viewMvx:Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx;

    if-nez v1, :cond_2

    const-string v1, "viewMvx"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_1

    :cond_2
    move-object v0, v1

    :goto_1
    check-cast p1, Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;

    invoke-interface {v0, p1}, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx;->showLogs(Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider$LogData;)V

    sget-object v0, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    :cond_3
    return-object v0
.end method


# virtual methods
.method public onCancel()V
    .locals 0

    .line 78
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/SipLogActivity;->onBackPressed()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 6

    .line 29
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 31
    new-instance p1, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl;

    invoke-virtual {p0}, Lcz/acrobits/forms/activity/SipLogActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v0

    const-string v1, "layoutInflater"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {p1, v0}, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvxImpl;-><init>(Landroid/view/LayoutInflater;)V

    check-cast p1, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx;

    iput-object p1, p0, Lcz/acrobits/forms/activity/SipLogActivity;->viewMvx:Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx;

    .line 32
    invoke-interface {p1, p0}, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 33
    iget-object p1, p0, Lcz/acrobits/forms/activity/SipLogActivity;->viewMvx:Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx;

    const/4 v0, 0x0

    const-string v1, "viewMvx"

    if-nez p1, :cond_0

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v0

    :cond_0
    invoke-interface {p1}, Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/SipLogActivity;->setContentView(Landroid/view/View;)V

    .line 35
    new-instance p1, Lcz/acrobits/forms/activity/mvxview/LogPresenter;

    move-object v2, p0

    check-cast v2, Landroidx/lifecycle/LifecycleOwner;

    new-instance v3, Lcz/acrobits/forms/SipLogProvider;

    invoke-direct {v3}, Lcz/acrobits/forms/SipLogProvider;-><init>()V

    check-cast v3, Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider;

    invoke-direct {p1, v2, v3}, Lcz/acrobits/forms/activity/mvxview/LogPresenter;-><init>(Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider;)V

    iput-object p1, p0, Lcz/acrobits/forms/activity/SipLogActivity;->presenter:Lcz/acrobits/forms/activity/mvxview/LogPresenter;

    .line 38
    invoke-virtual {p1}, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->getLogs()Landroidx/lifecycle/LiveData;

    move-result-object v3

    new-instance v4, Lcz/acrobits/forms/activity/SipLogActivity$onCreate$1$1;

    invoke-direct {v4, p0}, Lcz/acrobits/forms/activity/SipLogActivity$onCreate$1$1;-><init>(Ljava/lang/Object;)V

    check-cast v4, Lkotlin/jvm/functions/Function1;

    new-instance v5, Lcz/acrobits/forms/activity/SipLogActivity$$ExternalSyntheticLambda0;

    invoke-direct {v5, v4}, Lcz/acrobits/forms/activity/SipLogActivity$$ExternalSyntheticLambda0;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {v3, v2, v5}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 39
    invoke-virtual {p1}, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->getLoadingProgress()Landroidx/lifecycle/LiveData;

    move-result-object v3

    new-instance v4, Lcz/acrobits/forms/activity/SipLogActivity$onCreate$1$2;

    iget-object v5, p0, Lcz/acrobits/forms/activity/SipLogActivity;->viewMvx:Lcz/acrobits/forms/activity/mvxview/SipLogViewMvx;

    if-nez v5, :cond_1

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v0, v5

    :goto_0
    invoke-direct {v4, v0}, Lcz/acrobits/forms/activity/SipLogActivity$onCreate$1$2;-><init>(Ljava/lang/Object;)V

    check-cast v4, Lkotlin/jvm/functions/Function1;

    new-instance v0, Lcz/acrobits/forms/activity/SipLogActivity$$ExternalSyntheticLambda1;

    invoke-direct {v0, v4}, Lcz/acrobits/forms/activity/SipLogActivity$$ExternalSyntheticLambda1;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {v3, v2, v0}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 40
    invoke-virtual {p1}, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->loadLogs()V

    return-void
.end method

.method public onCreateOptionsMenu(Landroid/view/Menu;)Z
    .locals 2

    const-string v0, "menu"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 47
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/SipLogActivity;->getMenuInflater()Landroid/view/MenuInflater;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$menu;->log_menu:I

    invoke-virtual {v0, v1, p1}, Landroid/view/MenuInflater;->inflate(ILandroid/view/Menu;)V

    .line 48
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    const/4 v1, 0x0

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    const/4 p1, 0x1

    return p1
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 7

    const-string v0, "item"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 55
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const/4 v1, 0x1

    const v2, 0x102002c

    if-ne v0, v2, :cond_0

    .line 59
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/SipLogActivity;->onCancel()V

    goto :goto_1

    .line 62
    :cond_0
    sget v2, Lcz/acrobits/gui/R$id;->action_clear:I

    const-string v3, "presenter"

    const/4 v4, 0x0

    if-ne v0, v2, :cond_2

    .line 64
    iget-object p1, p0, Lcz/acrobits/forms/activity/SipLogActivity;->presenter:Lcz/acrobits/forms/activity/mvxview/LogPresenter;

    if-nez p1, :cond_1

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v4, p1

    :goto_0
    invoke-virtual {v4}, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->refreshLogs()V

    goto :goto_1

    .line 67
    :cond_2
    sget v2, Lcz/acrobits/gui/R$id;->action_share:I

    if-ne v0, v2, :cond_4

    .line 69
    iget-object p1, p0, Lcz/acrobits/forms/activity/SipLogActivity;->presenter:Lcz/acrobits/forms/activity/mvxview/LogPresenter;

    if-nez p1, :cond_3

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v4

    :cond_3
    move-object v0, p0

    check-cast v0, Landroid/app/Activity;

    const/4 v2, 0x2

    new-array v3, v2, [Lcz/acrobits/util/ShareLogOption;

    const/4 v5, 0x0

    new-instance v6, Lcz/acrobits/util/SaveLog;

    invoke-direct {v6, v0}, Lcz/acrobits/util/SaveLog;-><init>(Landroid/app/Activity;)V

    check-cast v6, Lcz/acrobits/util/ShareLogOption;

    aput-object v6, v3, v5

    new-instance v5, Lcz/acrobits/util/ReportLog;

    invoke-direct {v5, v0, v4, v2, v4}, Lcz/acrobits/util/ReportLog;-><init>(Landroid/app/Activity;Lcz/acrobits/util/TroubleshootingSetting;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    check-cast v5, Lcz/acrobits/util/ShareLogOption;

    aput-object v5, v3, v1

    invoke-static {v3}, Lkotlin/collections/CollectionsKt;->listOf([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v2

    check-cast v2, Ljava/util/Collection;

    invoke-virtual {p1, v0, v2}, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->shareLogs(Landroid/app/Activity;Ljava/util/Collection;)Z

    move-result p1

    if-nez p1, :cond_5

    .line 70
    sget p1, Lcz/acrobits/gui/R$string;->share_log_failed:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    goto :goto_1

    .line 74
    :cond_4
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result v1

    :cond_5
    :goto_1
    return v1
.end method
