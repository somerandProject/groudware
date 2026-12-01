.class public final Lcz/acrobits/softphone/history/fragment/HistoryFragment;
.super Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;
.source "HistoryFragment.kt"

# interfaces
.implements Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx$Listener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/history/fragment/HistoryFragment$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nHistoryFragment.kt\nKotlin\n*S Kotlin\n*F\n+ 1 HistoryFragment.kt\ncz/acrobits/softphone/history/fragment/HistoryFragment\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,207:1\n1#2:208\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000l\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0018\u0000 \'2\u00020\u00012\u00020\u0002:\u0001\'B\u0005\u00a2\u0006\u0002\u0010\u0003J\u0006\u0010\n\u001a\u00020\u000bJ\u0008\u0010\u000c\u001a\u00020\rH\u0016J\u0012\u0010\u000e\u001a\u00020\u000b2\u0008\u0010\u000f\u001a\u0004\u0018\u00010\u0010H\u0016J\u0018\u0010\u0011\u001a\u00020\u000b2\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u0015H\u0016J&\u0010\u0016\u001a\u0004\u0018\u00010\u00172\u0006\u0010\u0014\u001a\u00020\u00182\u0008\u0010\u0019\u001a\u0004\u0018\u00010\u001a2\u0008\u0010\u001b\u001a\u0004\u0018\u00010\u0010H\u0016J\u0008\u0010\u001c\u001a\u00020\u000bH\u0014J\u0008\u0010\u001d\u001a\u00020\u000bH\u0016J\u0010\u0010\u001e\u001a\u00020\u000b2\u0006\u0010\u001f\u001a\u00020 H\u0016J\u0008\u0010!\u001a\u00020\u000bH\u0016J\u0010\u0010\"\u001a\u00020#2\u0006\u0010$\u001a\u00020%H\u0016J\u0006\u0010&\u001a\u00020\u000bR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082.\u00a2\u0006\u0002\n\u0000\u00a8\u0006("
    }
    d2 = {
        "Lcz/acrobits/softphone/history/fragment/HistoryFragment;",
        "Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;",
        "Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx$Listener;",
        "()V",
        "dateChangeReceiver",
        "Landroid/content/BroadcastReceiver;",
        "historyFragmentViewMvx",
        "Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;",
        "historyFragmentViewPresenter",
        "Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;",
        "clearCallHistory",
        "",
        "createDeleteDialog",
        "Landroidx/appcompat/app/AlertDialog$Builder;",
        "onCreate",
        "savedState",
        "Landroid/os/Bundle;",
        "onCreateOptionsMenu",
        "menu",
        "Landroid/view/Menu;",
        "inflater",
        "Landroid/view/MenuInflater;",
        "onCreateView",
        "Landroid/view/View;",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "savedInstanceState",
        "onDeselected",
        "onDestroy",
        "onInfoClicked",
        "position",
        "",
        "onLoadStreams",
        "onOptionsItemSelected",
        "",
        "item",
        "Landroid/view/MenuItem;",
        "setStreamLastSeenTimestamp",
        "Companion",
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


# static fields
.field public static final Companion:Lcz/acrobits/softphone/history/fragment/HistoryFragment$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final MENU_CLEAR_HISTORY:I = 0x2

.field public static final MENU_GROUP_CLEAR:I = 0x30000


# instance fields
.field private final dateChangeReceiver:Landroid/content/BroadcastReceiver;

.field private historyFragmentViewMvx:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;

.field private historyFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;


# direct methods
.method public static synthetic $r8$lambda$HyK__HNOsxKb46_KZxMjq-PCpG4(Landroid/content/DialogInterface;I)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->clearCallHistory$lambda$9(Landroid/content/DialogInterface;I)V

    return-void
.end method

.method public static synthetic $r8$lambda$KsJl7mkaqrO0JaCU6iomjRSvYOE(Lcz/acrobits/softphone/history/fragment/HistoryFragment;Landroid/content/DialogInterface;I)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->clearCallHistory$lambda$8(Lcz/acrobits/softphone/history/fragment/HistoryFragment;Landroid/content/DialogInterface;I)V

    return-void
.end method

.method public static synthetic $r8$lambda$PRoN91ORKo5e1QlDfHiPWj9fH5o(Landroid/content/DialogInterface;I)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->clearCallHistory$lambda$7(Landroid/content/DialogInterface;I)V

    return-void
.end method

.method public static synthetic $r8$lambda$XgrW4UWew3RaxirjMazLpKo3vCM(Landroid/content/DialogInterface;I)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->createDeleteDialog$lambda$4(Landroid/content/DialogInterface;I)V

    return-void
.end method

.method public static synthetic $r8$lambda$_OrEUDcOStIdw-Yd23IT34r66kw(Lcz/acrobits/softphone/history/fragment/HistoryFragment;Landroid/content/DialogInterface;I)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->clearCallHistory$lambda$5(Lcz/acrobits/softphone/history/fragment/HistoryFragment;Landroid/content/DialogInterface;I)V

    return-void
.end method

.method public static synthetic $r8$lambda$jJoKxJrQeU52VubimH4BVgFKAcM(Lcz/acrobits/softphone/history/fragment/HistoryFragment;Landroid/content/DialogInterface;I)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->clearCallHistory$lambda$6(Lcz/acrobits/softphone/history/fragment/HistoryFragment;Landroid/content/DialogInterface;I)V

    return-void
.end method

.method public static synthetic $r8$lambda$qJs5Af1OOGwjMi3QIthJmP2Trlw(Lcz/acrobits/softphone/history/fragment/HistoryFragment;Landroid/content/DialogInterface;I)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->createDeleteDialog$lambda$2(Lcz/acrobits/softphone/history/fragment/HistoryFragment;Landroid/content/DialogInterface;I)V

    return-void
.end method

.method public static synthetic $r8$lambda$txljXohKv0TSHvUNM1CBIXkPmPM(Lcz/acrobits/softphone/history/fragment/HistoryFragment;Landroid/content/DialogInterface;I)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->createDeleteDialog$lambda$3(Lcz/acrobits/softphone/history/fragment/HistoryFragment;Landroid/content/DialogInterface;I)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/history/fragment/HistoryFragment$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/history/fragment/HistoryFragment$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->Companion:Lcz/acrobits/softphone/history/fragment/HistoryFragment$Companion;

    .line 34
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/history/fragment/HistoryFragment;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 29
    invoke-direct {p0}, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;-><init>()V

    .line 197
    new-instance v0, Lcz/acrobits/softphone/history/fragment/HistoryFragment$dateChangeReceiver$1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment$dateChangeReceiver$1;-><init>(Lcz/acrobits/softphone/history/fragment/HistoryFragment;)V

    check-cast v0, Landroid/content/BroadcastReceiver;

    iput-object v0, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->dateChangeReceiver:Landroid/content/BroadcastReceiver;

    return-void
.end method

.method private static final clearCallHistory$lambda$5(Lcz/acrobits/softphone/history/fragment/HistoryFragment;Landroid/content/DialogInterface;I)V
    .locals 2

    const-string p2, "this$0"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "dialog"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 168
    iget-object p2, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->historyFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;

    const/4 v0, 0x0

    const-string v1, "historyFragmentViewPresenter"

    if-nez p2, :cond_0

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p2, v0

    :cond_0
    invoke-virtual {p2}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->deleteAllItems()V

    .line 169
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->exitEditMode()V

    .line 170
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    .line 171
    iget-object p0, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->historyFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;

    if-nez p0, :cond_1

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v0, p0

    :goto_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->reloadAllEvents()V

    return-void
.end method

.method private static final clearCallHistory$lambda$6(Lcz/acrobits/softphone/history/fragment/HistoryFragment;Landroid/content/DialogInterface;I)V
    .locals 2

    const-string p2, "this$0"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "dialog"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 174
    iget-object p2, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->historyFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;

    const/4 v0, 0x0

    const-string v1, "historyFragmentViewPresenter"

    if-nez p2, :cond_0

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p2, v0

    :cond_0
    invoke-virtual {p2}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->deleteAllUnprotectedItems()V

    .line 175
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->exitEditMode()V

    .line 176
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    .line 177
    iget-object p0, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->historyFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;

    if-nez p0, :cond_1

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v0, p0

    :goto_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->reloadAllEvents()V

    return-void
.end method

.method private static final clearCallHistory$lambda$7(Landroid/content/DialogInterface;I)V
    .locals 0

    const-string p1, "dialog"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 179
    invoke-interface {p0}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method private static final clearCallHistory$lambda$8(Lcz/acrobits/softphone/history/fragment/HistoryFragment;Landroid/content/DialogInterface;I)V
    .locals 2

    const-string p2, "this$0"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "dialog"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 185
    iget-object p2, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->historyFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;

    const/4 v0, 0x0

    const-string v1, "historyFragmentViewPresenter"

    if-nez p2, :cond_0

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p2, v0

    :cond_0
    invoke-virtual {p2}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->deleteAllItems()V

    .line 186
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->exitEditMode()V

    .line 187
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    .line 188
    iget-object p0, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->historyFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;

    if-nez p0, :cond_1

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v0, p0

    :goto_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->reloadAllEvents()V

    return-void
.end method

.method private static final clearCallHistory$lambda$9(Landroid/content/DialogInterface;I)V
    .locals 0

    const-string p1, "dialog"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 190
    invoke-interface {p0}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method private static final createDeleteDialog$lambda$2(Lcz/acrobits/softphone/history/fragment/HistoryFragment;Landroid/content/DialogInterface;I)V
    .locals 0

    const-string p2, "this$0"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "dialog"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 142
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->deleteSelectedItems()V

    .line 143
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->getAdapter()Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;

    move-result-object p2

    invoke-interface {p2}, Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;->getSelectedEvents()Ljava/util/Collection;

    move-result-object p2

    invoke-interface {p2}, Ljava/util/Collection;->clear()V

    .line 144
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->exitEditMode()V

    .line 145
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method private static final createDeleteDialog$lambda$3(Lcz/acrobits/softphone/history/fragment/HistoryFragment;Landroid/content/DialogInterface;I)V
    .locals 2

    const-string p2, "this$0"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "dialog"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 148
    iget-object p2, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->historyFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;

    const/4 v0, 0x0

    if-nez p2, :cond_0

    const-string p2, "historyFragmentViewPresenter"

    invoke-static {p2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p2, v0

    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->historyFragmentViewMvx:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;

    if-nez v1, :cond_1

    const-string v1, "historyFragmentViewMvx"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v0, v1

    :goto_0
    check-cast v0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;

    invoke-interface {v0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;->getSelectedEventPositions()Ljava/util/List;

    move-result-object v0

    invoke-virtual {p2, v0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->deleteUnprotectedSelectedItems(Ljava/util/List;)V

    .line 149
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->getAdapter()Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;

    move-result-object p2

    invoke-interface {p2}, Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;->getSelectedEvents()Ljava/util/Collection;

    move-result-object p2

    invoke-interface {p2}, Ljava/util/Collection;->clear()V

    .line 150
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->exitEditMode()V

    .line 151
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method private static final createDeleteDialog$lambda$4(Landroid/content/DialogInterface;I)V
    .locals 0

    const-string p1, "dialog"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 153
    invoke-interface {p0}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method


# virtual methods
.method public final clearCallHistory()V
    .locals 4

    .line 162
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-virtual {p0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->requireContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 163
    invoke-static {}, Lcz/acrobits/softphone/history/HistoryUtil;->hasRecordingProtectedInHistory()Z

    move-result v1

    const/high16 v2, 0x1040000

    if-eqz v1, :cond_0

    .line 165
    sget v1, Lcz/acrobits/gui/softphone/R$string;->delete_calls_title:I

    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 166
    sget v1, Lcz/acrobits/gui/softphone/R$string;->delete_selected_items_with_recording_protected:I

    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 167
    sget v1, Lcz/acrobits/gui/softphone/R$string;->delete_anyway_option:I

    new-instance v3, Lcz/acrobits/softphone/history/fragment/HistoryFragment$$ExternalSyntheticLambda1;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/history/fragment/HistoryFragment;)V

    invoke-virtual {v0, v1, v3}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 173
    sget v1, Lcz/acrobits/gui/softphone/R$string;->delete_unprotected_option:I

    new-instance v3, Lcz/acrobits/softphone/history/fragment/HistoryFragment$$ExternalSyntheticLambda2;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/history/fragment/HistoryFragment;)V

    invoke-virtual {v0, v1, v3}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 179
    sget-object v1, Lcz/acrobits/softphone/history/fragment/HistoryFragment$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/softphone/history/fragment/HistoryFragment$$ExternalSyntheticLambda6;

    invoke-virtual {v0, v2, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setNeutralButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    goto :goto_0

    .line 183
    :cond_0
    sget v1, Lcz/acrobits/gui/softphone/R$string;->delete_all:I

    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    const v1, 0x104000a

    .line 184
    new-instance v3, Lcz/acrobits/softphone/history/fragment/HistoryFragment$$ExternalSyntheticLambda0;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/history/fragment/HistoryFragment;)V

    invoke-virtual {v0, v1, v3}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 190
    sget-object v1, Lcz/acrobits/softphone/history/fragment/HistoryFragment$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/softphone/history/fragment/HistoryFragment$$ExternalSyntheticLambda5;

    invoke-virtual {v0, v2, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 192
    :goto_0
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 193
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->show()Landroidx/appcompat/app/AlertDialog;

    return-void
.end method

.method public createDeleteDialog()Landroidx/appcompat/app/AlertDialog$Builder;
    .locals 3

    .line 136
    iget-object v0, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->historyFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    const-string v0, "historyFragmentViewPresenter"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_0
    iget-object v2, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->historyFragmentViewMvx:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;

    if-nez v2, :cond_1

    const-string v2, "historyFragmentViewMvx"

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v1, v2

    :goto_0
    check-cast v1, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;

    invoke-interface {v1}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;->getSelectedEventPositions()Ljava/util/List;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->getSelectedGroups(Ljava/util/List;)Ljava/util/List;

    move-result-object v0

    check-cast v0, Ljava/util/Collection;

    .line 135
    invoke-static {v0}, Lcz/acrobits/softphone/history/HistoryUtil;->getCallEvents(Ljava/util/Collection;)Ljava/util/List;

    move-result-object v0

    check-cast v0, Ljava/util/Collection;

    invoke-static {v0}, Lcz/acrobits/softphone/history/HistoryUtil;->hasRecordingProtected(Ljava/util/Collection;)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 138
    invoke-super {p0}, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->createDeleteDialog()Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 139
    sget v1, Lcz/acrobits/gui/softphone/R$string;->delete_calls_title:I

    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 140
    sget v1, Lcz/acrobits/gui/softphone/R$string;->delete_selected_items_with_recording_protected:I

    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 141
    sget v1, Lcz/acrobits/gui/softphone/R$string;->delete_anyway_option:I

    new-instance v2, Lcz/acrobits/softphone/history/fragment/HistoryFragment$$ExternalSyntheticLambda3;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/history/fragment/HistoryFragment;)V

    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 147
    sget v1, Lcz/acrobits/gui/softphone/R$string;->delete_unprotected_option:I

    new-instance v2, Lcz/acrobits/softphone/history/fragment/HistoryFragment$$ExternalSyntheticLambda4;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/history/fragment/HistoryFragment;)V

    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    const/high16 v1, 0x1040000

    .line 153
    sget-object v2, Lcz/acrobits/softphone/history/fragment/HistoryFragment$$ExternalSyntheticLambda7;->INSTANCE:Lcz/acrobits/softphone/history/fragment/HistoryFragment$$ExternalSyntheticLambda7;

    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setNeutralButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    const-string v1, "{\n            super.crea\u2026log.dismiss() }\n        }"

    .line 137
    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    goto :goto_1

    .line 155
    :cond_2
    invoke-super {p0}, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->createDeleteDialog()Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    const-string v1, "super.createDeleteDialog()"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    :goto_1
    return-object v0
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 3

    .line 46
    invoke-super {p0, p1}, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->onCreate(Landroid/os/Bundle;)V

    .line 47
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object p1

    check-cast p1, Landroid/content/Context;

    iget-object v0, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->dateChangeReceiver:Landroid/content/BroadcastReceiver;

    new-instance v1, Landroid/content/IntentFilter;

    const-string v2, "android.intent.action.DATE_CHANGED"

    invoke-direct {v1, v2}, Landroid/content/IntentFilter;-><init>(Ljava/lang/String;)V

    const/4 v2, 0x2

    invoke-static {p1, v0, v1, v2}, Landroidx/core/content/ContextCompat;->registerReceiver(Landroid/content/Context;Landroid/content/BroadcastReceiver;Landroid/content/IntentFilter;I)Landroid/content/Intent;

    return-void
.end method

.method public onCreateOptionsMenu(Landroid/view/Menu;Landroid/view/MenuInflater;)V
    .locals 4

    const-string v0, "menu"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "inflater"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 67
    sget v0, Lcz/acrobits/gui/softphone/R$string;->menu_clear_history:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->getString(I)Ljava/lang/String;

    move-result-object v0

    check-cast v0, Ljava/lang/CharSequence;

    const/high16 v1, 0x30000

    const/4 v2, 0x2

    const/4 v3, 0x0

    invoke-interface {p1, v1, v2, v3, v0}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 68
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->onCreateOptionsMenu(Landroid/view/Menu;Landroid/view/MenuInflater;)V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 4

    const-string p3, "inflater"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 54
    new-instance p3, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;

    move-object v0, p0

    check-cast v0, Landroidx/lifecycle/LifecycleOwner;

    invoke-direct {p3, v0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    iput-object p3, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->historyFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;

    .line 55
    invoke-virtual {p3, p0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->registerListener(Ljava/lang/Object;)V

    .line 56
    new-instance p3, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;

    invoke-virtual {p0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->getHomeActionBarAdapter()Lcz/acrobits/softphone/widget/HomeActionBarAdapter;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->getHistoryFilterTextView()Landroid/widget/TextView;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->historyFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;

    const-string v2, "historyFragmentViewPresenter"

    const/4 v3, 0x0

    if-nez v1, :cond_0

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v1, v3

    :cond_0
    invoke-virtual {v1}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->getModel()Lcz/acrobits/softphone/history/model/CallLogModel;

    move-result-object v1

    invoke-direct {p3, p1, p2, v0, v1}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/widget/TextView;Lcz/acrobits/softphone/history/model/CallLogModel;)V

    check-cast p3, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;

    iput-object p3, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->historyFragmentViewMvx:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;

    .line 57
    check-cast p3, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;

    invoke-virtual {p0, p3}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->setBaseView(Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;)V

    .line 58
    iget-object p1, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->historyFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;

    if-nez p1, :cond_1

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v3

    :cond_1
    check-cast p1, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->setBaseViewPresenter(Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;)V

    .line 59
    iget-object p1, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->historyFragmentViewMvx:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;

    const-string p2, "historyFragmentViewMvx"

    if-nez p1, :cond_2

    invoke-static {p2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v3

    :cond_2
    invoke-interface {p1, p0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 60
    iget-object p1, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->historyFragmentViewMvx:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;

    if-nez p1, :cond_3

    invoke-static {p2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_3
    move-object v3, p1

    :goto_0
    invoke-interface {v3}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method protected onDeselected()V
    .locals 0

    .line 103
    invoke-super {p0}, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->onDeselected()V

    .line 104
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->setStreamLastSeenTimestamp()V

    return-void
.end method

.method public onDestroy()V
    .locals 2

    .line 91
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->dateChangeReceiver:Landroid/content/BroadcastReceiver;

    invoke-virtual {v0, v1}, Landroidx/fragment/app/FragmentActivity;->unregisterReceiver(Landroid/content/BroadcastReceiver;)V

    .line 92
    invoke-super {p0}, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->onDestroy()V

    return-void
.end method

.method public onInfoClicked(I)V
    .locals 3

    .line 123
    iget-object v0, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->historyFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;

    if-nez v0, :cond_0

    const-string v0, "historyFragmentViewPresenter"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->getHistoryGroup(I)Lcz/acrobits/softphone/history/HistoryGroup;

    move-result-object p1

    .line 124
    new-instance v0, Landroid/content/Intent;

    invoke-virtual {p0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v1

    check-cast v1, Landroid/content/Context;

    const-class v2, Lcz/acrobits/softphone/history/HistoryDetailActivity;

    invoke-direct {v0, v1, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 125
    new-instance v1, Landroid/os/Bundle;

    invoke-direct {v1}, Landroid/os/Bundle;-><init>()V

    check-cast p1, Landroid/os/Parcelable;

    const-string v2, "history_group"

    invoke-virtual {v1, v2, p1}, Landroid/os/Bundle;->putParcelable(Ljava/lang/String;Landroid/os/Parcelable;)V

    .line 126
    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Landroid/os/Bundle;)Landroid/content/Intent;

    .line 128
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public onLoadStreams()V
    .locals 1

    .line 96
    iget-object v0, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->historyFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;

    if-nez v0, :cond_0

    const-string v0, "historyFragmentViewPresenter"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->loadStreams()V

    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    const-string v0, "item"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 75
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const/4 v1, 0x2

    if-ne v0, v1, :cond_0

    .line 79
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->clearCallHistory()V

    const/4 p1, 0x1

    return p1

    .line 84
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method

.method public final setStreamLastSeenTimestamp()V
    .locals 6

    .line 111
    iget-object v0, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->historyFragmentViewMvx:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;

    if-eqz v0, :cond_4

    const-string v1, "historyFragmentViewMvx"

    const/4 v2, 0x0

    if-nez v0, :cond_0

    .line 113
    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_0
    invoke-interface {v0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;->getFirstVisibleItem()I

    move-result v0

    .line 114
    iget-object v3, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->historyFragmentViewMvx:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;

    if-nez v3, :cond_1

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v3, v2

    :cond_1
    invoke-interface {v3, v0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;->getAdapterItem(I)Ljava/lang/Object;

    move-result-object v3

    .line 115
    iget-object v4, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->historyFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;

    if-nez v4, :cond_2

    const-string v4, "historyFragmentViewPresenter"

    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v4, v2

    :cond_2
    iget-object v5, p0, Lcz/acrobits/softphone/history/fragment/HistoryFragment;->historyFragmentViewMvx:Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;

    if-nez v5, :cond_3

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_3
    move-object v2, v5

    :goto_0
    invoke-interface {v2}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;->getVisibleItemCount()I

    move-result v1

    invoke-virtual {v4, v3, v0, v1}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->setStreamLastSeenTimestamp(Ljava/lang/Object;II)V

    :cond_4
    return-void
.end method
