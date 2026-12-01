.class public Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;
.super Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;
.source "BaseHistoryFragmentViewPresenter.kt"

# interfaces
.implements Lcz/acrobits/softphone/history/model/CallLogModel$Listener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx<",
        "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter$Listener;",
        ">;",
        "Lcz/acrobits/softphone/history/model/CallLogModel$Listener;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nBaseHistoryFragmentViewPresenter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 BaseHistoryFragmentViewPresenter.kt\ncz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,60:1\n1#2:61\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000R\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u0008\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u000b\n\u0002\u0010\u000e\n\u0002\u0008\u0002\u0008\u0016\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003:\u0001\"B\r\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006J\u0014\u0010\r\u001a\u00020\u000e2\u000c\u0010\u000f\u001a\u0008\u0012\u0004\u0012\u00020\u00110\u0010J\u000c\u0010\u0012\u001a\u0008\u0012\u0004\u0012\u00020\u000b0\u0013J\u0006\u0010\u0014\u001a\u00020\u0015J\u000c\u0010\u000c\u001a\u0008\u0012\u0004\u0012\u00020\u000b0\u0013J\u0010\u0010\u0016\u001a\u00020\u000e2\u0006\u0010\u0017\u001a\u00020\u000bH\u0016J\u000e\u0010\u0018\u001a\u00020\u000e2\u0006\u0010\u0019\u001a\u00020\u0011J\u0010\u0010\u001a\u001a\u00020\u000e2\u0006\u0010\u001b\u001a\u00020\u000bH\u0016J\u0006\u0010\u001c\u001a\u00020\u000eJ\u000e\u0010\u001d\u001a\u00020\u000e2\u0006\u0010\u001e\u001a\u00020\u0008J\u000e\u0010\u001f\u001a\u00020\u000e2\u0006\u0010 \u001a\u00020!R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082.\u00a2\u0006\u0002\n\u0000R\u0014\u0010\t\u001a\u0008\u0012\u0004\u0012\u00020\u000b0\nX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u000c\u001a\u0008\u0012\u0004\u0012\u00020\u000b0\nX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006#"
    }
    d2 = {
        "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;",
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;",
        "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter$Listener;",
        "Lcz/acrobits/softphone/history/model/CallLogModel$Listener;",
        "lifecycleOwner",
        "Landroidx/lifecycle/LifecycleOwner;",
        "(Landroidx/lifecycle/LifecycleOwner;)V",
        "baseHistoryModel",
        "Lcz/acrobits/softphone/history/model/BaseHistoryModel;",
        "eventsChangeUpdate",
        "Landroidx/lifecycle/MutableLiveData;",
        "",
        "isLoadingInProgress",
        "deleteSelectedItems",
        "",
        "selectedPositions",
        "",
        "",
        "getEventsChangeUpdate",
        "Landroidx/lifecycle/LiveData;",
        "getModel",
        "Lcz/acrobits/softphone/history/model/CallLogModel;",
        "onEventListChanged",
        "fullReload",
        "onFilterChanged",
        "filter",
        "onLoadInProgress",
        "inProgress",
        "reloadAllEvents",
        "setBaseModel",
        "model",
        "updateQueryString",
        "s",
        "",
        "Listener",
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
.field private baseHistoryModel:Lcz/acrobits/softphone/history/model/BaseHistoryModel;

.field private final eventsChangeUpdate:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field private final isLoadingInProgress:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 1

    const-string v0, "lifecycleOwner"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 11
    invoke-direct {p0, p1}, Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    .line 16
    new-instance p1, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {p1}, Landroidx/lifecycle/MutableLiveData;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;->eventsChangeUpdate:Landroidx/lifecycle/MutableLiveData;

    .line 17
    new-instance p1, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {p1}, Landroidx/lifecycle/MutableLiveData;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;->isLoadingInProgress:Landroidx/lifecycle/MutableLiveData;

    return-void
.end method


# virtual methods
.method public final deleteSelectedItems(Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/Integer;",
            ">;)V"
        }
    .end annotation

    const-string v0, "selectedPositions"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 52
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;->baseHistoryModel:Lcz/acrobits/softphone/history/model/BaseHistoryModel;

    if-nez v0, :cond_0

    const-string v0, "baseHistoryModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/history/model/BaseHistoryModel;->deleteSelectedItems(Ljava/util/List;)V

    return-void
.end method

.method public final getEventsChangeUpdate()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    .line 20
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;->eventsChangeUpdate:Landroidx/lifecycle/MutableLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public final getModel()Lcz/acrobits/softphone/history/model/CallLogModel;
    .locals 1

    .line 40
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;->baseHistoryModel:Lcz/acrobits/softphone/history/model/BaseHistoryModel;

    if-nez v0, :cond_0

    const-string v0, "baseHistoryModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    check-cast v0, Lcz/acrobits/softphone/history/model/CallLogModel;

    return-object v0
.end method

.method public final isLoadingInProgress()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    .line 24
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;->isLoadingInProgress:Landroidx/lifecycle/MutableLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public onEventListChanged(Z)V
    .locals 1

    .line 32
    move-object v0, p0

    check-cast v0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;

    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;->eventsChangeUpdate:Landroidx/lifecycle/MutableLiveData;

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method public final onFilterChanged(I)V
    .locals 1

    .line 48
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;->baseHistoryModel:Lcz/acrobits/softphone/history/model/BaseHistoryModel;

    if-nez v0, :cond_0

    const-string v0, "baseHistoryModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/history/model/BaseHistoryModel;->onFilterChanged(I)V

    return-void
.end method

.method public onLoadInProgress(Z)V
    .locals 1

    .line 36
    move-object v0, p0

    check-cast v0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;

    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;->isLoadingInProgress:Landroidx/lifecycle/MutableLiveData;

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method public final reloadAllEvents()V
    .locals 1

    .line 56
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;->baseHistoryModel:Lcz/acrobits/softphone/history/model/BaseHistoryModel;

    if-nez v0, :cond_0

    const-string v0, "baseHistoryModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0}, Lcz/acrobits/softphone/history/model/BaseHistoryModel;->reloadAllEvents()V

    return-void
.end method

.method public final setBaseModel(Lcz/acrobits/softphone/history/model/BaseHistoryModel;)V
    .locals 1

    const-string v0, "model"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 28
    move-object v0, p0

    check-cast v0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;

    iput-object p1, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;->baseHistoryModel:Lcz/acrobits/softphone/history/model/BaseHistoryModel;

    return-void
.end method

.method public final updateQueryString(Ljava/lang/String;)V
    .locals 1

    const-string v0, "s"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 44
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;->baseHistoryModel:Lcz/acrobits/softphone/history/model/BaseHistoryModel;

    if-nez v0, :cond_0

    const-string v0, "baseHistoryModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/history/model/BaseHistoryModel;->updateQueryString(Ljava/lang/String;)V

    return-void
.end method
