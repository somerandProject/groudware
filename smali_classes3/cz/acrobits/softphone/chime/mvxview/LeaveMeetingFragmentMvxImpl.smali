.class public final Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;
.super Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.source "LeaveMeetingFragmentMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx<",
        "Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nLeaveMeetingFragmentMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 LeaveMeetingFragmentMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,46:1\n1851#2,2:47\n1851#2,2:49\n1851#2,2:51\n*S KotlinDebug\n*F\n+ 1 LeaveMeetingFragmentMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl\n*L\n21#1:47,2\n22#1:49,2\n23#1:51,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0008\n\u0000\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003B\u0017\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0008\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u00a2\u0006\u0002\u0010\u0008J\u0018\u0010\u000b\u001a\u00020\u000c2\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0010H\u0016R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0011"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;",
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V",
        "leaveMeetingView",
        "Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;",
        "updateView",
        "",
        "ownerOrModerator",
        "",
        "moderatorCount",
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
.field private final leaveMeetingView:Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;


# direct methods
.method public static synthetic $r8$lambda$5d32LfV5SaoL8ZadTJNnt7lK5fU(Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;->_init_$lambda$5(Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$QTnCdgVQGOHIUJwtu7t7gzCsNXA(Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;->_init_$lambda$1(Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$VuWWSZRwq8sHvUk2EsBekDP4Gms(Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;->_init_$lambda$3(Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V
    .locals 1

    const-string v0, "inflater"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 12
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;-><init>()V

    const/4 v0, 0x0

    .line 15
    invoke-static {p1, p2, v0}, Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;

    move-result-object p1

    const-string p2, "inflate(inflater, container, false)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;->leaveMeetingView:Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;

    .line 19
    invoke-virtual {p1}, Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object p2

    check-cast p2, Landroid/view/View;

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;->setRootView(Landroid/view/View;)V

    .line 21
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;->leaveMeetingView:Lcom/google/android/material/button/MaterialButton;

    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;)V

    invoke-virtual {p2, v0}, Lcom/google/android/material/button/MaterialButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 22
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;->endMeetingAllView:Lcom/google/android/material/button/MaterialButton;

    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;)V

    invoke-virtual {p2, v0}, Lcom/google/android/material/button/MaterialButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 23
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;->cancelMeetingView:Lcom/google/android/material/button/MaterialButton;

    new-instance p2, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;)V

    invoke-virtual {p1, p2}, Lcom/google/android/material/button/MaterialButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method private static final _init_$lambda$1(Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 21
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    const-string p1, "listeners"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Ljava/lang/Iterable;

    .line 47
    invoke-interface {p0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx$Listener;

    .line 21
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx$Listener;->onLeaveMeetingClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private static final _init_$lambda$3(Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 22
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    const-string p1, "listeners"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Ljava/lang/Iterable;

    .line 49
    invoke-interface {p0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx$Listener;

    .line 22
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx$Listener;->onEndMeetingForAllClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private static final _init_$lambda$5(Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 23
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    const-string p1, "listeners"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Ljava/lang/Iterable;

    .line 51
    invoke-interface {p0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx$Listener;

    .line 23
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx$Listener;->onCancelClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method


# virtual methods
.method public updateView(ZI)V
    .locals 2

    .line 30
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;->leaveMeetingView:Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;->leaveMeetingView:Lcom/google/android/material/button/MaterialButton;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->leave_meeting:I

    invoke-virtual {v0, v1}, Lcom/google/android/material/button/MaterialButton;->setText(I)V

    const/4 v0, 0x0

    const/4 v1, 0x1

    if-ne p1, v1, :cond_1

    if-ne p2, v1, :cond_0

    .line 36
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;->leaveMeetingView:Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;->leaveMeetingView:Lcom/google/android/material/button/MaterialButton;

    sget p2, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_allow_others_to_finish_meeting:I

    invoke-virtual {p1, p2}, Lcom/google/android/material/button/MaterialButton;->setText(I)V

    .line 37
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;->leaveMeetingView:Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;->endMeetingAllView:Lcom/google/android/material/button/MaterialButton;

    invoke-virtual {p1, v0}, Lcom/google/android/material/button/MaterialButton;->setVisibility(I)V

    goto :goto_0

    :cond_1
    if-nez p1, :cond_2

    .line 41
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;->leaveMeetingView:Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;->leaveMeetingView:Lcom/google/android/material/button/MaterialButton;

    invoke-virtual {p1, v0}, Lcom/google/android/material/button/MaterialButton;->setVisibility(I)V

    .line 42
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;->leaveMeetingView:Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/LeaveMeetingViewBinding;->endMeetingAllView:Lcom/google/android/material/button/MaterialButton;

    const/16 p2, 0x8

    invoke-virtual {p1, p2}, Lcom/google/android/material/button/MaterialButton;->setVisibility(I)V

    :cond_2
    :goto_0
    return-void
.end method
