.class public final Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;
.super Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;
.source "ChimeConversationFragment.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx$Listener;
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter$Listener;
.implements Lcz/acrobits/app/ClientFragment;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter$Listener;",
        "Lcz/acrobits/app/ClientFragment<",
        "Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0080\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0007\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002\u0018\u0000 /2\u00020\u00012\u00020\u00022\u00020\u00032\u0008\u0012\u0004\u0012\u00020\u00050\u0004:\u0001/B\u0005\u00a2\u0006\u0002\u0010\u0006J\n\u0010\u000f\u001a\u0004\u0018\u00010\u0005H\u0016J\u0008\u0010\u0010\u001a\u00020\u0011H\u0016J\u0012\u0010\u0012\u001a\u00020\u00112\u0008\u0010\u0013\u001a\u0004\u0018\u00010\u0014H\u0016J&\u0010\u0015\u001a\u0004\u0018\u00010\u00162\u0006\u0010\u0017\u001a\u00020\u00182\u0008\u0010\u0019\u001a\u0004\u0018\u00010\u001a2\u0008\u0010\u0013\u001a\u0004\u0018\u00010\u0014H\u0016J\u0008\u0010\u001b\u001a\u00020\u0011H\u0016J\u0010\u0010\u001c\u001a\u00020\u00112\u0006\u0010\u001d\u001a\u00020\u001eH\u0016J\u0010\u0010\u001f\u001a\u00020\u00112\u0006\u0010 \u001a\u00020!H\u0002J\u0008\u0010\"\u001a\u00020\u0011H\u0016J\u0010\u0010#\u001a\u00020\u00112\u0006\u0010$\u001a\u00020\u001eH\u0016J\u0010\u0010%\u001a\u00020\u00112\u0006\u0010&\u001a\u00020\u001eH\u0016J\u0012\u0010\'\u001a\u00020\u00112\u0008\u0010\u0013\u001a\u0004\u0018\u00010\u0014H\u0016J&\u0010(\u001a\u00020\u00112\u000c\u0010 \u001a\u0008\u0012\u0004\u0012\u00020*0)2\u0006\u0010+\u001a\u00020,2\u0006\u0010-\u001a\u00020.H\u0002R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u00060"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;",
        "Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter$Listener;",
        "Lcz/acrobits/app/ClientFragment;",
        "Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;",
        "()V",
        "chimeConversationFragmentViewMvx",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;",
        "conversationPresenter",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;",
        "meetingController",
        "Lcz/acrobits/softphone/chime/controller/MeetingController;",
        "meetingId",
        "",
        "getParentInterface",
        "onBottomSheetCollapsed",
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
        "onDestroyView",
        "onError",
        "error",
        "",
        "onLoadMessagesResponse",
        "messages",
        "Lcz/acrobits/softphone/chime/controller/ChatMessages;",
        "onLoadPreviousPage",
        "onMessageInput",
        "input",
        "onSendMessageClicked",
        "message",
        "onViewStateRestored",
        "updateDataChanged",
        "",
        "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
        "nextPageAvailable",
        "",
        "newlyAddedMessagesCount",
        "",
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
.field public static final Companion:Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment$Companion;

.field public static final MEETING_ID:Ljava/lang/String; = "meeting_id"

.field public static final TAG:Ljava/lang/String; = "ChimeConversationFragment"


# instance fields
.field private chimeConversationFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;

.field private conversationPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;

.field private meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

.field private meetingId:J


# direct methods
.method public static synthetic $r8$lambda$npPyPHEI-PN8LVq0_Ubd9GYlIEk(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->onCreateView$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->Companion:Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment$Companion;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 25
    invoke-direct {p0}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;-><init>()V

    return-void
.end method

.method public static final synthetic access$onLoadMessagesResponse(Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;Lcz/acrobits/softphone/chime/controller/ChatMessages;)V
    .locals 0

    .line 24
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->onLoadMessagesResponse(Lcz/acrobits/softphone/chime/controller/ChatMessages;)V

    return-void
.end method

.method private static final onCreateView$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 73
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private final onLoadMessagesResponse(Lcz/acrobits/softphone/chime/controller/ChatMessages;)V
    .locals 4

    .line 137
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/ChatMessages;->getStates()Ljava/util/List;

    move-result-object p1

    const-string v0, "messages.states"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->conversationPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;

    const/4 v1, 0x0

    const-string v2, "conversationPresenter"

    if-nez v0, :cond_0

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->isNextPageAvailable()Z

    move-result v0

    iget-object v3, p0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->conversationPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;

    if-nez v3, :cond_1

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v1, v3

    :goto_0
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->getNewlyAddedMessagesCount()I

    move-result v1

    invoke-direct {p0, p1, v0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->updateDataChanged(Ljava/util/List;ZI)V

    return-void
.end method

.method private final updateDataChanged(Ljava/util/List;ZI)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
            ">;ZI)V"
        }
    .end annotation

    .line 122
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->chimeConversationFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;

    if-nez v0, :cond_0

    const-string v0, "chimeConversationFragmentViewMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0, p1, p2, p3}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;->updateDataChanged(Ljava/util/List;ZI)V

    return-void
.end method


# virtual methods
.method public getParentInterface()Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;
    .locals 2

    .line 46
    const-class v0, Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;

    move-object v1, p0

    check-cast v1, Landroidx/fragment/app/Fragment;

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;

    return-object v0
.end method

.method public getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;",
            ">;",
            "Landroidx/fragment/app/Fragment;",
            ")",
            "Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;"
        }
    .end annotation

    .line 24
    invoke-static {p0, p1, p2}, Lcz/acrobits/app/ClientFragment$DefaultImpls;->getParentInterface(Lcz/acrobits/app/ClientFragment;Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;

    return-object p1
.end method

.method public bridge synthetic getParentInterface()Ljava/lang/Object;
    .locals 1

    .line 24
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;

    move-result-object v0

    return-object v0
.end method

.method public bridge synthetic getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;
    .locals 0

    .line 24
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;

    move-result-object p1

    return-object p1
.end method

.method public onBottomSheetCollapsed()V
    .locals 0

    .line 118
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->dismiss()V

    return-void
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 2

    .line 53
    invoke-super {p0, p1}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;->onCreate(Landroid/os/Bundle;)V

    .line 54
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->getArguments()Landroid/os/Bundle;

    move-result-object p1

    if-eqz p1, :cond_0

    const-string v0, "meeting_id"

    invoke-virtual {p1, v0}, Landroid/os/Bundle;->getLong(Ljava/lang/String;)J

    move-result-wide v0

    goto :goto_0

    :cond_0
    const-wide/16 v0, 0x0

    :goto_0
    iput-wide v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->meetingId:J

    .line 55
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object p1

    const/4 v0, 0x1

    invoke-virtual {p1, v0}, Landroidx/fragment/app/FragmentActivity;->setRequestedOrientation(I)V

    const/4 p1, 0x0

    .line 56
    sget v0, Lcz/acrobits/gui/softphone/R$style;->ChimeBottomSheetDialogTheme:I

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->setStyle(II)V

    .line 57
    sget-object p1, Lcz/acrobits/softphone/chime/controller/MeetingController;->Companion:Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;->getInstance()Lcz/acrobits/softphone/chime/controller/MeetingController;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    .line 58
    new-instance p1, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;

    move-object v0, p0

    check-cast v0, Landroidx/lifecycle/LifecycleOwner;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    if-nez v1, :cond_1

    const-string v1, "meetingController"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v1, 0x0

    :cond_1
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getChimeChatStorage()Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    move-result-object v1

    invoke-direct {p1, v0, v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;-><init>(Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->conversationPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;

    .line 59
    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->registerListener(Ljava/lang/Object;)V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 5

    const-string p3, "inflater"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 66
    iget-object p3, p0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->conversationPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;

    const-string v0, "conversationPresenter"

    const/4 v1, 0x0

    if-nez p3, :cond_0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p3, v1

    :cond_0
    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->isNextPageAvailable()Z

    move-result p3

    .line 67
    new-instance v2, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;

    new-instance v3, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment$onCreateView$1;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    if-nez v4, :cond_1

    const-string v4, "meetingController"

    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v4, v1

    :cond_1
    invoke-direct {v3, v4}, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment$onCreateView$1;-><init>(Ljava/lang/Object;)V

    check-cast v3, Lkotlin/jvm/functions/Function1;

    invoke-direct {v2, p1, p2, v3, p3}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Lkotlin/jvm/functions/Function1;Z)V

    check-cast v2, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;

    iput-object v2, p0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->chimeConversationFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;

    .line 68
    invoke-interface {v2, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 70
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->getDialog()Landroid/app/Dialog;

    move-result-object p1

    if-eqz p1, :cond_2

    invoke-virtual {p1}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    move-result-object p1

    if-eqz p1, :cond_2

    const/16 p2, 0x10

    invoke-virtual {p1, p2}, Landroid/view/Window;->setSoftInputMode(I)V

    .line 72
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->conversationPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;

    if-nez p1, :cond_3

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v1

    :cond_3
    iget-wide p2, p0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->meetingId:J

    invoke-virtual {p1, p2, p3}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->loadMessages(J)V

    .line 73
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->conversationPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;

    if-nez p1, :cond_4

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v1

    :cond_4
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->getChatMessages()Landroidx/lifecycle/LiveData;

    move-result-object p1

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object p2

    new-instance p3, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment$onCreateView$2;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment$onCreateView$2;-><init>(Ljava/lang/Object;)V

    check-cast p3, Lkotlin/jvm/functions/Function1;

    new-instance v2, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment$$ExternalSyntheticLambda0;

    invoke-direct {v2, p3}, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment$$ExternalSyntheticLambda0;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, p2, v2}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 75
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->conversationPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;

    if-nez p1, :cond_5

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v1

    :cond_5
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->clearUnreadMessages()V

    const-class p1, Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler;

    .line 76
    invoke-static {p1}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler;

    invoke-interface {p1}, Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler;->cancelAllChimeMessageNotifications()V

    .line 78
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->chimeConversationFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;

    if-nez p1, :cond_6

    const-string p1, "chimeConversationFragmentViewMvx"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_6
    move-object v1, p1

    :goto_0
    invoke-interface {v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public onDestroyView()V
    .locals 1

    .line 85
    invoke-super {p0}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;->onDestroyView()V

    .line 86
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;->onDismiss()V

    :cond_0
    return-void
.end method

.method public onError(Ljava/lang/String;)V
    .locals 2

    const-string v0, "error"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 129
    move-object v0, p1

    check-cast v0, Ljava/lang/CharSequence;

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    const/4 v1, 0x1

    if-lez v0, :cond_0

    move v0, v1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    if-ne v0, v1, :cond_1

    .line 131
    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    goto :goto_1

    :cond_1
    if-nez v0, :cond_2

    .line 132
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_cant_fetch_messages:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    :cond_2
    :goto_1
    return-void
.end method

.method public onLoadPreviousPage()V
    .locals 3

    .line 114
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->conversationPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;

    if-nez v0, :cond_0

    const-string v0, "conversationPresenter"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    iget-wide v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->meetingId:J

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->loadPreviousPage(J)V

    return-void
.end method

.method public onMessageInput(Ljava/lang/String;)V
    .locals 3

    const-string v0, "input"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 101
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->conversationPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    const-string v0, "conversationPresenter"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentPresenter;->checkInputOverlong(Ljava/lang/String;)I

    move-result v0

    .line 102
    iget-object v2, p0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->chimeConversationFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;

    if-nez v2, :cond_1

    const-string v2, "chimeConversationFragmentViewMvx"

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v1, v2

    .line 104
    :goto_0
    check-cast p1, Ljava/lang/CharSequence;

    invoke-static {p1}, Lkotlin/text/StringsKt;->isBlank(Ljava/lang/CharSequence;)Z

    move-result p1

    const/4 v2, 0x1

    xor-int/2addr p1, v2

    if-eqz p1, :cond_2

    if-nez v0, :cond_2

    goto :goto_1

    :cond_2
    const/4 v2, 0x0

    :goto_1
    invoke-interface {v1, v2}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;->enableSendMessageView(Z)V

    .line 105
    invoke-interface {v1, v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;->showMessageLengthWarning(I)V

    return-void
.end method

.method public onSendMessageClicked(Ljava/lang/String;)V
    .locals 1

    const-string v0, "message"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 110
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    if-nez v0, :cond_0

    const-string v0, "meetingController"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->sendChatMessage(Ljava/lang/String;)V

    return-void
.end method

.method public onViewStateRestored(Landroid/os/Bundle;)V
    .locals 0

    .line 93
    invoke-super {p0, p1}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;->onViewStateRestored(Landroid/os/Bundle;)V

    .line 94
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeConversationFragment;->chimeConversationFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;

    if-nez p1, :cond_0

    const-string p1, "chimeConversationFragmentViewMvx"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 p1, 0x0

    :cond_0
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;->updateSize()V

    return-void
.end method
