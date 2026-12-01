.class public final Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;
.super Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.source "ChimeMeetingSetupFragmentViewMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx;
.implements Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;
.implements Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter$Listener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx<",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx;",
        "Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;",
        "Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter$Listener;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeMeetingSetupFragmentViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeMeetingSetupFragmentViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,336:1\n1851#2,2:337\n1851#2,2:339\n1851#2,2:341\n1851#2,2:343\n1851#2,2:345\n1851#2,2:348\n1851#2,2:350\n1851#2,2:352\n1851#2,2:354\n1851#2,2:356\n1851#2,2:358\n1851#2,2:360\n1#3:347\n*S KotlinDebug\n*F\n+ 1 ChimeMeetingSetupFragmentViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl\n*L\n143#1:337,2\n144#1:339,2\n145#1:341,2\n146#1:343,2\n306#1:345,2\n314#1:348,2\n322#1:350,2\n326#1:352,2\n330#1:354,2\n334#1:356,2\n116#1:358,2\n117#1:360,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u008a\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\t\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0013\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u00032\u00020\u00042\u00020\u0005B1\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0008\u0010\u0008\u001a\u0004\u0018\u00010\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\u0006\u0010\u000c\u001a\u00020\r\u0012\u0008\u0010\u000e\u001a\u0004\u0018\u00010\r\u00a2\u0006\u0002\u0010\u000fJ\u0010\u0010\u001b\u001a\u00020\u001c2\u0006\u0010\u001d\u001a\u00020\u001eH\u0002J\u0008\u0010\u001f\u001a\u00020 H\u0002J\u000e\u0010!\u001a\u0008\u0012\u0004\u0012\u00020#0\"H\u0002J\u0008\u0010$\u001a\u00020%H\u0002J\u0008\u0010&\u001a\u00020\u001cH\u0002J\u0008\u0010\'\u001a\u00020\u001cH\u0002J\u0008\u0010(\u001a\u00020\u001cH\u0002J\u0018\u0010)\u001a\u00020\u001c2\u0006\u0010*\u001a\u00020+2\u0006\u0010,\u001a\u00020\rH\u0016J\u0010\u0010-\u001a\u00020\u001c2\u0006\u0010.\u001a\u00020/H\u0016J\u0010\u0010-\u001a\u00020\u001c2\u0006\u0010.\u001a\u00020\rH\u0002J\u0010\u00100\u001a\u00020\u001c2\u0006\u00101\u001a\u00020\u0017H\u0002J\u0010\u00102\u001a\u00020\u001c2\u0006\u00101\u001a\u00020\u0017H\u0002J\u0018\u00103\u001a\u00020\u001c2\u0006\u00104\u001a\u00020\r2\u0006\u00105\u001a\u00020\rH\u0016J\u0010\u00106\u001a\u00020\u001c2\u0006\u00107\u001a\u00020\rH\u0016J\u0010\u00108\u001a\u00020\u001c2\u0006\u0010\n\u001a\u00020\u000bH\u0016J\u0008\u00109\u001a\u00020\u001cH\u0002J\u0010\u0010:\u001a\u00020\u001c2\u0006\u0010*\u001a\u00020+H\u0016J\u0010\u0010;\u001a\u00020\u001c2\u0006\u0010<\u001a\u00020\u001eH\u0002J\u0012\u0010=\u001a\u00020\u001c2\u0008\u0008\u0002\u0010<\u001a\u00020%H\u0002J\u0018\u0010>\u001a\u00020\u001c2\u0006\u0010?\u001a\u00020\u00112\u0006\u0010@\u001a\u00020\u001eH\u0002J\u0018\u0010A\u001a\u00020\u001c2\u0006\u0010B\u001a\u00020C2\u0006\u0010@\u001a\u00020\u001eH\u0002R\u000e\u0010\u0010\u001a\u00020\u0011X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0013X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\rX\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\rX\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0016\u001a\u00020\u0017X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0018\u001a\u00020\rX\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u001aX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006D"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;",
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx;",
        "Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;",
        "Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter$Listener;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "room",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "regionName",
        "",
        "cloudUserName",
        "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Ljava/lang/String;Ljava/lang/String;)V",
        "chimeMeetingSetupBinding",
        "Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;",
        "dialInNumbersAdapter",
        "Lcz/acrobits/softphone/chime/adapter/DialInNumbersAdapter;",
        "expiresAt",
        "password",
        "pstnPassword",
        "",
        "regionValue",
        "roomModeratorsAdapter",
        "Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;",
        "enablePasswordEdit",
        "",
        "enable",
        "",
        "generatePassword",
        "",
        "getChangedFields",
        "",
        "Lcz/acrobits/softphone/chime/data/FieldChange;",
        "getPasswordRequired",
        "Lcz/acrobits/softphone/chime/data/PasswordRequiredType;",
        "handlePstnUpdate",
        "onAddModerator",
        "onCancelClicked",
        "onChange",
        "editText",
        "Lcz/acrobits/softphone/chime/widget/ChimeEditText;",
        "text",
        "onDateSelected",
        "date",
        "Ljava/util/Date;",
        "onDeleteClicked",
        "meetingId",
        "onJoinClicked",
        "onRegionSelected",
        "name",
        "value",
        "onRemoveModerator",
        "userId",
        "onRoomUpdate",
        "onShareMeetingClicked",
        "onTextClicked",
        "updateModeratorRequired",
        "required",
        "updatePasswordRequired",
        "updatePstnButtons",
        "binding",
        "show",
        "updateVisibility",
        "view",
        "Landroid/view/View;",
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
.field private final chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

.field private dialInNumbersAdapter:Lcz/acrobits/softphone/chime/adapter/DialInNumbersAdapter;

.field private expiresAt:Ljava/lang/String;

.field private password:Ljava/lang/String;

.field private pstnPassword:J

.field private regionValue:Ljava/lang/String;

.field private room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

.field private final roomModeratorsAdapter:Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;


# direct methods
.method public static synthetic $r8$lambda$5oJyuroATa_MQ7aEw-vk239r_zo(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->_init_$lambda$11(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$6WN6Owzv9W92Yz_juxoVnXlVBHc(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->_init_$lambda$7(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$Cph_yxDkHQ05s9h8w2o1ySIcL_4(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/widget/RadioGroup;I)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->_init_$lambda$5(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/widget/RadioGroup;I)V

    return-void
.end method

.method public static synthetic $r8$lambda$GL7hQf6WUF_Sv3RT6EijfYhQ-jk(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->_init_$lambda$0(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$OiitzOgCunyfcuESCViIQ-q6IhE(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->_init_$lambda$3(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$aUGivck9bbMPd_liSxgSAkEBey0(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->_init_$lambda$2(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$aj7EtGShC_bNDa3IygkPzkNU3I8(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->_init_$lambda$9(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$eo0LDQO4hBA7AQb-3gjdvW35cj8(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/widget/CompoundButton;Z)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->_init_$lambda$4(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/widget/CompoundButton;Z)V

    return-void
.end method

.method public static synthetic $r8$lambda$h26zkB6F0tXi3mfFyfIY_LZua0c(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/widget/CompoundButton;Z)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->_init_$lambda$6(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/widget/CompoundButton;Z)V

    return-void
.end method

.method public static synthetic $r8$lambda$xQxU-47vA3yqWsE-AvZwiNFqx3U(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->_init_$lambda$1(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Ljava/lang/String;Ljava/lang/String;)V
    .locals 6

    const-string v0, "inflater"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "room"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "regionName"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 35
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;-><init>()V

    .line 34
    iput-object p3, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    const/4 p3, 0x0

    .line 39
    invoke-static {p1, p2, p3}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    move-result-object p1

    const-string p2, "inflate(inflater, container, false)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    .line 49
    invoke-virtual {p1}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object p2

    check-cast p2, Landroid/view/View;

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->setRootView(Landroid/view/View;)V

    .line 51
    iget-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getModeratorRequired()Z

    move-result p2

    invoke-direct {p0, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->updateModeratorRequired(Z)V

    .line 52
    iget-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPasswordRequired()Lcz/acrobits/softphone/chime/data/PasswordRequiredType;

    move-result-object p2

    invoke-direct {p0, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->updatePasswordRequired(Lcz/acrobits/softphone/chime/data/PasswordRequiredType;)V

    .line 53
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->roomNameView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getName()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p2, v0}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->setText(Ljava/lang/String;)V

    .line 54
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->securityPasswordView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPassword()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p2, v0}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->setText(Ljava/lang/String;)V

    .line 55
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->meetingIdView:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_id:I

    const/4 v2, 0x1

    new-array v3, v2, [Ljava/lang/Object;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getId()J

    move-result-wide v4

    invoke-static {v4, v5}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v4

    aput-object v4, v3, p3

    invoke-virtual {v0, v1, v3}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    check-cast v0, Ljava/lang/CharSequence;

    invoke-virtual {p2, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 56
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->hostRegionView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    invoke-virtual {p2, p4}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->setText(Ljava/lang/String;)V

    .line 57
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->enableHistoryCheckbox:Landroidx/appcompat/widget/AppCompatCheckBox;

    iget-object p4, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {p4}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getChatHistoryEnabled()Z

    move-result p4

    invoke-virtual {p2, p4}, Landroidx/appcompat/widget/AppCompatCheckBox;->setChecked(Z)V

    .line 58
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->lockScreenSharingCheckbox:Landroidx/appcompat/widget/AppCompatCheckBox;

    iget-object p4, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {p4}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getLockedScreenSharing()Z

    move-result p4

    invoke-virtual {p2, p4}, Landroidx/appcompat/widget/AppCompatCheckBox;->setChecked(Z)V

    .line 60
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->dualButtonView:Lcz/acrobits/softphone/chime/widget/ChimeDualButton;

    new-instance p4, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$1;

    invoke-direct {p4, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$1;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;)V

    check-cast p4, Lcz/acrobits/softphone/chime/widget/ChimeDualButton$Listener;

    invoke-virtual {p2, p4}, Lcz/acrobits/softphone/chime/widget/ChimeDualButton;->setListener(Lcz/acrobits/softphone/chime/widget/ChimeDualButton$Listener;)V

    .line 65
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->cancelButton:Landroid/widget/ImageView;

    new-instance p4, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$$ExternalSyntheticLambda2;

    invoke-direct {p4, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;)V

    invoke-virtual {p2, p4}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 66
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->deleteButton:Lcom/google/android/material/button/MaterialButton;

    new-instance p4, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$$ExternalSyntheticLambda6;

    invoke-direct {p4, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;)V

    invoke-virtual {p2, p4}, Lcom/google/android/material/button/MaterialButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 67
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->addModeratorButton:Lcom/google/android/material/button/MaterialButton;

    new-instance p4, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$$ExternalSyntheticLambda4;

    invoke-direct {p4, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;)V

    invoke-virtual {p2, p4}, Lcom/google/android/material/button/MaterialButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 68
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->resetPasswordButton:Lcom/google/android/material/button/MaterialButton;

    new-instance p4, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$$ExternalSyntheticLambda3;

    invoke-direct {p4, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;)V

    invoke-virtual {p2, p4}, Lcom/google/android/material/button/MaterialButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 70
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->moderatorCheckbox:Landroidx/appcompat/widget/AppCompatCheckBox;

    new-instance p4, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$$ExternalSyntheticLambda7;

    invoke-direct {p4, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$$ExternalSyntheticLambda7;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;)V

    invoke-virtual {p2, p4}, Landroidx/appcompat/widget/AppCompatCheckBox;->setOnCheckedChangeListener(Landroid/widget/CompoundButton$OnCheckedChangeListener;)V

    .line 71
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->passwordChoiceRadioGroup:Landroid/widget/RadioGroup;

    new-instance p4, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$$ExternalSyntheticLambda9;

    invoke-direct {p4, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$$ExternalSyntheticLambda9;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;)V

    invoke-virtual {p2, p4}, Landroid/widget/RadioGroup;->setOnCheckedChangeListener(Landroid/widget/RadioGroup$OnCheckedChangeListener;)V

    .line 73
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->moderatorCheckbox:Landroidx/appcompat/widget/AppCompatCheckBox;

    const-string p4, "chimeMeetingSetupBinding.moderatorCheckbox"

    invoke-static {p2, p4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p2, Landroid/view/View;

    iget-object p4, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {p4}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPersonal()Z

    move-result p4

    xor-int/2addr p4, v2

    invoke-direct {p0, p2, p4}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->updateVisibility(Landroid/view/View;Z)V

    .line 74
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->deleteButton:Lcom/google/android/material/button/MaterialButton;

    const-string p4, "chimeMeetingSetupBinding.deleteButton"

    invoke-static {p2, p4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p2, Landroid/view/View;

    iget-object p4, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {p4}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPersonal()Z

    move-result p4

    xor-int/2addr p4, v2

    invoke-direct {p0, p2, p4}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->updateVisibility(Landroid/view/View;Z)V

    .line 75
    iget-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPersonal()Z

    move-result p2

    const/16 p4, 0x8

    if-ne p2, v2, :cond_0

    .line 79
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->expiryDateLayout:Landroid/widget/LinearLayout;

    invoke-virtual {p2, p4}, Landroid/widget/LinearLayout;->setVisibility(I)V

    .line 80
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->enableExpiryDateCheckbox:Landroidx/appcompat/widget/AppCompatCheckBox;

    invoke-virtual {p2, p4}, Landroidx/appcompat/widget/AppCompatCheckBox;->setVisibility(I)V

    goto :goto_1

    :cond_0
    if-nez p2, :cond_2

    .line 84
    iget-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getExpiresAt()D

    move-result-wide v0

    const-wide/16 v3, 0x0

    cmpl-double p2, v0, v3

    if-lez p2, :cond_1

    move p2, v2

    goto :goto_0

    :cond_1
    move p2, p3

    .line 85
    :goto_0
    iget-object v0, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->enableExpiryDateCheckbox:Landroidx/appcompat/widget/AppCompatCheckBox;

    new-instance v1, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$$ExternalSyntheticLambda8;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$$ExternalSyntheticLambda8;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;)V

    invoke-virtual {v0, v1}, Landroidx/appcompat/widget/AppCompatCheckBox;->setOnCheckedChangeListener(Landroid/widget/CompoundButton$OnCheckedChangeListener;)V

    .line 92
    iget-object v0, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->enableExpiryDateCheckbox:Landroidx/appcompat/widget/AppCompatCheckBox;

    invoke-virtual {v0, p2}, Landroidx/appcompat/widget/AppCompatCheckBox;->setChecked(Z)V

    .line 93
    iget-object v0, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->expiryDateLayout:Landroid/widget/LinearLayout;

    const-string v1, "chimeMeetingSetupBinding.expiryDateLayout"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Landroid/view/View;

    invoke-direct {p0, v0, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->updateVisibility(Landroid/view/View;Z)V

    .line 94
    new-instance p2, Lcz/acrobits/libsoftphone/event/Timestamp;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getExpiresAt()D

    move-result-wide v0

    invoke-direct {p2, v0, v1}, Lcz/acrobits/libsoftphone/event/Timestamp;-><init>(D)V

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/Timestamp;->toDate()Ljava/util/Date;

    move-result-object p2

    const-string v0, "Timestamp(room.expiresAt).toDate()"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->onDateSelected(Ljava/util/Date;)V

    .line 98
    :cond_2
    :goto_1
    new-instance p2, Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "context"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    move-object v3, p0

    check-cast v3, Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter$Listener;

    invoke-direct {p2, v0, p5, v3}, Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;-><init>(Landroid/content/Context;Ljava/lang/String;Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter$Listener;)V

    iput-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->roomModeratorsAdapter:Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;

    .line 99
    iget-object p5, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->moderatorsListView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-static {v0, v2}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getLayoutManager(Landroid/content/Context;I)Landroidx/recyclerview/widget/LinearLayoutManager;

    move-result-object v0

    check-cast v0, Landroidx/recyclerview/widget/RecyclerView$LayoutManager;

    invoke-virtual {p5, v0}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    .line 100
    iget-object p5, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->moderatorsListView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {p5, p3}, Landroidx/recyclerview/widget/RecyclerView;->setNestedScrollingEnabled(Z)V

    .line 101
    iget-object p5, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->moderatorsListView:Landroidx/recyclerview/widget/RecyclerView;

    move-object v0, p2

    check-cast v0, Landroidx/recyclerview/widget/RecyclerView$Adapter;

    invoke-virtual {p5, v0}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 102
    iget-object p5, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {p5}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getModerators()[Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;

    move-result-object p5

    invoke-static {p5}, Lkotlin/collections/ArraysKt;->toList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object p5

    check-cast p5, Ljava/util/Collection;

    invoke-virtual {p2, p5}, Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;->refreshData(Ljava/util/Collection;)V

    .line 104
    iget-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPstnPhoneNumbers()[Lcz/acrobits/softphone/chime/data/ChimePstnPhoneNumberInfo;

    move-result-object p2

    array-length p2, p2

    if-nez p2, :cond_3

    move p2, v2

    goto :goto_2

    :cond_3
    move p2, p3

    :goto_2
    xor-int/2addr p2, v2

    if-eqz p2, :cond_6

    .line 106
    new-instance p2, Lcz/acrobits/softphone/chime/adapter/DialInNumbersAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object p4

    invoke-static {p4, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 p5, 0x2

    const/4 v0, 0x0

    invoke-direct {p2, p4, p3, p5, v0}, Lcz/acrobits/softphone/chime/adapter/DialInNumbersAdapter;-><init>(Landroid/content/Context;ZILkotlin/jvm/internal/DefaultConstructorMarker;)V

    iput-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->dialInNumbersAdapter:Lcz/acrobits/softphone/chime/adapter/DialInNumbersAdapter;

    .line 107
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->pstnNumbersView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object p4

    invoke-static {p4, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-static {p4, v2}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getLayoutManager(Landroid/content/Context;I)Landroidx/recyclerview/widget/LinearLayoutManager;

    move-result-object p4

    check-cast p4, Landroidx/recyclerview/widget/RecyclerView$LayoutManager;

    invoke-virtual {p2, p4}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    .line 108
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->pstnNumbersView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {p2, p3}, Landroidx/recyclerview/widget/RecyclerView;->setNestedScrollingEnabled(Z)V

    .line 109
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->pstnNumbersView:Landroidx/recyclerview/widget/RecyclerView;

    iget-object p3, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->dialInNumbersAdapter:Lcz/acrobits/softphone/chime/adapter/DialInNumbersAdapter;

    const-string p4, "dialInNumbersAdapter"

    if-nez p3, :cond_4

    invoke-static {p4}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p3, v0

    :cond_4
    check-cast p3, Landroidx/recyclerview/widget/RecyclerView$Adapter;

    invoke-virtual {p2, p3}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 110
    iget-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->dialInNumbersAdapter:Lcz/acrobits/softphone/chime/adapter/DialInNumbersAdapter;

    if-nez p2, :cond_5

    invoke-static {p4}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_3

    :cond_5
    move-object v0, p2

    :goto_3
    iget-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPstnPhoneNumbers()[Lcz/acrobits/softphone/chime/data/ChimePstnPhoneNumberInfo;

    move-result-object p2

    invoke-static {p2}, Lkotlin/collections/ArraysKt;->toList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object p2

    check-cast p2, Ljava/util/Collection;

    invoke-virtual {v0, p2}, Lcz/acrobits/softphone/chime/adapter/DialInNumbersAdapter;->refreshData(Ljava/util/Collection;)V

    .line 111
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->dialInPasswordEditText:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    iget-object p3, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPstnPassword()J

    move-result-wide p3

    invoke-static {p3, p4}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object p3

    invoke-virtual {p2, p3}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->setText(Ljava/lang/String;)V

    .line 112
    iget-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPstnPassword()J

    move-result-wide p2

    iput-wide p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->pstnPassword:J

    .line 113
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->handlePstnUpdate()V

    .line 115
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->resetDialInPasswordButton:Lcom/google/android/material/button/MaterialButton;

    new-instance p3, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$$ExternalSyntheticLambda1;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;)V

    invoke-virtual {p2, p3}, Lcom/google/android/material/button/MaterialButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 116
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->pstnAssignPinButton:Lcom/google/android/material/button/MaterialButton;

    new-instance p3, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$$ExternalSyntheticLambda5;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;)V

    invoke-virtual {p2, p3}, Lcom/google/android/material/button/MaterialButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 117
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->pstnUnassignPinButton:Lcom/google/android/material/button/MaterialButton;

    new-instance p3, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;)V

    invoke-virtual {p2, p3}, Lcom/google/android/material/button/MaterialButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    goto :goto_4

    .line 120
    :cond_6
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->pstnNumbersContainerView:Landroid/widget/LinearLayout;

    invoke-virtual {p2, p4}, Landroid/widget/LinearLayout;->setVisibility(I)V

    .line 122
    :goto_4
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->hostRegionView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    move-object p3, p0

    check-cast p3, Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;

    invoke-virtual {p2, p3}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->setListener(Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;)V

    .line 123
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->securityPasswordView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    invoke-virtual {p2, p3}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->setListener(Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;)V

    .line 124
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->roomNameView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    invoke-virtual {p2, p3}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->setListener(Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;)V

    .line 125
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->expiryDateView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    invoke-virtual {p2, p3}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->setListener(Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;)V

    .line 126
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->dialInPasswordEditText:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    invoke-virtual {p1, p3}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->setListener(Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;)V

    return-void
.end method

.method private static final _init_$lambda$0(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 65
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->onCancelClicked()V

    return-void
.end method

.method private static final _init_$lambda$1(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 2

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 66
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getId()J

    move-result-wide v0

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->onDeleteClicked(J)V

    return-void
.end method

.method private static final _init_$lambda$11(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 3

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 117
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    const-string v0, "listeners"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Iterable;

    .line 360
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;

    .line 117
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getId()J

    move-result-wide v1

    invoke-interface {v0, v1, v2}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;->onDeletePstnPin(J)Lkotlin/Unit;

    goto :goto_0

    :cond_0
    return-void
.end method

.method private static final _init_$lambda$2(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 67
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->onAddModerator()V

    return-void
.end method

.method private static final _init_$lambda$3(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 2

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 68
    iget-object p0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object p0, p0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->securityPasswordView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    const/4 p1, 0x0

    const/4 v0, 0x1

    const/4 v1, 0x0

    invoke-static {p1, v0, v1}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getAlphaNumericPassword$default(IILjava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->setText(Ljava/lang/String;)V

    return-void
.end method

.method private static final _init_$lambda$4(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/widget/CompoundButton;Z)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 70
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->updateModeratorRequired(Z)V

    return-void
.end method

.method private static final _init_$lambda$5(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/widget/RadioGroup;I)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 p1, 0x0

    const/4 p2, 0x1

    .line 71
    invoke-static {p0, p1, p2, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->updatePasswordRequired$default(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Lcz/acrobits/softphone/chime/data/PasswordRequiredType;ILjava/lang/Object;)V

    return-void
.end method

.method private static final _init_$lambda$6(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/widget/CompoundButton;Z)V
    .locals 2

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 86
    new-instance p1, Landroidx/transition/ChangeBounds;

    invoke-direct {p1}, Landroidx/transition/ChangeBounds;-><init>()V

    const-wide/16 v0, 0x96

    .line 87
    invoke-virtual {p1, v0, v1}, Landroidx/transition/ChangeBounds;->setDuration(J)Landroidx/transition/Transition;

    .line 88
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    invoke-virtual {v0}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    check-cast v0, Landroid/view/ViewGroup;

    check-cast p1, Landroidx/transition/Transition;

    invoke-static {v0, p1}, Landroidx/transition/TransitionManager;->beginDelayedTransition(Landroid/view/ViewGroup;Landroidx/transition/Transition;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    .line 90
    :catch_0
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->expiryDateLayout:Landroid/widget/LinearLayout;

    const-string v0, "chimeMeetingSetupBinding.expiryDateLayout"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroid/view/View;

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->updateVisibility(Landroid/view/View;Z)V

    return-void
.end method

.method private static final _init_$lambda$7(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 115
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->dialInPasswordEditText:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->generatePassword()I

    move-result p0

    invoke-static {p0}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object p0

    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->setText(Ljava/lang/String;)V

    return-void
.end method

.method private static final _init_$lambda$9(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 3

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 116
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    const-string v0, "listeners"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Iterable;

    .line 358
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;

    .line 116
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getId()J

    move-result-wide v1

    invoke-interface {v0, v1, v2}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;->onAssignPstnPin(J)Lkotlin/Unit;

    goto :goto_0

    :cond_0
    return-void
.end method

.method public static final synthetic access$getRoom$p(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;)Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;
    .locals 0

    .line 34
    iget-object p0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    return-object p0
.end method

.method public static final synthetic access$onJoinClicked(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;J)V
    .locals 0

    .line 34
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->onJoinClicked(J)V

    return-void
.end method

.method public static final synthetic access$onShareMeetingClicked(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;)V
    .locals 0

    .line 34
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->onShareMeetingClicked()V

    return-void
.end method

.method private final enablePasswordEdit(Z)V
    .locals 4

    .line 282
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->securityPasswordLayout:Landroid/widget/LinearLayout;

    const/high16 v1, 0x3f800000    # 1.0f

    const v2, 0x3e99999a    # 0.3f

    if-eqz p1, :cond_0

    move v3, v1

    goto :goto_0

    :cond_0
    move v3, v2

    :goto_0
    invoke-virtual {v0, v3}, Landroid/widget/LinearLayout;->setAlpha(F)V

    .line 283
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->dialInPasswordLayout:Landroid/widget/LinearLayout;

    if-eqz p1, :cond_1

    goto :goto_1

    :cond_1
    move v1, v2

    :goto_1
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setAlpha(F)V

    .line 285
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->resetPasswordButton:Lcom/google/android/material/button/MaterialButton;

    invoke-virtual {v0, p1}, Lcom/google/android/material/button/MaterialButton;->setEnabled(Z)V

    .line 286
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->resetDialInPasswordButton:Lcom/google/android/material/button/MaterialButton;

    invoke-virtual {v0, p1}, Lcom/google/android/material/button/MaterialButton;->setEnabled(Z)V

    return-void
.end method

.method private final generatePassword()I
    .locals 3

    .line 189
    new-instance v0, Ljava/util/Random;

    invoke-direct {v0}, Ljava/util/Random;-><init>()V

    const/16 v1, 0x9

    .line 190
    invoke-virtual {v0, v1}, Ljava/util/Random;->nextInt(I)I

    move-result v1

    add-int/lit8 v1, v1, 0x1

    const/16 v2, 0x2710

    mul-int/2addr v1, v2

    invoke-virtual {v0, v2}, Ljava/util/Random;->nextInt(I)I

    move-result v0

    add-int/2addr v1, v0

    return v1
.end method

.method private final getChangedFields()Ljava/util/List;
    .locals 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/FieldChange;",
            ">;"
        }
    .end annotation

    .line 201
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/List;

    .line 202
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getName()Ljava/lang/String;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v2, v2, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->roomNameView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->getText()Ljava/lang/String;

    move-result-object v2

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_0

    .line 203
    new-instance v1, Lcz/acrobits/softphone/chime/data/FieldChange;

    new-instance v2, Lcz/acrobits/ali/Json;

    iget-object v3, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v3, v3, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->roomNameView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->getText()Ljava/lang/String;

    move-result-object v3

    invoke-direct {v2, v3}, Lcz/acrobits/ali/Json;-><init>(Ljava/lang/String;)V

    const-string v3, "name"

    invoke-direct {v1, v3, v2}, Lcz/acrobits/softphone/chime/data/FieldChange;-><init>(Ljava/lang/String;Lcz/acrobits/ali/Json;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 204
    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->password:Ljava/lang/String;

    const/4 v2, 0x0

    if-eqz v1, :cond_3

    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPassword()Ljava/lang/String;

    move-result-object v1

    iget-object v3, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->password:Ljava/lang/String;

    const-string v4, "password"

    if-nez v3, :cond_1

    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v3, v2

    :cond_1
    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_3

    .line 205
    new-instance v1, Lcz/acrobits/softphone/chime/data/FieldChange;

    new-instance v3, Lcz/acrobits/ali/Json;

    iget-object v5, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->password:Ljava/lang/String;

    if-nez v5, :cond_2

    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v5, v2

    :cond_2
    invoke-direct {v3, v5}, Lcz/acrobits/ali/Json;-><init>(Ljava/lang/String;)V

    invoke-direct {v1, v4, v3}, Lcz/acrobits/softphone/chime/data/FieldChange;-><init>(Ljava/lang/String;Lcz/acrobits/ali/Json;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 206
    :cond_3
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->regionValue:Ljava/lang/String;

    if-eqz v1, :cond_6

    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getMediaRegion()Ljava/lang/String;

    move-result-object v1

    iget-object v3, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->regionValue:Ljava/lang/String;

    const-string v4, "regionValue"

    if-nez v3, :cond_4

    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v3, v2

    :cond_4
    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_6

    .line 207
    new-instance v1, Lcz/acrobits/softphone/chime/data/FieldChange;

    new-instance v3, Lcz/acrobits/ali/Json;

    iget-object v5, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->regionValue:Ljava/lang/String;

    if-nez v5, :cond_5

    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v5, v2

    :cond_5
    invoke-direct {v3, v5}, Lcz/acrobits/ali/Json;-><init>(Ljava/lang/String;)V

    const-string v4, "mediaRegion"

    invoke-direct {v1, v4, v3}, Lcz/acrobits/softphone/chime/data/FieldChange;-><init>(Ljava/lang/String;Lcz/acrobits/ali/Json;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 208
    :cond_6
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getModeratorRequired()Z

    move-result v1

    iget-object v3, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v3, v3, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->moderatorCheckbox:Landroidx/appcompat/widget/AppCompatCheckBox;

    invoke-virtual {v3}, Landroidx/appcompat/widget/AppCompatCheckBox;->isChecked()Z

    move-result v3

    if-eq v1, v3, :cond_7

    .line 209
    new-instance v1, Lcz/acrobits/softphone/chime/data/FieldChange;

    new-instance v3, Lcz/acrobits/ali/Json;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v4, v4, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->moderatorCheckbox:Landroidx/appcompat/widget/AppCompatCheckBox;

    invoke-virtual {v4}, Landroidx/appcompat/widget/AppCompatCheckBox;->isChecked()Z

    move-result v4

    invoke-direct {v3, v4}, Lcz/acrobits/ali/Json;-><init>(Z)V

    const-string v4, "moderatorRequired"

    invoke-direct {v1, v4, v3}, Lcz/acrobits/softphone/chime/data/FieldChange;-><init>(Ljava/lang/String;Lcz/acrobits/ali/Json;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 210
    :cond_7
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPasswordRequired()Lcz/acrobits/softphone/chime/data/PasswordRequiredType;

    move-result-object v1

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getPasswordRequired()Lcz/acrobits/softphone/chime/data/PasswordRequiredType;

    move-result-object v3

    if-eq v1, v3, :cond_8

    .line 211
    new-instance v1, Lcz/acrobits/softphone/chime/data/FieldChange;

    new-instance v3, Lcz/acrobits/ali/Json;

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getPasswordRequired()Lcz/acrobits/softphone/chime/data/PasswordRequiredType;

    move-result-object v4

    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/data/PasswordRequiredType;->displayName()Ljava/lang/String;

    move-result-object v4

    invoke-direct {v3, v4}, Lcz/acrobits/ali/Json;-><init>(Ljava/lang/String;)V

    const-string v4, "passwordRequired"

    invoke-direct {v1, v4, v3}, Lcz/acrobits/softphone/chime/data/FieldChange;-><init>(Ljava/lang/String;Lcz/acrobits/ali/Json;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 212
    :cond_8
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getChatHistoryEnabled()Z

    move-result v1

    iget-object v3, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v3, v3, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->enableHistoryCheckbox:Landroidx/appcompat/widget/AppCompatCheckBox;

    invoke-virtual {v3}, Landroidx/appcompat/widget/AppCompatCheckBox;->isChecked()Z

    move-result v3

    if-eq v1, v3, :cond_9

    .line 213
    new-instance v1, Lcz/acrobits/softphone/chime/data/FieldChange;

    new-instance v3, Lcz/acrobits/ali/Json;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v4, v4, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->enableHistoryCheckbox:Landroidx/appcompat/widget/AppCompatCheckBox;

    invoke-virtual {v4}, Landroidx/appcompat/widget/AppCompatCheckBox;->isChecked()Z

    move-result v4

    invoke-direct {v3, v4}, Lcz/acrobits/ali/Json;-><init>(Z)V

    const-string v4, "chatHistoryEnabled"

    invoke-direct {v1, v4, v3}, Lcz/acrobits/softphone/chime/data/FieldChange;-><init>(Ljava/lang/String;Lcz/acrobits/ali/Json;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 214
    :cond_9
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getLockedScreenSharing()Z

    move-result v1

    iget-object v3, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v3, v3, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->lockScreenSharingCheckbox:Landroidx/appcompat/widget/AppCompatCheckBox;

    invoke-virtual {v3}, Landroidx/appcompat/widget/AppCompatCheckBox;->isChecked()Z

    move-result v3

    if-eq v1, v3, :cond_a

    .line 215
    new-instance v1, Lcz/acrobits/softphone/chime/data/FieldChange;

    new-instance v3, Lcz/acrobits/ali/Json;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v4, v4, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->lockScreenSharingCheckbox:Landroidx/appcompat/widget/AppCompatCheckBox;

    invoke-virtual {v4}, Landroidx/appcompat/widget/AppCompatCheckBox;->isChecked()Z

    move-result v4

    invoke-direct {v3, v4}, Lcz/acrobits/ali/Json;-><init>(Z)V

    const-string v4, "lockedScreenSharing"

    invoke-direct {v1, v4, v3}, Lcz/acrobits/softphone/chime/data/FieldChange;-><init>(Ljava/lang/String;Lcz/acrobits/ali/Json;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 216
    :cond_a
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPstnPassword()J

    move-result-wide v3

    iget-wide v5, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->pstnPassword:J

    cmp-long v1, v3, v5

    if-eqz v1, :cond_b

    .line 217
    new-instance v1, Lcz/acrobits/softphone/chime/data/FieldChange;

    new-instance v3, Lcz/acrobits/ali/Json;

    iget-wide v4, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->pstnPassword:J

    invoke-direct {v3, v4, v5}, Lcz/acrobits/ali/Json;-><init>(J)V

    const-string v4, "pstnPassword"

    invoke-direct {v1, v4, v3}, Lcz/acrobits/softphone/chime/data/FieldChange;-><init>(Ljava/lang/String;Lcz/acrobits/ali/Json;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 219
    :cond_b
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->enableExpiryDateCheckbox:Landroidx/appcompat/widget/AppCompatCheckBox;

    invoke-virtual {v1}, Landroidx/appcompat/widget/AppCompatCheckBox;->isChecked()Z

    move-result v1

    const/4 v3, 0x1

    const-string v4, "expiresAt"

    if-ne v1, v3, :cond_e

    .line 221
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->expiresAt:Ljava/lang/String;

    if-eqz v1, :cond_f

    new-instance v1, Lcz/acrobits/libsoftphone/event/Timestamp;

    iget-object v3, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getExpiresAt()D

    move-result-wide v5

    invoke-direct {v1, v5, v6}, Lcz/acrobits/libsoftphone/event/Timestamp;-><init>(D)V

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/Timestamp;->toDate()Ljava/util/Date;

    move-result-object v1

    const-string v3, "Timestamp(room.expiresAt).toDate()"

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-static {v1}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getStringDateServer(Ljava/util/Date;)Ljava/lang/String;

    move-result-object v1

    iget-object v3, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->expiresAt:Ljava/lang/String;

    if-nez v3, :cond_c

    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v3, v2

    :cond_c
    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_f

    new-instance v1, Lcz/acrobits/softphone/chime/data/FieldChange;

    new-instance v3, Lcz/acrobits/ali/Json;

    iget-object v5, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->expiresAt:Ljava/lang/String;

    if-nez v5, :cond_d

    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_d
    move-object v2, v5

    :goto_0
    invoke-direct {v3, v2}, Lcz/acrobits/ali/Json;-><init>(Ljava/lang/String;)V

    invoke-direct {v1, v4, v3}, Lcz/acrobits/softphone/chime/data/FieldChange;-><init>(Ljava/lang/String;Lcz/acrobits/ali/Json;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_1

    :cond_e
    if-nez v1, :cond_f

    .line 222
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getExpiresAt()D

    move-result-wide v1

    const-wide/16 v5, 0x0

    cmpl-double v1, v1, v5

    if-lez v1, :cond_f

    new-instance v1, Lcz/acrobits/softphone/chime/data/FieldChange;

    new-instance v2, Lcz/acrobits/ali/Json;

    invoke-direct {v2}, Lcz/acrobits/ali/Json;-><init>()V

    invoke-direct {v1, v4, v2}, Lcz/acrobits/softphone/chime/data/FieldChange;-><init>(Ljava/lang/String;Lcz/acrobits/ali/Json;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_f
    :goto_1
    return-object v0
.end method

.method private final getPasswordRequired()Lcz/acrobits/softphone/chime/data/PasswordRequiredType;
    .locals 2

    .line 268
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->passwordChoiceRadioGroup:Landroid/widget/RadioGroup;

    invoke-virtual {v0}, Landroid/widget/RadioGroup;->getCheckedRadioButtonId()I

    move-result v0

    .line 270
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->requiredGuestsRadioButton:Landroid/widget/RadioButton;

    invoke-virtual {v1}, Landroid/widget/RadioButton;->getId()I

    move-result v1

    if-ne v0, v1, :cond_0

    sget-object v0, Lcz/acrobits/softphone/chime/data/PasswordRequiredType;->Guests:Lcz/acrobits/softphone/chime/data/PasswordRequiredType;

    goto :goto_0

    .line 271
    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->requiredAllRadioButton:Landroid/widget/RadioButton;

    invoke-virtual {v1}, Landroid/widget/RadioButton;->getId()I

    move-result v1

    if-ne v0, v1, :cond_1

    sget-object v0, Lcz/acrobits/softphone/chime/data/PasswordRequiredType;->All:Lcz/acrobits/softphone/chime/data/PasswordRequiredType;

    goto :goto_0

    .line 272
    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->noPasswordRequiredRadioButton:Landroid/widget/RadioButton;

    invoke-virtual {v1}, Landroid/widget/RadioButton;->getId()I

    move-result v1

    if-ne v0, v1, :cond_2

    sget-object v0, Lcz/acrobits/softphone/chime/data/PasswordRequiredType;->NotRequired:Lcz/acrobits/softphone/chime/data/PasswordRequiredType;

    goto :goto_0

    .line 274
    :cond_2
    sget-object v0, Lcz/acrobits/softphone/chime/data/PasswordRequiredType;->Guests:Lcz/acrobits/softphone/chime/data/PasswordRequiredType;

    :goto_0
    return-object v0
.end method

.method private final handlePstnUpdate()V
    .locals 4

    .line 175
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPstnPin()J

    move-result-wide v0

    const-wide/16 v2, 0x0

    cmp-long v0, v0, v2

    if-lez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    if-eqz v0, :cond_1

    .line 177
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->dialInPinEditText:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPstnPin()J

    move-result-wide v2

    invoke-static {v2, v3}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->setText(Ljava/lang/String;)V

    goto :goto_1

    .line 179
    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->dialInPinEditText:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->clear()V

    :goto_1
    if-eqz v0, :cond_2

    .line 180
    sget v1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_setup_dial_in_pin_info:I

    goto :goto_2

    :cond_2
    sget v1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_setup_dial_in_room_id_info:I

    :goto_2
    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getString(I)Ljava/lang/String;

    move-result-object v1

    .line 181
    iget-object v2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v2, v2, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->pstnInfoView:Landroid/widget/TextView;

    check-cast v1, Ljava/lang/CharSequence;

    invoke-virtual {v2, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 182
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    invoke-direct {p0, v1, v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->updatePstnButtons(Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;Z)V

    return-void
.end method

.method private final onAddModerator()V
    .locals 3

    .line 301
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->moderatorEditText:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->getText()Ljava/lang/String;

    move-result-object v0

    .line 302
    move-object v1, v0

    check-cast v1, Ljava/lang/CharSequence;

    invoke-interface {v1}, Ljava/lang/CharSequence;->length()I

    move-result v1

    if-nez v1, :cond_0

    const/4 v1, 0x1

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    if-eqz v1, :cond_1

    return-void

    .line 305
    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->moderatorEditText:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->clear()V

    .line 306
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v1

    const-string v2, "listeners"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v1, Ljava/lang/Iterable;

    .line 345
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_1
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_2

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;

    .line 306
    invoke-interface {v2, v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;->onAddModerator(Ljava/lang/String;)Lkotlin/Unit;

    goto :goto_1

    :cond_2
    return-void
.end method

.method private final onCancelClicked()V
    .locals 3

    .line 326
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 352
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;

    .line 326
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getChangedFields()Ljava/util/List;

    move-result-object v2

    invoke-interface {v1, v2}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;->onCancelClicked(Ljava/util/List;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private final onDateSelected(Ljava/lang/String;)V
    .locals 0

    .line 194
    invoke-static {p1}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getParsedDate(Ljava/lang/String;)Ljava/util/Date;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->onDateSelected(Ljava/util/Date;)V

    return-void
.end method

.method private final onDeleteClicked(J)V
    .locals 2

    .line 330
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 354
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;

    .line 330
    invoke-interface {v1, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;->onDeleteClicked(J)Lkotlin/Unit;

    goto :goto_0

    :cond_0
    return-void
.end method

.method private final onJoinClicked(J)V
    .locals 3

    .line 314
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 348
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;

    .line 314
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getChangedFields()Ljava/util/List;

    move-result-object v2

    invoke-interface {v1, p1, p2, v2}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;->onJoinClicked(JLjava/util/List;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private final onShareMeetingClicked()V
    .locals 2

    .line 334
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 356
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;

    .line 334
    invoke-interface {v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;->onShareMeetingClicked()Lkotlin/Unit;

    goto :goto_0

    :cond_0
    return-void
.end method

.method private final updateModeratorRequired(Z)V
    .locals 3

    .line 232
    new-instance v0, Landroidx/transition/ChangeBounds;

    invoke-direct {v0}, Landroidx/transition/ChangeBounds;-><init>()V

    const-wide/16 v1, 0x96

    .line 233
    invoke-virtual {v0, v1, v2}, Landroidx/transition/ChangeBounds;->setDuration(J)Landroidx/transition/Transition;

    .line 234
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    invoke-virtual {v1}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v1

    check-cast v1, Landroid/view/ViewGroup;

    check-cast v0, Landroidx/transition/Transition;

    invoke-static {v1, v0}, Landroidx/transition/TransitionManager;->beginDelayedTransition(Landroid/view/ViewGroup;Landroidx/transition/Transition;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    .line 236
    :catch_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->moderatorsView:Landroid/widget/FrameLayout;

    const-string v1, "chimeMeetingSetupBinding.moderatorsView"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Landroid/view/View;

    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->updateVisibility(Landroid/view/View;Z)V

    .line 237
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->noPasswordRequiredRadioButton:Landroid/widget/RadioButton;

    const-string v1, "chimeMeetingSetupBinding\u2026sswordRequiredRadioButton"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Landroid/view/View;

    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->updateVisibility(Landroid/view/View;Z)V

    if-nez p1, :cond_0

    .line 239
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getPasswordRequired()Lcz/acrobits/softphone/chime/data/PasswordRequiredType;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/chime/data/PasswordRequiredType;->NotRequired:Lcz/acrobits/softphone/chime/data/PasswordRequiredType;

    if-ne v0, v1, :cond_0

    .line 240
    sget-object v0, Lcz/acrobits/softphone/chime/data/PasswordRequiredType;->Guests:Lcz/acrobits/softphone/chime/data/PasswordRequiredType;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->updatePasswordRequired(Lcz/acrobits/softphone/chime/data/PasswordRequiredType;)V

    .line 242
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->moderatorCheckbox:Landroidx/appcompat/widget/AppCompatCheckBox;

    invoke-virtual {v0}, Landroidx/appcompat/widget/AppCompatCheckBox;->isChecked()Z

    move-result v0

    if-eq v0, p1, :cond_1

    .line 243
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->moderatorCheckbox:Landroidx/appcompat/widget/AppCompatCheckBox;

    invoke-virtual {v0, p1}, Landroidx/appcompat/widget/AppCompatCheckBox;->setChecked(Z)V

    :cond_1
    return-void
.end method

.method private final updatePasswordRequired(Lcz/acrobits/softphone/chime/data/PasswordRequiredType;)V
    .locals 3

    .line 250
    sget-object v0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/PasswordRequiredType;->ordinal()I

    move-result v1

    aget v0, v0, v1

    const/4 v1, 0x1

    if-eq v0, v1, :cond_3

    const/4 v2, 0x2

    if-eq v0, v2, :cond_2

    const/4 v2, 0x3

    if-eq v0, v2, :cond_1

    const/4 v2, 0x4

    if-ne v0, v2, :cond_0

    .line 255
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->requiredGuestsRadioButton:Landroid/widget/RadioButton;

    invoke-virtual {v0}, Landroid/widget/RadioButton;->getId()I

    move-result v0

    goto :goto_0

    :cond_0
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1

    .line 254
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->noPasswordRequiredRadioButton:Landroid/widget/RadioButton;

    invoke-virtual {v0}, Landroid/widget/RadioButton;->getId()I

    move-result v0

    goto :goto_0

    .line 253
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->requiredAllRadioButton:Landroid/widget/RadioButton;

    invoke-virtual {v0}, Landroid/widget/RadioButton;->getId()I

    move-result v0

    goto :goto_0

    .line 252
    :cond_3
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->requiredGuestsRadioButton:Landroid/widget/RadioButton;

    invoke-virtual {v0}, Landroid/widget/RadioButton;->getId()I

    move-result v0

    .line 258
    :goto_0
    sget-object v2, Lcz/acrobits/softphone/chime/data/PasswordRequiredType;->NotRequired:Lcz/acrobits/softphone/chime/data/PasswordRequiredType;

    if-eq p1, v2, :cond_4

    goto :goto_1

    :cond_4
    const/4 v1, 0x0

    :goto_1
    invoke-direct {p0, v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->enablePasswordEdit(Z)V

    .line 260
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->passwordChoiceRadioGroup:Landroid/widget/RadioGroup;

    invoke-virtual {p1}, Landroid/widget/RadioGroup;->getCheckedRadioButtonId()I

    move-result p1

    if-eq p1, v0, :cond_5

    .line 261
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->passwordChoiceRadioGroup:Landroid/widget/RadioGroup;

    invoke-virtual {p1, v0}, Landroid/widget/RadioGroup;->check(I)V

    :cond_5
    return-void
.end method

.method static synthetic updatePasswordRequired$default(Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;Lcz/acrobits/softphone/chime/data/PasswordRequiredType;ILjava/lang/Object;)V
    .locals 0

    and-int/lit8 p2, p2, 0x1

    if-eqz p2, :cond_0

    .line 247
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getPasswordRequired()Lcz/acrobits/softphone/chime/data/PasswordRequiredType;

    move-result-object p1

    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->updatePasswordRequired(Lcz/acrobits/softphone/chime/data/PasswordRequiredType;)V

    return-void
.end method

.method private final updatePstnButtons(Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;Z)V
    .locals 2

    .line 293
    iget-object v0, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->pstnAssignPinButton:Lcom/google/android/material/button/MaterialButton;

    const-string v1, "binding.pstnAssignPinButton"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Landroid/view/View;

    xor-int/lit8 v1, p2, 0x1

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->updateVisibility(Landroid/view/View;Z)V

    .line 294
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->pstnUnassignPinButton:Lcom/google/android/material/button/MaterialButton;

    const-string v0, "binding.pstnUnassignPinButton"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroid/view/View;

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->updateVisibility(Landroid/view/View;Z)V

    return-void
.end method

.method private final updateVisibility(Landroid/view/View;Z)V
    .locals 1

    .line 310
    move-object v0, p0

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;

    if-eqz p2, :cond_0

    const/4 p2, 0x0

    goto :goto_0

    :cond_0
    const/16 p2, 0x8

    :goto_0
    invoke-virtual {p1, p2}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method


# virtual methods
.method public onChange(Lcz/acrobits/softphone/chime/widget/ChimeEditText;Ljava/lang/String;)V
    .locals 1

    const-string v0, "editText"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "text"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 156
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->securityPasswordView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    iput-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->password:Ljava/lang/String;

    goto :goto_0

    .line 157
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->expiryDateView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    const-string p1, "MMMM dd, yyyy"

    invoke-static {p2, p1}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getParsedDateClient(Ljava/lang/String;Ljava/lang/String;)Ljava/util/Date;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getStringDateServer(Ljava/util/Date;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->expiresAt:Ljava/lang/String;

    goto :goto_0

    .line 158
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->dialInPasswordEditText:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_2

    invoke-static {p2}, Ljava/lang/Long;->parseLong(Ljava/lang/String;)J

    move-result-wide p1

    iput-wide p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->pstnPassword:J

    :cond_2
    :goto_0
    return-void
.end method

.method public onDateSelected(Ljava/util/Date;)V
    .locals 2

    const-string v0, "date"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 318
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->expiryDateView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    const-string v1, "MMMM dd, yyyy"

    invoke-static {p1, v1}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getStringDateClient(Ljava/util/Date;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->setText(Ljava/lang/String;)V

    return-void
.end method

.method public onRegionSelected(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    const-string v0, "name"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "value"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 133
    iput-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->regionValue:Ljava/lang/String;

    .line 134
    iget-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object p2, p2, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->hostRegionView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->setText(Ljava/lang/String;)V

    return-void
.end method

.method public onRemoveModerator(Ljava/lang/String;)V
    .locals 2

    const-string v0, "userId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 322
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 350
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;

    .line 322
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;->onRemoveModerator(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onRoomUpdate(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 1

    const-string v0, "room"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 166
    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->room:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    .line 167
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->roomModeratorsAdapter:Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getModerators()[Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;

    move-result-object p1

    invoke-static {p1}, Lkotlin/collections/ArraysKt;->toList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object p1

    check-cast p1, Ljava/util/Collection;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;->refreshData(Ljava/util/Collection;)V

    .line 168
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->handlePstnUpdate()V

    return-void
.end method

.method public onTextClicked(Lcz/acrobits/softphone/chime/widget/ChimeEditText;)V
    .locals 2

    const-string v0, "editText"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 143
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->hostRegionView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    const-string v1, "listeners"

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Iterable;

    .line 337
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;

    .line 143
    invoke-interface {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;->onRegionPickerClicked()V

    goto :goto_0

    .line 144
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->expiryDateView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Iterable;

    .line 339
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;

    .line 144
    invoke-interface {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;->onDatePickerClicked()V

    goto :goto_1

    .line 145
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->securityPasswordView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_2

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Iterable;

    .line 341
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_2
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;

    .line 145
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->securityPasswordView:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->getText()Ljava/lang/String;

    move-result-object v1

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;->onCopyTextClicked(Ljava/lang/String;)V

    goto :goto_2

    .line 146
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->dialInPasswordEditText:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_3

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Iterable;

    .line 343
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_3
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;

    .line 146
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvxImpl;->chimeMeetingSetupBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;

    iget-object v1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingSetupBinding;->dialInPasswordEditText:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->getText()Ljava/lang/String;

    move-result-object v1

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;->onCopyTextClicked(Ljava/lang/String;)V

    goto :goto_3

    :cond_3
    return-void
.end method
