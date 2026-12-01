.class public final Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;
.super Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.source "ChimeConversationFragmentViewMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;
.implements Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Listener;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx<",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Listener;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeConversationFragmentViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeConversationFragmentViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl\n+ 2 TextView.kt\nandroidx/core/widget/TextViewKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,162:1\n49#2:163\n65#2,16:164\n93#2,3:180\n1851#3,2:183\n1851#3,2:185\n1851#3,2:187\n*S KotlinDebug\n*F\n+ 1 ChimeConversationFragmentViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl\n*L\n70#1:163\n70#1:164,16\n70#1:180,3\n146#1:183,2\n150#1:185,2\n67#1:187,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000n\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0002\u0008\t\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0008\u0006\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u00032\u00020\u0004B5\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0008\u0010\u0007\u001a\u0004\u0018\u00010\u0008\u0012\u0014\u0010\t\u001a\u0010\u0012\u0004\u0012\u00020\u000b\u0012\u0006\u0012\u0004\u0018\u00010\u000b0\n\u0012\u0006\u0010\u000c\u001a\u00020\r\u00a2\u0006\u0002\u0010\u000eJ\u0010\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\rH\u0016J\u0008\u0010\u0016\u001a\u00020\rH\u0016J\u0008\u0010\u001f\u001a\u00020\u001dH\u0002J\u0008\u0010 \u001a\u00020\u001dH\u0002J\u0010\u0010!\u001a\u00020\u001d2\u0006\u0010\"\u001a\u00020\u0018H\u0002J\u0010\u0010#\u001a\u00020\u001d2\u0006\u0010$\u001a\u00020\u0018H\u0016J&\u0010%\u001a\u00020\u001d2\u000c\u0010&\u001a\u0008\u0012\u0004\u0012\u00020(0\'2\u0006\u0010\u000c\u001a\u00020\r2\u0006\u0010)\u001a\u00020\u0018H\u0016J\u0008\u0010*\u001a\u00020\u001dH\u0016J\"\u0010+\u001a\u00020\u001d2\u000e\u0010\u000f\u001a\n\u0012\u0004\u0012\u00020\u0011\u0018\u00010\u00102\u0008\u0008\u0002\u0010,\u001a\u00020\u0018H\u0002J\u0010\u0010+\u001a\u00020\u001d2\u0006\u0010-\u001a\u00020\u0018H\u0002R\u0016\u0010\u000f\u001a\n\u0012\u0004\u0012\u00020\u0011\u0018\u00010\u0010X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0013X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\u0015X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0016\u001a\u00020\rX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0017\u001a\u00020\u0018X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u001aX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001b\u001a\u00020\u0018X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006."
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;",
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx;",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Listener;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "getAttendeeName",
        "Lkotlin/Function1;",
        "",
        "nextPageAvailable",
        "",
        "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Lkotlin/jvm/functions/Function1;Z)V",
        "bottomSheetBehavior",
        "Lcom/google/android/material/bottomsheet/BottomSheetBehavior;",
        "Landroid/view/View;",
        "chimeConversationBinding",
        "Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;",
        "conversationAdapter",
        "Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;",
        "isNextPageAvailable",
        "oldDifference",
        "",
        "scrollListener",
        "Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;",
        "threshHold",
        "enableSendMessageView",
        "",
        "enable",
        "loadPreviousPage",
        "onSendMessageClicked",
        "scrollListToPosition",
        "scrollTo",
        "showMessageLengthWarning",
        "overlong",
        "updateDataChanged",
        "messages",
        "",
        "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
        "newAddedItemSize",
        "updateSize",
        "updateViewSize",
        "sheetHeight",
        "height",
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
.field private bottomSheetBehavior:Lcom/google/android/material/bottomsheet/BottomSheetBehavior;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcom/google/android/material/bottomsheet/BottomSheetBehavior<",
            "Landroid/view/View;",
            ">;"
        }
    .end annotation
.end field

.field private final chimeConversationBinding:Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;

.field private final conversationAdapter:Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;

.field private isNextPageAvailable:Z

.field private oldDifference:I

.field private final scrollListener:Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;

.field private final threshHold:I


# direct methods
.method public static synthetic $r8$lambda$1AuFZ4yGzPbeDJXXknluPSCZ8i0(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->_init_$lambda$2(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$4pb5sP1Kc-d4NMG-vl5LCvSyt1g(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->_init_$lambda$0(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;)V

    return-void
.end method

.method public static synthetic $r8$lambda$DOtmbckLipnF69Y2RQ88joQn5o8(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;I)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->scrollListToPosition$lambda$9(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;I)V

    return-void
.end method

.method public static synthetic $r8$lambda$H7sfgb0E-hspfCM98MbfGvQyruo(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->_init_$lambda$3(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Lkotlin/jvm/functions/Function1;Z)V
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/view/LayoutInflater;",
            "Landroid/view/ViewGroup;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;Z)V"
        }
    .end annotation

    const-string v0, "inflater"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "getAttendeeName"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 26
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;-><init>()V

    const/4 v0, 0x0

    .line 29
    invoke-static {p1, p2, v0}, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;

    move-result-object p1

    const-string p2, "inflate(inflater, container, false)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->chimeConversationBinding:Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;

    .line 32
    sget p2, Lcz/acrobits/gui/softphone/R$dimen;->chime_meeting_keyboard_visible_thresh_hold:I

    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p2

    iput p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->threshHold:I

    const/4 p2, -0x1

    .line 34
    iput p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->oldDifference:I

    .line 35
    iput-boolean p4, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->isNextPageAvailable:Z

    .line 39
    invoke-virtual {p1}, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object p2

    check-cast p2, Landroid/view/View;

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->setRootView(Landroid/view/View;)V

    .line 41
    invoke-virtual {p1}, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object p2

    invoke-virtual {p2}, Landroid/widget/RelativeLayout;->getViewTreeObserver()Landroid/view/ViewTreeObserver;

    move-result-object p2

    new-instance p4, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl$$ExternalSyntheticLambda2;

    invoke-direct {p4, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;)V

    invoke-virtual {p2, p4}, Landroid/view/ViewTreeObserver;->addOnGlobalLayoutListener(Landroid/view/ViewTreeObserver$OnGlobalLayoutListener;)V

    .line 58
    new-instance p2, Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;

    new-instance p4, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl$2;

    invoke-direct {p4, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl$2;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;)V

    check-cast p4, Lkotlin/jvm/functions/Function0;

    invoke-direct {p2, p4}, Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;-><init>(Lkotlin/jvm/functions/Function0;)V

    iput-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->scrollListener:Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;

    .line 60
    new-instance p4, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v1

    const-string v2, "context"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    move-object v3, p0

    check-cast v3, Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Listener;

    invoke-direct {p4, v1, p3, v3}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;-><init>(Landroid/content/Context;Lkotlin/jvm/functions/Function1;Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Listener;)V

    iput-object p4, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->conversationAdapter:Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;

    .line 61
    iget-object p3, p1, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->conversationListView:Landroidx/recyclerview/widget/RecyclerView;

    check-cast p2, Landroidx/recyclerview/widget/RecyclerView$OnScrollListener;

    invoke-virtual {p3, p2}, Landroidx/recyclerview/widget/RecyclerView;->addOnScrollListener(Landroidx/recyclerview/widget/RecyclerView$OnScrollListener;)V

    .line 62
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->conversationListView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object p3

    invoke-static {p3, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v1, 0x1

    invoke-static {p3, v1}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getLayoutManager(Landroid/content/Context;I)Landroidx/recyclerview/widget/LinearLayoutManager;

    move-result-object p3

    check-cast p3, Landroidx/recyclerview/widget/RecyclerView$LayoutManager;

    invoke-virtual {p2, p3}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    .line 63
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->conversationListView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {p2, v0}, Landroidx/recyclerview/widget/RecyclerView;->setNestedScrollingEnabled(Z)V

    .line 64
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->conversationListView:Landroidx/recyclerview/widget/RecyclerView;

    new-instance p3, Lcz/acrobits/softphone/chime/utils/ListItemDecoration;

    sget v1, Lcz/acrobits/gui/softphone/R$dimen;->chime_meeting_chat_message_item_top_margin:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v3

    const/4 v2, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/16 v6, 0xd

    const/4 v7, 0x0

    move-object v1, p3

    invoke-direct/range {v1 .. v7}, Lcz/acrobits/softphone/chime/utils/ListItemDecoration;-><init>(IIIIILkotlin/jvm/internal/DefaultConstructorMarker;)V

    check-cast p3, Landroidx/recyclerview/widget/RecyclerView$ItemDecoration;

    invoke-virtual {p2, p3}, Landroidx/recyclerview/widget/RecyclerView;->addItemDecoration(Landroidx/recyclerview/widget/RecyclerView$ItemDecoration;)V

    .line 65
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->conversationListView:Landroidx/recyclerview/widget/RecyclerView;

    check-cast p4, Landroidx/recyclerview/widget/RecyclerView$Adapter;

    invoke-virtual {p2, p4}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 67
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->cancelView:Landroidx/appcompat/widget/AppCompatImageView;

    new-instance p3, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;)V

    invoke-virtual {p2, p3}, Landroidx/appcompat/widget/AppCompatImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 69
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->sendMessageView:Landroidx/appcompat/widget/AppCompatImageView;

    new-instance p3, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl$$ExternalSyntheticLambda1;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;)V

    invoke-virtual {p2, p3}, Landroidx/appcompat/widget/AppCompatImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 70
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->composeMessageView:Landroid/widget/EditText;

    const-string p2, "chimeConversationBinding.composeMessageView"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroid/widget/TextView;

    .line 179
    new-instance p2, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl$special$$inlined$doOnTextChanged$1;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl$special$$inlined$doOnTextChanged$1;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;)V

    .line 180
    check-cast p2, Landroid/text/TextWatcher;

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->addTextChangedListener(Landroid/text/TextWatcher;)V

    .line 71
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->enableSendMessageView(Z)V

    return-void
.end method

.method private static final _init_$lambda$0(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;)V
    .locals 5

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 42
    new-instance v0, Landroid/graphics/Rect;

    invoke-direct {v0}, Landroid/graphics/Rect;-><init>()V

    .line 43
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->getRootView()Landroid/view/View;

    move-result-object v1

    invoke-virtual {v1, v0}, Landroid/view/View;->getWindowVisibleDisplayFrame(Landroid/graphics/Rect;)V

    .line 44
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->chimeConversationBinding:Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;

    invoke-virtual {v1}, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v1

    invoke-virtual {v1}, Landroid/widget/RelativeLayout;->getRootView()Landroid/view/View;

    move-result-object v1

    invoke-virtual {v1}, Landroid/view/View;->getHeight()I

    move-result v1

    invoke-virtual {v0}, Landroid/graphics/Rect;->height()I

    move-result v2

    sub-int/2addr v1, v2

    .line 46
    iget v2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->oldDifference:I

    if-eq v1, v2, :cond_2

    .line 48
    iget v2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->threshHold:I

    const/4 v3, 0x1

    const/4 v4, 0x0

    if-le v1, v2, :cond_0

    move v2, v3

    goto :goto_0

    :cond_0
    move v2, v4

    :goto_0
    if-ne v2, v3, :cond_1

    .line 50
    iget-object v2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->bottomSheetBehavior:Lcom/google/android/material/bottomsheet/BottomSheetBehavior;

    invoke-virtual {v0}, Landroid/graphics/Rect;->height()I

    move-result v0

    invoke-direct {p0, v2, v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->updateViewSize(Lcom/google/android/material/bottomsheet/BottomSheetBehavior;I)V

    goto :goto_1

    .line 51
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->bottomSheetBehavior:Lcom/google/android/material/bottomsheet/BottomSheetBehavior;

    const/4 v2, 0x2

    const/4 v3, 0x0

    invoke-static {p0, v0, v4, v2, v3}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->updateViewSize$default(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;Lcom/google/android/material/bottomsheet/BottomSheetBehavior;IILjava/lang/Object;)V

    .line 55
    :cond_2
    :goto_1
    iput v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->oldDifference:I

    return-void
.end method

.method private static final _init_$lambda$2(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 67
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    const-string p1, "listeners"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Ljava/lang/Iterable;

    .line 187
    invoke-interface {p0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx$Listener;

    .line 67
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx$Listener;->onBottomSheetCollapsed()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private static final _init_$lambda$3(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 69
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->onSendMessageClicked()V

    return-void
.end method

.method public static final synthetic access$getListeners(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;)Ljava/util/Set;
    .locals 0

    .line 24
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$loadPreviousPage(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;)V
    .locals 0

    .line 24
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->loadPreviousPage()V

    return-void
.end method

.method private final loadPreviousPage()V
    .locals 2

    .line 150
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 185
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx$Listener;

    .line 150
    invoke-interface {v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx$Listener;->onLoadPreviousPage()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private final onSendMessageClicked()V
    .locals 3

    .line 144
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->chimeConversationBinding:Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->composeMessageView:Landroid/widget/EditText;

    invoke-virtual {v0}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    .line 145
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->chimeConversationBinding:Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;

    iget-object v1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->composeMessageView:Landroid/widget/EditText;

    invoke-virtual {v1}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v1

    invoke-interface {v1}, Landroid/text/Editable;->clear()V

    .line 146
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v1

    const-string v2, "listeners"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v1, Ljava/lang/Iterable;

    .line 183
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx$Listener;

    .line 146
    invoke-interface {v2, v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvx$Listener;->onSendMessageClicked(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private final scrollListToPosition(I)V
    .locals 2

    .line 157
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->chimeConversationBinding:Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->conversationListView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {v0}, Landroidx/recyclerview/widget/RecyclerView;->getLayoutManager()Landroidx/recyclerview/widget/RecyclerView$LayoutManager;

    move-result-object v0

    const-string v1, "null cannot be cast to non-null type androidx.recyclerview.widget.LinearLayoutManager"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Landroidx/recyclerview/widget/LinearLayoutManager;

    .line 158
    invoke-virtual {v0}, Landroidx/recyclerview/widget/LinearLayoutManager;->findLastVisibleItemPosition()I

    move-result v0

    if-gez v0, :cond_0

    const/4 v0, 0x0

    :cond_0
    add-int/2addr v0, p1

    .line 160
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->chimeConversationBinding:Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->conversationListView:Landroidx/recyclerview/widget/RecyclerView;

    new-instance v1, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl$$ExternalSyntheticLambda3;

    invoke-direct {v1, p0, v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;I)V

    invoke-virtual {p1, v1}, Landroidx/recyclerview/widget/RecyclerView;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method private static final scrollListToPosition$lambda$9(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;I)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 160
    iget-object p0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->chimeConversationBinding:Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;

    iget-object p0, p0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->conversationListView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {p0, p1}, Landroidx/recyclerview/widget/RecyclerView;->scrollToPosition(I)V

    return-void
.end method

.method private final updateViewSize(I)V
    .locals 1

    .line 135
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->getRootView()Landroid/view/View;

    move-result-object v0

    invoke-virtual {v0}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    .line 136
    iput p1, v0, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 137
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->getRootView()Landroid/view/View;

    move-result-object p1

    invoke-virtual {p1, v0}, Landroid/view/View;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method

.method private final updateViewSize(Lcom/google/android/material/bottomsheet/BottomSheetBehavior;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/google/android/material/bottomsheet/BottomSheetBehavior<",
            "Landroid/view/View;",
            ">;I)V"
        }
    .end annotation

    if-lez p2, :cond_0

    goto :goto_0

    .line 126
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenHeight()I

    move-result p2

    mul-int/lit8 p2, p2, 0x3

    div-int/lit8 p2, p2, 0x4

    :goto_0
    if-nez p1, :cond_1

    goto :goto_1

    .line 127
    :cond_1
    invoke-virtual {p1, p2}, Lcom/google/android/material/bottomsheet/BottomSheetBehavior;->setPeekHeight(I)V

    .line 128
    :goto_1
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->updateViewSize(I)V

    return-void
.end method

.method static synthetic updateViewSize$default(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;Lcom/google/android/material/bottomsheet/BottomSheetBehavior;IILjava/lang/Object;)V
    .locals 0

    and-int/lit8 p3, p3, 0x2

    if-eqz p3, :cond_0

    const/4 p2, 0x0

    .line 123
    :cond_0
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->updateViewSize(Lcom/google/android/material/bottomsheet/BottomSheetBehavior;I)V

    return-void
.end method


# virtual methods
.method public enableSendMessageView(Z)V
    .locals 1

    .line 105
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->chimeConversationBinding:Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->sendMessageView:Landroidx/appcompat/widget/AppCompatImageView;

    .line 107
    invoke-virtual {v0, p1}, Landroidx/appcompat/widget/AppCompatImageView;->setEnabled(Z)V

    if-eqz p1, :cond_0

    const/high16 p1, 0x3f800000    # 1.0f

    goto :goto_0

    :cond_0
    const/high16 p1, 0x3f000000    # 0.5f

    .line 108
    :goto_0
    invoke-virtual {v0, p1}, Landroidx/appcompat/widget/AppCompatImageView;->setAlpha(F)V

    return-void
.end method

.method public isNextPageAvailable()Z
    .locals 1

    .line 98
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->isNextPageAvailable:Z

    return v0
.end method

.method public showMessageLengthWarning(I)V
    .locals 5

    .line 116
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->chimeConversationBinding:Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->composeMessageWarningView:Landroid/widget/TextView;

    if-lez p1, :cond_0

    .line 117
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->chime_chat_message_length_warning:I

    const/4 v3, 0x1

    new-array v3, v3, [Ljava/lang/Object;

    const/4 v4, 0x0

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    aput-object p1, v3, v4

    invoke-virtual {v1, v2, v3}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    check-cast p1, Ljava/lang/CharSequence;

    goto :goto_0

    :cond_0
    const-string p1, ""

    .line 119
    check-cast p1, Ljava/lang/CharSequence;

    .line 116
    :goto_0
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public updateDataChanged(Ljava/util/List;ZI)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
            ">;ZI)V"
        }
    .end annotation

    const-string v0, "messages"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 91
    iput-boolean p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->isNextPageAvailable:Z

    .line 92
    iget-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->conversationAdapter:Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;

    check-cast p1, Ljava/util/Collection;

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/chime/adapter/ChimeConversationAdapter;->refreshData(Ljava/util/Collection;)V

    .line 93
    invoke-direct {p0, p3}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->scrollListToPosition(I)V

    .line 94
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->scrollListener:Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;->loadingComplete()V

    return-void
.end method

.method public updateSize()V
    .locals 4

    .line 78
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->getRootView()Landroid/view/View;

    move-result-object v0

    invoke-virtual {v0}, Landroid/view/View;->getParent()Landroid/view/ViewParent;

    move-result-object v0

    const-string v1, "null cannot be cast to non-null type android.view.View"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Landroid/view/View;

    .line 79
    invoke-virtual {v0}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    const-string v1, "null cannot be cast to non-null type androidx.coordinatorlayout.widget.CoordinatorLayout.LayoutParams"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Landroidx/coordinatorlayout/widget/CoordinatorLayout$LayoutParams;

    .line 80
    invoke-virtual {v0}, Landroidx/coordinatorlayout/widget/CoordinatorLayout$LayoutParams;->getBehavior()Landroidx/coordinatorlayout/widget/CoordinatorLayout$Behavior;

    move-result-object v0

    .line 81
    check-cast v0, Lcom/google/android/material/bottomsheet/BottomSheetBehavior;

    iput-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->bottomSheetBehavior:Lcom/google/android/material/bottomsheet/BottomSheetBehavior;

    const/4 v1, 0x0

    const/4 v2, 0x2

    const/4 v3, 0x0

    .line 82
    invoke-static {p0, v0, v1, v2, v3}, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->updateViewSize$default(Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;Lcom/google/android/material/bottomsheet/BottomSheetBehavior;IILjava/lang/Object;)V

    .line 84
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeConversationFragmentViewMvxImpl;->bottomSheetBehavior:Lcom/google/android/material/bottomsheet/BottomSheetBehavior;

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    invoke-virtual {v0, v1}, Lcom/google/android/material/bottomsheet/BottomSheetBehavior;->setDraggable(Z)V

    :goto_0
    return-void
.end method
