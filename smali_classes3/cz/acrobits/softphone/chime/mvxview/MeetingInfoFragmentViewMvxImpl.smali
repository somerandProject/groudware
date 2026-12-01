.class public final Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;
.super Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.source "MeetingInfoFragmentViewMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx<",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nMeetingInfoFragmentViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MeetingInfoFragmentViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,79:1\n1#2:80\n1851#3,2:81\n1851#3,2:83\n*S KotlinDebug\n*F\n+ 1 MeetingInfoFragmentViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl\n*L\n73#1:81,2\n77#1:83,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003B!\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0008\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u0012\u0008\u0010\u0008\u001a\u0004\u0018\u00010\t\u00a2\u0006\u0002\u0010\nJ\u0010\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0010H\u0002J\u0008\u0010\u0011\u001a\u00020\u000eH\u0002J\u0010\u0010\u0012\u001a\u00020\u000e2\u0006\u0010\u0013\u001a\u00020\u0010H\u0002J\u0018\u0010\u0014\u001a\u00020\u000e2\u0006\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u0018H\u0002R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0019"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;",
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "meetingRoom",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V",
        "chimeMeetingInfoBinding",
        "Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;",
        "handleMeetingName",
        "",
        "name",
        "",
        "onCancelClicked",
        "onIconClicked",
        "text",
        "updateViewVisibility",
        "view",
        "Landroid/view/View;",
        "show",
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
.field private final chimeMeetingInfoBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;


# direct methods
.method public static synthetic $r8$lambda$M1gDhYOPIFkCAFYietv2W2aE1W4(Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;->_init_$lambda$3(Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 11

    const-string v0, "inflater"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 19
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;-><init>()V

    const/4 v0, 0x0

    .line 22
    invoke-static {p1, p2, v0}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;

    move-result-object p1

    const-string p2, "inflate(inflater, container, false)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;->chimeMeetingInfoBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;

    .line 26
    invoke-virtual {p1}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object p2

    check-cast p2, Landroid/view/View;

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;->setRootView(Landroid/view/View;)V

    .line 28
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->meetingIdView:Lcz/acrobits/softphone/chime/widget/ChimeInfoView;

    new-instance v1, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl$1;-><init>(Ljava/lang/Object;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    invoke-virtual {p2, v1}, Lcz/acrobits/softphone/chime/widget/ChimeInfoView;->setCallback(Lkotlin/jvm/functions/Function1;)V

    .line 29
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->passwordView:Lcz/acrobits/softphone/chime/widget/ChimeInfoView;

    new-instance v1, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl$2;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl$2;-><init>(Ljava/lang/Object;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    invoke-virtual {p2, v1}, Lcz/acrobits/softphone/chime/widget/ChimeInfoView;->setCallback(Lkotlin/jvm/functions/Function1;)V

    if-eqz p3, :cond_5

    .line 33
    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getName()Ljava/lang/String;

    move-result-object p2

    check-cast p2, Ljava/lang/CharSequence;

    invoke-interface {p2}, Ljava/lang/CharSequence;->length()I

    move-result p2

    const/4 v1, 0x1

    if-lez p2, :cond_0

    move p2, v1

    goto :goto_0

    :cond_0
    move p2, v0

    :goto_0
    invoke-static {p2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p2

    invoke-virtual {p2}, Ljava/lang/Boolean;->booleanValue()Z

    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getName()Ljava/lang/String;

    move-result-object p2

    invoke-direct {p0, p2}, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;->handleMeetingName(Ljava/lang/String;)V

    .line 34
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->meetingIdView:Lcz/acrobits/softphone/chime/widget/ChimeInfoView;

    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getId()J

    move-result-wide v2

    invoke-static {v2, v3}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {p2, v2}, Lcz/acrobits/softphone/chime/widget/ChimeInfoView;->setMainText(Ljava/lang/String;)V

    .line 35
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->passwordView:Lcz/acrobits/softphone/chime/widget/ChimeInfoView;

    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPassword()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {p2, v2}, Lcz/acrobits/softphone/chime/widget/ChimeInfoView;->setMainText(Ljava/lang/String;)V

    .line 36
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->pstnPinView:Lcz/acrobits/softphone/chime/widget/ChimeInfoView;

    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPstnPin()J

    move-result-wide v2

    invoke-static {v2, v3}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {p2, v2}, Lcz/acrobits/softphone/chime/widget/ChimeInfoView;->setMainText(Ljava/lang/String;)V

    .line 37
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->pstnPasswordView:Lcz/acrobits/softphone/chime/widget/ChimeInfoView;

    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPstnPassword()J

    move-result-wide v2

    invoke-static {v2, v3}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {p2, v2}, Lcz/acrobits/softphone/chime/widget/ChimeInfoView;->setMainText(Ljava/lang/String;)V

    .line 38
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->pstnPinView:Lcz/acrobits/softphone/chime/widget/ChimeInfoView;

    const-string v2, "chimeMeetingInfoBinding.pstnPinView"

    invoke-static {p2, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p2, Landroid/view/View;

    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPstnPin()J

    move-result-wide v2

    const-wide/16 v4, 0x0

    cmp-long v2, v2, v4

    if-lez v2, :cond_1

    move v2, v1

    goto :goto_1

    :cond_1
    move v2, v0

    :goto_1
    invoke-direct {p0, p2, v2}, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;->updateViewVisibility(Landroid/view/View;Z)V

    .line 40
    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPasswordRequired()Lcz/acrobits/softphone/chime/data/PasswordRequiredType;

    move-result-object p2

    sget-object v2, Lcz/acrobits/softphone/chime/data/PasswordRequiredType;->NotRequired:Lcz/acrobits/softphone/chime/data/PasswordRequiredType;

    if-eq p2, v2, :cond_2

    move p2, v1

    goto :goto_2

    :cond_2
    move p2, v0

    .line 41
    :goto_2
    iget-object v2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->pstnPasswordView:Lcz/acrobits/softphone/chime/widget/ChimeInfoView;

    const-string v3, "chimeMeetingInfoBinding.pstnPasswordView"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v2, Landroid/view/View;

    invoke-direct {p0, v2, p2}, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;->updateViewVisibility(Landroid/view/View;Z)V

    .line 42
    iget-object v2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->passwordView:Lcz/acrobits/softphone/chime/widget/ChimeInfoView;

    const-string v3, "chimeMeetingInfoBinding.passwordView"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v2, Landroid/view/View;

    invoke-direct {p0, v2, p2}, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;->updateViewVisibility(Landroid/view/View;Z)V

    .line 44
    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPstnPhoneNumbers()[Lcz/acrobits/softphone/chime/data/ChimePstnPhoneNumberInfo;

    move-result-object p2

    array-length p2, p2

    if-nez p2, :cond_3

    move p2, v1

    goto :goto_3

    :cond_3
    move p2, v0

    :goto_3
    xor-int/2addr p2, v1

    if-eqz p2, :cond_4

    .line 46
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->pstnNumbersView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v2

    const-string v3, "context"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-static {v2, v1}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getLayoutManager(Landroid/content/Context;I)Landroidx/recyclerview/widget/LinearLayoutManager;

    move-result-object v2

    check-cast v2, Landroidx/recyclerview/widget/RecyclerView$LayoutManager;

    invoke-virtual {p2, v2}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    .line 47
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->pstnNumbersView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {p2, v0}, Landroidx/recyclerview/widget/RecyclerView;->setNestedScrollingEnabled(Z)V

    .line 48
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->pstnNumbersView:Landroidx/recyclerview/widget/RecyclerView;

    new-instance v0, Lcz/acrobits/softphone/chime/utils/ListItemDecoration;

    const/4 v5, 0x0

    sget v2, Lcz/acrobits/gui/softphone/R$dimen;->chime_meeting_participant_item_top_margin:I

    invoke-static {v2}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v6

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/16 v9, 0xd

    const/4 v10, 0x0

    move-object v4, v0

    invoke-direct/range {v4 .. v10}, Lcz/acrobits/softphone/chime/utils/ListItemDecoration;-><init>(IIIIILkotlin/jvm/internal/DefaultConstructorMarker;)V

    check-cast v0, Landroidx/recyclerview/widget/RecyclerView$ItemDecoration;

    invoke-virtual {p2, v0}, Landroidx/recyclerview/widget/RecyclerView;->addItemDecoration(Landroidx/recyclerview/widget/RecyclerView$ItemDecoration;)V

    .line 49
    new-instance p2, Lcz/acrobits/softphone/chime/adapter/DialInNumbersAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {p2, v0, v1}, Lcz/acrobits/softphone/chime/adapter/DialInNumbersAdapter;-><init>(Landroid/content/Context;Z)V

    .line 50
    iget-object v0, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->pstnNumbersView:Landroidx/recyclerview/widget/RecyclerView;

    move-object v1, p2

    check-cast v1, Landroidx/recyclerview/widget/RecyclerView$Adapter;

    invoke-virtual {v0, v1}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 51
    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPstnPhoneNumbers()[Lcz/acrobits/softphone/chime/data/ChimePstnPhoneNumberInfo;

    move-result-object p3

    invoke-static {p3}, Lkotlin/collections/ArraysKt;->toList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object p3

    check-cast p3, Ljava/util/Collection;

    invoke-virtual {p2, p3}, Lcz/acrobits/softphone/chime/adapter/DialInNumbersAdapter;->refreshData(Ljava/util/Collection;)V

    goto :goto_4

    .line 54
    :cond_4
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->pstnNumbersLayout:Landroid/widget/RelativeLayout;

    const/16 p3, 0x8

    invoke-virtual {p2, p3}, Landroid/widget/RelativeLayout;->setVisibility(I)V

    .line 57
    :cond_5
    :goto_4
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->cancelView:Landroid/widget/ImageView;

    new-instance p2, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;)V

    invoke-virtual {p1, p2}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method private static final _init_$lambda$3(Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 57
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;->onCancelClicked()V

    return-void
.end method

.method public static final synthetic access$onIconClicked(Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;Ljava/lang/String;)V
    .locals 0

    .line 18
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;->onIconClicked(Ljava/lang/String;)V

    return-void
.end method

.method private final handleMeetingName(Ljava/lang/String;)V
    .locals 2

    .line 68
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;->chimeMeetingInfoBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->nameView:Landroid/widget/TextView;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 69
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;->chimeMeetingInfoBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingInfoBinding;->nameView:Landroid/widget/TextView;

    check-cast p1, Ljava/lang/CharSequence;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method private final onCancelClicked()V
    .locals 2

    .line 77
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 83
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx$Listener;

    .line 77
    invoke-interface {v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx$Listener;->onCancelClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private final onIconClicked(Ljava/lang/String;)V
    .locals 2

    .line 73
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 81
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx$Listener;

    .line 73
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx$Listener;->onIconClicked(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private final updateViewVisibility(Landroid/view/View;Z)V
    .locals 1

    .line 61
    move-object v0, p0

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;

    if-eqz p2, :cond_0

    const/4 p2, 0x0

    goto :goto_0

    :cond_0
    const/16 p2, 0x8

    :goto_0
    invoke-virtual {p1, p2}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method
