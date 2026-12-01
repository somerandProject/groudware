.class public final Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment;
.super Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;
.source "UpcomingMeetingInfoFragment.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvx$Listener;
.implements Lcz/acrobits/app/ClientFragment;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment$Companion;,
        Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment$FragmentInterface;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvx$Listener;",
        "Lcz/acrobits/app/ClientFragment<",
        "Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment$FragmentInterface;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nUpcomingMeetingInfoFragment.kt\nKotlin\n*S Kotlin\n*F\n+ 1 UpcomingMeetingInfoFragment.kt\ncz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,83:1\n1#2:84\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000H\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0006\u0018\u0000 \u00192\u00020\u00012\u00020\u00022\u0008\u0012\u0004\u0012\u00020\u00040\u0003:\u0002\u0019\u001aB\u0005\u00a2\u0006\u0002\u0010\u0005J\n\u0010\n\u001a\u0004\u0018\u00010\u0004H\u0016J\u0008\u0010\u000b\u001a\u00020\u000cH\u0016J\u0012\u0010\r\u001a\u00020\u000c2\u0008\u0010\u000e\u001a\u0004\u0018\u00010\u000fH\u0016J&\u0010\u0010\u001a\u0004\u0018\u00010\u00112\u0006\u0010\u0012\u001a\u00020\u00132\u0008\u0010\u0014\u001a\u0004\u0018\u00010\u00152\u0008\u0010\u000e\u001a\u0004\u0018\u00010\u000fH\u0016J\u0008\u0010\u0016\u001a\u00020\u000cH\u0016J\u001a\u0010\u0017\u001a\u00020\u000c2\u0006\u0010\u0018\u001a\u00020\u00112\u0008\u0010\u000e\u001a\u0004\u0018\u00010\u000fH\u0016R\u0010\u0010\u0006\u001a\u0004\u0018\u00010\u0007X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082.\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u001b"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment;",
        "Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvx$Listener;",
        "Lcz/acrobits/app/ClientFragment;",
        "Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment$FragmentInterface;",
        "()V",
        "event",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
        "viewMvx",
        "Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvx;",
        "getParentInterface",
        "onCancelClicked",
        "",
        "onCreate",
        "savedInstanceState",
        "Landroid/os/Bundle;",
        "onCreateView",
        "Landroid/view/View;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "onShareMeetingInfoClicked",
        "onViewCreated",
        "view",
        "Companion",
        "FragmentInterface",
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
.field public static final CALENDAR_EVENT:Ljava/lang/String; = "calendar_event"

.field public static final Companion:Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment$Companion;

.field public static final TAG:Ljava/lang/String; = "UpcomingEventInfoFragment"


# instance fields
.field private event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

.field private viewMvx:Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvx;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment;->Companion:Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment$Companion;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 15
    invoke-direct {p0}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;-><init>()V

    return-void
.end method


# virtual methods
.method public getParentInterface()Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment$FragmentInterface;
    .locals 2

    .line 62
    const-class v0, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment$FragmentInterface;

    move-object v1, p0

    check-cast v1, Landroidx/fragment/app/Fragment;

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment$FragmentInterface;

    return-object v0
.end method

.method public getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment$FragmentInterface;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment$FragmentInterface;",
            ">;",
            "Landroidx/fragment/app/Fragment;",
            ")",
            "Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment$FragmentInterface;"
        }
    .end annotation

    .line 15
    invoke-static {p0, p1, p2}, Lcz/acrobits/app/ClientFragment$DefaultImpls;->getParentInterface(Lcz/acrobits/app/ClientFragment;Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment$FragmentInterface;

    return-object p1
.end method

.method public bridge synthetic getParentInterface()Ljava/lang/Object;
    .locals 1

    .line 15
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment;->getParentInterface()Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment$FragmentInterface;

    move-result-object v0

    return-object v0
.end method

.method public bridge synthetic getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;
    .locals 0

    .line 15
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment$FragmentInterface;

    move-result-object p1

    return-object p1
.end method

.method public onCancelClicked()V
    .locals 0

    .line 74
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment;->dismiss()V

    return-void
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 31
    invoke-super {p0, p1}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;->onCreate(Landroid/os/Bundle;)V

    .line 33
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment;->getArguments()Landroid/os/Bundle;

    move-result-object p1

    if-eqz p1, :cond_0

    const-string v0, "calendar_event"

    invoke-virtual {p1, v0}, Landroid/os/Bundle;->getParcelable(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment;->event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    if-nez p1, :cond_1

    .line 35
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment;->dismiss()V

    :cond_1
    const/4 p1, 0x0

    .line 37
    sget v0, Lcz/acrobits/gui/softphone/R$style;->ChimeBottomSheetDialogTheme:I

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment;->setStyle(II)V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 0

    const-string p3, "inflater"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 44
    new-instance p3, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;

    invoke-direct {p3, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V

    check-cast p3, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvx;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment;->viewMvx:Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvx;

    .line 45
    invoke-interface {p3, p0}, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 47
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment;->viewMvx:Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvx;

    if-nez p1, :cond_0

    const-string p1, "viewMvx"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 p1, 0x0

    :cond_0
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public onShareMeetingInfoClicked()V
    .locals 3

    .line 69
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment;->event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getMeetingId()Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-static {v0}, Lkotlin/text/StringsKt;->toLongOrNull(Ljava/lang/String;)Ljava/lang/Long;

    move-result-object v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    if-eqz v0, :cond_1

    .line 70
    check-cast v0, Ljava/lang/Number;

    invoke-virtual {v0}, Ljava/lang/Number;->longValue()J

    move-result-wide v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment;->getParentInterface()Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment$FragmentInterface;

    move-result-object v2

    if-eqz v2, :cond_1

    invoke-interface {v2, v0, v1}, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment$FragmentInterface;->onShareMeetingInfoClicked(J)V

    :cond_1
    return-void
.end method

.method public onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V
    .locals 1

    const-string v0, "view"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 54
    invoke-super {p0, p1, p2}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;->onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V

    .line 55
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment;->event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    if-eqz p1, :cond_1

    iget-object p2, p0, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment;->viewMvx:Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvx;

    if-nez p2, :cond_0

    const-string p2, "viewMvx"

    invoke-static {p2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 p2, 0x0

    :cond_0
    invoke-interface {p2, p1}, Lcz/acrobits/softphone/chime/mvxview/UpcomingMeetingInfoViewMvx;->showEventInfo(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V

    :cond_1
    return-void
.end method
