.class public final Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;
.super Lcz/acrobits/softphone/app/HomeFragment;
.source "ChimeMeetingSetupFragment.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;
.implements Lcz/acrobits/app/ClientFragment;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/app/HomeFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;",
        "Lcz/acrobits/app/ClientFragment<",
        "Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeMeetingSetupFragment.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeMeetingSetupFragment.kt\ncz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment\n+ 2 _Arrays.kt\nkotlin/collections/ArraysKt___ArraysKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,162:1\n11335#2:163\n11670#2,3:164\n766#3:167\n857#3,2:168\n1851#3,2:170\n*S KotlinDebug\n*F\n+ 1 ChimeMeetingSetupFragment.kt\ncz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment\n*L\n142#1:163\n142#1:164,3\n142#1:167\n142#1:168,2\n142#1:170,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000v\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0010\t\n\u0002\u0008\u0003\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u000f\u0018\u0000 62\u00020\u00012\u00020\u00022\u0008\u0012\u0004\u0012\u00020\u00040\u0003:\u00016B\u0005\u00a2\u0006\u0002\u0010\u0005J\n\u0010\u000e\u001a\u0004\u0018\u00010\u0004H\u0016J\u0008\u0010\u000f\u001a\u00020\u0010H\u0014J\u0008\u0010\u0011\u001a\u00020\u0012H\u0002J\u0017\u0010\u0013\u001a\u0004\u0018\u00010\u00122\u0006\u0010\u0014\u001a\u00020\u0015H\u0016\u00a2\u0006\u0002\u0010\u0016J\u0017\u0010\u0017\u001a\u0004\u0018\u00010\u00122\u0006\u0010\u0018\u001a\u00020\u0019H\u0016\u00a2\u0006\u0002\u0010\u001aJ\u0016\u0010\u001b\u001a\u00020\u00122\u000c\u0010\u001c\u001a\u0008\u0012\u0004\u0012\u00020\u001e0\u001dH\u0016J\u0010\u0010\u001f\u001a\u00020\u00122\u0006\u0010 \u001a\u00020\u0015H\u0016J&\u0010!\u001a\u0004\u0018\u00010\"2\u0006\u0010#\u001a\u00020$2\u0008\u0010%\u001a\u0004\u0018\u00010&2\u0008\u0010\'\u001a\u0004\u0018\u00010(H\u0016J\u0008\u0010)\u001a\u00020\u0012H\u0016J\u0017\u0010*\u001a\u0004\u0018\u00010\u00122\u0006\u0010\u0018\u001a\u00020\u0019H\u0016\u00a2\u0006\u0002\u0010\u001aJ\u0017\u0010+\u001a\u0004\u0018\u00010\u00122\u0006\u0010\u0018\u001a\u00020\u0019H\u0016\u00a2\u0006\u0002\u0010\u001aJ\u0008\u0010,\u001a\u00020\u0012H\u0016J\u001e\u0010-\u001a\u00020\u00122\u0006\u0010\u0018\u001a\u00020\u00192\u000c\u0010\u001c\u001a\u0008\u0012\u0004\u0012\u00020\u001e0\u001dH\u0016J\u0008\u0010.\u001a\u00020\u0012H\u0016J\u0010\u0010/\u001a\u00020\u00122\u0006\u00100\u001a\u00020\u0015H\u0016J\u0008\u00101\u001a\u00020\u0012H\u0014J\u000f\u00102\u001a\u0004\u0018\u00010\u0012H\u0016\u00a2\u0006\u0002\u00103J\u000e\u00104\u001a\u00020\u00122\u0006\u00105\u001a\u00020\u000bR\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000c\u001a\u00020\rX\u0082.\u00a2\u0006\u0002\n\u0000\u00a8\u00067"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;",
        "Lcz/acrobits/softphone/app/HomeFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;",
        "Lcz/acrobits/app/ClientFragment;",
        "Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;",
        "()V",
        "chimeMeetingSetupFragmentViewMvx",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx;",
        "dateTimePicker",
        "Lcz/acrobits/softphone/chime/fragment/DateTimePicker;",
        "meetingRoom",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "regionPickerFragment",
        "Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;",
        "getParentInterface",
        "getSoftInputMode",
        "",
        "goBack",
        "",
        "onAddModerator",
        "cloudUsername",
        "",
        "(Ljava/lang/String;)Lkotlin/Unit;",
        "onAssignPstnPin",
        "meetingId",
        "",
        "(J)Lkotlin/Unit;",
        "onCancelClicked",
        "fieldChanges",
        "",
        "Lcz/acrobits/softphone/chime/data/FieldChange;",
        "onCopyTextClicked",
        "text",
        "onCreateView",
        "Landroid/view/View;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "savedInstanceState",
        "Landroid/os/Bundle;",
        "onDatePickerClicked",
        "onDeleteClicked",
        "onDeletePstnPin",
        "onDestroyView",
        "onJoinClicked",
        "onRegionPickerClicked",
        "onRemoveModerator",
        "userId",
        "onSelected",
        "onShareMeetingClicked",
        "()Lkotlin/Unit;",
        "updateRoom",
        "room",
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
.field public static final CLOUD_USER_NAME:Ljava/lang/String; = "CLOUD_USER_NAME"

.field public static final Companion:Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final MEETING_DATA_KEY:Ljava/lang/String; = "MEETING_DATA_KEY"


# instance fields
.field private chimeMeetingSetupFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx;

.field private dateTimePicker:Lcz/acrobits/softphone/chime/fragment/DateTimePicker;

.field private meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

.field private regionPickerFragment:Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->Companion:Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment$Companion;

    .line 31
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 24
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeFragment;-><init>()V

    return-void
.end method

.method public static final synthetic access$getChimeMeetingSetupFragmentViewMvx$p(Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;)Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx;
    .locals 0

    .line 24
    iget-object p0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->chimeMeetingSetupFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx;

    return-object p0
.end method

.method public static final synthetic access$getLOG$cp()Lcz/acrobits/ali/Log;
    .locals 1

    .line 24
    sget-object v0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method private final goBack()V
    .locals 1

    .line 159
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->onDeselected()V

    .line 160
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onCancelClicked()Z

    :cond_0
    return-void
.end method


# virtual methods
.method public getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;
    .locals 2

    .line 67
    const-class v0, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-object v1, p0

    check-cast v1, Landroidx/fragment/app/Fragment;

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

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

    .line 24
    invoke-static {p0, p1, p2}, Lcz/acrobits/app/ClientFragment$DefaultImpls;->getParentInterface(Lcz/acrobits/app/ClientFragment;Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    return-object p1
.end method

.method public bridge synthetic getParentInterface()Ljava/lang/Object;
    .locals 1

    .line 24
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    return-object v0
.end method

.method public bridge synthetic getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;
    .locals 0

    .line 24
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object p1

    return-object p1
.end method

.method protected getSoftInputMode()I
    .locals 1

    const/16 v0, 0x10

    return v0
.end method

.method public onAddModerator(Ljava/lang/String;)Lkotlin/Unit;
    .locals 3

    const-string v0, "cloudUsername"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 126
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    const/4 v1, 0x0

    if-eqz v0, :cond_1

    iget-object v2, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    if-nez v2, :cond_0

    const-string v2, "meetingRoom"

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    move-object v1, v2

    :goto_0
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getId()J

    move-result-wide v1

    invoke-interface {v0, v1, v2, p1}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onAddModeratorRequest(JLjava/lang/String;)V

    sget-object v1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    :cond_1
    return-object v1
.end method

.method public onAssignPstnPin(J)Lkotlin/Unit;
    .locals 1

    .line 130
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-interface {v0, p1, p2}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onAssignPstnPinRequest(J)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method public onCancelClicked(Ljava/util/List;)V
    .locals 10
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/FieldChange;",
            ">;)V"
        }
    .end annotation

    const-string v0, "fieldChanges"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 121
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v1

    if-eqz v1, :cond_2

    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    const/4 v2, 0x0

    const-string v3, "meetingRoom"

    if-nez v0, :cond_0

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getId()J

    move-result-wide v4

    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    if-nez v0, :cond_1

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v2, v0

    :goto_0
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getVersion()J

    move-result-wide v6

    const/4 v0, 0x0

    const/16 v8, 0x8

    const/4 v9, 0x0

    move-wide v2, v4

    move-wide v4, v6

    move-object v6, p1

    move v7, v0

    invoke-static/range {v1 .. v9}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface$DefaultImpls;->onMeetingUpdateRequest$default(Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;JJLjava/util/List;ZILjava/lang/Object;)V

    .line 122
    :cond_2
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->goBack()V

    return-void
.end method

.method public onCopyTextClicked(Ljava/lang/String;)V
    .locals 1

    const-string v0, "text"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 86
    invoke-static {p1}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->copyText(Ljava/lang/String;)V

    .line 87
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_password_copied:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->shortToast(I)V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 10

    const-string p3, "inflater"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 46
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->onSelected()V

    .line 47
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->getArguments()Landroid/os/Bundle;

    move-result-object p3

    const/4 v0, 0x0

    if-eqz p3, :cond_0

    const-string v1, "MEETING_DATA_KEY"

    invoke-virtual {p3, v1}, Landroid/os/Bundle;->getParcelable(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object p3

    check-cast p3, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    goto :goto_0

    :cond_0
    move-object p3, v0

    :goto_0
    invoke-static {p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    iput-object p3, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    .line 48
    new-instance p3, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    const-string v2, "meetingRoom"

    if-nez v1, :cond_1

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v1, v0

    :cond_1
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getMediaRegion()Ljava/lang/String;

    move-result-object v1

    new-instance v3, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment$onCreateView$1;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment$onCreateView$1;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;)V

    check-cast v3, Lkotlin/jvm/functions/Function2;

    invoke-direct {p3, v1, v3}, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;-><init>(Ljava/lang/String;Lkotlin/jvm/functions/Function2;)V

    iput-object p3, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->regionPickerFragment:Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;

    .line 49
    new-instance p3, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    if-nez v1, :cond_2

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v7, v0

    goto :goto_1

    :cond_2
    move-object v7, v1

    :goto_1
    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->regionPickerFragment:Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;

    if-nez v1, :cond_3

    const-string v1, "regionPickerFragment"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v1, v0

    :cond_3
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;->getRegionName()Ljava/lang/String;

    move-result-object v8

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->getArguments()Landroid/os/Bundle;

    move-result-object v1

    if-eqz v1, :cond_4

    const-string v2, "CLOUD_USER_NAME"

    invoke-virtual {v1, v2}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    move-object v9, v1

    goto :goto_2

    :cond_4
    move-object v9, v0

    :goto_2
    move-object v4, p3

    move-object v5, p1

    move-object v6, p2

    invoke-direct/range {v4 .. v9}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Ljava/lang/String;Ljava/lang/String;)V

    check-cast p3, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->chimeMeetingSetupFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx;

    .line 50
    invoke-interface {p3, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 51
    new-instance p1, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object p2

    const-string p3, "requireActivity()"

    invoke-static {p2, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p2, Landroid/content/Context;

    invoke-direct {p1, p2}, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;-><init>(Landroid/content/Context;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->dateTimePicker:Lcz/acrobits/softphone/chime/fragment/DateTimePicker;

    .line 52
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->chimeMeetingSetupFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx;

    if-nez p1, :cond_5

    const-string p1, "chimeMeetingSetupFragmentViewMvx"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_3

    :cond_5
    move-object v0, p1

    :goto_3
    invoke-interface {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public onDatePickerClicked()V
    .locals 2

    .line 94
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->dateTimePicker:Lcz/acrobits/softphone/chime/fragment/DateTimePicker;

    if-nez v0, :cond_0

    const-string v0, "dateTimePicker"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment$onDatePickerClicked$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment$onDatePickerClicked$1;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->showPickDate(Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public onDeleteClicked(J)Lkotlin/Unit;
    .locals 1

    .line 79
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-interface {v0, p1, p2}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onDeleteMeetingRequest(J)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method public onDeletePstnPin(J)Lkotlin/Unit;
    .locals 1

    .line 134
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-interface {v0, p1, p2}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onDeletePstnPinRequest(J)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method public onDestroyView()V
    .locals 1

    .line 59
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    check-cast v0, Landroid/app/Activity;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->hideSoftKeyboard(Landroid/app/Activity;)V

    .line 60
    invoke-super {p0}, Lcz/acrobits/softphone/app/HomeFragment;->onDestroyView()V

    return-void
.end method

.method public onJoinClicked(JLjava/util/List;)V
    .locals 10
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/FieldChange;",
            ">;)V"
        }
    .end annotation

    const-string v0, "fieldChanges"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 74
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v1

    if-eqz v1, :cond_2

    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    const/4 v2, 0x0

    const-string v3, "meetingRoom"

    if-nez v0, :cond_0

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getId()J

    move-result-wide v4

    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    if-nez v0, :cond_1

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v2, v0

    :goto_0
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getVersion()J

    move-result-wide v6

    const/4 v0, 0x0

    const/16 v8, 0x8

    const/4 v9, 0x0

    move-wide v2, v4

    move-wide v4, v6

    move-object v6, p3

    move v7, v0

    invoke-static/range {v1 .. v9}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface$DefaultImpls;->onMeetingUpdateRequest$default(Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;JJLjava/util/List;ZILjava/lang/Object;)V

    .line 75
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object p3

    if-eqz p3, :cond_3

    invoke-interface {p3, p1, p2}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onJoinMeeting(J)V

    :cond_3
    return-void
.end method

.method public onRegionPickerClicked()V
    .locals 3

    .line 106
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->regionPickerFragment:Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;

    if-nez v0, :cond_0

    const-string v0, "regionPickerFragment"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->getChildFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v1

    const-string v2, "RegionPickerFragment"

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/chime/fragment/RegionPickerFragment;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method

.method public onRemoveModerator(Ljava/lang/String;)V
    .locals 14

    const-string v0, "userId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 141
    new-instance v0, Lcz/acrobits/ali/Json$Array;

    invoke-direct {v0}, Lcz/acrobits/ali/Json$Array;-><init>()V

    .line 142
    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    const/4 v2, 0x0

    const-string v3, "meetingRoom"

    if-nez v1, :cond_0

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v1, v2

    :cond_0
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getModerators()[Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;

    move-result-object v1

    .line 163
    new-instance v4, Ljava/util/ArrayList;

    array-length v5, v1

    invoke-direct {v4, v5}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v4, Ljava/util/Collection;

    .line 164
    array-length v5, v1

    const/4 v6, 0x0

    move v7, v6

    :goto_0
    if-ge v7, v5, :cond_1

    aget-object v8, v1, v7

    .line 142
    invoke-virtual {v8}, Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;->getId()Ljava/lang/String;

    move-result-object v8

    .line 165
    invoke-interface {v4, v8}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    add-int/lit8 v7, v7, 0x1

    goto :goto_0

    .line 166
    :cond_1
    check-cast v4, Ljava/util/List;

    .line 163
    check-cast v4, Ljava/lang/Iterable;

    .line 167
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/Collection;

    .line 168
    invoke-interface {v4}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v4

    :cond_2
    :goto_1
    invoke-interface {v4}, Ljava/util/Iterator;->hasNext()Z

    move-result v5

    const/4 v7, 0x1

    if-eqz v5, :cond_3

    invoke-interface {v4}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v5

    move-object v8, v5

    check-cast v8, Ljava/lang/String;

    .line 142
    invoke-static {v8, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v8

    xor-int/2addr v7, v8

    if-eqz v7, :cond_2

    .line 168
    invoke-interface {v1, v5}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 169
    :cond_3
    check-cast v1, Ljava/util/List;

    .line 167
    check-cast v1, Ljava/lang/Iterable;

    .line 170
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_2
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_4

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    .line 142
    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Json$Array;->add(Ljava/lang/String;)Z

    goto :goto_2

    :cond_4
    new-array p1, v7, [Lcz/acrobits/softphone/chime/data/FieldChange;

    .line 143
    new-instance v1, Lcz/acrobits/softphone/chime/data/FieldChange;

    new-instance v4, Lcz/acrobits/ali/Json;

    invoke-direct {v4, v0}, Lcz/acrobits/ali/Json;-><init>(Lcz/acrobits/ali/Json$Array;)V

    const-string v0, "moderators"

    invoke-direct {v1, v0, v4}, Lcz/acrobits/softphone/chime/data/FieldChange;-><init>(Ljava/lang/String;Lcz/acrobits/ali/Json;)V

    aput-object v1, p1, v6

    invoke-static {p1}, Lkotlin/collections/CollectionsKt;->mutableListOf([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v12

    .line 144
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v7

    if-eqz v7, :cond_7

    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    if-nez p1, :cond_5

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v2

    :cond_5
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getId()J

    move-result-wide v8

    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    if-nez p1, :cond_6

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_3

    :cond_6
    move-object v2, p1

    :goto_3
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getVersion()J

    move-result-wide v10

    const/4 v13, 0x1

    invoke-interface/range {v7 .. v13}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onMeetingUpdateRequest(JJLjava/util/List;Z)V

    :cond_7
    return-void
.end method

.method protected onSelected()V
    .locals 2

    .line 101
    invoke-super {p0}, Lcz/acrobits/softphone/app/HomeFragment;->onSelected()V

    .line 102
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/fragment/app/FragmentActivity;->getWindow()Landroid/view/Window;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$color;->chime_meeting_setup_bg:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/view/Window;->setNavigationBarColor(I)V

    return-void
.end method

.method public onShareMeetingClicked()Lkotlin/Unit;
    .locals 3

    .line 110
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    const/4 v1, 0x0

    if-eqz v0, :cond_1

    iget-object v2, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    if-nez v2, :cond_0

    const-string v2, "meetingRoom"

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    move-object v1, v2

    :goto_0
    invoke-interface {v0, v1}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onShareMeetingClicked(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    sget-object v1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    :cond_1
    return-object v1
.end method

.method public final updateRoom(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 1

    const-string v0, "room"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 151
    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    .line 152
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeMeetingSetupFragment;->chimeMeetingSetupFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx;

    if-nez v0, :cond_0

    const-string v0, "chimeMeetingSetupFragmentViewMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx;->onRoomUpdate(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    return-void
.end method
