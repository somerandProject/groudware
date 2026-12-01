.class public final Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvxImpl;
.super Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;
.source "ChimeHistoryFragmentViewMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvx;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl<",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvx;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u000e\u0012\u0004\u0012\u00020\u0002\u0012\u0004\u0012\u00020\u00030\u00012\u00020\u0004B\u001f\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0008\u0010\u0007\u001a\u0004\u0018\u00010\u0008\u0012\u0006\u0010\t\u001a\u00020\n\u00a2\u0006\u0002\u0010\u000bJ\u000e\u0010\u000c\u001a\u0008\u0012\u0004\u0012\u00020\u00020\rH\u0016\u00a8\u0006\u000e"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvxImpl;",
        "Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvx$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvx;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "nextPageAvailable",
        "",
        "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)V",
        "createAdapter",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;",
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


# direct methods
.method public constructor <init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)V
    .locals 1

    const-string v0, "inflater"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x0

    .line 16
    invoke-static {p1, p2, v0}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;

    move-result-object p1

    const-string p2, "inflate(inflater, container, false)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroidx/viewbinding/ViewBinding;

    .line 18
    sget p2, Lcz/acrobits/gui/softphone/R$dimen;->chime_meeting_history_item_top_margin:I

    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p2

    sget v0, Lcz/acrobits/gui/softphone/R$string;->meeting_history:I

    .line 15
    invoke-direct {p0, p1, p3, p2, v0}, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;-><init>(Landroidx/viewbinding/ViewBinding;ZII)V

    .line 24
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvxImpl;->initialize()V

    return-void
.end method


# virtual methods
.method public createAdapter()Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter<",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;",
            ">;"
        }
    .end annotation

    .line 28
    new-instance v0, Lcz/acrobits/softphone/chime/adapter/ChimeHistoryAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v1

    const-string v2, "context"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    move-object v2, p0

    check-cast v2, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/adapter/ChimeHistoryAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;)V

    check-cast v0, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;

    return-object v0
.end method
