.class public final Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvxImpl;
.super Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;
.source "ChimeMeetingsFragmentViewMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx;
.implements Lcz/acrobits/softphone/chime/adapter/ChimeMeetingAdapter$Listener;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl<",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx;",
        "Lcz/acrobits/softphone/chime/adapter/ChimeMeetingAdapter$Listener;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeMeetingsFragmentViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeMeetingsFragmentViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvxImpl\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,43:1\n1851#2,2:44\n1851#2,2:46\n1851#2,2:48\n*S KotlinDebug\n*F\n+ 1 ChimeMeetingsFragmentViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvxImpl\n*L\n33#1:44,2\n37#1:46,2\n41#1:48,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000B\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0003\u0018\u00002\u000e\u0012\u0004\u0012\u00020\u0002\u0012\u0004\u0012\u00020\u00030\u00012\u00020\u00042\u00020\u0005B\u001f\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0008\u0010\u0008\u001a\u0004\u0018\u00010\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u00a2\u0006\u0002\u0010\u000cJ\u000e\u0010\r\u001a\u0008\u0012\u0004\u0012\u00020\u00020\u000eH\u0016J\u0010\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012H\u0016J\u0010\u0010\u0013\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012H\u0016J\u0010\u0010\u0014\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012H\u0016\u00a8\u0006\u0015"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvxImpl;",
        "Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx;",
        "Lcz/acrobits/softphone/chime/adapter/ChimeMeetingAdapter$Listener;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "nextPageAvailable",
        "",
        "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)V",
        "createAdapter",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;",
        "onMeetingScheduleClicked",
        "",
        "position",
        "",
        "onMeetingSetupClicked",
        "onShareMeetingClicked",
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
    sget p2, Lcz/acrobits/gui/softphone/R$dimen;->chime_meeting_meetings_item_top_margin:I

    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p2

    .line 19
    sget v0, Lcz/acrobits/gui/softphone/R$string;->my_meetings:I

    .line 15
    invoke-direct {p0, p1, p3, p2, v0}, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;-><init>(Landroidx/viewbinding/ViewBinding;ZII)V

    .line 25
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvxImpl;->initialize()V

    return-void
.end method


# virtual methods
.method public createAdapter()Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter<",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            ">;"
        }
    .end annotation

    .line 29
    new-instance v0, Lcz/acrobits/softphone/chime/adapter/ChimeMeetingAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v1

    const-string v2, "context"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    move-object v2, p0

    check-cast v2, Lcz/acrobits/softphone/chime/adapter/ChimeMeetingAdapter$Listener;

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/adapter/ChimeMeetingAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/softphone/chime/adapter/ChimeMeetingAdapter$Listener;)V

    check-cast v0, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;

    return-object v0
.end method

.method public onMeetingScheduleClicked(I)V
    .locals 2

    .line 37
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 46
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx$Listener;

    .line 37
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx$Listener;->onMeetingScheduleClicked(I)Lkotlin/Unit;

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onMeetingSetupClicked(I)V
    .locals 2

    .line 33
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 44
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx$Listener;

    .line 33
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx$Listener;->onMeetingSettingClicked(I)Lkotlin/Unit;

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onShareMeetingClicked(I)V
    .locals 2

    .line 41
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 48
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx$Listener;

    .line 41
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingsFragmentViewMvx$Listener;->onShareMeetingClicked(I)Lkotlin/Unit;

    goto :goto_0

    :cond_0
    return-void
.end method
