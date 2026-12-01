.class public final Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;
.super Lcz/acrobits/softphone/app/HomeFragment;
.source "ChimeSettingsFragment.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$Listener;
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$Listener;
.implements Lcz/acrobits/app/ClientFragment;
.implements Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$DialogInterface;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/app/HomeFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$Listener;",
        "Lcz/acrobits/app/ClientFragment<",
        "Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;",
        ">;",
        "Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$DialogInterface<",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0096\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0008\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u00012\u00020\u00022\u00020\u00032\u0008\u0012\u0004\u0012\u00020\u00050\u00042\u0008\u0012\u0004\u0012\u00020\u00070\u0006B\u0005\u00a2\u0006\u0002\u0010\u0008J\u0018\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u0016H\u0016J\n\u0010\u0017\u001a\u0004\u0018\u00010\u0005H\u0016J\u0008\u0010\u0018\u001a\u00020\u0019H\u0014J\u0008\u0010\u001a\u001a\u00020\u001bH\u0002J\u0008\u0010\u001c\u001a\u00020\u001dH\u0016J\u0018\u0010\u001e\u001a\u00020\u001b2\u0006\u0010\u001f\u001a\u00020 2\u0006\u0010!\u001a\u00020\u0007H\u0016J\u0008\u0010\"\u001a\u00020\u001bH\u0016J\u0010\u0010#\u001a\u00020\u001b2\u0006\u0010$\u001a\u00020%H\u0016J&\u0010&\u001a\u0004\u0018\u00010\'2\u0006\u0010(\u001a\u00020)2\u0008\u0010*\u001a\u0004\u0018\u00010\u00162\u0008\u0010+\u001a\u0004\u0018\u00010,H\u0016J\u0008\u0010-\u001a\u00020\u001bH\u0016J\u0010\u0010.\u001a\u00020\u001b2\u0006\u0010!\u001a\u00020\u0007H\u0016J\u0008\u0010/\u001a\u00020\u001bH\u0016J\u001a\u00100\u001a\u00020\u001b2\u0006\u00101\u001a\u00020\'2\u0008\u0010+\u001a\u0004\u0018\u00010,H\u0016J\u0008\u00102\u001a\u00020\u001bH\u0002J\u0010\u00103\u001a\u00020\u001b2\u0006\u00104\u001a\u000205H\u0002J\u0010\u00106\u001a\u00020\u001b2\u0006\u00107\u001a\u000208H\u0002R\u0014\u0010\t\u001a\u0008\u0012\u0004\u0012\u00020\u00070\nX\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u00069"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;",
        "Lcz/acrobits/softphone/app/HomeFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$Listener;",
        "Lcz/acrobits/app/ClientFragment;",
        "Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;",
        "Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$DialogInterface;",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
        "()V",
        "calendarSelectionPicker",
        "Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;",
        "chimeSettingsFragmentPresenter",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;",
        "chimeSettingsFragmentViewMvx",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;",
        "mainDispatcher",
        "Lkotlinx/coroutines/CoroutineScope;",
        "getItemBinding",
        "Landroidx/viewbinding/ViewBinding;",
        "context",
        "Landroid/content/Context;",
        "parent",
        "Landroid/view/ViewGroup;",
        "getParentInterface",
        "getSoftInputMode",
        "",
        "goBack",
        "",
        "isNextPageAvailable",
        "",
        "onBindItemHolder",
        "itemHolder",
        "Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;",
        "item",
        "onCalendarSelectClicked",
        "onCalendarSingInClicked",
        "data",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;",
        "onCreateView",
        "Landroid/view/View;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "savedInstanceState",
        "Landroid/os/Bundle;",
        "onDestroy",
        "onItemSelected",
        "onRequestNextPage",
        "onViewCreated",
        "view",
        "reportChanges",
        "updateAccountData",
        "account",
        "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
        "updateCalendarData",
        "info",
        "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;",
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
.field private calendarSelectionPicker:Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
            ">;"
        }
    .end annotation
.end field

.field private chimeSettingsFragmentPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;

.field private chimeSettingsFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;

.field private final mainDispatcher:Lkotlinx/coroutines/CoroutineScope;


# direct methods
.method public static synthetic $r8$lambda$71h_fjNyY1V1qtSfEqXmSluOSqI(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->onViewCreated$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method public static synthetic $r8$lambda$jJa0t8DRScmg5Z3dl35yDl8tA3c(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->onViewCreated$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 28
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeFragment;-><init>()V

    .line 38
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getMain()Lkotlinx/coroutines/MainCoroutineDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    invoke-static {v0}, Lkotlinx/coroutines/CoroutineScopeKt;->CoroutineScope(Lkotlin/coroutines/CoroutineContext;)Lkotlinx/coroutines/CoroutineScope;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    return-void
.end method

.method public static final synthetic access$getCalendarSelectionPicker$p(Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;)Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;
    .locals 0

    .line 27
    iget-object p0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->calendarSelectionPicker:Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;

    return-object p0
.end method

.method public static final synthetic access$getChimeSettingsFragmentPresenter$p(Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;)Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;
    .locals 0

    .line 27
    iget-object p0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->chimeSettingsFragmentPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;

    return-object p0
.end method

.method public static final synthetic access$getChimeSettingsFragmentViewMvx$p(Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;)Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;
    .locals 0

    .line 27
    iget-object p0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->chimeSettingsFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;

    return-object p0
.end method

.method public static final synthetic access$updateAccountData(Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;Lcz/acrobits/softphone/chime/data/ChimeAccount;)V
    .locals 0

    .line 27
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->updateAccountData(Lcz/acrobits/softphone/chime/data/ChimeAccount;)V

    return-void
.end method

.method public static final synthetic access$updateCalendarData(Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;)V
    .locals 0

    .line 27
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->updateCalendarData(Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;)V

    return-void
.end method

.method private final goBack()V
    .locals 1

    .line 190
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->onDeselected()V

    .line 191
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onCancelClicked()Z

    :cond_0
    return-void
.end method

.method private static final onViewCreated$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 64
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private static final onViewCreated$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 65
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private final reportChanges()V
    .locals 6

    .line 81
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->chimeSettingsFragmentPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;

    const-string v1, "chimeSettingsFragmentPresenter"

    const/4 v2, 0x0

    if-nez v0, :cond_0

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->getUserAccount()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/data/ChimeAccount;

    if-nez v0, :cond_1

    return-void

    .line 82
    :cond_1
    iget-object v3, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->chimeSettingsFragmentPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;

    if-nez v3, :cond_2

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v3, v2

    :cond_2
    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->chimeSettingsFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;

    if-nez v1, :cond_3

    const-string v1, "chimeSettingsFragmentViewMvx"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_3
    move-object v2, v1

    :goto_0
    invoke-interface {v2}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;->getSelectedData()Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;

    move-result-object v1

    invoke-virtual {v3, v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->processUserData(Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;)Ljava/util/List;

    move-result-object v1

    .line 83
    move-object v2, v1

    check-cast v2, Ljava/util/Collection;

    invoke-interface {v2}, Ljava/util/Collection;->isEmpty()Z

    move-result v2

    xor-int/lit8 v2, v2, 0x1

    if-eqz v2, :cond_4

    .line 85
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v2

    if-eqz v2, :cond_4

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeAccount;->getId()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeAccount;->getVersion()J

    move-result-wide v4

    invoke-interface {v2, v3, v4, v5, v1}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onAccountUpdateRequest(Ljava/lang/String;JLjava/util/List;)V

    :cond_4
    return-void
.end method

.method private final updateAccountData(Lcz/acrobits/softphone/chime/data/ChimeAccount;)V
    .locals 8

    .line 93
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->chimeSettingsFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;

    const/4 v1, 0x0

    const-string v2, "chimeSettingsFragmentViewMvx"

    if-nez v0, :cond_0

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_0
    const/4 v3, 0x0

    invoke-interface {v0, v3}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;->showLoadingData(Z)V

    .line 94
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->chimeSettingsFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;

    if-nez v0, :cond_1

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v1, v0

    :goto_0
    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;

    .line 95
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeAccount;->getCloudUsername()Ljava/lang/String;

    move-result-object v3

    .line 96
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeAccount;->getId()Ljava/lang/String;

    move-result-object v4

    .line 97
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeAccount;->getDisplayName()Ljava/lang/String;

    move-result-object v5

    const/4 v6, 0x0

    .line 99
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeAccount;->getJoinAsMuted()Z

    move-result v7

    move-object v2, v0

    .line 94
    invoke-direct/range {v2 .. v7}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;Z)V

    invoke-interface {v1, v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;->displayUserData(Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;)V

    return-void
.end method

.method private final updateCalendarData(Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;)V
    .locals 6

    .line 106
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment$updateCalendarData$1;

    const/4 v2, 0x0

    invoke-direct {v1, p0, p1, v2}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment$updateCalendarData$1;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;Lkotlin/coroutines/Continuation;)V

    move-object v3, v1

    check-cast v3, Lkotlin/jvm/functions/Function2;

    const/4 v1, 0x0

    const/4 v4, 0x3

    const/4 v5, 0x0

    invoke-static/range {v0 .. v5}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method


# virtual methods
.method public getItemBinding(Landroid/content/Context;Landroid/view/ViewGroup;)Landroidx/viewbinding/ViewBinding;
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "parent"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 133
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    const/4 v0, 0x0

    invoke-static {p1, p2, v0}, Lcz/acrobits/gui/softphone/databinding/ChimeSelectCalendraItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeSelectCalendraItemBinding;

    move-result-object p1

    const-string p2, "inflate(LayoutInflater.f\u2026(context), parent, false)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroidx/viewbinding/ViewBinding;

    return-object p1
.end method

.method public getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;
    .locals 2

    .line 179
    const-class v0, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-object v1, p0

    check-cast v1, Landroidx/fragment/app/Fragment;

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    return-object v0
.end method

.method public getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;",
            ">;",
            "Landroidx/fragment/app/Fragment;",
            ")",
            "Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;"
        }
    .end annotation

    .line 27
    invoke-static {p0, p1, p2}, Lcz/acrobits/app/ClientFragment$DefaultImpls;->getParentInterface(Lcz/acrobits/app/ClientFragment;Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    return-object p1
.end method

.method public bridge synthetic getParentInterface()Ljava/lang/Object;
    .locals 1

    .line 27
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    return-object v0
.end method

.method public bridge synthetic getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;
    .locals 0

    .line 27
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object p1

    return-object p1
.end method

.method protected getSoftInputMode()I
    .locals 1

    const/16 v0, 0x20

    return v0
.end method

.method public isNextPageAvailable()Z
    .locals 1

    .line 125
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->calendarSelectionPicker:Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;

    if-nez v0, :cond_0

    const-string v0, "calendarSelectionPicker"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;->hasItems()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    return v0
.end method

.method public onBindItemHolder(Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;)V
    .locals 2

    const-string v0, "itemHolder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "item"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 140
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;->getItemBinding()Landroidx/viewbinding/ViewBinding;

    move-result-object p1

    .line 142
    instance-of v0, p1, Lcz/acrobits/gui/softphone/databinding/ChimeSelectCalendraItemBinding;

    if-eqz v0, :cond_0

    .line 144
    check-cast p1, Lcz/acrobits/gui/softphone/databinding/ChimeSelectCalendraItemBinding;

    iget-object v0, p1, Lcz/acrobits/gui/softphone/databinding/ChimeSelectCalendraItemBinding;->calendarName:Landroid/widget/TextView;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->getName()Ljava/lang/String;

    move-result-object v1

    check-cast v1, Ljava/lang/CharSequence;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 145
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeSelectCalendraItemBinding;->calendarEmail:Landroid/widget/TextView;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->getOwnerAccount()Ljava/lang/String;

    move-result-object p2

    check-cast p2, Ljava/lang/CharSequence;

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    :cond_0
    return-void
.end method

.method public bridge synthetic onBindItemHolder(Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;Ljava/lang/Object;)V
    .locals 0

    .line 27
    check-cast p2, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->onBindItemHolder(Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog$ListItemPickerHolder;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;)V

    return-void
.end method

.method public onCalendarSelectClicked()V
    .locals 3

    .line 161
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->calendarSelectionPicker:Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;

    if-nez v0, :cond_0

    const-string v0, "calendarSelectionPicker"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->getChildFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v1

    const-string v2, "ListItemPickerDialog"

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method

.method public onCalendarSingInClicked(Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;)V
    .locals 4

    const-string v0, "data"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 168
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;->isSignedIn()Z

    move-result v0

    const/4 v1, 0x0

    const-string v2, "chimeSettingsFragmentPresenter"

    const/4 v3, 0x1

    if-ne v0, v3, :cond_1

    .line 170
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->chimeSettingsFragmentPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;

    if-nez v0, :cond_0

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    move-object v1, v0

    :goto_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;->getCalendarType()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    move-result-object p1

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->signOutCalendar(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)V

    goto :goto_2

    :cond_1
    if-nez v0, :cond_3

    .line 171
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->chimeSettingsFragmentPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;

    if-nez v0, :cond_2

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_1

    :cond_2
    move-object v1, v0

    :goto_1
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;->getCalendarType()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    move-result-object p1

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->signInCalendar(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)V

    :cond_3
    :goto_2
    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 0

    const-string p3, "inflater"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 44
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->onSelected()V

    .line 46
    new-instance p3, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvxImpl;

    invoke-direct {p3, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V

    check-cast p3, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->chimeSettingsFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;

    .line 47
    invoke-interface {p3, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 49
    new-instance p1, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;

    move-object p2, p0

    check-cast p2, Landroidx/lifecycle/LifecycleOwner;

    invoke-direct {p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->chimeSettingsFragmentPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;

    .line 50
    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->registerListener(Ljava/lang/Object;)V

    .line 52
    new-instance p1, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;

    invoke-direct {p1}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->calendarSelectionPicker:Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;

    .line 53
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p2

    sget p3, Lcz/acrobits/gui/softphone/R$string;->select_calendar:I

    invoke-virtual {p2, p3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p2

    const-string p3, "getResources().getString(R.string.select_calendar)"

    invoke-static {p2, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/fragment/ListItemPickerDialog;->setTitle(Ljava/lang/String;)V

    .line 55
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->chimeSettingsFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;

    if-nez p1, :cond_0

    const-string p1, "chimeSettingsFragmentViewMvx"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 p1, 0x0

    :cond_0
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public onDestroy()V
    .locals 0

    .line 72
    invoke-super {p0}, Lcz/acrobits/softphone/app/HomeFragment;->onDestroy()V

    .line 73
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->onDeselected()V

    .line 74
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->reportChanges()V

    return-void
.end method

.method public onItemSelected(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;)V
    .locals 1

    const-string v0, "item"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 154
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->chimeSettingsFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;

    if-nez v0, :cond_0

    const-string v0, "chimeSettingsFragmentViewMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;->setCalendarSelected(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;)V

    return-void
.end method

.method public bridge synthetic onItemSelected(Ljava/lang/Object;)V
    .locals 0

    .line 27
    check-cast p1, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->onItemSelected(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;)V

    return-void
.end method

.method public onRequestNextPage()V
    .locals 2

    .line 129
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->chimeSettingsFragmentPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;

    if-nez v0, :cond_0

    const-string v0, "chimeSettingsFragmentPresenter"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment$onRequestNextPage$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment$onRequestNextPage$1;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->getUserCalendars(Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V
    .locals 4

    const-string v0, "view"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 62
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/app/HomeFragment;->onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V

    .line 63
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->chimeSettingsFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;

    const/4 p2, 0x0

    if-nez p1, :cond_0

    const-string p1, "chimeSettingsFragmentViewMvx"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, p2

    :cond_0
    const/4 v0, 0x1

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;->showLoadingData(Z)V

    .line 64
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->chimeSettingsFragmentPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;

    const-string v0, "chimeSettingsFragmentPresenter"

    if-nez p1, :cond_1

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, p2

    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->getUserAccount()Landroidx/lifecycle/LiveData;

    move-result-object p1

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment$onViewCreated$1;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment$onViewCreated$1;-><init>(Ljava/lang/Object;)V

    check-cast v2, Lkotlin/jvm/functions/Function1;

    new-instance v3, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment$$ExternalSyntheticLambda1;

    invoke-direct {v3, v2}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment$$ExternalSyntheticLambda1;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, v1, v3}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 65
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->chimeSettingsFragmentPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;

    if-nez p1, :cond_2

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_2
    move-object p2, p1

    :goto_0
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsPresenter;->getCalendarsInfo()Landroidx/lifecycle/LiveData;

    move-result-object p1

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object p2

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment$onViewCreated$2;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment$onViewCreated$2;-><init>(Ljava/lang/Object;)V

    check-cast v0, Lkotlin/jvm/functions/Function1;

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment$$ExternalSyntheticLambda0;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/chime/fragment/ChimeSettingsFragment$$ExternalSyntheticLambda0;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, p2, v1}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    return-void
.end method
