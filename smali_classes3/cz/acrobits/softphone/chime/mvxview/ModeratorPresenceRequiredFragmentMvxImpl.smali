.class public final Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvxImpl;
.super Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.source "ModeratorPresenceRequiredFragmentMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx<",
        "Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nModeratorPresenceRequiredFragmentMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ModeratorPresenceRequiredFragmentMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvxImpl\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,26:1\n1851#2,2:27\n*S KotlinDebug\n*F\n+ 1 ModeratorPresenceRequiredFragmentMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvxImpl\n*L\n20#1:27,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003B\u001f\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0008\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u0012\u0006\u0010\u0008\u001a\u00020\t\u00a2\u0006\u0002\u0010\nJ\u0008\u0010\r\u001a\u00020\tH\u0016R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u000e"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvxImpl;",
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "joinAsMuted",
        "",
        "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)V",
        "moderatorPresenceRequired",
        "Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;",
        "shouldJoinAsMuted",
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
.field private final moderatorPresenceRequired:Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;


# direct methods
.method public static synthetic $r8$lambda$0U0VyJDNJWtG9ckUL-6euZf6MWg(Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvxImpl;->_init_$lambda$1(Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)V
    .locals 1

    const-string v0, "inflater"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 10
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;-><init>()V

    const/4 v0, 0x0

    .line 13
    invoke-static {p1, p2, v0}, Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;

    move-result-object p1

    const-string p2, "inflate(inflater, container, false)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvxImpl;->moderatorPresenceRequired:Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;

    .line 17
    invoke-virtual {p1}, Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object p2

    check-cast p2, Landroid/view/View;

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvxImpl;->setRootView(Landroid/view/View;)V

    .line 19
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;->joinAsMuted:Landroidx/appcompat/widget/AppCompatCheckBox;

    invoke-virtual {p2, p3}, Landroidx/appcompat/widget/AppCompatCheckBox;->setChecked(Z)V

    .line 20
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;->cancelMeetingView:Lcom/google/android/material/button/MaterialButton;

    new-instance p2, Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvxImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvxImpl;)V

    invoke-virtual {p1, p2}, Lcom/google/android/material/button/MaterialButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method private static final _init_$lambda$1(Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvxImpl;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 20
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    const-string p1, "listeners"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Ljava/lang/Iterable;

    .line 27
    invoke-interface {p0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx$Listener;

    .line 20
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx$Listener;->onCancelClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method


# virtual methods
.method public shouldJoinAsMuted()Z
    .locals 1

    .line 24
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvxImpl;->moderatorPresenceRequired:Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;->joinAsMuted:Landroidx/appcompat/widget/AppCompatCheckBox;

    invoke-virtual {v0}, Landroidx/appcompat/widget/AppCompatCheckBox;->isChecked()Z

    move-result v0

    return v0
.end method
