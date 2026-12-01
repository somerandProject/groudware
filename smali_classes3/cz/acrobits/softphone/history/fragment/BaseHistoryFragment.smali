.class public abstract Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;
.super Lcz/acrobits/softphone/app/EditModeFragment;
.source "BaseHistoryFragment.kt"

# interfaces
.implements Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx$Listener;
.implements Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter$Listener;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nBaseHistoryFragment.kt\nKotlin\n*S Kotlin\n*F\n+ 1 BaseHistoryFragment.kt\ncz/acrobits/softphone/history/fragment/BaseHistoryFragment\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,147:1\n1#2:148\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000X\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0008\n\u0002\u0018\u0002\n\u0002\u0008\n\n\u0002\u0010\u000e\n\u0000\u0008&\u0018\u00002\u00020\u00012\u00020\u00022\u00020\u0003B\u0005\u00a2\u0006\u0002\u0010\u0004J\u0008\u0010\t\u001a\u00020\nH\u0014J\u0008\u0010\u000b\u001a\u00020\u000cH\u0014J\u0008\u0010\r\u001a\u00020\u000eH\u0014J\u0012\u0010\u000f\u001a\u0004\u0018\u00010\u00102\u0006\u0010\u0011\u001a\u00020\u000eH\u0014J\u0008\u0010\u0012\u001a\u00020\u000eH\u0014J\u0010\u0010\u0013\u001a\u00020\n2\u0006\u0010\u0014\u001a\u00020\u0015H\u0016J\u0012\u0010\u0016\u001a\u00020\n2\u0008\u0010\u0017\u001a\u0004\u0018\u00010\u0018H\u0016J\u0008\u0010\u0019\u001a\u00020\nH\u0014J\u0010\u0010\u001a\u001a\u00020\n2\u0006\u0010\u001b\u001a\u00020\u0015H\u0004J\u0010\u0010\u001c\u001a\u00020\n2\u0006\u0010\u001d\u001a\u00020\u000eH\u0016J\u0010\u0010\u001e\u001a\u00020\n2\u0006\u0010\u0011\u001a\u00020\u000eH\u0016J\u0018\u0010\u001f\u001a\u00020\n2\u0006\u0010\u0011\u001a\u00020\u000e2\u0006\u0010 \u001a\u00020!H\u0016J\u0010\u0010\"\u001a\u00020\n2\u0006\u0010#\u001a\u00020\u0015H\u0004J\u0008\u0010$\u001a\u00020\nH\u0016J\u0008\u0010%\u001a\u00020\nH\u0014J\u000e\u0010&\u001a\u00020\n2\u0006\u0010\'\u001a\u00020\u0006J\u000e\u0010(\u001a\u00020\n2\u0006\u0010)\u001a\u00020\u0008J\u0010\u0010*\u001a\u00020\n2\u0006\u0010+\u001a\u00020,H\u0016R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082.\u00a2\u0006\u0002\n\u0000\u00a8\u0006-"
    }
    d2 = {
        "Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;",
        "Lcz/acrobits/softphone/app/EditModeFragment;",
        "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx$Listener;",
        "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter$Listener;",
        "()V",
        "baseHistoryFragmentViewMvx",
        "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;",
        "baseHistoryFragmentViewPresenter",
        "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;",
        "deleteSelectedItems",
        "",
        "getAdapter",
        "Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;",
        "getEditModeType",
        "",
        "getEventForId",
        "Lcz/acrobits/libsoftphone/event/RemoteUser;",
        "position",
        "getSoftInputMode",
        "onCheckedChanged",
        "checked",
        "",
        "onCreate",
        "savedState",
        "Landroid/os/Bundle;",
        "onDeselected",
        "onEventListChanged",
        "fullReload",
        "onFilterChanged",
        "filter",
        "onInfoClicked",
        "onInitiateCall",
        "das",
        "Lcz/acrobits/libsoftphone/data/DialActionSet;",
        "onLoadInProgress",
        "inProgress",
        "onReloadHistoryClicked",
        "onSelected",
        "setBaseView",
        "baseViewMvx",
        "setBaseViewPresenter",
        "presenter",
        "updateQueryString",
        "s",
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
.field private baseHistoryFragmentViewMvx:Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;

.field private baseHistoryFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;


# direct methods
.method public static synthetic $r8$lambda$Fhn0-g0B7ECR4E6irEfi96vPrms(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->setBaseViewPresenter$lambda$3$lambda$2(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method public static synthetic $r8$lambda$VZa7AX-O-mjms5m--Xljm3zNUOM(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->setBaseViewPresenter$lambda$3$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 20
    invoke-direct {p0}, Lcz/acrobits/softphone/app/EditModeFragment;-><init>()V

    return-void
.end method

.method private static final setBaseViewPresenter$lambda$3$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 43
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private static final setBaseViewPresenter$lambda$3$lambda$2(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 44
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method


# virtual methods
.method protected deleteSelectedItems()V
    .locals 3

    .line 124
    iget-object v0, p0, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->baseHistoryFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    const-string v0, "baseHistoryFragmentViewPresenter"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_0
    iget-object v2, p0, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->baseHistoryFragmentViewMvx:Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;

    if-nez v2, :cond_1

    const-string v2, "baseHistoryFragmentViewMvx"

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v1, v2

    :goto_0
    invoke-interface {v1}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;->getSelectedEventPositions()Ljava/util/List;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;->deleteSelectedItems(Ljava/util/List;)V

    return-void
.end method

.method protected getAdapter()Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;
    .locals 1

    .line 128
    iget-object v0, p0, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->baseHistoryFragmentViewMvx:Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;

    if-nez v0, :cond_0

    const-string v0, "baseHistoryFragmentViewMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;->getHistoryAdapter()Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;

    move-result-object v0

    return-object v0
.end method

.method protected getEditModeType()I
    .locals 1

    const/4 v0, 0x3

    return v0
.end method

.method protected getEventForId(I)Lcz/acrobits/libsoftphone/event/RemoteUser;
    .locals 1

    .line 141
    iget-object v0, p0, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->baseHistoryFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;

    if-nez v0, :cond_0

    const-string v0, "baseHistoryFragmentViewPresenter"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;->getModel()Lcz/acrobits/softphone/history/model/CallLogModel;

    move-result-object v0

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/history/model/CallLogModel;->getRemoteUserAtPosition(I)Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object p1

    return-object p1
.end method

.method protected getSoftInputMode()I
    .locals 1

    const/16 v0, 0x10

    return v0
.end method

.method public onCheckedChanged(Z)V
    .locals 1

    .line 49
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->getOnCheckedChangedListener()Lcz/acrobits/softphone/app/EditModeFragment$OnGroupCheckedChanged;

    move-result-object v0

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/app/EditModeFragment$OnGroupCheckedChanged;->onGroupCheckedChanged(Z)V

    return-void
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 0

    .line 30
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/EditModeFragment;->onCreate(Landroid/os/Bundle;)V

    const/4 p1, 0x1

    .line 31
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->setHasOptionsMenu(Z)V

    return-void
.end method

.method protected onDeselected()V
    .locals 2

    .line 80
    invoke-super {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->onDeselected()V

    .line 82
    iget-object v0, p0, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->baseHistoryFragmentViewMvx:Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;

    if-eqz v0, :cond_1

    if-nez v0, :cond_0

    const-string v0, "baseHistoryFragmentViewMvx"

    .line 83
    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    const/4 v1, 0x0

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;->updateFilterViewVisibility(Z)V

    :cond_1
    const-class v0, Lcz/acrobits/softphone/util/RecordingPlayer;

    .line 85
    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/util/RecordingPlayer;

    invoke-virtual {v0}, Lcz/acrobits/softphone/util/RecordingPlayer;->stopRecording()V

    return-void
.end method

.method protected final onEventListChanged(Z)V
    .locals 3

    .line 115
    iget-object v0, p0, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->baseHistoryFragmentViewMvx:Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;

    if-eqz v0, :cond_2

    const/4 v1, 0x0

    const-string v2, "baseHistoryFragmentViewMvx"

    if-nez v0, :cond_0

    .line 117
    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_0
    invoke-interface {v0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;->refreshData()V

    if-eqz p1, :cond_2

    .line 119
    iget-object p1, p0, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->baseHistoryFragmentViewMvx:Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;

    if-nez p1, :cond_1

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v1, p1

    :goto_0
    const/4 p1, 0x0

    invoke-interface {v1, p1}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;->smoothScrollToPosition(I)V

    :cond_2
    return-void
.end method

.method public onFilterChanged(I)V
    .locals 1

    .line 101
    iget-object v0, p0, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->baseHistoryFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;

    if-nez v0, :cond_0

    const-string v0, "baseHistoryFragmentViewPresenter"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;->onFilterChanged(I)V

    return-void
.end method

.method public onInfoClicked(I)V
    .locals 0

    .line 145
    move-object p1, p0

    check-cast p1, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;

    return-void
.end method

.method public onInitiateCall(ILcz/acrobits/libsoftphone/data/DialActionSet;)V
    .locals 4

    const-string v0, "das"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 56
    iget-object v0, p0, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->baseHistoryFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;

    const/4 v1, 0x0

    const-string v2, "baseHistoryFragmentViewPresenter"

    if-nez v0, :cond_0

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;->getModel()Lcz/acrobits/softphone/history/model/CallLogModel;

    move-result-object v0

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/history/model/CallLogModel;->getStreamParty(I)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v0

    .line 57
    iget-object v3, p0, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->baseHistoryFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;

    if-nez v3, :cond_1

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v1, v3

    :goto_0
    invoke-virtual {v1}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;->getModel()Lcz/acrobits/softphone/history/model/CallLogModel;

    move-result-object v1

    invoke-interface {v1, p1}, Lcz/acrobits/softphone/history/model/CallLogModel;->getLastDialAccount(I)Ljava/lang/String;

    move-result-object p1

    .line 59
    invoke-static {v0, p1, p2}, Lcz/acrobits/softphone/history/HistoryUtil;->performCallAction(Lcz/acrobits/libsoftphone/event/StreamParty;Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    return-void
.end method

.method protected final onLoadInProgress(Z)V
    .locals 1

    .line 108
    iget-object v0, p0, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->baseHistoryFragmentViewMvx:Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;

    if-nez v0, :cond_0

    const-string v0, "baseHistoryFragmentViewMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;->showLoadInProgress(Z)V

    return-void
.end method

.method public onReloadHistoryClicked()V
    .locals 1

    .line 97
    iget-object v0, p0, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->baseHistoryFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;

    if-nez v0, :cond_0

    const-string v0, "baseHistoryFragmentViewPresenter"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;->reloadAllEvents()V

    return-void
.end method

.method protected onSelected()V
    .locals 2

    .line 66
    invoke-super {p0}, Lcz/acrobits/softphone/app/EditModeFragment;->onSelected()V

    .line 68
    iget-object v0, p0, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->baseHistoryFragmentViewMvx:Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;

    if-eqz v0, :cond_1

    if-nez v0, :cond_0

    const-string v0, "baseHistoryFragmentViewMvx"

    .line 69
    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    const/4 v1, 0x1

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;->updateFilterViewVisibility(Z)V

    :cond_1
    const-class v0, Lcz/acrobits/softphone/call/GuiCallHandler;

    .line 70
    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/call/GuiCallHandler;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/GuiCallHandler;->cancelMissedCallNotifications()V

    const-class v0, Lcz/acrobits/libsoftphone/badge/BadgeService;

    .line 72
    invoke-static {v0}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/badge/BadgeService;

    .line 73
    new-instance v1, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Calls;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Calls;-><init>()V

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Calls;->getAddress()Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    move-result-object v1

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/badge/BadgeService;->clearCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)V

    return-void
.end method

.method public final setBaseView(Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;)V
    .locals 1

    const-string v0, "baseViewMvx"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 35
    move-object v0, p0

    check-cast v0, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;

    iput-object p1, p0, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->baseHistoryFragmentViewMvx:Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;

    return-void
.end method

.method public final setBaseViewPresenter(Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;)V
    .locals 4

    const-string v0, "presenter"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 43
    invoke-virtual {p1}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;->getEventsChangeUpdate()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment$setBaseViewPresenter$1$1;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment$setBaseViewPresenter$1$1;-><init>(Ljava/lang/Object;)V

    check-cast v2, Lkotlin/jvm/functions/Function1;

    new-instance v3, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment$$ExternalSyntheticLambda1;

    invoke-direct {v3, v2}, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment$$ExternalSyntheticLambda1;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {v0, v1, v3}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 44
    invoke-virtual {p1}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;->isLoadingInProgress()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment$setBaseViewPresenter$1$2;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment$setBaseViewPresenter$1$2;-><init>(Ljava/lang/Object;)V

    check-cast v2, Lkotlin/jvm/functions/Function1;

    new-instance v3, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment$$ExternalSyntheticLambda0;

    invoke-direct {v3, v2}, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment$$ExternalSyntheticLambda0;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {v0, v1, v3}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 42
    iput-object p1, p0, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->baseHistoryFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;

    return-void
.end method

.method public updateQueryString(Ljava/lang/String;)V
    .locals 1

    const-string v0, "s"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 92
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->getAdapter()Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;->getSelectedEvents()Ljava/util/Collection;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Collection;->clear()V

    .line 93
    iget-object v0, p0, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->baseHistoryFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;

    if-nez v0, :cond_0

    const-string v0, "baseHistoryFragmentViewPresenter"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;->updateQueryString(Ljava/lang/String;)V

    return-void
.end method
