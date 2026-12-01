.class public final Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$3;
.super Landroidx/recyclerview/widget/RecyclerView$AdapterDataObserver;
.source "MeetingActivityViewMvxImpl.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/os/Bundle;Landroid/view/ViewGroup;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;ZLcz/acrobits/softphone/chime/interfaces/ContextMenuListener;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = null
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nMeetingActivityViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MeetingActivityViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$3\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,391:1\n1851#2,2:392\n*S KotlinDebug\n*F\n+ 1 MeetingActivityViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$3\n*L\n106#1:392,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0011\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000*\u0001\u0000\u0008\n\u0018\u00002\u00020\u0001J\u0008\u0010\u0002\u001a\u00020\u0003H\u0016\u00a8\u0006\u0004"
    }
    d2 = {
        "cz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$3",
        "Landroidx/recyclerview/widget/RecyclerView$AdapterDataObserver;",
        "onChanged",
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
.field final synthetic this$0:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;


# direct methods
.method public static synthetic $r8$lambda$iU-1QFfUeA1WvKC19qKc_ZonkgM(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$3;->onChanged$lambda$1(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;)V

    return-void
.end method

.method constructor <init>(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$3;->this$0:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;

    .line 101
    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$AdapterDataObserver;-><init>()V

    return-void
.end method

.method private static final onChanged$lambda$1(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 106
    invoke-static {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->access$getListeners(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;)Ljava/util/Set;

    move-result-object p0

    const-string v0, "listeners"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Ljava/lang/Iterable;

    .line 392
    invoke-interface {p0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;

    .line 106
    invoke-interface {v0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;->onAttendeesViewTypeChanged()V

    goto :goto_0

    :cond_0
    return-void
.end method


# virtual methods
.method public onChanged()V
    .locals 3

    .line 105
    invoke-super {p0}, Landroidx/recyclerview/widget/RecyclerView$AdapterDataObserver;->onChanged()V

    .line 106
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$3;->this$0:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;

    new-instance v2, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$3$$ExternalSyntheticLambda0;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$3$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;)V

    invoke-virtual {v0, v2}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method
