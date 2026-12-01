.class public final Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;
.super Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.source "ChimeInitializationViewMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx;
.implements Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx<",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx;",
        "Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeInitializationViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeInitializationViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,129:1\n1851#2,2:130\n1851#2,2:133\n1#3:132\n*S KotlinDebug\n*F\n+ 1 ChimeInitializationViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl\n*L\n98#1:130,2\n27#1:133,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\n\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u00032\u00020\u0004B\u0017\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0008\u0010\u0007\u001a\u0004\u0018\u00010\u0008\u00a2\u0006\u0002\u0010\tJ\u0010\u0010\u000c\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000fH\u0002J\u0008\u0010\u0010\u001a\u00020\u000fH\u0002J\u0018\u0010\u0011\u001a\u00020\r2\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u0015H\u0016J\u0008\u0010\u0016\u001a\u00020\rH\u0002J\u0008\u0010\u0017\u001a\u00020\rH\u0002J\u0008\u0010\u0018\u001a\u00020\rH\u0016J\u0012\u0010\u0019\u001a\u00020\r2\u0008\u0010\u001a\u001a\u0004\u0018\u00010\u0015H\u0016J\u0010\u0010\u001b\u001a\u00020\r2\u0006\u0010\u001c\u001a\u00020\u000fH\u0016J\u0010\u0010\u001d\u001a\u00020\u000f2\u0006\u0010\u001e\u001a\u00020\u0015H\u0002R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u001f"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;",
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx;",
        "Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V",
        "viewBinding",
        "Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;",
        "enableEditButton",
        "",
        "enable",
        "",
        "isLoading",
        "onChange",
        "editText",
        "Lcz/acrobits/softphone/chime/widget/ChimeEditText;",
        "text",
        "",
        "onDisplayNameEdit",
        "runTransition",
        "showDisplayNameEdit",
        "showError",
        "message",
        "showLoading",
        "loading",
        "validateDisplayName",
        "displayName",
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
.field private final viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;


# direct methods
.method public constructor <init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V
    .locals 2

    const-string v0, "inflater"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 17
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;-><init>()V

    const/4 v0, 0x0

    .line 21
    invoke-static {p1, p2, v0}, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;

    move-result-object p1

    const-string p2, "inflate(inflater, container, false)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;

    .line 25
    invoke-virtual {p1}, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object p2

    check-cast p2, Landroid/view/View;

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->setRootView(Landroid/view/View;)V

    .line 27
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->chimeInitializationRetryButton:Lcom/google/android/material/button/MaterialButton;

    new-instance v1, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;)V

    invoke-virtual {p2, v1}, Lcom/google/android/material/button/MaterialButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 28
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->chimeInitializationEditButton:Lcom/google/android/material/button/MaterialButton;

    new-instance v1, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;)V

    invoke-virtual {p2, v1}, Lcom/google/android/material/button/MaterialButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 29
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->initAccountNameEdit:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    move-object p2, p0

    check-cast p2, Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->setListener(Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;)V

    .line 31
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->enableEditButton(Z)V

    return-void
.end method

.method private final enableEditButton(Z)V
    .locals 2

    .line 88
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->chimeInitializationEditButton:Lcom/google/android/material/button/MaterialButton;

    if-eqz p1, :cond_0

    const/high16 v1, 0x3f800000    # 1.0f

    goto :goto_0

    :cond_0
    const v1, 0x3e99999a    # 0.3f

    :goto_0
    invoke-virtual {v0, v1}, Lcom/google/android/material/button/MaterialButton;->setAlpha(F)V

    .line 89
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->chimeInitializationEditButton:Lcom/google/android/material/button/MaterialButton;

    invoke-virtual {v0, p1}, Lcom/google/android/material/button/MaterialButton;->setEnabled(Z)V

    return-void
.end method

.method private final isLoading()Z
    .locals 1

    .line 81
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->initAccountProgress:Landroid/widget/ProgressBar;

    invoke-virtual {v0}, Landroid/widget/ProgressBar;->getVisibility()I

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method static final lambda$3$lambda$1(Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 27
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    const-string p1, "listeners"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Ljava/lang/Iterable;

    .line 133
    invoke-interface {p0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx$Listener;

    .line 27
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx$Listener;->onRefresh()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method static final lambda$3$lambda$2(Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 28
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->onDisplayNameEdit()V

    return-void
.end method

.method private final onDisplayNameEdit()V
    .locals 3

    .line 96
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->initAccountNameEdit:Lcz/acrobits/softphone/chime/widget/ChimeEditText;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/widget/ChimeEditText;->getText()Ljava/lang/String;

    move-result-object v0

    .line 97
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->validateDisplayName(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 98
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v1

    const-string v2, "listeners"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v1, Ljava/lang/Iterable;

    .line 130
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx$Listener;

    .line 98
    invoke-interface {v2, v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvx$Listener;->onDisplayNameEdit(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private final runTransition()V
    .locals 3

    .line 123
    new-instance v0, Landroidx/transition/ChangeBounds;

    invoke-direct {v0}, Landroidx/transition/ChangeBounds;-><init>()V

    const-wide/16 v1, 0xfa

    .line 124
    invoke-virtual {v0, v1, v2}, Landroidx/transition/ChangeBounds;->setDuration(J)Landroidx/transition/Transition;

    .line 125
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;

    iget-object v1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->initAccountDialogContent:Landroid/widget/RelativeLayout;

    check-cast v1, Landroid/view/View;

    invoke-virtual {v0, v1}, Landroidx/transition/ChangeBounds;->addTarget(Landroid/view/View;)Landroidx/transition/Transition;

    .line 127
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;

    invoke-virtual {v1}, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v1

    const-string v2, "null cannot be cast to non-null type android.view.ViewGroup"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v1, Landroid/view/ViewGroup;

    check-cast v0, Landroidx/transition/Transition;

    invoke-static {v1, v0}, Landroidx/transition/TransitionManager;->beginDelayedTransition(Landroid/view/ViewGroup;Landroidx/transition/Transition;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    return-void
.end method

.method private final validateDisplayName(Ljava/lang/String;)Z
    .locals 6

    const/4 v0, 0x0

    .line 107
    :try_start_0
    move-object v1, p1

    check-cast v1, Ljava/lang/CharSequence;

    invoke-interface {v1}, Ljava/lang/CharSequence;->length()I

    move-result v1
    :try_end_0
    .catch Ljava/lang/IllegalStateException; {:try_start_0 .. :try_end_0} :catch_0

    const/4 v2, 0x1

    if-lez v1, :cond_0

    move v1, v2

    goto :goto_0

    :cond_0
    move v1, v0

    :goto_0
    const-string v3, ""

    if-nez v1, :cond_2

    :try_start_1
    sget p1, Lcz/acrobits/gui/softphone/R$string;->please_enter_display_name:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->getString(I)Ljava/lang/String;

    move-result-object p1

    if-nez p1, :cond_1

    goto :goto_1

    :cond_1
    const-string v1, "getString(R.string.please_enter_display_name)?: \"\""

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    move-object v3, p1

    :goto_1
    new-instance p1, Ljava/lang/IllegalStateException;

    invoke-virtual {v3}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-direct {p1, v1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 108
    :cond_2
    check-cast p1, Ljava/lang/CharSequence;

    const-string v1, ";"

    check-cast v1, Ljava/lang/CharSequence;

    const/4 v4, 0x2

    const/4 v5, 0x0

    invoke-static {p1, v1, v0, v4, v5}, Lkotlin/text/StringsKt;->contains$default(Ljava/lang/CharSequence;Ljava/lang/CharSequence;ZILjava/lang/Object;)Z

    move-result p1

    xor-int/2addr p1, v2

    if-nez p1, :cond_4

    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_display_name_not_allowed_chars_msg:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->getString(I)Ljava/lang/String;

    move-result-object p1

    if-nez p1, :cond_3

    goto :goto_2

    :cond_3
    const-string v1, "getString(R.string.chime\u2026t_allowed_chars_msg)?: \"\""

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    move-object v3, p1

    :goto_2
    new-instance p1, Ljava/lang/IllegalStateException;

    invoke-virtual {v3}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-direct {p1, v1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1
    :try_end_1
    .catch Ljava/lang/IllegalStateException; {:try_start_1 .. :try_end_1} :catch_0

    :cond_4
    return v2

    :catch_0
    move-exception p1

    .line 112
    invoke-virtual {p1}, Ljava/lang/IllegalStateException;->getMessage()Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_5

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    :cond_5
    return v0
.end method


# virtual methods
.method public onChange(Lcz/acrobits/softphone/chime/widget/ChimeEditText;Ljava/lang/String;)V
    .locals 1

    const-string v0, "editText"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p1, "text"

    invoke-static {p2, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 77
    check-cast p2, Ljava/lang/CharSequence;

    invoke-interface {p2}, Ljava/lang/CharSequence;->length()I

    move-result p1

    if-lez p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->enableEditButton(Z)V

    return-void
.end method

.method public onTextClicked(Lcz/acrobits/softphone/chime/widget/ChimeEditText;)V
    .locals 0

    .line 15
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener$DefaultImpls;->onTextClicked(Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;Lcz/acrobits/softphone/chime/widget/ChimeEditText;)V

    return-void
.end method

.method public showDisplayNameEdit()V
    .locals 4

    .line 68
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->runTransition()V

    const/4 v0, 0x0

    .line 69
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->showLoading(Z)V

    .line 70
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;

    .line 71
    iget-object v2, v1, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->initAccountView:Landroid/widget/LinearLayout;

    const/16 v3, 0x8

    invoke-virtual {v2, v3}, Landroid/widget/LinearLayout;->setVisibility(I)V

    .line 72
    iget-object v1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->editAccountView:Landroid/widget/LinearLayout;

    invoke-virtual {v1, v0}, Landroid/widget/LinearLayout;->setVisibility(I)V

    return-void
.end method

.method public showError(Ljava/lang/String;)V
    .locals 2

    .line 56
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->runTransition()V

    const/4 p1, 0x0

    .line 57
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->showLoading(Z)V

    .line 58
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;

    .line 59
    iget-object v0, p1, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->initAccountImage:Landroidx/appcompat/widget/AppCompatImageView;

    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->ic_error_image:I

    invoke-virtual {v0, v1}, Landroidx/appcompat/widget/AppCompatImageView;->setImageResource(I)V

    .line 60
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->initAccountMessage:Landroid/widget/TextView;

    sget v0, Lcz/acrobits/gui/softphone/R$string;->chime_initialization_account_error:I

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setText(I)V

    return-void
.end method

.method public showLoading(Z)V
    .locals 5

    .line 38
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->isLoading()Z

    move-result v0

    if-ne v0, p1, :cond_0

    return-void

    .line 41
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->runTransition()V

    .line 42
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationViewMvxImpl;->viewBinding:Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;

    .line 43
    iget-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->initAccountView:Landroid/widget/LinearLayout;

    const/4 v2, 0x0

    invoke-virtual {v1, v2}, Landroid/widget/LinearLayout;->setVisibility(I)V

    .line 44
    iget-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->editAccountView:Landroid/widget/LinearLayout;

    const/16 v3, 0x8

    invoke-virtual {v1, v3}, Landroid/widget/LinearLayout;->setVisibility(I)V

    .line 45
    iget-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->initAccountImage:Landroidx/appcompat/widget/AppCompatImageView;

    sget v4, Lcz/acrobits/gui/softphone/R$drawable;->ic_settings:I

    invoke-virtual {v1, v4}, Landroidx/appcompat/widget/AppCompatImageView;->setImageResource(I)V

    .line 46
    iget-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->initAccountMessage:Landroid/widget/TextView;

    sget v4, Lcz/acrobits/gui/softphone/R$string;->chime_initialization_account:I

    invoke-virtual {v1, v4}, Landroid/widget/TextView;->setText(I)V

    .line 47
    iget-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->initAccountProgress:Landroid/widget/ProgressBar;

    if-eqz p1, :cond_1

    move v4, v2

    goto :goto_0

    :cond_1
    move v4, v3

    :goto_0
    invoke-virtual {v1, v4}, Landroid/widget/ProgressBar;->setVisibility(I)V

    .line 48
    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeInitDialogBinding;->chimeInitializationRetryButton:Lcom/google/android/material/button/MaterialButton;

    if-eqz p1, :cond_2

    move v2, v3

    :cond_2
    invoke-virtual {v0, v2}, Lcom/google/android/material/button/MaterialButton;->setVisibility(I)V

    return-void
.end method
