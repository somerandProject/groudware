.class public final Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;
.super Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.source "MeetingScheduleActivityViewMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx<",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nMeetingScheduleActivityViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MeetingScheduleActivityViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl\n+ 2 ArraysJVM.kt\nkotlin/collections/ArraysKt__ArraysJVMKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,99:1\n37#2,2:100\n37#2,2:102\n1851#3,2:104\n1851#3,2:106\n*S KotlinDebug\n*F\n+ 1 MeetingScheduleActivityViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl\n*L\n79#1:100,2\n80#1:102,2\n42#1:104,2\n43#1:106,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000`\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u0004\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003B)\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0008\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u0012\u0008\u0010\u0008\u001a\u0004\u0018\u00010\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u00a2\u0006\u0002\u0010\u000cJ$\u0010\u0011\u001a\u00020\u00122\u000c\u0010\u0013\u001a\u0008\u0012\u0004\u0012\u00020\u00150\u00142\u000c\u0010\u0016\u001a\u0008\u0012\u0004\u0012\u00020\u00150\u0014H\u0016J\u0018\u0010\u0017\u001a\u00020\u00122\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u001bH\u0002J\u0010\u0010\u001c\u001a\u00020\u00122\u0006\u0010\u001d\u001a\u00020\u001eH\u0016J\u0010\u0010\u001f\u001a\u00020\u00122\u0006\u0010\u001a\u001a\u00020\u001bH\u0016J\u0010\u0010 \u001a\u00020\u00122\u0006\u0010\u001a\u001a\u00020\u001bH\u0016J\u0008\u0010!\u001a\u00020\u0012H\u0016R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\""
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;",
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "savedState",
        "Landroid/os/Bundle;",
        "container",
        "Landroid/view/ViewGroup;",
        "fragmentManager",
        "Landroidx/fragment/app/FragmentManager;",
        "(Landroid/view/LayoutInflater;Landroid/os/Bundle;Landroid/view/ViewGroup;Landroidx/fragment/app/FragmentManager;)V",
        "progressDialog",
        "Landroid/app/ProgressDialog;",
        "viewBinding",
        "Lcz/acrobits/gui/softphone/databinding/ActivityMeetingScheduleBinding;",
        "showConflicts",
        "",
        "conflicts",
        "",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
        "closeTogether",
        "showFragment",
        "fragment",
        "Landroidx/fragment/app/Fragment;",
        "data",
        "Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;",
        "showLoading",
        "loading",
        "",
        "showMeetingConfirmation",
        "showMeetingSchedule",
        "showSuccess",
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
.field private final fragmentManager:Landroidx/fragment/app/FragmentManager;

.field private final progressDialog:Landroid/app/ProgressDialog;

.field private final viewBinding:Lcz/acrobits/gui/softphone/databinding/ActivityMeetingScheduleBinding;


# direct methods
.method public static synthetic $r8$lambda$4IVWHbiqTZV0FTWFchB-k0QzAjU(Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;->_init_$lambda$3(Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$HqU9jVDPsnupVQRFDnrjhwaPvz8(Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;->_init_$lambda$1(Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Landroid/view/LayoutInflater;Landroid/os/Bundle;Landroid/view/ViewGroup;Landroidx/fragment/app/FragmentManager;)V
    .locals 0

    const-string p2, "inflater"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "fragmentManager"

    invoke-static {p4, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 25
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;-><init>()V

    .line 24
    iput-object p4, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;->fragmentManager:Landroidx/fragment/app/FragmentManager;

    const/4 p2, 0x0

    .line 29
    invoke-static {p1, p3, p2}, Lcz/acrobits/gui/softphone/databinding/ActivityMeetingScheduleBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ActivityMeetingScheduleBinding;

    move-result-object p1

    const-string p3, "inflate(inflater, container, false)"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ActivityMeetingScheduleBinding;

    .line 35
    invoke-virtual {p1}, Lcz/acrobits/gui/softphone/databinding/ActivityMeetingScheduleBinding;->getRoot()Landroid/widget/FrameLayout;

    move-result-object p3

    check-cast p3, Landroid/view/View;

    invoke-virtual {p0, p3}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;->setRootView(Landroid/view/View;)V

    .line 37
    new-instance p3, Landroid/app/ProgressDialog;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object p4

    invoke-direct {p3, p4}, Landroid/app/ProgressDialog;-><init>(Landroid/content/Context;)V

    iput-object p3, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;->progressDialog:Landroid/app/ProgressDialog;

    .line 38
    sget p4, Lcz/acrobits/gui/softphone/R$string;->please_wait:I

    invoke-virtual {p0, p4}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;->getString(I)Ljava/lang/String;

    move-result-object p4

    check-cast p4, Ljava/lang/CharSequence;

    invoke-virtual {p3, p4}, Landroid/app/ProgressDialog;->setMessage(Ljava/lang/CharSequence;)V

    .line 39
    invoke-virtual {p3, p2}, Landroid/app/ProgressDialog;->setCancelable(Z)V

    const/4 p2, 0x1

    .line 40
    invoke-virtual {p3, p2}, Landroid/app/ProgressDialog;->setIndeterminate(Z)V

    .line 42
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ActivityMeetingScheduleBinding;->confirmButton:Lcom/google/android/material/button/MaterialButton;

    new-instance p3, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl$$ExternalSyntheticLambda1;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;)V

    invoke-virtual {p2, p3}, Lcom/google/android/material/button/MaterialButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 43
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ActivityMeetingScheduleBinding;->reviewButton:Lcom/google/android/material/button/MaterialButton;

    new-instance p2, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;)V

    invoke-virtual {p1, p2}, Lcom/google/android/material/button/MaterialButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method private static final _init_$lambda$1(Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 42
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    const-string p1, "listeners"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Ljava/lang/Iterable;

    .line 104
    invoke-interface {p0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx$Listener;

    .line 42
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx$Listener;->onCompleteClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private static final _init_$lambda$3(Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 43
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    const-string p1, "listeners"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Ljava/lang/Iterable;

    .line 106
    invoke-interface {p0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx$Listener;

    .line 43
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx$Listener;->onShowEventInCalendarClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private final showFragment(Landroidx/fragment/app/Fragment;Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)V
    .locals 2

    .line 89
    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    .line 90
    check-cast p2, Landroid/os/Parcelable;

    const-string v1, "meeting_schedule_data"

    invoke-virtual {v0, v1, p2}, Landroid/os/Bundle;->putParcelable(Ljava/lang/String;Landroid/os/Parcelable;)V

    .line 91
    invoke-virtual {p1, v0}, Landroidx/fragment/app/Fragment;->setArguments(Landroid/os/Bundle;)V

    .line 93
    iget-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;->fragmentManager:Landroidx/fragment/app/FragmentManager;

    invoke-virtual {p2}, Landroidx/fragment/app/FragmentManager;->beginTransaction()Landroidx/fragment/app/FragmentTransaction;

    move-result-object p2

    .line 95
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ActivityMeetingScheduleBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ActivityMeetingScheduleBinding;->meetingScheduleContainer:Landroid/widget/FrameLayout;

    invoke-virtual {v0}, Landroid/widget/FrameLayout;->getId()I

    move-result v0

    invoke-virtual {p2, v0, p1}, Landroidx/fragment/app/FragmentTransaction;->replace(ILandroidx/fragment/app/Fragment;)Landroidx/fragment/app/FragmentTransaction;

    .line 96
    invoke-virtual {p2}, Landroidx/fragment/app/FragmentTransaction;->commit()I

    return-void
.end method


# virtual methods
.method public showConflicts(Ljava/util/List;Ljava/util/List;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;)V"
        }
    .end annotation

    const-string v0, "conflicts"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "closeTogether"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 77
    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;-><init>()V

    .line 78
    new-instance v1, Landroid/os/Bundle;

    invoke-direct {v1}, Landroid/os/Bundle;-><init>()V

    .line 79
    check-cast p1, Ljava/util/Collection;

    const/4 v2, 0x0

    new-array v3, v2, [Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    .line 101
    invoke-interface {p1, v3}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object p1

    check-cast p1, [Landroid/os/Parcelable;

    const-string v3, "conflict_events"

    .line 79
    invoke-virtual {v1, v3, p1}, Landroid/os/Bundle;->putParcelableArray(Ljava/lang/String;[Landroid/os/Parcelable;)V

    .line 80
    check-cast p2, Ljava/util/Collection;

    new-array p1, v2, [Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    .line 103
    invoke-interface {p2, p1}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object p1

    check-cast p1, [Landroid/os/Parcelable;

    const-string p2, "close_together_events"

    .line 80
    invoke-virtual {v1, p2, p1}, Landroid/os/Bundle;->putParcelableArray(Ljava/lang/String;[Landroid/os/Parcelable;)V

    .line 81
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;->setArguments(Landroid/os/Bundle;)V

    .line 82
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;->fragmentManager:Landroidx/fragment/app/FragmentManager;

    const-string p2, "ChimeScheduleConflictsDialog"

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method

.method public showLoading(Z)V
    .locals 1

    const/4 v0, 0x1

    if-ne p1, v0, :cond_0

    .line 68
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;->progressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {p1}, Landroid/app/ProgressDialog;->isShowing()Z

    move-result p1

    if-nez p1, :cond_1

    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;->progressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {p1}, Landroid/app/ProgressDialog;->show()V

    goto :goto_0

    :cond_0
    if-nez p1, :cond_1

    .line 69
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;->progressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {p1}, Landroid/app/ProgressDialog;->isShowing()Z

    move-result p1

    if-eqz p1, :cond_1

    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;->progressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {p1}, Landroid/app/ProgressDialog;->dismiss()V

    :cond_1
    :goto_0
    return-void
.end method

.method public showMeetingConfirmation(Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)V
    .locals 1

    const-string v0, "data"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 51
    new-instance v0, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;-><init>()V

    check-cast v0, Landroidx/fragment/app/Fragment;

    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;->showFragment(Landroidx/fragment/app/Fragment;Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)V

    return-void
.end method

.method public showMeetingSchedule(Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)V
    .locals 1

    const-string v0, "data"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 47
    new-instance v0, Lcz/acrobits/softphone/chime/fragment/MeetingScheduleFragment;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/fragment/MeetingScheduleFragment;-><init>()V

    check-cast v0, Landroidx/fragment/app/Fragment;

    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;->showFragment(Landroidx/fragment/app/Fragment;Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)V

    return-void
.end method

.method public showSuccess()V
    .locals 2

    .line 58
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ActivityMeetingScheduleBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ActivityMeetingScheduleBinding;->meetingScheduleContainer:Landroid/widget/FrameLayout;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/widget/FrameLayout;->setVisibility(I)V

    .line 59
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ActivityMeetingScheduleBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ActivityMeetingScheduleBinding;->chimeScheduleMeetingCompleteLayout:Landroid/widget/LinearLayout;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setVisibility(I)V

    return-void
.end method
