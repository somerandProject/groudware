.class public final Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$2;
.super Landroidx/recyclerview/widget/RecyclerView$OnScrollListener;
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
    value = "SMAP\nMeetingActivityViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MeetingActivityViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$2\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,391:1\n1851#2,2:392\n*S KotlinDebug\n*F\n+ 1 MeetingActivityViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$2\n*L\n97#1:392,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u001d\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000*\u0001\u0000\u0008\n\u0018\u00002\u00020\u0001J\u0018\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0016\u00a8\u0006\u0008"
    }
    d2 = {
        "cz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$2",
        "Landroidx/recyclerview/widget/RecyclerView$OnScrollListener;",
        "onScrollStateChanged",
        "",
        "recyclerView",
        "Landroidx/recyclerview/widget/RecyclerView;",
        "newState",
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
.method constructor <init>(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$2;->this$0:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;

    .line 93
    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$OnScrollListener;-><init>()V

    return-void
.end method


# virtual methods
.method public onScrollStateChanged(Landroidx/recyclerview/widget/RecyclerView;I)V
    .locals 3

    const-string v0, "recyclerView"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 97
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$2;->this$0:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->access$getListeners(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;)Ljava/util/Set;

    move-result-object p1

    const-string v0, "listeners"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Iterable;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl$2;->this$0:Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;

    .line 392
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;

    .line 97
    invoke-static {v0}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;->access$getCurrentViewType$p(Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvxImpl;)Lcz/acrobits/softphone/chime/utils/ViewType;

    move-result-object v2

    invoke-interface {v1, v2, p2}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx$Listener;->onAttendeesScrollState(Lcz/acrobits/softphone/chime/utils/ViewType;I)V

    goto :goto_0

    :cond_0
    return-void
.end method
